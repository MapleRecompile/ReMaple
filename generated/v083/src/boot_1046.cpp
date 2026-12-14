#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_10460280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10460280u, 1u, 0x55ull, 0x0ull);
    {   /* 10460280 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10460281u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10460281 MOV EBP,ESP */
    s3_instruction(c, 0x10460283u, 2u, 0xff6aull, 0x0ull);
    {   /* 10460283 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10460285u, 5u, 0x1053246868ull, 0x0ull);
    {   /* 10460285 PUSH 0x10532468 */
        uint32_t v_ = 0x10532468u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046028au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1046028a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10460290u, 1u, 0x50ull, 0x0ull);
    {   /* 10460290 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10460291u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10460291 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10460298u, 1u, 0x51ull, 0x0ull);
    {   /* 10460298 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10460299u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10460299 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1046029cu, 2u, 0x6aull, 0x0ull);
    {   /* 1046029c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046029eu, 2u, 0x6aull, 0x0ull);
    {   /* 1046029e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104602a0u, 2u, 0x16aull, 0x0ull);
    {   /* 104602a0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104602a2u, 5u, 0xe00368ull, 0x0ull);
    {   /* 104602a2 PUSH 0xe003 */
        uint32_t v_ = 0xe003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104602a7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104602a7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104602aau, 5u, 0xffff0001e8ull, 0x0ull);
    {   /* 104602aa CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104602afu);
        CALL_FN(104502b0);
    }
    s3_verify_return(c, 0x104602afu);
    s3_instruction(c, 0x104602afu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104602af MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104602b6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104602b6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104602b9u, 6u, 0x10548c1800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548c18u));  /* 104602b9 MOV dword ptr [EAX],0x10548c18 */
    s3_instruction(c, 0x104602bfu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104602bf MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104602c2u, 1u, 0x51ull, 0x0ull);
    {   /* 104602c2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104602c3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104602c3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104602c6u, 3u, 0x20c183ull, 0x0ull);
    {   /* 104602c6 ADD ECX,0x20 */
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
    s3_instruction(c, 0x104602c9u, 5u, 0xfffc1ad2e8ull, 0x0ull);
    {   /* 104602c9 CALL 0x10421da0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104602ceu);
        CALL_FN(10421da0);
    }
    s3_verify_return(c, 0x104602ceu);
    s3_instruction(c, 0x104602ceu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104602ce MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104602d5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104602d5 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104602d8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104602d8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104602dbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104602db MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104602e2u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104602e2 MOV ESP,EBP */
    s3_instruction(c, 0x104602e4u, 1u, 0x5dull, 0x0ull);
    {   /* 104602e4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104602e5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104602e5 RET 0x4 */
}
void fn_10460610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10460610u, 1u, 0x55ull, 0x0ull);
    {   /* 10460610 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10460611u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10460611 MOV EBP,ESP */
    s3_instruction(c, 0x10460613u, 1u, 0x51ull, 0x0ull);
    {   /* 10460613 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10460614u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10460614 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10460617u, 2u, 0x6aull, 0x0ull);
    {   /* 10460617 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10460619u, 2u, 0x6aull, 0x0ull);
    {   /* 10460619 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046061bu, 2u, 0x16aull, 0x0ull);
    {   /* 1046061b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046061du, 5u, 0xe00468ull, 0x0ull);
    {   /* 1046061d PUSH 0xe004 */
        uint32_t v_ = 0xe004u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10460622u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10460622 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10460625u, 5u, 0xfffefc86e8ull, 0x0ull);
    {   /* 10460625 CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046062au);
        CALL_FN(104502b0);
    }
    s3_verify_return(c, 0x1046062au);
    s3_instruction(c, 0x1046062au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046062a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046062du, 6u, 0x10548c4800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548c48u));  /* 1046062d MOV dword ptr [EAX],0x10548c48 */
    s3_instruction(c, 0x10460633u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10460633 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10460636u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10460636 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10460639u, 3u, 0x205189ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(c->r[2]));  /* 10460639 MOV dword ptr [ECX + 0x20],EDX */
    s3_instruction(c, 0x1046063cu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046063c MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046063fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046063f MOV ESP,EBP */
    s3_instruction(c, 0x10460641u, 1u, 0x5dull, 0x0ull);
    {   /* 10460641 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10460642u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10460642 RET 0x4 */
}
void fn_104621d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104621d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104621d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104621d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104621d1 MOV EBP,ESP */
    s3_instruction(c, 0x104621d3u, 1u, 0x51ull, 0x0ull);
    {   /* 104621d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104621d4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104621d4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104621d7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104621d7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104621dau, 1u, 0x50ull, 0x0ull);
    {   /* 104621da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104621dbu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104621db MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104621deu, 5u, 0x2ede8ull, 0x0ull);
    {   /* 104621de CALL 0x104624d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104621e3u);
        CALL_FN(104624d0);
    }
    s3_verify_return(c, 0x104621e3u);
    s3_instruction(c, 0x104621e3u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104621e3 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104621e6u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104621e6 MOV ESP,EBP */
    s3_instruction(c, 0x104621e8u, 1u, 0x5dull, 0x0ull);
    {   /* 104621e8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104621e9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104621e9 RET 0x4 */
}
void fn_10462300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10462300u, 1u, 0x55ull, 0x0ull);
    {   /* 10462300 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462301u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10462301 MOV EBP,ESP */
    s3_instruction(c, 0x10462303u, 1u, 0x51ull, 0x0ull);
    {   /* 10462303 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462304u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10462304 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10462307u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10462307 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046230au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046230a MOV ESP,EBP */
    s3_instruction(c, 0x1046230cu, 1u, 0x5dull, 0x0ull);
    {   /* 1046230c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046230du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046230d RET */
}
void fn_10462310(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10462310u, 1u, 0x55ull, 0x0ull);
    {   /* 10462310 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462311u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10462311 MOV EBP,ESP */
    s3_instruction(c, 0x10462313u, 1u, 0x51ull, 0x0ull);
    {   /* 10462313 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462314u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10462314 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10462317u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10462317 MOV ESP,EBP */
    s3_instruction(c, 0x10462319u, 1u, 0x5dull, 0x0ull);
    {   /* 10462319 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046231au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046231a RET */
}
void fn_104624d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104624d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104624d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104624d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104624d1 MOV EBP,ESP */
    s3_instruction(c, 0x104624d3u, 1u, 0x51ull, 0x0ull);
    {   /* 104624d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104624d4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104624d4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104624d7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104624d7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104624dau, 6u, 0xc7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x0u));  /* 104624da MOV dword ptr [EAX],0x0 */
    s3_instruction(c, 0x104624e0u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104624e0 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104624e3u, 7u, 0x441c7ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(0x0u));  /* 104624e3 MOV dword ptr [ECX + 0x4],0x0 */
    s3_instruction(c, 0x104624eau, 2u, 0x6aull, 0x0ull);
    {   /* 104624ea PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104624ecu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104624ec MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104624efu, 1u, 0x52ull, 0x0ull);
    {   /* 104624ef PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104624f0u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104624f0 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104624f3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104624f3 ADD ECX,0x8 */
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
    s3_instruction(c, 0x104624f6u, 5u, 0x135e8ull, 0x0ull);
    {   /* 104624f6 CALL 0x10462630 */
        c->r[4] -= 4; wr32(c->r[4], 0x104624fbu);
        CALL_FN(10462630);
    }
    s3_verify_return(c, 0x104624fbu);
    s3_instruction(c, 0x104624fbu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104624fb MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104624feu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104624fe MOV ESP,EBP */
    s3_instruction(c, 0x10462500u, 1u, 0x5dull, 0x0ull);
    {   /* 10462500 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10462501u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10462501 RET 0x4 */
}
void fn_10462630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10462630u, 1u, 0x55ull, 0x0ull);
    {   /* 10462630 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462631u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10462631 MOV EBP,ESP */
    s3_instruction(c, 0x10462633u, 1u, 0x51ull, 0x0ull);
    {   /* 10462633 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462634u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10462634 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10462637u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10462637 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046263au, 1u, 0x50ull, 0x0ull);
    {   /* 1046263a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046263bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046263b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046263eu, 5u, 0x3de8ull, 0x0ull);
    {   /* 1046263e CALL 0x10462680 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462643u);
        CALL_FN(10462680);
    }
    s3_verify_return(c, 0x10462643u);
    s3_instruction(c, 0x10462643u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10462643 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10462646u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10462646 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10462649u, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 10462649 MOV dword ptr [ECX],EDX */
    s3_instruction(c, 0x1046264bu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046264b MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046264eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046264e MOV ESP,EBP */
    s3_instruction(c, 0x10462650u, 1u, 0x5dull, 0x0ull);
    {   /* 10462650 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10462651u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10462651 RET 0x8 */
}
void fn_10462680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10462680u, 1u, 0x55ull, 0x0ull);
    {   /* 10462680 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462681u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10462681 MOV EBP,ESP */
    s3_instruction(c, 0x10462683u, 1u, 0x51ull, 0x0ull);
    {   /* 10462683 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462684u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10462684 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10462687u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10462687 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046268au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046268a MOV ESP,EBP */
    s3_instruction(c, 0x1046268cu, 1u, 0x5dull, 0x0ull);
    {   /* 1046268c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046268du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1046268d RET 0x4 */
}
void fn_10462690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10462690u, 1u, 0x55ull, 0x0ull);
    {   /* 10462690 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462691u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10462691 MOV EBP,ESP */
    s3_instruction(c, 0x10462693u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 10462693 SUB ESP,0x18 */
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
    s3_instruction(c, 0x10462696u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 10462696 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x10462699u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10462699 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046269cu, 3u, 0xe8453bull, 0x0ull);
    {   /* 1046269c CMP EAX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1046269fu, 6u, 0x124840full, 0x0ull);
    if (c->eflags_zf) { goto L_104627c9; }  /* 1046269f JE 0x104627c9 */
    s3_instruction(c, 0x104626a5u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104626a5 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104626a8u, 5u, 0xfffbfc23e8ull, 0x0ull);
    {   /* 104626a8 CALL 0x104222d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104626adu);
        CALL_FN(104222d0);
    }
    s3_verify_return(c, 0x104626adu);
    s3_instruction(c, 0x104626adu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 104626ad MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x104626b0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104626b0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104626b3u, 5u, 0x938e8ull, 0x0ull);
    {   /* 104626b3 CALL 0x10462ff0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104626b8u);
        CALL_FN(10462ff0);
    }
    s3_verify_return(c, 0x104626b8u);
    s3_instruction(c, 0x104626b8u, 3u, 0xfc4539ull, 0x0ull);
    {   /* 104626b8 CMP dword ptr [EBP + -0x4],EAX */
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
    s3_instruction(c, 0x104626bbu, 2u, 0x4b76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_10462708; }  /* 104626bb JBE 0x10462708 */
    s3_instruction(c, 0x104626bdu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104626bd MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104626c0u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 104626c0 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x104626c3u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104626c3 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104626c6u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 104626c6 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x104626c9u, 1u, 0x50ull, 0x0ull);
    {   /* 104626c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104626cau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104626ca MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104626cdu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 104626cd MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x104626cfu, 1u, 0x52ull, 0x0ull);
    {   /* 104626cf PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104626d0u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 104626d0 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104626d3u, 1u, 0x50ull, 0x0ull);
    {   /* 104626d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104626d4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104626d4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104626d7u, 5u, 0xcb4e8ull, 0x0ull);
    {   /* 104626d7 CALL 0x10463390 */
        c->r[4] -= 4; wr32(c->r[4], 0x104626dcu);
        CALL_FN(10463390);
    }
    s3_verify_return(c, 0x104626dcu);
    s3_instruction(c, 0x104626dcu, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 104626dc MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x104626dfu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104626df MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104626e2u, 5u, 0x929e8ull, 0x0ull);
    {   /* 104626e2 CALL 0x10463010 */
        c->r[4] -= 4; wr32(c->r[4], 0x104626e7u);
        CALL_FN(10463010);
    }
    s3_verify_return(c, 0x104626e7u);
    s3_instruction(c, 0x104626e7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104626e7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104626eau, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 104626ea MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104626edu, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 104626ed MOV dword ptr [ECX],EDX */
    s3_instruction(c, 0x104626efu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 104626ef MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104626f2u, 6u, 0x90c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x90u);  /* 104626f2 IMUL EAX,EAX,0x90 */
    s3_instruction(c, 0x104626f8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104626f8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104626fbu, 2u, 0x103ull, 0x0ull);
    {   /* 104626fb ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x104626fdu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 104626fd MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462700u, 3u, 0x84289ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[0]));  /* 10462700 MOV dword ptr [EDX + 0x8],EAX */
    s3_instruction(c, 0x10462703u, 5u, 0xade9ull, 0x0ull);
    goto L_104627b5;  /* 10462703 JMP 0x104627b5 */
L_10462708: ;
    s3_instruction(c, 0x10462708u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10462708 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1046270bu, 5u, 0xfffbfbc0e8ull, 0x0ull);
    {   /* 1046270b CALL 0x104222d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462710u);
        CALL_FN(104222d0);
    }
    s3_verify_return(c, 0x10462710u);
    s3_instruction(c, 0x10462710u, 3u, 0xfc453bull, 0x0ull);
    {   /* 10462710 CMP EAX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10462713u, 2u, 0x3c72ull, 0x0ull);
    if (c->eflags_cf) { goto L_10462751; }  /* 10462713 JB 0x10462751 */
    s3_instruction(c, 0x10462715u, 2u, 0xc033ull, 0x0ull);
    {   /* 10462715 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10462717u, 3u, 0xef4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffefu), (uint8_t)((uint8_t)c->r[0]));  /* 10462717 MOV byte ptr [EBP + -0x11],AL */
    s3_instruction(c, 0x1046271au, 3u, 0xef4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffefu);  /* 1046271a LEA ECX,dword ptr [EBP + -0x11] */
    s3_instruction(c, 0x1046271du, 1u, 0x51ull, 0x0ull);
    {   /* 1046271d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046271eu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1046271e MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462721u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10462721 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10462723u, 1u, 0x50ull, 0x0ull);
    {   /* 10462723 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462724u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10462724 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10462727u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 10462727 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1046272au, 1u, 0x52ull, 0x0ull);
    {   /* 1046272a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046272bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1046272b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046272eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1046272e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10462730u, 1u, 0x51ull, 0x0ull);
    {   /* 10462730 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462731u, 5u, 0xcfae8ull, 0x0ull);
    {   /* 10462731 CALL 0x10463430 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462736u);
        CALL_FN(10463430);
    }
    s3_verify_return(c, 0x10462736u);
    s3_instruction(c, 0x10462736u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10462736 ADD ESP,0x10 */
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
    s3_instruction(c, 0x10462739u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 10462739 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x1046273cu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1046273c MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1046273fu, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 1046273f MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x10462742u, 1u, 0x50ull, 0x0ull);
    {   /* 10462742 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462743u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10462743 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10462746u, 1u, 0x51ull, 0x0ull);
    {   /* 10462746 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462747u, 5u, 0xfffc5214e8ull, 0x0ull);
    {   /* 10462747 CALL 0x10427960 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046274cu);
        CALL_FN(10427960);
    }
    s3_verify_return(c, 0x1046274cu);
    s3_instruction(c, 0x1046274cu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1046274c ADD ESP,0x8 */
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
    s3_instruction(c, 0x1046274fu, 2u, 0x64ebull, 0x0ull);
    goto L_104627b5;  /* 1046274f JMP 0x104627b5 */
L_10462751: ;
    s3_instruction(c, 0x10462751u, 2u, 0xd233ull, 0x0ull);
    {   /* 10462751 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10462753u, 3u, 0xee5588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffeeu), (uint8_t)((uint8_t)c->r[2]));  /* 10462753 MOV byte ptr [EBP + -0x12],DL */
    s3_instruction(c, 0x10462756u, 3u, 0xee458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffeeu);  /* 10462756 LEA EAX,dword ptr [EBP + -0x12] */
    s3_instruction(c, 0x10462759u, 1u, 0x50ull, 0x0ull);
    {   /* 10462759 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046275au, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1046275a MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1046275du, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1046275d MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1046275fu, 1u, 0x52ull, 0x0ull);
    {   /* 1046275f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462760u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10462760 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462763u, 5u, 0xfffbfb68e8ull, 0x0ull);
    {   /* 10462763 CALL 0x104222d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462768u);
        CALL_FN(104222d0);
    }
    s3_verify_return(c, 0x10462768u);
    s3_instruction(c, 0x10462768u, 6u, 0x90c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x90u);  /* 10462768 IMUL EAX,EAX,0x90 */
    s3_instruction(c, 0x1046276eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1046276e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10462771u, 2u, 0x103ull, 0x0ull);
    {   /* 10462771 ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x10462773u, 1u, 0x50ull, 0x0ull);
    {   /* 10462773 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462774u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10462774 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10462777u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10462777 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10462779u, 1u, 0x50ull, 0x0ull);
    {   /* 10462779 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046277au, 5u, 0xcb1e8ull, 0x0ull);
    {   /* 1046277a CALL 0x10463430 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046277fu);
        CALL_FN(10463430);
    }
    s3_verify_return(c, 0x1046277fu);
    s3_instruction(c, 0x1046277fu, 3u, 0x10c483ull, 0x0ull);
    {   /* 1046277f ADD ESP,0x10 */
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
    s3_instruction(c, 0x10462782u, 2u, 0xc933ull, 0x0ull);
    {   /* 10462782 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10462784u, 3u, 0xed4d88ull, 0x0ull);
    wr8((c->r[5] + 0xffffffedu), (uint8_t)((uint8_t)c->r[1]));  /* 10462784 MOV byte ptr [EBP + -0x13],CL */
    s3_instruction(c, 0x10462787u, 3u, 0xed558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffedu);  /* 10462787 LEA EDX,dword ptr [EBP + -0x13] */
    s3_instruction(c, 0x1046278au, 1u, 0x52ull, 0x0ull);
    {   /* 1046278a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046278bu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 1046278b MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1046278eu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1046278e MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x10462791u, 1u, 0x51ull, 0x0ull);
    {   /* 10462791 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462792u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10462792 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10462795u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 10462795 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x10462798u, 1u, 0x50ull, 0x0ull);
    {   /* 10462798 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462799u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10462799 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1046279cu, 5u, 0xfffbfb2fe8ull, 0x0ull);
    {   /* 1046279c CALL 0x104222d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104627a1u);
        CALL_FN(104222d0);
    }
    s3_verify_return(c, 0x104627a1u);
    s3_instruction(c, 0x104627a1u, 6u, 0x90c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x90u);  /* 104627a1 IMUL EAX,EAX,0x90 */
    s3_instruction(c, 0x104627a7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104627a7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104627aau, 2u, 0x103ull, 0x0ull);
    {   /* 104627aa ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x104627acu, 1u, 0x50ull, 0x0ull);
    {   /* 104627ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104627adu, 5u, 0xcaee8ull, 0x0ull);
    {   /* 104627ad CALL 0x10463460 */
        c->r[4] -= 4; wr32(c->r[4], 0x104627b2u);
        CALL_FN(10463460);
    }
    s3_verify_return(c, 0x104627b2u);
    s3_instruction(c, 0x104627b2u, 3u, 0x10c483ull, 0x0ull);
    {   /* 104627b2 ADD ESP,0x10 */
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
L_104627b5: ;
    s3_instruction(c, 0x104627b5u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104627b5 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104627b8u, 6u, 0x90d269ull, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], 0x90u);  /* 104627b8 IMUL EDX,EDX,0x90 */
    s3_instruction(c, 0x104627beu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 104627be MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104627c1u, 2u, 0x1003ull, 0x0ull);
    {   /* 104627c1 ADD EDX,dword ptr [EAX] */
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
    s3_instruction(c, 0x104627c3u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104627c3 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104627c6u, 3u, 0x45189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 104627c6 MOV dword ptr [ECX + 0x4],EDX */
L_104627c9: ;
    s3_instruction(c, 0x104627c9u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 104627c9 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104627ccu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104627cc MOV ESP,EBP */
    s3_instruction(c, 0x104627ceu, 1u, 0x5dull, 0x0ull);
    {   /* 104627ce POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104627cfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104627cf RET 0x4 */
}
void fn_104627e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104627e0u, 1u, 0x55ull, 0x0ull);
    {   /* 104627e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104627e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104627e1 MOV EBP,ESP */
    s3_instruction(c, 0x104627e3u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 104627e3 SUB ESP,0x18 */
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
    s3_instruction(c, 0x104627e6u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 104627e6 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x104627e9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104627e9 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104627ecu, 3u, 0xe8453bull, 0x0ull);
    {   /* 104627ec CMP EAX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104627efu, 6u, 0x124840full, 0x0ull);
    if (c->eflags_zf) { goto L_10462919; }  /* 104627ef JE 0x10462919 */
    s3_instruction(c, 0x104627f5u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104627f5 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104627f8u, 5u, 0xfffc0393e8ull, 0x0ull);
    {   /* 104627f8 CALL 0x10422b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x104627fdu);
        CALL_FN(10422b90);
    }
    s3_verify_return(c, 0x104627fdu);
    s3_instruction(c, 0x104627fdu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 104627fd MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x10462800u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10462800 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462803u, 5u, 0x938e8ull, 0x0ull);
    {   /* 10462803 CALL 0x10463140 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462808u);
        CALL_FN(10463140);
    }
    s3_verify_return(c, 0x10462808u);
    s3_instruction(c, 0x10462808u, 3u, 0xfc4539ull, 0x0ull);
    {   /* 10462808 CMP dword ptr [EBP + -0x4],EAX */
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
    s3_instruction(c, 0x1046280bu, 2u, 0x4b76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_10462858; }  /* 1046280b JBE 0x10462858 */
    s3_instruction(c, 0x1046280du, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046280d MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10462810u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 10462810 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x10462813u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10462813 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10462816u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 10462816 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x10462819u, 1u, 0x50ull, 0x0ull);
    {   /* 10462819 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046281au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1046281a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046281du, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1046281d MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1046281fu, 1u, 0x52ull, 0x0ull);
    {   /* 1046281f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462820u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 10462820 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10462823u, 1u, 0x50ull, 0x0ull);
    {   /* 10462823 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462824u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10462824 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462827u, 5u, 0xc64e8ull, 0x0ull);
    {   /* 10462827 CALL 0x10463490 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046282cu);
        CALL_FN(10463490);
    }
    s3_verify_return(c, 0x1046282cu);
    s3_instruction(c, 0x1046282cu, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 1046282c MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x1046282fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1046282f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462832u, 5u, 0x929e8ull, 0x0ull);
    {   /* 10462832 CALL 0x10463160 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462837u);
        CALL_FN(10463160);
    }
    s3_verify_return(c, 0x10462837u);
    s3_instruction(c, 0x10462837u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10462837 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1046283au, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 1046283a MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1046283du, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 1046283d MOV dword ptr [ECX],EDX */
    s3_instruction(c, 0x1046283fu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1046283f MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10462842u, 6u, 0x8cc069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x8cu);  /* 10462842 IMUL EAX,EAX,0x8c */
    s3_instruction(c, 0x10462848u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10462848 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1046284bu, 2u, 0x103ull, 0x0ull);
    {   /* 1046284b ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x1046284du, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1046284d MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462850u, 3u, 0x84289ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[0]));  /* 10462850 MOV dword ptr [EDX + 0x8],EAX */
    s3_instruction(c, 0x10462853u, 5u, 0xade9ull, 0x0ull);
    goto L_10462905;  /* 10462853 JMP 0x10462905 */
L_10462858: ;
    s3_instruction(c, 0x10462858u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10462858 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1046285bu, 5u, 0xfffc0330e8ull, 0x0ull);
    {   /* 1046285b CALL 0x10422b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462860u);
        CALL_FN(10422b90);
    }
    s3_verify_return(c, 0x10462860u);
    s3_instruction(c, 0x10462860u, 3u, 0xfc453bull, 0x0ull);
    {   /* 10462860 CMP EAX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10462863u, 2u, 0x3c72ull, 0x0ull);
    if (c->eflags_cf) { goto L_104628a1; }  /* 10462863 JB 0x104628a1 */
    s3_instruction(c, 0x10462865u, 2u, 0xc033ull, 0x0ull);
    {   /* 10462865 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10462867u, 3u, 0xef4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffefu), (uint8_t)((uint8_t)c->r[0]));  /* 10462867 MOV byte ptr [EBP + -0x11],AL */
    s3_instruction(c, 0x1046286au, 3u, 0xef4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffefu);  /* 1046286a LEA ECX,dword ptr [EBP + -0x11] */
    s3_instruction(c, 0x1046286du, 1u, 0x51ull, 0x0ull);
    {   /* 1046286d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046286eu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1046286e MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462871u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10462871 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10462873u, 1u, 0x50ull, 0x0ull);
    {   /* 10462873 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462874u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10462874 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10462877u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 10462877 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1046287au, 1u, 0x52ull, 0x0ull);
    {   /* 1046287a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046287bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1046287b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046287eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1046287e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10462880u, 1u, 0x51ull, 0x0ull);
    {   /* 10462880 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462881u, 5u, 0xcaae8ull, 0x0ull);
    {   /* 10462881 CALL 0x10463530 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462886u);
        CALL_FN(10463530);
    }
    s3_verify_return(c, 0x10462886u);
    s3_instruction(c, 0x10462886u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10462886 ADD ESP,0x10 */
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
    s3_instruction(c, 0x10462889u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 10462889 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x1046288cu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1046288c MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1046288fu, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 1046288f MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x10462892u, 1u, 0x50ull, 0x0ull);
    {   /* 10462892 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462893u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10462893 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10462896u, 1u, 0x51ull, 0x0ull);
    {   /* 10462896 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462897u, 5u, 0xfffc5254e8ull, 0x0ull);
    {   /* 10462897 CALL 0x10427af0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046289cu);
        CALL_FN(10427af0);
    }
    s3_verify_return(c, 0x1046289cu);
    s3_instruction(c, 0x1046289cu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1046289c ADD ESP,0x8 */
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
    s3_instruction(c, 0x1046289fu, 2u, 0x64ebull, 0x0ull);
    goto L_10462905;  /* 1046289f JMP 0x10462905 */
L_104628a1: ;
    s3_instruction(c, 0x104628a1u, 2u, 0xd233ull, 0x0ull);
    {   /* 104628a1 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104628a3u, 3u, 0xee5588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffeeu), (uint8_t)((uint8_t)c->r[2]));  /* 104628a3 MOV byte ptr [EBP + -0x12],DL */
    s3_instruction(c, 0x104628a6u, 3u, 0xee458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffeeu);  /* 104628a6 LEA EAX,dword ptr [EBP + -0x12] */
    s3_instruction(c, 0x104628a9u, 1u, 0x50ull, 0x0ull);
    {   /* 104628a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104628aau, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104628aa MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104628adu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 104628ad MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x104628afu, 1u, 0x52ull, 0x0ull);
    {   /* 104628af PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104628b0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104628b0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104628b3u, 5u, 0xfffc02d8e8ull, 0x0ull);
    {   /* 104628b3 CALL 0x10422b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x104628b8u);
        CALL_FN(10422b90);
    }
    s3_verify_return(c, 0x104628b8u);
    s3_instruction(c, 0x104628b8u, 6u, 0x8cc069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x8cu);  /* 104628b8 IMUL EAX,EAX,0x8c */
    s3_instruction(c, 0x104628beu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104628be MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104628c1u, 2u, 0x103ull, 0x0ull);
    {   /* 104628c1 ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x104628c3u, 1u, 0x50ull, 0x0ull);
    {   /* 104628c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104628c4u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104628c4 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104628c7u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 104628c7 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x104628c9u, 1u, 0x50ull, 0x0ull);
    {   /* 104628c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104628cau, 5u, 0xc61e8ull, 0x0ull);
    {   /* 104628ca CALL 0x10463530 */
        c->r[4] -= 4; wr32(c->r[4], 0x104628cfu);
        CALL_FN(10463530);
    }
    s3_verify_return(c, 0x104628cfu);
    s3_instruction(c, 0x104628cfu, 3u, 0x10c483ull, 0x0ull);
    {   /* 104628cf ADD ESP,0x10 */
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
    s3_instruction(c, 0x104628d2u, 2u, 0xc933ull, 0x0ull);
    {   /* 104628d2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104628d4u, 3u, 0xed4d88ull, 0x0ull);
    wr8((c->r[5] + 0xffffffedu), (uint8_t)((uint8_t)c->r[1]));  /* 104628d4 MOV byte ptr [EBP + -0x13],CL */
    s3_instruction(c, 0x104628d7u, 3u, 0xed558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffedu);  /* 104628d7 LEA EDX,dword ptr [EBP + -0x13] */
    s3_instruction(c, 0x104628dau, 1u, 0x52ull, 0x0ull);
    {   /* 104628da PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104628dbu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 104628db MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104628deu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 104628de MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x104628e1u, 1u, 0x51ull, 0x0ull);
    {   /* 104628e1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104628e2u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104628e2 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104628e5u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 104628e5 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x104628e8u, 1u, 0x50ull, 0x0ull);
    {   /* 104628e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104628e9u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104628e9 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104628ecu, 5u, 0xfffc029fe8ull, 0x0ull);
    {   /* 104628ec CALL 0x10422b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x104628f1u);
        CALL_FN(10422b90);
    }
    s3_verify_return(c, 0x104628f1u);
    s3_instruction(c, 0x104628f1u, 6u, 0x8cc069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x8cu);  /* 104628f1 IMUL EAX,EAX,0x8c */
    s3_instruction(c, 0x104628f7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104628f7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104628fau, 2u, 0x103ull, 0x0ull);
    {   /* 104628fa ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x104628fcu, 1u, 0x50ull, 0x0ull);
    {   /* 104628fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104628fdu, 5u, 0xfffc4daee8ull, 0x0ull);
    {   /* 104628fd CALL 0x104276b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462902u);
        CALL_FN(104276b0);
    }
    s3_verify_return(c, 0x10462902u);
    s3_instruction(c, 0x10462902u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10462902 ADD ESP,0x10 */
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
L_10462905: ;
    s3_instruction(c, 0x10462905u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10462905 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10462908u, 6u, 0x8cd269ull, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], 0x8cu);  /* 10462908 IMUL EDX,EDX,0x8c */
    s3_instruction(c, 0x1046290eu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 1046290e MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462911u, 2u, 0x1003ull, 0x0ull);
    {   /* 10462911 ADD EDX,dword ptr [EAX] */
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
    s3_instruction(c, 0x10462913u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10462913 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462916u, 3u, 0x45189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 10462916 MOV dword ptr [ECX + 0x4],EDX */
L_10462919: ;
    s3_instruction(c, 0x10462919u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10462919 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1046291cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046291c MOV ESP,EBP */
    s3_instruction(c, 0x1046291eu, 1u, 0x5dull, 0x0ull);
    {   /* 1046291e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046291fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1046291f RET 0x4 */
}
void fn_10462a70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10462a70u, 1u, 0x55ull, 0x0ull);
    {   /* 10462a70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462a71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10462a71 MOV EBP,ESP */
    s3_instruction(c, 0x10462a73u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 10462a73 SUB ESP,0x18 */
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
    s3_instruction(c, 0x10462a76u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 10462a76 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x10462a79u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10462a79 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10462a7cu, 3u, 0xe8453bull, 0x0ull);
    {   /* 10462a7c CMP EAX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10462a7fu, 6u, 0x124840full, 0x0ull);
    if (c->eflags_zf) { goto L_10462ba9; }  /* 10462a7f JE 0x10462ba9 */
    s3_instruction(c, 0x10462a85u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10462a85 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10462a88u, 5u, 0xfffbfdd3e8ull, 0x0ull);
    {   /* 10462a88 CALL 0x10422860 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462a8du);
        CALL_FN(10422860);
    }
    s3_verify_return(c, 0x10462a8du);
    s3_instruction(c, 0x10462a8du, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 10462a8d MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x10462a90u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10462a90 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462a93u, 5u, 0x5c8e8ull, 0x0ull);
    {   /* 10462a93 CALL 0x10463060 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462a98u);
        CALL_FN(10463060);
    }
    s3_verify_return(c, 0x10462a98u);
    s3_instruction(c, 0x10462a98u, 3u, 0xfc4539ull, 0x0ull);
    {   /* 10462a98 CMP dword ptr [EBP + -0x4],EAX */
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
    s3_instruction(c, 0x10462a9bu, 2u, 0x4b76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_10462ae8; }  /* 10462a9b JBE 0x10462ae8 */
    s3_instruction(c, 0x10462a9du, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10462a9d MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10462aa0u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 10462aa0 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x10462aa3u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10462aa3 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10462aa6u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 10462aa6 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x10462aa9u, 1u, 0x50ull, 0x0ull);
    {   /* 10462aa9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462aaau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10462aaa MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10462aadu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 10462aad MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x10462aafu, 1u, 0x52ull, 0x0ull);
    {   /* 10462aaf PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462ab0u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 10462ab0 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10462ab3u, 1u, 0x50ull, 0x0ull);
    {   /* 10462ab3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462ab4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10462ab4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462ab7u, 5u, 0xba4e8ull, 0x0ull);
    {   /* 10462ab7 CALL 0x10463660 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462abcu);
        CALL_FN(10463660);
    }
    s3_verify_return(c, 0x10462abcu);
    s3_instruction(c, 0x10462abcu, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 10462abc MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x10462abfu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10462abf MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462ac2u, 5u, 0x5b9e8ull, 0x0ull);
    {   /* 10462ac2 CALL 0x10463080 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462ac7u);
        CALL_FN(10463080);
    }
    s3_verify_return(c, 0x10462ac7u);
    s3_instruction(c, 0x10462ac7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10462ac7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462acau, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 10462aca MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10462acdu, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 10462acd MOV dword ptr [ECX],EDX */
    s3_instruction(c, 0x10462acfu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 10462acf MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10462ad2u, 6u, 0x128c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x128u);  /* 10462ad2 IMUL EAX,EAX,0x128 */
    s3_instruction(c, 0x10462ad8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10462ad8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462adbu, 2u, 0x103ull, 0x0ull);
    {   /* 10462adb ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x10462addu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10462add MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462ae0u, 3u, 0x84289ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[0]));  /* 10462ae0 MOV dword ptr [EDX + 0x8],EAX */
    s3_instruction(c, 0x10462ae3u, 5u, 0xade9ull, 0x0ull);
    goto L_10462b95;  /* 10462ae3 JMP 0x10462b95 */
L_10462ae8: ;
    s3_instruction(c, 0x10462ae8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10462ae8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462aebu, 5u, 0xfffbfd70e8ull, 0x0ull);
    {   /* 10462aeb CALL 0x10422860 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462af0u);
        CALL_FN(10422860);
    }
    s3_verify_return(c, 0x10462af0u);
    s3_instruction(c, 0x10462af0u, 3u, 0xfc453bull, 0x0ull);
    {   /* 10462af0 CMP EAX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10462af3u, 2u, 0x3c72ull, 0x0ull);
    if (c->eflags_cf) { goto L_10462b31; }  /* 10462af3 JB 0x10462b31 */
    s3_instruction(c, 0x10462af5u, 2u, 0xc033ull, 0x0ull);
    {   /* 10462af5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10462af7u, 3u, 0xef4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffefu), (uint8_t)((uint8_t)c->r[0]));  /* 10462af7 MOV byte ptr [EBP + -0x11],AL */
    s3_instruction(c, 0x10462afau, 3u, 0xef4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffefu);  /* 10462afa LEA ECX,dword ptr [EBP + -0x11] */
    s3_instruction(c, 0x10462afdu, 1u, 0x51ull, 0x0ull);
    {   /* 10462afd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462afeu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10462afe MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462b01u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10462b01 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10462b03u, 1u, 0x50ull, 0x0ull);
    {   /* 10462b03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462b04u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10462b04 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10462b07u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 10462b07 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x10462b0au, 1u, 0x52ull, 0x0ull);
    {   /* 10462b0a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462b0bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10462b0b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10462b0eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10462b0e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10462b10u, 1u, 0x51ull, 0x0ull);
    {   /* 10462b10 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462b11u, 5u, 0xbeae8ull, 0x0ull);
    {   /* 10462b11 CALL 0x10463700 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462b16u);
        CALL_FN(10463700);
    }
    s3_verify_return(c, 0x10462b16u);
    s3_instruction(c, 0x10462b16u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10462b16 ADD ESP,0x10 */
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
    s3_instruction(c, 0x10462b19u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 10462b19 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x10462b1cu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10462b1c MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462b1fu, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 10462b1f MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x10462b22u, 1u, 0x50ull, 0x0ull);
    {   /* 10462b22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462b23u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10462b23 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10462b26u, 1u, 0x51ull, 0x0ull);
    {   /* 10462b26 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462b27u, 5u, 0xfffc4f24e8ull, 0x0ull);
    {   /* 10462b27 CALL 0x10427a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462b2cu);
        CALL_FN(10427a50);
    }
    s3_verify_return(c, 0x10462b2cu);
    s3_instruction(c, 0x10462b2cu, 3u, 0x8c483ull, 0x0ull);
    {   /* 10462b2c ADD ESP,0x8 */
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
    s3_instruction(c, 0x10462b2fu, 2u, 0x64ebull, 0x0ull);
    goto L_10462b95;  /* 10462b2f JMP 0x10462b95 */
L_10462b31: ;
    s3_instruction(c, 0x10462b31u, 2u, 0xd233ull, 0x0ull);
    {   /* 10462b31 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10462b33u, 3u, 0xee5588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffeeu), (uint8_t)((uint8_t)c->r[2]));  /* 10462b33 MOV byte ptr [EBP + -0x12],DL */
    s3_instruction(c, 0x10462b36u, 3u, 0xee458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffeeu);  /* 10462b36 LEA EAX,dword ptr [EBP + -0x12] */
    s3_instruction(c, 0x10462b39u, 1u, 0x50ull, 0x0ull);
    {   /* 10462b39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462b3au, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10462b3a MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462b3du, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 10462b3d MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x10462b3fu, 1u, 0x52ull, 0x0ull);
    {   /* 10462b3f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462b40u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10462b40 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462b43u, 5u, 0xfffbfd18e8ull, 0x0ull);
    {   /* 10462b43 CALL 0x10422860 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462b48u);
        CALL_FN(10422860);
    }
    s3_verify_return(c, 0x10462b48u);
    s3_instruction(c, 0x10462b48u, 6u, 0x128c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x128u);  /* 10462b48 IMUL EAX,EAX,0x128 */
    s3_instruction(c, 0x10462b4eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10462b4e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10462b51u, 2u, 0x103ull, 0x0ull);
    {   /* 10462b51 ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x10462b53u, 1u, 0x50ull, 0x0ull);
    {   /* 10462b53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462b54u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10462b54 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10462b57u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10462b57 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10462b59u, 1u, 0x50ull, 0x0ull);
    {   /* 10462b59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462b5au, 5u, 0xba1e8ull, 0x0ull);
    {   /* 10462b5a CALL 0x10463700 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462b5fu);
        CALL_FN(10463700);
    }
    s3_verify_return(c, 0x10462b5fu);
    s3_instruction(c, 0x10462b5fu, 3u, 0x10c483ull, 0x0ull);
    {   /* 10462b5f ADD ESP,0x10 */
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
    s3_instruction(c, 0x10462b62u, 2u, 0xc933ull, 0x0ull);
    {   /* 10462b62 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10462b64u, 3u, 0xed4d88ull, 0x0ull);
    wr8((c->r[5] + 0xffffffedu), (uint8_t)((uint8_t)c->r[1]));  /* 10462b64 MOV byte ptr [EBP + -0x13],CL */
    s3_instruction(c, 0x10462b67u, 3u, 0xed558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffedu);  /* 10462b67 LEA EDX,dword ptr [EBP + -0x13] */
    s3_instruction(c, 0x10462b6au, 1u, 0x52ull, 0x0ull);
    {   /* 10462b6a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462b6bu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10462b6b MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462b6eu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 10462b6e MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x10462b71u, 1u, 0x51ull, 0x0ull);
    {   /* 10462b71 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462b72u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10462b72 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10462b75u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 10462b75 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x10462b78u, 1u, 0x50ull, 0x0ull);
    {   /* 10462b78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462b79u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10462b79 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462b7cu, 5u, 0xfffbfcdfe8ull, 0x0ull);
    {   /* 10462b7c CALL 0x10422860 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462b81u);
        CALL_FN(10422860);
    }
    s3_verify_return(c, 0x10462b81u);
    s3_instruction(c, 0x10462b81u, 6u, 0x128c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x128u);  /* 10462b81 IMUL EAX,EAX,0x128 */
    s3_instruction(c, 0x10462b87u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10462b87 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10462b8au, 2u, 0x103ull, 0x0ull);
    {   /* 10462b8a ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x10462b8cu, 1u, 0x50ull, 0x0ull);
    {   /* 10462b8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462b8du, 5u, 0xb9ee8ull, 0x0ull);
    {   /* 10462b8d CALL 0x10463730 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462b92u);
        CALL_FN(10463730);
    }
    s3_verify_return(c, 0x10462b92u);
    s3_instruction(c, 0x10462b92u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10462b92 ADD ESP,0x10 */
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
L_10462b95: ;
    s3_instruction(c, 0x10462b95u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10462b95 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10462b98u, 6u, 0x128d269ull, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], 0x128u);  /* 10462b98 IMUL EDX,EDX,0x128 */
    s3_instruction(c, 0x10462b9eu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10462b9e MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462ba1u, 2u, 0x1003ull, 0x0ull);
    {   /* 10462ba1 ADD EDX,dword ptr [EAX] */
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
    s3_instruction(c, 0x10462ba3u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10462ba3 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462ba6u, 3u, 0x45189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 10462ba6 MOV dword ptr [ECX + 0x4],EDX */
L_10462ba9: ;
    s3_instruction(c, 0x10462ba9u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10462ba9 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462bacu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10462bac MOV ESP,EBP */
    s3_instruction(c, 0x10462baeu, 1u, 0x5dull, 0x0ull);
    {   /* 10462bae POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10462bafu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10462baf RET 0x4 */
}
void fn_10462ff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10462ff0u, 1u, 0x55ull, 0x0ull);
    {   /* 10462ff0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462ff1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10462ff1 MOV EBP,ESP */
    s3_instruction(c, 0x10462ff3u, 1u, 0x51ull, 0x0ull);
    {   /* 10462ff3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462ff4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10462ff4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10462ff7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10462ff7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10462ffau, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10462ffa MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10462ffdu, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 10462ffd MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x10463000u, 2u, 0x12bull, 0x0ull);
    {   /* 10463000 SUB EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x10463002u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10463002 CDQ */
    s3_instruction(c, 0x10463003u, 5u, 0x90b9ull, 0x0ull);
    c->r[1] = 0x90u;  /* 10463003 MOV ECX,0x90 */
    s3_instruction(c, 0x10463008u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x10463008u);  /* 10463008 IDIV ECX */
    s3_instruction(c, 0x1046300au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046300a MOV ESP,EBP */
    s3_instruction(c, 0x1046300cu, 1u, 0x5dull, 0x0ull);
    {   /* 1046300c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046300du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046300d RET */
}
void fn_10463010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463010u, 1u, 0x55ull, 0x0ull);
    {   /* 10463010 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463011u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10463011 MOV EBP,ESP */
    s3_instruction(c, 0x10463013u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10463013 SUB ESP,0xc */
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
    s3_instruction(c, 0x10463016u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 10463016 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x10463019u, 1u, 0x51ull, 0x0ull);
    {   /* 10463019 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046301au, 1u, 0x54ull, 0x0ull);
    {   /* 1046301a PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046301bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1046301b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1046301eu, 5u, 0xfffc098de8ull, 0x0ull);
    {   /* 1046301e CALL 0x104239b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10463023u);
        CALL_FN(104239b0);
    }
    s3_verify_return(c, 0x10463023u);
    s3_instruction(c, 0x10463023u, 1u, 0x51ull, 0x0ull);
    {   /* 10463023 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463024u, 1u, 0x54ull, 0x0ull);
    {   /* 10463024 PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463025u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10463025 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10463028u, 5u, 0xfffc0953e8ull, 0x0ull);
    {   /* 10463028 CALL 0x10423980 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046302du);
        CALL_FN(10423980);
    }
    s3_verify_return(c, 0x1046302du);
    s3_instruction(c, 0x1046302du, 5u, 0xfffc441ee8ull, 0x0ull);
    {   /* 1046302d CALL 0x10427450 */
        c->r[4] -= 4; wr32(c->r[4], 0x10463032u);
        CALL_FN(10427450);
    }
    s3_verify_return(c, 0x10463032u);
    s3_instruction(c, 0x10463032u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10463032 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10463035u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 10463035 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10463038u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10463038 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1046303bu, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 1046303b MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x1046303eu, 2u, 0x12bull, 0x0ull);
    {   /* 1046303e SUB EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x10463040u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10463040 CDQ */
    s3_instruction(c, 0x10463041u, 5u, 0x90b9ull, 0x0ull);
    c->r[1] = 0x90u;  /* 10463041 MOV ECX,0x90 */
    s3_instruction(c, 0x10463046u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x10463046u);  /* 10463046 IDIV ECX */
    s3_instruction(c, 0x10463048u, 1u, 0x50ull, 0x0ull);
    {   /* 10463048 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463049u, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 10463049 MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1046304cu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1046304c MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1046304eu, 1u, 0x50ull, 0x0ull);
    {   /* 1046304e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046304fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1046304f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10463052u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10463052 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10463055u, 5u, 0xfffc2256e8ull, 0x0ull);
    {   /* 10463055 CALL 0x104252b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046305au);
        CALL_FN(104252b0);
    }
    s3_verify_return(c, 0x1046305au);
    s3_instruction(c, 0x1046305au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046305a MOV ESP,EBP */
    s3_instruction(c, 0x1046305cu, 1u, 0x5dull, 0x0ull);
    {   /* 1046305c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046305du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046305d RET */
}
void fn_10463060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463060u, 1u, 0x55ull, 0x0ull);
    {   /* 10463060 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463061u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10463061 MOV EBP,ESP */
    s3_instruction(c, 0x10463063u, 1u, 0x51ull, 0x0ull);
    {   /* 10463063 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463064u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10463064 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10463067u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10463067 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046306au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046306a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046306du, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 1046306d MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x10463070u, 2u, 0x12bull, 0x0ull);
    {   /* 10463070 SUB EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x10463072u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10463072 CDQ */
    s3_instruction(c, 0x10463073u, 5u, 0x128b9ull, 0x0ull);
    c->r[1] = 0x128u;  /* 10463073 MOV ECX,0x128 */
    s3_instruction(c, 0x10463078u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x10463078u);  /* 10463078 IDIV ECX */
    s3_instruction(c, 0x1046307au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046307a MOV ESP,EBP */
    s3_instruction(c, 0x1046307cu, 1u, 0x5dull, 0x0ull);
    {   /* 1046307c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046307du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046307d RET */
}
void fn_10463080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463080u, 1u, 0x55ull, 0x0ull);
    {   /* 10463080 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463081u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10463081 MOV EBP,ESP */
    s3_instruction(c, 0x10463083u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10463083 SUB ESP,0xc */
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
    s3_instruction(c, 0x10463086u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 10463086 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x10463089u, 1u, 0x51ull, 0x0ull);
    {   /* 10463089 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046308au, 1u, 0x54ull, 0x0ull);
    {   /* 1046308a PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046308bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1046308b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1046308eu, 5u, 0xfffc0eade8ull, 0x0ull);
    {   /* 1046308e CALL 0x10423f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x10463093u);
        CALL_FN(10423f40);
    }
    s3_verify_return(c, 0x10463093u);
    s3_instruction(c, 0x10463093u, 1u, 0x51ull, 0x0ull);
    {   /* 10463093 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463094u, 1u, 0x54ull, 0x0ull);
    {   /* 10463094 PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463095u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10463095 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10463098u, 5u, 0xfffc0e73e8ull, 0x0ull);
    {   /* 10463098 CALL 0x10423f10 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046309du);
        CALL_FN(10423f10);
    }
    s3_verify_return(c, 0x1046309du);
    s3_instruction(c, 0x1046309du, 5u, 0xfffc452ee8ull, 0x0ull);
    {   /* 1046309d CALL 0x104275d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104630a2u);
        CALL_FN(104275d0);
    }
    s3_verify_return(c, 0x104630a2u);
    s3_instruction(c, 0x104630a2u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104630a2 ADD ESP,0x8 */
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
    s3_instruction(c, 0x104630a5u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 104630a5 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104630a8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104630a8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104630abu, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 104630ab MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x104630aeu, 2u, 0x12bull, 0x0ull);
    {   /* 104630ae SUB EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x104630b0u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 104630b0 CDQ */
    s3_instruction(c, 0x104630b1u, 5u, 0x128b9ull, 0x0ull);
    c->r[1] = 0x128u;  /* 104630b1 MOV ECX,0x128 */
    s3_instruction(c, 0x104630b6u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x104630b6u);  /* 104630b6 IDIV ECX */
    s3_instruction(c, 0x104630b8u, 1u, 0x50ull, 0x0ull);
    {   /* 104630b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104630b9u, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 104630b9 MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104630bcu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 104630bc MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x104630beu, 1u, 0x50ull, 0x0ull);
    {   /* 104630be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104630bfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104630bf MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104630c2u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104630c2 ADD ECX,0x8 */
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
    s3_instruction(c, 0x104630c5u, 5u, 0xfffc2466e8ull, 0x0ull);
    {   /* 104630c5 CALL 0x10425530 */
        c->r[4] -= 4; wr32(c->r[4], 0x104630cau);
        CALL_FN(10425530);
    }
    s3_verify_return(c, 0x104630cau);
    s3_instruction(c, 0x104630cau, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104630ca MOV ESP,EBP */
    s3_instruction(c, 0x104630ccu, 1u, 0x5dull, 0x0ull);
    {   /* 104630cc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104630cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104630cd RET */
}
void fn_10463140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463140u, 1u, 0x55ull, 0x0ull);
    {   /* 10463140 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463141u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10463141 MOV EBP,ESP */
    s3_instruction(c, 0x10463143u, 1u, 0x51ull, 0x0ull);
    {   /* 10463143 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463144u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10463144 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10463147u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10463147 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046314au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046314a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046314du, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 1046314d MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x10463150u, 2u, 0x12bull, 0x0ull);
    {   /* 10463150 SUB EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x10463152u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10463152 CDQ */
    s3_instruction(c, 0x10463153u, 5u, 0x8cb9ull, 0x0ull);
    c->r[1] = 0x8cu;  /* 10463153 MOV ECX,0x8c */
    s3_instruction(c, 0x10463158u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x10463158u);  /* 10463158 IDIV ECX */
    s3_instruction(c, 0x1046315au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046315a MOV ESP,EBP */
    s3_instruction(c, 0x1046315cu, 1u, 0x5dull, 0x0ull);
    {   /* 1046315c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046315du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046315d RET */
}
void fn_10463160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463160u, 1u, 0x55ull, 0x0ull);
    {   /* 10463160 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463161u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10463161 MOV EBP,ESP */
    s3_instruction(c, 0x10463163u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10463163 SUB ESP,0xc */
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
    s3_instruction(c, 0x10463166u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 10463166 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x10463169u, 1u, 0x51ull, 0x0ull);
    {   /* 10463169 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046316au, 1u, 0x54ull, 0x0ull);
    {   /* 1046316a PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046316bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1046316b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1046316eu, 5u, 0xfffc116de8ull, 0x0ull);
    {   /* 1046316e CALL 0x104242e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10463173u);
        CALL_FN(104242e0);
    }
    s3_verify_return(c, 0x10463173u);
    s3_instruction(c, 0x10463173u, 1u, 0x51ull, 0x0ull);
    {   /* 10463173 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463174u, 1u, 0x54ull, 0x0ull);
    {   /* 10463174 PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463175u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10463175 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10463178u, 5u, 0xfffc1133e8ull, 0x0ull);
    {   /* 10463178 CALL 0x104242b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046317du);
        CALL_FN(104242b0);
    }
    s3_verify_return(c, 0x1046317du);
    s3_instruction(c, 0x1046317du, 5u, 0xfffc455ee8ull, 0x0ull);
    {   /* 1046317d CALL 0x104276e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10463182u);
        CALL_FN(104276e0);
    }
    s3_verify_return(c, 0x10463182u);
    s3_instruction(c, 0x10463182u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10463182 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10463185u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 10463185 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10463188u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10463188 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1046318bu, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 1046318b MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x1046318eu, 2u, 0x12bull, 0x0ull);
    {   /* 1046318e SUB EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x10463190u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10463190 CDQ */
    s3_instruction(c, 0x10463191u, 5u, 0x8cb9ull, 0x0ull);
    c->r[1] = 0x8cu;  /* 10463191 MOV ECX,0x8c */
    s3_instruction(c, 0x10463196u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x10463196u);  /* 10463196 IDIV ECX */
    s3_instruction(c, 0x10463198u, 1u, 0x50ull, 0x0ull);
    {   /* 10463198 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463199u, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 10463199 MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1046319cu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1046319c MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1046319eu, 1u, 0x50ull, 0x0ull);
    {   /* 1046319e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046319fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1046319f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104631a2u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104631a2 ADD ECX,0x8 */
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
    s3_instruction(c, 0x104631a5u, 5u, 0xfffc2516e8ull, 0x0ull);
    {   /* 104631a5 CALL 0x104256c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104631aau);
        CALL_FN(104256c0);
    }
    s3_verify_return(c, 0x104631aau);
    s3_instruction(c, 0x104631aau, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104631aa MOV ESP,EBP */
    s3_instruction(c, 0x104631acu, 1u, 0x5dull, 0x0ull);
    {   /* 104631ac POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104631adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104631ad RET */
}
void fn_10463390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463390u, 1u, 0x55ull, 0x0ull);
    {   /* 10463390 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463391u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10463391 MOV EBP,ESP */
    s3_instruction(c, 0x10463393u, 2u, 0xff6aull, 0x0ull);
    {   /* 10463393 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463395u, 5u, 0x105328f068ull, 0x0ull);
    {   /* 10463395 PUSH 0x105328f0 */
        uint32_t v_ = 0x105328f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046339au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1046339a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104633a0u, 1u, 0x50ull, 0x0ull);
    {   /* 104633a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104633a1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104633a1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104633a8u, 1u, 0x51ull, 0x0ull);
    {   /* 104633a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104633a9u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 104633a9 SUB ESP,0x8 */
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
    s3_instruction(c, 0x104633acu, 1u, 0x53ull, 0x0ull);
    {   /* 104633ac PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104633adu, 1u, 0x56ull, 0x0ull);
    {   /* 104633ad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104633aeu, 1u, 0x57ull, 0x0ull);
    {   /* 104633ae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104633afu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 104633af MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x104633b2u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 104633b2 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x104633b5u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104633b5 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104633b8u, 1u, 0x50ull, 0x0ull);
    {   /* 104633b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104633b9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104633b9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104633bcu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 104633bc MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x104633beu, 1u, 0x52ull, 0x0ull);
    {   /* 104633be PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104633bfu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104633bf MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104633c2u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104633c2 ADD ECX,0x8 */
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
    s3_instruction(c, 0x104633c5u, 5u, 0xfffc4f26e8ull, 0x0ull);
    {   /* 104633c5 CALL 0x104282f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104633cau);
        CALL_FN(104282f0);
    }
    s3_verify_return(c, 0x104633cau);
    s3_instruction(c, 0x104633cau, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 104633ca MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x104633cdu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104633cd MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104633d4u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104633d4 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104633d7u, 1u, 0x50ull, 0x0ull);
    {   /* 104633d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104633d8u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 104633d8 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104633dbu, 1u, 0x51ull, 0x0ull);
    {   /* 104633db PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104633dcu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 104633dc MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104633dfu, 1u, 0x52ull, 0x0ull);
    {   /* 104633df PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104633e0u, 5u, 0x68be8ull, 0x0ull);
    {   /* 104633e0 CALL 0x10463a70 */
        c->r[4] -= 4; wr32(c->r[4], 0x104633e5u);
        CALL_FN(10463a70);
    }
    s3_verify_return(c, 0x104633e5u);
    s3_instruction(c, 0x104633e5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 104633e5 ADD ESP,0xc */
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
    s3_instruction(c, 0x104633e8u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104633e8 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104633ebu, 2u, 0x1eebull, 0x0ull);
    TAIL_FN(1046340b); return;  /* 104633eb JMP 0x1046340b */
}
void fn_1046340b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046340bu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1046340b MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10463412u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10463412 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10463415u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10463415 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1046341cu, 1u, 0x5full, 0x0ull);
    {   /* 1046341c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1046341du, 1u, 0x5eull, 0x0ull);
    {   /* 1046341d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1046341eu, 1u, 0x5bull, 0x0ull);
    {   /* 1046341e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1046341fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046341f MOV ESP,EBP */
    s3_instruction(c, 0x10463421u, 1u, 0x5dull, 0x0ull);
    {   /* 10463421 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10463422u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 10463422 RET 0xc */
}
void fn_10463430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463430u, 1u, 0x55ull, 0x0ull);
    {   /* 10463430 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463431u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10463431 MOV EBP,ESP */
    s3_instruction(c, 0x10463433u, 1u, 0x51ull, 0x0ull);
    {   /* 10463433 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463434u, 2u, 0x6aull, 0x0ull);
    {   /* 10463434 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463436u, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 10463436 LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10463439u, 1u, 0x50ull, 0x0ull);
    {   /* 10463439 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046343au, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 1046343a MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1046343du, 1u, 0x51ull, 0x0ull);
    {   /* 1046343d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046343eu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1046343e MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10463441u, 1u, 0x52ull, 0x0ull);
    {   /* 10463441 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463442u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10463442 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10463445u, 1u, 0x50ull, 0x0ull);
    {   /* 10463445 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463446u, 5u, 0x655e8ull, 0x0ull);
    {   /* 10463446 CALL 0x10463aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046344bu);
        CALL_FN(10463aa0);
    }
    s3_verify_return(c, 0x1046344bu);
    s3_instruction(c, 0x1046344bu, 3u, 0x14c483ull, 0x0ull);
    {   /* 1046344b ADD ESP,0x14 */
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
    s3_instruction(c, 0x1046344eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046344e MOV ESP,EBP */
    s3_instruction(c, 0x10463450u, 1u, 0x5dull, 0x0ull);
    {   /* 10463450 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10463451u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10463451 RET */
}
void fn_10463460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463460u, 1u, 0x55ull, 0x0ull);
    {   /* 10463460 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463461u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10463461 MOV EBP,ESP */
    s3_instruction(c, 0x10463463u, 1u, 0x51ull, 0x0ull);
    {   /* 10463463 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463464u, 2u, 0x6aull, 0x0ull);
    {   /* 10463464 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463466u, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 10463466 LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10463469u, 1u, 0x50ull, 0x0ull);
    {   /* 10463469 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046346au, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 1046346a MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1046346du, 1u, 0x51ull, 0x0ull);
    {   /* 1046346d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046346eu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1046346e MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10463471u, 1u, 0x52ull, 0x0ull);
    {   /* 10463471 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463472u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10463472 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10463475u, 1u, 0x50ull, 0x0ull);
    {   /* 10463475 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463476u, 5u, 0x685e8ull, 0x0ull);
    {   /* 10463476 CALL 0x10463b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046347bu);
        CALL_FN(10463b00);
    }
    s3_verify_return(c, 0x1046347bu);
    s3_instruction(c, 0x1046347bu, 3u, 0x14c483ull, 0x0ull);
    {   /* 1046347b ADD ESP,0x14 */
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
    s3_instruction(c, 0x1046347eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046347e MOV ESP,EBP */
    s3_instruction(c, 0x10463480u, 1u, 0x5dull, 0x0ull);
    {   /* 10463480 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10463481u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10463481 RET */
}
void fn_10463490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463490u, 1u, 0x55ull, 0x0ull);
    {   /* 10463490 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463491u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10463491 MOV EBP,ESP */
    s3_instruction(c, 0x10463493u, 2u, 0xff6aull, 0x0ull);
    {   /* 10463493 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463495u, 5u, 0x1053290068ull, 0x0ull);
    {   /* 10463495 PUSH 0x10532900 */
        uint32_t v_ = 0x10532900u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046349au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1046349a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104634a0u, 1u, 0x50ull, 0x0ull);
    {   /* 104634a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104634a1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104634a1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104634a8u, 1u, 0x51ull, 0x0ull);
    {   /* 104634a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104634a9u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 104634a9 SUB ESP,0x8 */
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
    s3_instruction(c, 0x104634acu, 1u, 0x53ull, 0x0ull);
    {   /* 104634ac PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104634adu, 1u, 0x56ull, 0x0ull);
    {   /* 104634ad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104634aeu, 1u, 0x57ull, 0x0ull);
    {   /* 104634ae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104634afu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 104634af MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x104634b2u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 104634b2 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x104634b5u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104634b5 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104634b8u, 1u, 0x50ull, 0x0ull);
    {   /* 104634b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104634b9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104634b9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104634bcu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 104634bc MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x104634beu, 1u, 0x52ull, 0x0ull);
    {   /* 104634be PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104634bfu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104634bf MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104634c2u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104634c2 ADD ECX,0x8 */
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
    s3_instruction(c, 0x104634c5u, 5u, 0xfffc2256e8ull, 0x0ull);
    {   /* 104634c5 CALL 0x10425720 */
        c->r[4] -= 4; wr32(c->r[4], 0x104634cau);
        CALL_FN(10425720);
    }
    s3_verify_return(c, 0x104634cau);
    s3_instruction(c, 0x104634cau, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 104634ca MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x104634cdu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104634cd MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104634d4u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104634d4 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104634d7u, 1u, 0x50ull, 0x0ull);
    {   /* 104634d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104634d8u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 104634d8 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104634dbu, 1u, 0x51ull, 0x0ull);
    {   /* 104634db PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104634dcu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 104634dc MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104634dfu, 1u, 0x52ull, 0x0ull);
    {   /* 104634df PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104634e0u, 5u, 0x6cbe8ull, 0x0ull);
    {   /* 104634e0 CALL 0x10463bb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104634e5u);
        CALL_FN(10463bb0);
    }
    s3_verify_return(c, 0x104634e5u);
    s3_instruction(c, 0x104634e5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 104634e5 ADD ESP,0xc */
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
    s3_instruction(c, 0x104634e8u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104634e8 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104634ebu, 2u, 0x1eebull, 0x0ull);
    TAIL_FN(1046350b); return;  /* 104634eb JMP 0x1046350b */
}
void fn_1046350b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046350bu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1046350b MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10463512u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10463512 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10463515u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10463515 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1046351cu, 1u, 0x5full, 0x0ull);
    {   /* 1046351c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1046351du, 1u, 0x5eull, 0x0ull);
    {   /* 1046351d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1046351eu, 1u, 0x5bull, 0x0ull);
    {   /* 1046351e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1046351fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046351f MOV ESP,EBP */
    s3_instruction(c, 0x10463521u, 1u, 0x5dull, 0x0ull);
    {   /* 10463521 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10463522u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 10463522 RET 0xc */
}
void fn_10463530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463530u, 1u, 0x55ull, 0x0ull);
    {   /* 10463530 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463531u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10463531 MOV EBP,ESP */
    s3_instruction(c, 0x10463533u, 1u, 0x51ull, 0x0ull);
    {   /* 10463533 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463534u, 2u, 0x6aull, 0x0ull);
    {   /* 10463534 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463536u, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 10463536 LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10463539u, 1u, 0x50ull, 0x0ull);
    {   /* 10463539 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046353au, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 1046353a MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1046353du, 1u, 0x51ull, 0x0ull);
    {   /* 1046353d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046353eu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1046353e MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10463541u, 1u, 0x52ull, 0x0ull);
    {   /* 10463541 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463542u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10463542 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10463545u, 1u, 0x50ull, 0x0ull);
    {   /* 10463545 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463546u, 5u, 0x695e8ull, 0x0ull);
    {   /* 10463546 CALL 0x10463be0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046354bu);
        CALL_FN(10463be0);
    }
    s3_verify_return(c, 0x1046354bu);
    s3_instruction(c, 0x1046354bu, 3u, 0x14c483ull, 0x0ull);
    {   /* 1046354b ADD ESP,0x14 */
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
    s3_instruction(c, 0x1046354eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046354e MOV ESP,EBP */
    s3_instruction(c, 0x10463550u, 1u, 0x5dull, 0x0ull);
    {   /* 10463550 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10463551u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10463551 RET */
}
void fn_10463660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463660u, 1u, 0x55ull, 0x0ull);
    {   /* 10463660 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463661u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10463661 MOV EBP,ESP */
    s3_instruction(c, 0x10463663u, 2u, 0xff6aull, 0x0ull);
    {   /* 10463663 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463665u, 5u, 0x1053292068ull, 0x0ull);
    {   /* 10463665 PUSH 0x10532920 */
        uint32_t v_ = 0x10532920u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046366au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1046366a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10463670u, 1u, 0x50ull, 0x0ull);
    {   /* 10463670 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463671u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10463671 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10463678u, 1u, 0x51ull, 0x0ull);
    {   /* 10463678 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463679u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10463679 SUB ESP,0x8 */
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
    s3_instruction(c, 0x1046367cu, 1u, 0x53ull, 0x0ull);
    {   /* 1046367c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046367du, 1u, 0x56ull, 0x0ull);
    {   /* 1046367d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046367eu, 1u, 0x57ull, 0x0ull);
    {   /* 1046367e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046367fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 1046367f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x10463682u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 10463682 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x10463685u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10463685 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10463688u, 1u, 0x50ull, 0x0ull);
    {   /* 10463688 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463689u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10463689 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046368cu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1046368c MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1046368eu, 1u, 0x52ull, 0x0ull);
    {   /* 1046368e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046368fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1046368f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10463692u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10463692 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10463695u, 5u, 0xfffc4ea6e8ull, 0x0ull);
    {   /* 10463695 CALL 0x10428540 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046369au);
        CALL_FN(10428540);
    }
    s3_verify_return(c, 0x1046369au);
    s3_instruction(c, 0x1046369au, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 1046369a MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x1046369du, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1046369d MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104636a4u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104636a4 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104636a7u, 1u, 0x50ull, 0x0ull);
    {   /* 104636a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104636a8u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 104636a8 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104636abu, 1u, 0x51ull, 0x0ull);
    {   /* 104636ab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104636acu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 104636ac MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104636afu, 1u, 0x52ull, 0x0ull);
    {   /* 104636af PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104636b0u, 5u, 0x6bbe8ull, 0x0ull);
    {   /* 104636b0 CALL 0x10463d70 */
        c->r[4] -= 4; wr32(c->r[4], 0x104636b5u);
        CALL_FN(10463d70);
    }
    s3_verify_return(c, 0x104636b5u);
    s3_instruction(c, 0x104636b5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 104636b5 ADD ESP,0xc */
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
    s3_instruction(c, 0x104636b8u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104636b8 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104636bbu, 2u, 0x1eebull, 0x0ull);
    TAIL_FN(104636db); return;  /* 104636bb JMP 0x104636db */
}
void fn_104636db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104636dbu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104636db MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104636e2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104636e2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104636e5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104636e5 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104636ecu, 1u, 0x5full, 0x0ull);
    {   /* 104636ec POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x104636edu, 1u, 0x5eull, 0x0ull);
    {   /* 104636ed POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x104636eeu, 1u, 0x5bull, 0x0ull);
    {   /* 104636ee POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x104636efu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104636ef MOV ESP,EBP */
    s3_instruction(c, 0x104636f1u, 1u, 0x5dull, 0x0ull);
    {   /* 104636f1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104636f2u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 104636f2 RET 0xc */
}
void fn_10463700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463700u, 1u, 0x55ull, 0x0ull);
    {   /* 10463700 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463701u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10463701 MOV EBP,ESP */
    s3_instruction(c, 0x10463703u, 1u, 0x51ull, 0x0ull);
    {   /* 10463703 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463704u, 2u, 0x6aull, 0x0ull);
    {   /* 10463704 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463706u, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 10463706 LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10463709u, 1u, 0x50ull, 0x0ull);
    {   /* 10463709 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046370au, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 1046370a MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1046370du, 1u, 0x51ull, 0x0ull);
    {   /* 1046370d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046370eu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1046370e MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10463711u, 1u, 0x52ull, 0x0ull);
    {   /* 10463711 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463712u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10463712 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10463715u, 1u, 0x50ull, 0x0ull);
    {   /* 10463715 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463716u, 5u, 0x685e8ull, 0x0ull);
    {   /* 10463716 CALL 0x10463da0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046371bu);
        CALL_FN(10463da0);
    }
    s3_verify_return(c, 0x1046371bu);
    s3_instruction(c, 0x1046371bu, 3u, 0x14c483ull, 0x0ull);
    {   /* 1046371b ADD ESP,0x14 */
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
    s3_instruction(c, 0x1046371eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046371e MOV ESP,EBP */
    s3_instruction(c, 0x10463720u, 1u, 0x5dull, 0x0ull);
    {   /* 10463720 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10463721u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10463721 RET */
}
void fn_10463730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463730u, 1u, 0x55ull, 0x0ull);
    {   /* 10463730 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463731u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10463731 MOV EBP,ESP */
    s3_instruction(c, 0x10463733u, 1u, 0x51ull, 0x0ull);
    {   /* 10463733 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463734u, 2u, 0x6aull, 0x0ull);
    {   /* 10463734 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463736u, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 10463736 LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10463739u, 1u, 0x50ull, 0x0ull);
    {   /* 10463739 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046373au, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 1046373a MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1046373du, 1u, 0x51ull, 0x0ull);
    {   /* 1046373d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046373eu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1046373e MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10463741u, 1u, 0x52ull, 0x0ull);
    {   /* 10463741 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463742u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10463742 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10463745u, 1u, 0x50ull, 0x0ull);
    {   /* 10463745 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463746u, 5u, 0x6b5e8ull, 0x0ull);
    {   /* 10463746 CALL 0x10463e00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046374bu);
        CALL_FN(10463e00);
    }
    s3_verify_return(c, 0x1046374bu);
    s3_instruction(c, 0x1046374bu, 3u, 0x14c483ull, 0x0ull);
    {   /* 1046374b ADD ESP,0x14 */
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
    s3_instruction(c, 0x1046374eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046374e MOV ESP,EBP */
    s3_instruction(c, 0x10463750u, 1u, 0x5dull, 0x0ull);
    {   /* 10463750 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10463751u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10463751 RET */
}
void fn_10463a70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463a70u, 1u, 0x55ull, 0x0ull);
    {   /* 10463a70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463a71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10463a71 MOV EBP,ESP */
    s3_instruction(c, 0x10463a73u, 1u, 0x51ull, 0x0ull);
    {   /* 10463a73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463a74u, 5u, 0x777e8ull, 0x0ull);
    {   /* 10463a74 CALL 0x104641f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10463a79u);
        CALL_FN(104641f0);
    }
    s3_verify_return(c, 0x10463a79u);
    s3_instruction(c, 0x10463a79u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10463a79 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10463a7cu, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 10463a7c LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10463a7fu, 1u, 0x50ull, 0x0ull);
    {   /* 10463a7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463a80u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10463a80 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10463a83u, 1u, 0x51ull, 0x0ull);
    {   /* 10463a83 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463a84u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10463a84 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10463a87u, 1u, 0x52ull, 0x0ull);
    {   /* 10463a87 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463a88u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10463a88 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10463a8bu, 1u, 0x50ull, 0x0ull);
    {   /* 10463a8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463a8cu, 5u, 0x7afe8ull, 0x0ull);
    {   /* 10463a8c CALL 0x10464240 */
        c->r[4] -= 4; wr32(c->r[4], 0x10463a91u);
        CALL_FN(10464240);
    }
    s3_verify_return(c, 0x10463a91u);
    s3_instruction(c, 0x10463a91u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10463a91 ADD ESP,0x10 */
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
    s3_instruction(c, 0x10463a94u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10463a94 MOV ESP,EBP */
    s3_instruction(c, 0x10463a96u, 1u, 0x5dull, 0x0ull);
    {   /* 10463a96 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10463a97u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10463a97 RET */
}
void fn_10463aa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463aa0u, 1u, 0x55ull, 0x0ull);
    {   /* 10463aa0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463aa1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10463aa1 MOV EBP,ESP */
    s3_instruction(c, 0x10463aa3u, 1u, 0x51ull, 0x0ull);
    {   /* 10463aa3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463aa4u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10463aa4 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10463aa7u, 3u, 0x8452bull, 0x0ull);
    {   /* 10463aa7 SUB EAX,dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x10463aaau, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10463aaa CDQ */
    s3_instruction(c, 0x10463aabu, 5u, 0x90b9ull, 0x0ull);
    c->r[1] = 0x90u;  /* 10463aab MOV ECX,0x90 */
    s3_instruction(c, 0x10463ab0u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x10463ab0u);  /* 10463ab0 IDIV ECX */
    s3_instruction(c, 0x10463ab2u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 10463ab2 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x10463ab5u, 2u, 0x9ebull, 0x0ull);
    goto L_10463ac0;  /* 10463ab5 JMP 0x10463ac0 */
L_10463ab7: ;
    s3_instruction(c, 0x10463ab7u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10463ab7 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10463abau, 3u, 0x1ea83ull, 0x0ull);
    {   /* 10463aba SUB EDX,0x1 */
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
    s3_instruction(c, 0x10463abdu, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 10463abd MOV dword ptr [EBP + -0x4],EDX */
L_10463ac0: ;
    s3_instruction(c, 0x10463ac0u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 10463ac0 CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x10463ac4u, 2u, 0x267eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_10463aec; }  /* 10463ac4 JLE 0x10463aec */
    s3_instruction(c, 0x10463ac6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10463ac6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10463ac9u, 1u, 0x50ull, 0x0ull);
    {   /* 10463ac9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463acau, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10463aca MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10463acdu, 5u, 0xfffc5abee8ull, 0x0ull);
    {   /* 10463acd CALL 0x10429590 */
        c->r[4] -= 4; wr32(c->r[4], 0x10463ad2u);
        CALL_FN(10429590);
    }
    s3_verify_return(c, 0x10463ad2u);
    s3_instruction(c, 0x10463ad2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10463ad2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10463ad5u, 6u, 0x90c181ull, 0x0ull);
    {   /* 10463ad5 ADD ECX,0x90 */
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
    s3_instruction(c, 0x10463adbu, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 10463adb MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x10463adeu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 10463ade MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10463ae1u, 6u, 0x90c281ull, 0x0ull);
    {   /* 10463ae1 ADD EDX,0x90 */
        uint32_t a_ = c->r[2], b_ = 0x90u;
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
    s3_instruction(c, 0x10463ae7u, 3u, 0x105589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[2]));  /* 10463ae7 MOV dword ptr [EBP + 0x10],EDX */
    s3_instruction(c, 0x10463aeau, 2u, 0xcbebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10463ab7;  /* 10463aea JMP 0x10463ab7 */
L_10463aec: ;
    s3_instruction(c, 0x10463aecu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 10463aec MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10463aefu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10463aef MOV ESP,EBP */
    s3_instruction(c, 0x10463af1u, 1u, 0x5dull, 0x0ull);
    {   /* 10463af1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10463af2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10463af2 RET */
}
void fn_10463b00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463b00u, 1u, 0x55ull, 0x0ull);
    {   /* 10463b00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463b01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10463b01 MOV EBP,ESP */
    s3_instruction(c, 0x10463b03u, 2u, 0xff6aull, 0x0ull);
    {   /* 10463b03 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463b05u, 5u, 0x1053294068ull, 0x0ull);
    {   /* 10463b05 PUSH 0x10532940 */
        uint32_t v_ = 0x10532940u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463b0au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10463b0a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10463b10u, 1u, 0x50ull, 0x0ull);
    {   /* 10463b10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463b11u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10463b11 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10463b18u, 1u, 0x51ull, 0x0ull);
    {   /* 10463b18 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463b19u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10463b19 SUB ESP,0x8 */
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
    s3_instruction(c, 0x10463b1cu, 1u, 0x53ull, 0x0ull);
    {   /* 10463b1c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463b1du, 1u, 0x56ull, 0x0ull);
    {   /* 10463b1d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463b1eu, 1u, 0x57ull, 0x0ull);
    {   /* 10463b1e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463b1fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 10463b1f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x10463b22u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 10463b22 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10463b25u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 10463b25 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x10463b28u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10463b28 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10463b2fu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10463b2f MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10463b32u, 3u, 0x8452bull, 0x0ull);
    {   /* 10463b32 SUB EAX,dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x10463b35u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10463b35 CDQ */
    s3_instruction(c, 0x10463b36u, 5u, 0x90b9ull, 0x0ull);
    c->r[1] = 0x90u;  /* 10463b36 MOV ECX,0x90 */
    s3_instruction(c, 0x10463b3bu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x10463b3bu);  /* 10463b3b IDIV ECX */
    s3_instruction(c, 0x10463b3du, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 10463b3d MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x10463b40u, 2u, 0x9ebull, 0x0ull);
    goto L_10463b4b;  /* 10463b40 JMP 0x10463b4b */
L_10463b42: ;
    s3_instruction(c, 0x10463b42u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10463b42 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10463b45u, 3u, 0x1ea83ull, 0x0ull);
    {   /* 10463b45 SUB EDX,0x1 */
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
    s3_instruction(c, 0x10463b48u, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 10463b48 MOV dword ptr [EBP + -0x18],EDX */
L_10463b4b: ;
    s3_instruction(c, 0x10463b4bu, 4u, 0xe87d83ull, 0x0ull);
    {   /* 10463b4b CMP dword ptr [EBP + -0x18],0x0 */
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
    s3_instruction(c, 0x10463b4fu, 2u, 0x297eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_10463b7a; }  /* 10463b4f JLE 0x10463b7a */
    s3_instruction(c, 0x10463b51u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10463b51 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10463b54u, 1u, 0x50ull, 0x0ull);
    {   /* 10463b54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463b55u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10463b55 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10463b58u, 1u, 0x51ull, 0x0ull);
    {   /* 10463b58 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463b59u, 5u, 0xfffc8cf2e8ull, 0x0ull);
    {   /* 10463b59 CALL 0x1042c850 */
        c->r[4] -= 4; wr32(c->r[4], 0x10463b5eu);
        CALL_FN(1042c850);
    }
    s3_verify_return(c, 0x10463b5eu);
    s3_instruction(c, 0x10463b5eu, 3u, 0x8c483ull, 0x0ull);
    {   /* 10463b5e ADD ESP,0x8 */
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
    s3_instruction(c, 0x10463b61u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10463b61 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10463b64u, 6u, 0x90c281ull, 0x0ull);
    {   /* 10463b64 ADD EDX,0x90 */
        uint32_t a_ = c->r[2], b_ = 0x90u;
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
    s3_instruction(c, 0x10463b6au, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 10463b6a MOV dword ptr [EBP + 0x8],EDX */
    s3_instruction(c, 0x10463b6du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10463b6d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10463b70u, 5u, 0x9005ull, 0x0ull);
    {   /* 10463b70 ADD EAX,0x90 */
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
    s3_instruction(c, 0x10463b75u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 10463b75 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x10463b78u, 2u, 0xc8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10463b42;  /* 10463b78 JMP 0x10463b42 */
L_10463b7a: ;
    s3_instruction(c, 0x10463b7au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10463b7a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10463b7du, 2u, 0x19ebull, 0x0ull);
    TAIL_FN(10463b98); return;  /* 10463b7d JMP 0x10463b98 */
}
void fn_10463b98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463b98u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10463b98 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10463b9fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10463b9f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10463ba2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10463ba2 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10463ba9u, 1u, 0x5full, 0x0ull);
    {   /* 10463ba9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10463baau, 1u, 0x5eull, 0x0ull);
    {   /* 10463baa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10463babu, 1u, 0x5bull, 0x0ull);
    {   /* 10463bab POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x10463bacu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10463bac MOV ESP,EBP */
    s3_instruction(c, 0x10463baeu, 1u, 0x5dull, 0x0ull);
    {   /* 10463bae POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10463bafu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10463baf RET */
}
void fn_10463bb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463bb0u, 1u, 0x55ull, 0x0ull);
    {   /* 10463bb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463bb1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10463bb1 MOV EBP,ESP */
    s3_instruction(c, 0x10463bb3u, 1u, 0x51ull, 0x0ull);
    {   /* 10463bb3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463bb4u, 5u, 0x647e8ull, 0x0ull);
    {   /* 10463bb4 CALL 0x10464200 */
        c->r[4] -= 4; wr32(c->r[4], 0x10463bb9u);
        CALL_FN(10464200);
    }
    s3_verify_return(c, 0x10463bb9u);
    s3_instruction(c, 0x10463bb9u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10463bb9 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10463bbcu, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 10463bbc LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10463bbfu, 1u, 0x50ull, 0x0ull);
    {   /* 10463bbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463bc0u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10463bc0 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10463bc3u, 1u, 0x51ull, 0x0ull);
    {   /* 10463bc3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463bc4u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10463bc4 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10463bc7u, 1u, 0x52ull, 0x0ull);
    {   /* 10463bc7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463bc8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10463bc8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10463bcbu, 1u, 0x50ull, 0x0ull);
    {   /* 10463bcb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463bccu, 5u, 0x6afe8ull, 0x0ull);
    {   /* 10463bcc CALL 0x10464280 */
        c->r[4] -= 4; wr32(c->r[4], 0x10463bd1u);
        CALL_FN(10464280);
    }
    s3_verify_return(c, 0x10463bd1u);
    s3_instruction(c, 0x10463bd1u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10463bd1 ADD ESP,0x10 */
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
    s3_instruction(c, 0x10463bd4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10463bd4 MOV ESP,EBP */
    s3_instruction(c, 0x10463bd6u, 1u, 0x5dull, 0x0ull);
    {   /* 10463bd6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10463bd7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10463bd7 RET */
}
void fn_10463be0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463be0u, 1u, 0x55ull, 0x0ull);
    {   /* 10463be0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463be1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10463be1 MOV EBP,ESP */
    s3_instruction(c, 0x10463be3u, 1u, 0x51ull, 0x0ull);
    {   /* 10463be3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463be4u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10463be4 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10463be7u, 3u, 0x8452bull, 0x0ull);
    {   /* 10463be7 SUB EAX,dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x10463beau, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10463bea CDQ */
    s3_instruction(c, 0x10463bebu, 5u, 0x8cb9ull, 0x0ull);
    c->r[1] = 0x8cu;  /* 10463beb MOV ECX,0x8c */
    s3_instruction(c, 0x10463bf0u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x10463bf0u);  /* 10463bf0 IDIV ECX */
    s3_instruction(c, 0x10463bf2u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 10463bf2 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x10463bf5u, 2u, 0x9ebull, 0x0ull);
    goto L_10463c00;  /* 10463bf5 JMP 0x10463c00 */
L_10463bf7: ;
    s3_instruction(c, 0x10463bf7u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10463bf7 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10463bfau, 3u, 0x1ea83ull, 0x0ull);
    {   /* 10463bfa SUB EDX,0x1 */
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
    s3_instruction(c, 0x10463bfdu, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 10463bfd MOV dword ptr [EBP + -0x4],EDX */
L_10463c00: ;
    s3_instruction(c, 0x10463c00u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 10463c00 CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x10463c04u, 2u, 0x267eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_10463c2c; }  /* 10463c04 JLE 0x10463c2c */
    s3_instruction(c, 0x10463c06u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10463c06 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10463c09u, 1u, 0x50ull, 0x0ull);
    {   /* 10463c09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463c0au, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10463c0a MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10463c0du, 5u, 0xfffc6dbee8ull, 0x0ull);
    {   /* 10463c0d CALL 0x1042a9d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10463c12u);
        CALL_FN(1042a9d0);
    }
    s3_verify_return(c, 0x10463c12u);
    s3_instruction(c, 0x10463c12u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10463c12 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10463c15u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 10463c15 ADD ECX,0x8c */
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
    s3_instruction(c, 0x10463c1bu, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 10463c1b MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x10463c1eu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 10463c1e MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10463c21u, 6u, 0x8cc281ull, 0x0ull);
    {   /* 10463c21 ADD EDX,0x8c */
        uint32_t a_ = c->r[2], b_ = 0x8cu;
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
    s3_instruction(c, 0x10463c27u, 3u, 0x105589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[2]));  /* 10463c27 MOV dword ptr [EBP + 0x10],EDX */
    s3_instruction(c, 0x10463c2au, 2u, 0xcbebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10463bf7;  /* 10463c2a JMP 0x10463bf7 */
L_10463c2c: ;
    s3_instruction(c, 0x10463c2cu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 10463c2c MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10463c2fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10463c2f MOV ESP,EBP */
    s3_instruction(c, 0x10463c31u, 1u, 0x5dull, 0x0ull);
    {   /* 10463c31 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10463c32u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10463c32 RET */
}
void fn_10463d70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463d70u, 1u, 0x55ull, 0x0ull);
    {   /* 10463d70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463d71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10463d71 MOV EBP,ESP */
    s3_instruction(c, 0x10463d73u, 1u, 0x51ull, 0x0ull);
    {   /* 10463d73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463d74u, 5u, 0x4a7e8ull, 0x0ull);
    {   /* 10463d74 CALL 0x10464220 */
        c->r[4] -= 4; wr32(c->r[4], 0x10463d79u);
        CALL_FN(10464220);
    }
    s3_verify_return(c, 0x10463d79u);
    s3_instruction(c, 0x10463d79u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10463d79 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10463d7cu, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 10463d7c LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10463d7fu, 1u, 0x50ull, 0x0ull);
    {   /* 10463d7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463d80u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10463d80 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10463d83u, 1u, 0x51ull, 0x0ull);
    {   /* 10463d83 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463d84u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10463d84 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10463d87u, 1u, 0x52ull, 0x0ull);
    {   /* 10463d87 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463d88u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10463d88 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10463d8bu, 1u, 0x50ull, 0x0ull);
    {   /* 10463d8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463d8cu, 5u, 0x56fe8ull, 0x0ull);
    {   /* 10463d8c CALL 0x10464300 */
        c->r[4] -= 4; wr32(c->r[4], 0x10463d91u);
        CALL_FN(10464300);
    }
    s3_verify_return(c, 0x10463d91u);
    s3_instruction(c, 0x10463d91u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10463d91 ADD ESP,0x10 */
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
    s3_instruction(c, 0x10463d94u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10463d94 MOV ESP,EBP */
    s3_instruction(c, 0x10463d96u, 1u, 0x5dull, 0x0ull);
    {   /* 10463d96 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10463d97u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10463d97 RET */
}
void fn_10463da0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463da0u, 1u, 0x55ull, 0x0ull);
    {   /* 10463da0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463da1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10463da1 MOV EBP,ESP */
    s3_instruction(c, 0x10463da3u, 1u, 0x51ull, 0x0ull);
    {   /* 10463da3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463da4u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10463da4 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10463da7u, 3u, 0x8452bull, 0x0ull);
    {   /* 10463da7 SUB EAX,dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x10463daau, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10463daa CDQ */
    s3_instruction(c, 0x10463dabu, 5u, 0x128b9ull, 0x0ull);
    c->r[1] = 0x128u;  /* 10463dab MOV ECX,0x128 */
    s3_instruction(c, 0x10463db0u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x10463db0u);  /* 10463db0 IDIV ECX */
    s3_instruction(c, 0x10463db2u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 10463db2 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x10463db5u, 2u, 0x9ebull, 0x0ull);
    goto L_10463dc0;  /* 10463db5 JMP 0x10463dc0 */
L_10463db7: ;
    s3_instruction(c, 0x10463db7u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10463db7 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10463dbau, 3u, 0x1ea83ull, 0x0ull);
    {   /* 10463dba SUB EDX,0x1 */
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
    s3_instruction(c, 0x10463dbdu, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 10463dbd MOV dword ptr [EBP + -0x4],EDX */
L_10463dc0: ;
    s3_instruction(c, 0x10463dc0u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 10463dc0 CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x10463dc4u, 2u, 0x267eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_10463dec; }  /* 10463dc4 JLE 0x10463dec */
    s3_instruction(c, 0x10463dc6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10463dc6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10463dc9u, 1u, 0x50ull, 0x0ull);
    {   /* 10463dc9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463dcau, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10463dca MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10463dcdu, 5u, 0xfffc6a0ee8ull, 0x0ull);
    {   /* 10463dcd CALL 0x1042a7e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10463dd2u);
        CALL_FN(1042a7e0);
    }
    s3_verify_return(c, 0x10463dd2u);
    s3_instruction(c, 0x10463dd2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10463dd2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10463dd5u, 6u, 0x128c181ull, 0x0ull);
    {   /* 10463dd5 ADD ECX,0x128 */
        uint32_t a_ = c->r[1], b_ = 0x128u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10463ddbu, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 10463ddb MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x10463ddeu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 10463dde MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10463de1u, 6u, 0x128c281ull, 0x0ull);
    {   /* 10463de1 ADD EDX,0x128 */
        uint32_t a_ = c->r[2], b_ = 0x128u;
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
    s3_instruction(c, 0x10463de7u, 3u, 0x105589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[2]));  /* 10463de7 MOV dword ptr [EBP + 0x10],EDX */
    s3_instruction(c, 0x10463deau, 2u, 0xcbebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10463db7;  /* 10463dea JMP 0x10463db7 */
L_10463dec: ;
    s3_instruction(c, 0x10463decu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 10463dec MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10463defu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10463def MOV ESP,EBP */
    s3_instruction(c, 0x10463df1u, 1u, 0x5dull, 0x0ull);
    {   /* 10463df1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10463df2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10463df2 RET */
}
void fn_10463e00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463e00u, 1u, 0x55ull, 0x0ull);
    {   /* 10463e00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463e01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10463e01 MOV EBP,ESP */
    s3_instruction(c, 0x10463e03u, 2u, 0xff6aull, 0x0ull);
    {   /* 10463e03 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463e05u, 5u, 0x1053296068ull, 0x0ull);
    {   /* 10463e05 PUSH 0x10532960 */
        uint32_t v_ = 0x10532960u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463e0au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10463e0a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10463e10u, 1u, 0x50ull, 0x0ull);
    {   /* 10463e10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463e11u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10463e11 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10463e18u, 1u, 0x51ull, 0x0ull);
    {   /* 10463e18 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463e19u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10463e19 SUB ESP,0x8 */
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
    s3_instruction(c, 0x10463e1cu, 1u, 0x53ull, 0x0ull);
    {   /* 10463e1c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463e1du, 1u, 0x56ull, 0x0ull);
    {   /* 10463e1d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463e1eu, 1u, 0x57ull, 0x0ull);
    {   /* 10463e1e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463e1fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 10463e1f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x10463e22u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 10463e22 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10463e25u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 10463e25 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x10463e28u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10463e28 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10463e2fu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10463e2f MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10463e32u, 3u, 0x8452bull, 0x0ull);
    {   /* 10463e32 SUB EAX,dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x10463e35u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10463e35 CDQ */
    s3_instruction(c, 0x10463e36u, 5u, 0x128b9ull, 0x0ull);
    c->r[1] = 0x128u;  /* 10463e36 MOV ECX,0x128 */
    s3_instruction(c, 0x10463e3bu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x10463e3bu);  /* 10463e3b IDIV ECX */
    s3_instruction(c, 0x10463e3du, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 10463e3d MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x10463e40u, 2u, 0x9ebull, 0x0ull);
    goto L_10463e4b;  /* 10463e40 JMP 0x10463e4b */
L_10463e42: ;
    s3_instruction(c, 0x10463e42u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10463e42 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10463e45u, 3u, 0x1ea83ull, 0x0ull);
    {   /* 10463e45 SUB EDX,0x1 */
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
    s3_instruction(c, 0x10463e48u, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 10463e48 MOV dword ptr [EBP + -0x18],EDX */
L_10463e4b: ;
    s3_instruction(c, 0x10463e4bu, 4u, 0xe87d83ull, 0x0ull);
    {   /* 10463e4b CMP dword ptr [EBP + -0x18],0x0 */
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
    s3_instruction(c, 0x10463e4fu, 2u, 0x297eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_10463e7a; }  /* 10463e4f JLE 0x10463e7a */
    s3_instruction(c, 0x10463e51u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10463e51 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10463e54u, 1u, 0x50ull, 0x0ull);
    {   /* 10463e54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463e55u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10463e55 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10463e58u, 1u, 0x51ull, 0x0ull);
    {   /* 10463e58 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463e59u, 5u, 0xfffc9032e8ull, 0x0ull);
    {   /* 10463e59 CALL 0x1042ce90 */
        c->r[4] -= 4; wr32(c->r[4], 0x10463e5eu);
        CALL_FN(1042ce90);
    }
    s3_verify_return(c, 0x10463e5eu);
    s3_instruction(c, 0x10463e5eu, 3u, 0x8c483ull, 0x0ull);
    {   /* 10463e5e ADD ESP,0x8 */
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
    s3_instruction(c, 0x10463e61u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10463e61 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10463e64u, 6u, 0x128c281ull, 0x0ull);
    {   /* 10463e64 ADD EDX,0x128 */
        uint32_t a_ = c->r[2], b_ = 0x128u;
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
    s3_instruction(c, 0x10463e6au, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 10463e6a MOV dword ptr [EBP + 0x8],EDX */
    s3_instruction(c, 0x10463e6du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10463e6d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10463e70u, 5u, 0x12805ull, 0x0ull);
    {   /* 10463e70 ADD EAX,0x128 */
        uint32_t a_ = c->r[0], b_ = 0x128u;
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
    s3_instruction(c, 0x10463e75u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 10463e75 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x10463e78u, 2u, 0xc8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10463e42;  /* 10463e78 JMP 0x10463e42 */
L_10463e7a: ;
    s3_instruction(c, 0x10463e7au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10463e7a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10463e7du, 2u, 0x19ebull, 0x0ull);
    TAIL_FN(10463e98); return;  /* 10463e7d JMP 0x10463e98 */
}
void fn_10463e98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463e98u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10463e98 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10463e9fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10463e9f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10463ea2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10463ea2 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10463ea9u, 1u, 0x5full, 0x0ull);
    {   /* 10463ea9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10463eaau, 1u, 0x5eull, 0x0ull);
    {   /* 10463eaa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10463eabu, 1u, 0x5bull, 0x0ull);
    {   /* 10463eab POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x10463eacu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10463eac MOV ESP,EBP */
    s3_instruction(c, 0x10463eaeu, 1u, 0x5dull, 0x0ull);
    {   /* 10463eae POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10463eafu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10463eaf RET */
}
void fn_104641f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104641f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104641f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104641f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104641f1 MOV EBP,ESP */
    s3_instruction(c, 0x104641f3u, 1u, 0x51ull, 0x0ull);
    {   /* 104641f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104641f4u, 2u, 0xc033ull, 0x0ull);
    {   /* 104641f4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104641f6u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 104641f6 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x104641f9u, 3u, 0xff458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffffu))) & 0xffu);  /* 104641f9 MOV AL,byte ptr [EBP + -0x1] */
    s3_instruction(c, 0x104641fcu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104641fc MOV ESP,EBP */
    s3_instruction(c, 0x104641feu, 1u, 0x5dull, 0x0ull);
    {   /* 104641fe POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104641ffu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104641ff RET */
}
void fn_10464200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10464200u, 1u, 0x55ull, 0x0ull);
    {   /* 10464200 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464201u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10464201 MOV EBP,ESP */
    s3_instruction(c, 0x10464203u, 1u, 0x51ull, 0x0ull);
    {   /* 10464203 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464204u, 2u, 0xc033ull, 0x0ull);
    {   /* 10464204 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10464206u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10464206 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10464209u, 3u, 0xff458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffffu))) & 0xffu);  /* 10464209 MOV AL,byte ptr [EBP + -0x1] */
    s3_instruction(c, 0x1046420cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046420c MOV ESP,EBP */
    s3_instruction(c, 0x1046420eu, 1u, 0x5dull, 0x0ull);
    {   /* 1046420e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046420fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046420f RET */
}
void fn_10464220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10464220u, 1u, 0x55ull, 0x0ull);
    {   /* 10464220 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464221u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10464221 MOV EBP,ESP */
    s3_instruction(c, 0x10464223u, 1u, 0x51ull, 0x0ull);
    {   /* 10464223 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464224u, 2u, 0xc033ull, 0x0ull);
    {   /* 10464224 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10464226u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10464226 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10464229u, 3u, 0xff458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffffu))) & 0xffu);  /* 10464229 MOV AL,byte ptr [EBP + -0x1] */
    s3_instruction(c, 0x1046422cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046422c MOV ESP,EBP */
    s3_instruction(c, 0x1046422eu, 1u, 0x5dull, 0x0ull);
    {   /* 1046422e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046422fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046422f RET */
}
void fn_10464240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10464240u, 1u, 0x55ull, 0x0ull);
    {   /* 10464240 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464241u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10464241 MOV EBP,ESP */
    s3_instruction(c, 0x10464243u, 1u, 0x51ull, 0x0ull);
    {   /* 10464243 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464244u, 2u, 0x6aull, 0x0ull);
    {   /* 10464244 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464246u, 2u, 0x6aull, 0x0ull);
    {   /* 10464246 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464248u, 5u, 0x2b3e8ull, 0x0ull);
    {   /* 10464248 CALL 0x10464500 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046424du);
        CALL_FN(10464500);
    }
    s3_verify_return(c, 0x1046424du);
    s3_instruction(c, 0x1046424du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1046424d ADD ESP,0x8 */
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
    s3_instruction(c, 0x10464250u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10464250 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10464253u, 5u, 0x258e8ull, 0x0ull);
    {   /* 10464253 CALL 0x104644b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10464258u);
        CALL_FN(104644b0);
    }
    s3_verify_return(c, 0x10464258u);
    s3_instruction(c, 0x10464258u, 3u, 0xfe4588ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffeu), (uint8_t)((uint8_t)c->r[0]));  /* 10464258 MOV byte ptr [EBP + -0x2],AL */
    s3_instruction(c, 0x1046425bu, 3u, 0xfe458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffeu);  /* 1046425b LEA EAX,dword ptr [EBP + -0x2] */
    s3_instruction(c, 0x1046425eu, 1u, 0x50ull, 0x0ull);
    {   /* 1046425e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046425fu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 1046425f MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10464262u, 1u, 0x51ull, 0x0ull);
    {   /* 10464262 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464263u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10464263 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10464266u, 1u, 0x52ull, 0x0ull);
    {   /* 10464266 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464267u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10464267 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046426au, 1u, 0x50ull, 0x0ull);
    {   /* 1046426a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046426bu, 5u, 0xfffff1f0e8ull, 0x0ull);
    {   /* 1046426b CALL 0x10463460 */
        c->r[4] -= 4; wr32(c->r[4], 0x10464270u);
        CALL_FN(10463460);
    }
    s3_verify_return(c, 0x10464270u);
    s3_instruction(c, 0x10464270u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10464270 ADD ESP,0x10 */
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
    s3_instruction(c, 0x10464273u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10464273 MOV ESP,EBP */
    s3_instruction(c, 0x10464275u, 1u, 0x5dull, 0x0ull);
    {   /* 10464275 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10464276u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10464276 RET */
}
void fn_10464280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10464280u, 1u, 0x55ull, 0x0ull);
    {   /* 10464280 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464281u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10464281 MOV EBP,ESP */
    s3_instruction(c, 0x10464283u, 1u, 0x51ull, 0x0ull);
    {   /* 10464283 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464284u, 2u, 0x6aull, 0x0ull);
    {   /* 10464284 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464286u, 2u, 0x6aull, 0x0ull);
    {   /* 10464286 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464288u, 5u, 0x283e8ull, 0x0ull);
    {   /* 10464288 CALL 0x10464510 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046428du);
        CALL_FN(10464510);
    }
    s3_verify_return(c, 0x1046428du);
    s3_instruction(c, 0x1046428du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1046428d ADD ESP,0x8 */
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
    s3_instruction(c, 0x10464290u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10464290 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10464293u, 5u, 0x228e8ull, 0x0ull);
    {   /* 10464293 CALL 0x104644c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10464298u);
        CALL_FN(104644c0);
    }
    s3_verify_return(c, 0x10464298u);
    s3_instruction(c, 0x10464298u, 3u, 0xfe4588ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffeu), (uint8_t)((uint8_t)c->r[0]));  /* 10464298 MOV byte ptr [EBP + -0x2],AL */
    s3_instruction(c, 0x1046429bu, 3u, 0xfe458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffeu);  /* 1046429b LEA EAX,dword ptr [EBP + -0x2] */
    s3_instruction(c, 0x1046429eu, 1u, 0x50ull, 0x0ull);
    {   /* 1046429e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046429fu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 1046429f MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104642a2u, 1u, 0x51ull, 0x0ull);
    {   /* 104642a2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104642a3u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 104642a3 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104642a6u, 1u, 0x52ull, 0x0ull);
    {   /* 104642a6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104642a7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104642a7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104642aau, 1u, 0x50ull, 0x0ull);
    {   /* 104642aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104642abu, 5u, 0xfffc3400e8ull, 0x0ull);
    {   /* 104642ab CALL 0x104276b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104642b0u);
        CALL_FN(104276b0);
    }
    s3_verify_return(c, 0x104642b0u);
    s3_instruction(c, 0x104642b0u, 3u, 0x10c483ull, 0x0ull);
    {   /* 104642b0 ADD ESP,0x10 */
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
    s3_instruction(c, 0x104642b3u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104642b3 MOV ESP,EBP */
    s3_instruction(c, 0x104642b5u, 1u, 0x5dull, 0x0ull);
    {   /* 104642b5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104642b6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104642b6 RET */
}
void fn_10464300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10464300u, 1u, 0x55ull, 0x0ull);
    {   /* 10464300 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464301u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10464301 MOV EBP,ESP */
    s3_instruction(c, 0x10464303u, 1u, 0x51ull, 0x0ull);
    {   /* 10464303 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464304u, 2u, 0x6aull, 0x0ull);
    {   /* 10464304 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464306u, 2u, 0x6aull, 0x0ull);
    {   /* 10464306 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464308u, 5u, 0x223e8ull, 0x0ull);
    {   /* 10464308 CALL 0x10464530 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046430du);
        CALL_FN(10464530);
    }
    s3_verify_return(c, 0x1046430du);
    s3_instruction(c, 0x1046430du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1046430d ADD ESP,0x8 */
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
    s3_instruction(c, 0x10464310u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10464310 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10464313u, 5u, 0x1c8e8ull, 0x0ull);
    {   /* 10464313 CALL 0x104644e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10464318u);
        CALL_FN(104644e0);
    }
    s3_verify_return(c, 0x10464318u);
    s3_instruction(c, 0x10464318u, 3u, 0xfe4588ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffeu), (uint8_t)((uint8_t)c->r[0]));  /* 10464318 MOV byte ptr [EBP + -0x2],AL */
    s3_instruction(c, 0x1046431bu, 3u, 0xfe458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffeu);  /* 1046431b LEA EAX,dword ptr [EBP + -0x2] */
    s3_instruction(c, 0x1046431eu, 1u, 0x50ull, 0x0ull);
    {   /* 1046431e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046431fu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 1046431f MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10464322u, 1u, 0x51ull, 0x0ull);
    {   /* 10464322 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464323u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10464323 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10464326u, 1u, 0x52ull, 0x0ull);
    {   /* 10464326 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464327u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10464327 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046432au, 1u, 0x50ull, 0x0ull);
    {   /* 1046432a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046432bu, 5u, 0xfffff400e8ull, 0x0ull);
    {   /* 1046432b CALL 0x10463730 */
        c->r[4] -= 4; wr32(c->r[4], 0x10464330u);
        CALL_FN(10463730);
    }
    s3_verify_return(c, 0x10464330u);
    s3_instruction(c, 0x10464330u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10464330 ADD ESP,0x10 */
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
    s3_instruction(c, 0x10464333u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10464333 MOV ESP,EBP */
    s3_instruction(c, 0x10464335u, 1u, 0x5dull, 0x0ull);
    {   /* 10464335 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10464336u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10464336 RET */
}
void fn_104644b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104644b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104644b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104644b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104644b1 MOV EBP,ESP */
    s3_instruction(c, 0x104644b3u, 1u, 0x51ull, 0x0ull);
    {   /* 104644b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104644b4u, 2u, 0xc033ull, 0x0ull);
    {   /* 104644b4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104644b6u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 104644b6 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x104644b9u, 3u, 0xff458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffffu))) & 0xffu);  /* 104644b9 MOV AL,byte ptr [EBP + -0x1] */
    s3_instruction(c, 0x104644bcu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104644bc MOV ESP,EBP */
    s3_instruction(c, 0x104644beu, 1u, 0x5dull, 0x0ull);
    {   /* 104644be POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104644bfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104644bf RET */
}
void fn_104644c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104644c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104644c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104644c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104644c1 MOV EBP,ESP */
    s3_instruction(c, 0x104644c3u, 1u, 0x51ull, 0x0ull);
    {   /* 104644c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104644c4u, 2u, 0xc033ull, 0x0ull);
    {   /* 104644c4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104644c6u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 104644c6 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x104644c9u, 3u, 0xff458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffffu))) & 0xffu);  /* 104644c9 MOV AL,byte ptr [EBP + -0x1] */
    s3_instruction(c, 0x104644ccu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104644cc MOV ESP,EBP */
    s3_instruction(c, 0x104644ceu, 1u, 0x5dull, 0x0ull);
    {   /* 104644ce POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104644cfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104644cf RET */
}
void fn_104644e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104644e0u, 1u, 0x55ull, 0x0ull);
    {   /* 104644e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104644e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104644e1 MOV EBP,ESP */
    s3_instruction(c, 0x104644e3u, 1u, 0x51ull, 0x0ull);
    {   /* 104644e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104644e4u, 2u, 0xc033ull, 0x0ull);
    {   /* 104644e4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104644e6u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 104644e6 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x104644e9u, 3u, 0xff458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffffu))) & 0xffu);  /* 104644e9 MOV AL,byte ptr [EBP + -0x1] */
    s3_instruction(c, 0x104644ecu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104644ec MOV ESP,EBP */
    s3_instruction(c, 0x104644eeu, 1u, 0x5dull, 0x0ull);
    {   /* 104644ee POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104644efu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104644ef RET */
}
void fn_10464500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10464500u, 1u, 0x55ull, 0x0ull);
    {   /* 10464500 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464501u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10464501 MOV EBP,ESP */
    s3_instruction(c, 0x10464503u, 1u, 0x51ull, 0x0ull);
    {   /* 10464503 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464504u, 2u, 0xc033ull, 0x0ull);
    {   /* 10464504 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10464506u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10464506 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10464509u, 3u, 0xff458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffffu))) & 0xffu);  /* 10464509 MOV AL,byte ptr [EBP + -0x1] */
    s3_instruction(c, 0x1046450cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046450c MOV ESP,EBP */
    s3_instruction(c, 0x1046450eu, 1u, 0x5dull, 0x0ull);
    {   /* 1046450e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046450fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046450f RET */
}
void fn_10464510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10464510u, 1u, 0x55ull, 0x0ull);
    {   /* 10464510 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464511u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10464511 MOV EBP,ESP */
    s3_instruction(c, 0x10464513u, 1u, 0x51ull, 0x0ull);
    {   /* 10464513 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464514u, 2u, 0xc033ull, 0x0ull);
    {   /* 10464514 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10464516u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10464516 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10464519u, 3u, 0xff458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffffu))) & 0xffu);  /* 10464519 MOV AL,byte ptr [EBP + -0x1] */
    s3_instruction(c, 0x1046451cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046451c MOV ESP,EBP */
    s3_instruction(c, 0x1046451eu, 1u, 0x5dull, 0x0ull);
    {   /* 1046451e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046451fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046451f RET */
}
void fn_10464530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10464530u, 1u, 0x55ull, 0x0ull);
    {   /* 10464530 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464531u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10464531 MOV EBP,ESP */
    s3_instruction(c, 0x10464533u, 1u, 0x51ull, 0x0ull);
    {   /* 10464533 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464534u, 2u, 0xc033ull, 0x0ull);
    {   /* 10464534 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10464536u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10464536 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10464539u, 3u, 0xff458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffffu))) & 0xffu);  /* 10464539 MOV AL,byte ptr [EBP + -0x1] */
    s3_instruction(c, 0x1046453cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046453c MOV ESP,EBP */
    s3_instruction(c, 0x1046453eu, 1u, 0x5dull, 0x0ull);
    {   /* 1046453e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046453fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046453f RET */
}
void fn_10464f80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10464f80u, 1u, 0x55ull, 0x0ull);
    {   /* 10464f80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464f81u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10464f81 MOV EBP,ESP */
    s3_instruction(c, 0x10464f83u, 1u, 0x51ull, 0x0ull);
    {   /* 10464f83 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464f84u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10464f84 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10464f87u, 3u, 0xc458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xcu))) & 0xffu);  /* 10464f87 MOV AL,byte ptr [EBP + 0xc] */
    s3_instruction(c, 0x10464f8au, 1u, 0x50ull, 0x0ull);
    {   /* 10464f8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464f8bu, 2u, 0x16aull, 0x0ull);
    {   /* 10464f8b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464f8du, 5u, 0x666f68ull, 0x0ull);
    {   /* 10464f8d PUSH 0x666f */
        uint32_t v_ = 0x666fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464f92u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10464f92 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10464f95u, 5u, 0xfffd6236e8ull, 0x0ull);
    {   /* 10464f95 CALL 0x1043b1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10464f9au);
        CALL_FN(1043b1d0);
    }
    s3_verify_return(c, 0x10464f9au);
    s3_instruction(c, 0x10464f9au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10464f9a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10464f9du, 6u, 0x1054996401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x10549964u));  /* 10464f9d MOV dword ptr [ECX],0x10549964 */
    s3_instruction(c, 0x10464fa3u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10464fa3 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10464fa6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10464fa6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10464fa9u, 3u, 0x84289ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[0]));  /* 10464fa9 MOV dword ptr [EDX + 0x8],EAX */
    s3_instruction(c, 0x10464facu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10464fac MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10464fafu, 7u, 0xc41c7ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(0x0u));  /* 10464faf MOV dword ptr [ECX + 0xc],0x0 */
    s3_instruction(c, 0x10464fb6u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10464fb6 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10464fb9u, 7u, 0x1042c7ull, 0x0ull);
    wr32((c->r[2] + 0x10u), (uint32_t)(0x0u));  /* 10464fb9 MOV dword ptr [EDX + 0x10],0x0 */
    s3_instruction(c, 0x10464fc0u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10464fc0 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10464fc3u, 7u, 0x1440c7ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(0x0u));  /* 10464fc3 MOV dword ptr [EAX + 0x14],0x0 */
    s3_instruction(c, 0x10464fcau, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10464fca MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10464fcdu, 3u, 0x14558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x14u));  /* 10464fcd MOV EDX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x10464fd0u, 3u, 0x185189ull, 0x0ull);
    wr32((c->r[1] + 0x18u), (uint32_t)(c->r[2]));  /* 10464fd0 MOV dword ptr [ECX + 0x18],EDX */
    s3_instruction(c, 0x10464fd3u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10464fd3 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10464fd6u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10464fd6 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10464fd9u, 3u, 0x204889ull, 0x0ull);
    wr32((c->r[0] + 0x20u), (uint32_t)(c->r[1]));  /* 10464fd9 MOV dword ptr [EAX + 0x20],ECX */
    s3_instruction(c, 0x10464fdcu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10464fdc MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10464fdfu, 7u, 0x2442c7ull, 0x0ull);
    wr32((c->r[2] + 0x24u), (uint32_t)(0x0u));  /* 10464fdf MOV dword ptr [EDX + 0x24],0x0 */
    s3_instruction(c, 0x10464fe6u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10464fe6 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10464fe9u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10464fe9 MOV ESP,EBP */
    s3_instruction(c, 0x10464febu, 1u, 0x5dull, 0x0ull);
    {   /* 10464feb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10464fecu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 10464fec RET 0x10 */
}
void fn_10465020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10465020u, 1u, 0x55ull, 0x0ull);
    {   /* 10465020 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465021u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10465021 MOV EBP,ESP */
    s3_instruction(c, 0x10465023u, 1u, 0x51ull, 0x0ull);
    {   /* 10465023 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465024u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10465024 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10465027u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10465027 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046502au, 5u, 0xfffad541e8ull, 0x0ull);
    {   /* 1046502a CALL 0x10412570 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046502fu);
        CALL_FN(10412570);
    }
    s3_verify_return(c, 0x1046502fu);
    s3_instruction(c, 0x1046502fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046502f MOV ESP,EBP */
    s3_instruction(c, 0x10465031u, 1u, 0x5dull, 0x0ull);
    {   /* 10465031 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10465032u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10465032 RET */
}
void fn_10465040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10465040u, 1u, 0x55ull, 0x0ull);
    {   /* 10465040 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465041u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10465041 MOV EBP,ESP */
    s3_instruction(c, 0x10465043u, 2u, 0xff6aull, 0x0ull);
    {   /* 10465043 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465045u, 5u, 0x105329a868ull, 0x0ull);
    {   /* 10465045 PUSH 0x105329a8 */
        uint32_t v_ = 0x105329a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046504au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1046504a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10465050u, 1u, 0x50ull, 0x0ull);
    {   /* 10465050 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465051u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10465051 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10465058u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 10465058 SUB ESP,0x14 */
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
    s3_instruction(c, 0x1046505bu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 1046505b MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x1046505eu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 1046505e MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10465061u, 1u, 0x50ull, 0x0ull);
    {   /* 10465061 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465062u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10465062 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10465065u, 1u, 0x51ull, 0x0ull);
    {   /* 10465065 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465066u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10465066 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10465069u, 5u, 0xfffd57f2e8ull, 0x0ull);
    {   /* 10465069 CALL 0x1043a860 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046506eu);
        CALL_FN(1043a860);
    }
    s3_verify_return(c, 0x1046506eu);
    s3_instruction(c, 0x1046506eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1046506e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10465075u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10465075 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10465078u, 1u, 0x52ull, 0x0ull);
    {   /* 10465078 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465079u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 10465079 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1046507cu, 1u, 0x50ull, 0x0ull);
    {   /* 1046507c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046507du, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 1046507d MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10465080u, 5u, 0x6be8ull, 0x0ull);
    {   /* 10465080 CALL 0x104650f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10465085u);
        CALL_FN(104650f0);
    }
    s3_verify_return(c, 0x10465085u);
    s3_instruction(c, 0x10465085u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 10465085 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x10465088u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10465088 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1046508fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1046508f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10465092u, 5u, 0xfffd5869e8ull, 0x0ull);
    {   /* 10465092 CALL 0x1043a900 */
        c->r[4] -= 4; wr32(c->r[4], 0x10465097u);
        CALL_FN(1043a900);
    }
    s3_verify_return(c, 0x10465097u);
    s3_instruction(c, 0x10465097u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 10465097 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1046509au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1046509a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1046509du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1046509d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104650a4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104650a4 MOV ESP,EBP */
    s3_instruction(c, 0x104650a6u, 1u, 0x5dull, 0x0ull);
    {   /* 104650a6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104650a7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104650a7 RET 0x4 */
}
void fn_104650b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104650b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104650b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104650b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104650b1 MOV EBP,ESP */
    s3_instruction(c, 0x104650b3u, 1u, 0x51ull, 0x0ull);
    {   /* 104650b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104650b4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104650b4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104650b7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104650b7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104650bau, 4u, 0x748b60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[0] + 0x7u)));  /* 104650ba MOVZX ECX,byte ptr [EAX + 0x7] */
    s3_instruction(c, 0x104650beu, 3u, 0x1f983ull, 0x0ull);
    {   /* 104650be CMP ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104650c1u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104650d5; }  /* 104650c1 JNE 0x104650d5 */
    s3_instruction(c, 0x104650c3u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 104650c3 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104650c6u, 1u, 0x52ull, 0x0ull);
    {   /* 104650c6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104650c7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104650c7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104650cau, 1u, 0x50ull, 0x0ull);
    {   /* 104650ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104650cbu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104650cb MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104650ceu, 5u, 0x1de8ull, 0x0ull);
    {   /* 104650ce CALL 0x104650f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104650d3u);
        CALL_FN(104650f0);
    }
    s3_verify_return(c, 0x104650d3u);
    s3_instruction(c, 0x104650d3u, 2u, 0xcebull, 0x0ull);
    goto L_104650e1;  /* 104650d3 JMP 0x104650e1 */
L_104650d5: ;
    s3_instruction(c, 0x104650d5u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 104650d5 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104650d8u, 1u, 0x51ull, 0x0ull);
    {   /* 104650d8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104650d9u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104650d9 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104650dcu, 5u, 0xffffff5fe8ull, 0x0ull);
    {   /* 104650dc CALL 0x10465040 */
        c->r[4] -= 4; wr32(c->r[4], 0x104650e1u);
        CALL_FN(10465040);
    }
    s3_verify_return(c, 0x104650e1u);
L_104650e1: ;
    s3_instruction(c, 0x104650e1u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104650e1 MOV ESP,EBP */
    s3_instruction(c, 0x104650e3u, 1u, 0x5dull, 0x0ull);
    {   /* 104650e3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104650e4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 104650e4 RET 0x8 */
}
void fn_104650f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104650f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104650f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104650f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104650f1 MOV EBP,ESP */
    s3_instruction(c, 0x104650f3u, 1u, 0x51ull, 0x0ull);
    {   /* 104650f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104650f4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104650f4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104650f7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104650f7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104650fau, 5u, 0x19fb1e8ull, 0x0ull);
    {   /* 104650fa CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104650ffu);
        CALL_FN(1047f0b0);
    }
    s3_verify_return(c, 0x104650ffu);
    s3_instruction(c, 0x104650ffu, 2u, 0xc085ull, 0x0ull);
    {   /* 104650ff TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10465101u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_10465114; }  /* 10465101 JE 0x10465114 */
    s3_instruction(c, 0x10465103u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10465103 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10465106u, 3u, 0x20488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x20u));  /* 10465106 MOV ECX,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x10465109u, 1u, 0x51ull, 0x0ull);
    {   /* 10465109 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046510au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1046510a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046510du, 5u, 0xfffd4b3ee8ull, 0x0ull);
    {   /* 1046510d CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x10465112u);
        CALL_FN(10439c50);
    }
    s3_verify_return(c, 0x10465112u);
    s3_instruction(c, 0x10465112u, 2u, 0xfebull, 0x0ull);
    goto L_10465123;  /* 10465112 JMP 0x10465123 */
L_10465114: ;
    s3_instruction(c, 0x10465114u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10465114 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10465117u, 3u, 0x24428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x24u));  /* 10465117 MOV EAX,dword ptr [EDX + 0x24] */
    s3_instruction(c, 0x1046511au, 1u, 0x50ull, 0x0ull);
    {   /* 1046511a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046511bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1046511b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046511eu, 5u, 0xfffd4b2de8ull, 0x0ull);
    {   /* 1046511e CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x10465123u);
        CALL_FN(10439c50);
    }
    s3_verify_return(c, 0x10465123u);
L_10465123: ;
    s3_instruction(c, 0x10465123u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10465123 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10465126u, 5u, 0xfffad3f5e8ull, 0x0ull);
    {   /* 10465126 CALL 0x10412520 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046512bu);
        CALL_FN(10412520);
    }
    s3_verify_return(c, 0x1046512bu);
    s3_instruction(c, 0x1046512bu, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1046512b MOV EAX,0x1 */
    s3_instruction(c, 0x10465130u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10465130 MOV ESP,EBP */
    s3_instruction(c, 0x10465132u, 1u, 0x5dull, 0x0ull);
    {   /* 10465132 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10465133u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10465133 RET 0x8 */
}
void fn_10465140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10465140u, 1u, 0x55ull, 0x0ull);
    {   /* 10465140 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465141u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10465141 MOV EBP,ESP */
    s3_instruction(c, 0x10465143u, 2u, 0xff6aull, 0x0ull);
    {   /* 10465143 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465145u, 5u, 0x105329c868ull, 0x0ull);
    {   /* 10465145 PUSH 0x105329c8 */
        uint32_t v_ = 0x105329c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046514au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1046514a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10465150u, 1u, 0x50ull, 0x0ull);
    {   /* 10465150 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465151u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10465151 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10465158u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 10465158 SUB ESP,0x2c */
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
    s3_instruction(c, 0x1046515bu, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 1046515b MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x1046515eu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 1046515e MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x10465161u, 1u, 0x50ull, 0x0ull);
    {   /* 10465161 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465162u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10465162 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10465165u, 1u, 0x51ull, 0x0ull);
    {   /* 10465165 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465166u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10465166 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10465169u, 5u, 0xfffd5842e8ull, 0x0ull);
    {   /* 10465169 CALL 0x1043a9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046516eu);
        CALL_FN(1043a9b0);
    }
    s3_verify_return(c, 0x1046516eu);
    s3_instruction(c, 0x1046516eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1046516e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10465175u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10465175 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10465178u, 5u, 0xfffad3d3e8ull, 0x0ull);
    {   /* 10465178 CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046517du);
        CALL_FN(10412550);
    }
    s3_verify_return(c, 0x1046517du);
    s3_instruction(c, 0x1046517du, 2u, 0xc085ull, 0x0ull);
    {   /* 1046517d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1046517fu, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1046519c; }  /* 1046517f JNE 0x1046519c */
    s3_instruction(c, 0x10465181u, 7u, 0xd045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x0u));  /* 10465181 MOV dword ptr [EBP + -0x30],0x0 */
    s3_instruction(c, 0x10465188u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10465188 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1046518fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1046518f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10465192u, 5u, 0xfffd58e9e8ull, 0x0ull);
    {   /* 10465192 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10465197u);
        CALL_FN(1043aa80);
    }
    s3_verify_return(c, 0x10465197u);
    s3_instruction(c, 0x10465197u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 10465197 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1046519au, 2u, 0x25ebull, 0x0ull);
    goto L_104651c1;  /* 1046519a JMP 0x104651c1 */
L_1046519c: ;
    s3_instruction(c, 0x1046519cu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1046519c MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046519fu, 1u, 0x52ull, 0x0ull);
    {   /* 1046519f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104651a0u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 104651a0 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x104651a3u, 1u, 0x50ull, 0x0ull);
    {   /* 104651a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104651a4u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 104651a4 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x104651a7u, 5u, 0x74e8ull, 0x0ull);
    {   /* 104651a7 CALL 0x10465220 */
        c->r[4] -= 4; wr32(c->r[4], 0x104651acu);
        CALL_FN(10465220);
    }
    s3_verify_return(c, 0x104651acu);
    s3_instruction(c, 0x104651acu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 104651ac MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x104651afu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104651af MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104651b6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 104651b6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x104651b9u, 5u, 0xfffd58c2e8ull, 0x0ull);
    {   /* 104651b9 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104651beu);
        CALL_FN(1043aa80);
    }
    s3_verify_return(c, 0x104651beu);
    s3_instruction(c, 0x104651beu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 104651be MOV EAX,dword ptr [EBP + -0x34] */
L_104651c1: ;
    s3_instruction(c, 0x104651c1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104651c1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104651c4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104651c4 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104651cbu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104651cb MOV ESP,EBP */
    s3_instruction(c, 0x104651cdu, 1u, 0x5dull, 0x0ull);
    {   /* 104651cd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104651ceu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104651ce RET 0x4 */
}
void fn_104651e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104651e0u, 1u, 0x55ull, 0x0ull);
    {   /* 104651e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104651e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104651e1 MOV EBP,ESP */
    s3_instruction(c, 0x104651e3u, 1u, 0x51ull, 0x0ull);
    {   /* 104651e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104651e4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104651e4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104651e7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104651e7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104651eau, 5u, 0xfffad341e8ull, 0x0ull);
    {   /* 104651ea CALL 0x10412530 */
        c->r[4] -= 4; wr32(c->r[4], 0x104651efu);
        CALL_FN(10412530);
    }
    s3_verify_return(c, 0x104651efu);
    s3_instruction(c, 0x104651efu, 3u, 0x2f883ull, 0x0ull);
    {   /* 104651ef CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104651f2u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10465202; }  /* 104651f2 JNE 0x10465202 */
    s3_instruction(c, 0x104651f4u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 104651f4 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104651f7u, 1u, 0x50ull, 0x0ull);
    {   /* 104651f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104651f8u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104651f8 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104651fbu, 5u, 0xffffff40e8ull, 0x0ull);
    {   /* 104651fb CALL 0x10465140 */
        c->r[4] -= 4; wr32(c->r[4], 0x10465200u);
        CALL_FN(10465140);
    }
    s3_verify_return(c, 0x10465200u);
    s3_instruction(c, 0x10465200u, 2u, 0x10ebull, 0x0ull);
    goto L_10465212;  /* 10465200 JMP 0x10465212 */
L_10465202: ;
    s3_instruction(c, 0x10465202u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10465202 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10465205u, 1u, 0x51ull, 0x0ull);
    {   /* 10465205 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465206u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10465206 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10465209u, 1u, 0x52ull, 0x0ull);
    {   /* 10465209 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046520au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046520a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046520du, 5u, 0xee8ull, 0x0ull);
    {   /* 1046520d CALL 0x10465220 */
        c->r[4] -= 4; wr32(c->r[4], 0x10465212u);
        CALL_FN(10465220);
    }
    s3_verify_return(c, 0x10465212u);
L_10465212: ;
    s3_instruction(c, 0x10465212u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10465212 MOV ESP,EBP */
    s3_instruction(c, 0x10465214u, 1u, 0x5dull, 0x0ull);
    {   /* 10465214 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10465215u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10465215 RET 0x8 */
}
void fn_10465220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10465220u, 1u, 0x55ull, 0x0ull);
    {   /* 10465220 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465221u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10465221 MOV EBP,ESP */
    s3_instruction(c, 0x10465223u, 1u, 0x51ull, 0x0ull);
    {   /* 10465223 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465224u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10465224 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10465227u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10465227 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046522au, 5u, 0x19e81e8ull, 0x0ull);
    {   /* 1046522a CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046522fu);
        CALL_FN(1047f0b0);
    }
    s3_verify_return(c, 0x1046522fu);
    s3_instruction(c, 0x1046522fu, 2u, 0xc085ull, 0x0ull);
    {   /* 1046522f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10465231u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10465246; }  /* 10465231 JE 0x10465246 */
    s3_instruction(c, 0x10465233u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10465233 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10465236u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 10465236 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x10465238u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10465238 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046523bu, 3u, 0xc52ffull, 0x0ull);
    {   /* 1046523b CALL dword ptr [EDX + 0xc] */
        uint32_t t_ = rd32((c->r[2] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1046523eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1046523eu);
    s3_instruction(c, 0x1046523eu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046523e MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10465241u, 3u, 0x204189ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(c->r[0]));  /* 10465241 MOV dword ptr [ECX + 0x20],EAX */
    s3_instruction(c, 0x10465244u, 2u, 0x11ebull, 0x0ull);
    goto L_10465257;  /* 10465244 JMP 0x10465257 */
L_10465246: ;
    s3_instruction(c, 0x10465246u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10465246 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10465249u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10465249 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1046524bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1046524b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046524eu, 3u, 0xc50ffull, 0x0ull);
    {   /* 1046524e CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x10465251u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x10465251u);
    s3_instruction(c, 0x10465251u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10465251 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10465254u, 3u, 0x244189ull, 0x0ull);
    wr32((c->r[1] + 0x24u), (uint32_t)(c->r[0]));  /* 10465254 MOV dword ptr [ECX + 0x24],EAX */
L_10465257: ;
    s3_instruction(c, 0x10465257u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10465257 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046525au, 5u, 0xfffad2f1e8ull, 0x0ull);
    {   /* 1046525a CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046525fu);
        CALL_FN(10412550);
    }
    s3_verify_return(c, 0x1046525fu);
    s3_instruction(c, 0x1046525fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046525f MOV ESP,EBP */
    s3_instruction(c, 0x10465261u, 1u, 0x5dull, 0x0ull);
    {   /* 10465261 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10465262u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10465262 RET 0x8 */
}
void fn_10465270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10465270u, 1u, 0x55ull, 0x0ull);
    {   /* 10465270 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465271u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10465271 MOV EBP,ESP */
    s3_instruction(c, 0x10465273u, 1u, 0x51ull, 0x0ull);
    {   /* 10465273 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465274u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10465274 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10465277u, 2u, 0x6aull, 0x0ull);
    {   /* 10465277 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465279u, 2u, 0x6aull, 0x0ull);
    {   /* 10465279 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046527bu, 2u, 0x16aull, 0x0ull);
    {   /* 1046527b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046527du, 5u, 0x100168ull, 0x0ull);
    {   /* 1046527d PUSH 0x1001 */
        uint32_t v_ = 0x1001u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465282u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10465282 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10465285u, 5u, 0xfffffcf6e8ull, 0x0ull);
    {   /* 10465285 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046528au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1046528au);
    s3_instruction(c, 0x1046528au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046528a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046528du, 6u, 0x1054998800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549988u));  /* 1046528d MOV dword ptr [EAX],0x10549988 */
    s3_instruction(c, 0x10465293u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10465293 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10465296u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 10465296 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1046529du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1046529d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104652a0u, 6u, 0x2c42c766ull, 0x0ull);
    wr16((c->r[2] + 0x2cu), (uint16_t)(0x0u));  /* 104652a0 MOV word ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x104652a6u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104652a6 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104652a9u, 10u, 0x82c80c7ull, 0x8000ull);
    wr32((c->r[0] + 0x82cu), (uint32_t)(0x80000000u));  /* 104652a9 MOV dword ptr [EAX + 0x82c],0x80000000 */
    s3_instruction(c, 0x104652b3u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104652b3 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104652b6u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104652b6 MOV ESP,EBP */
    s3_instruction(c, 0x104652b8u, 1u, 0x5dull, 0x0ull);
    {   /* 104652b8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104652b9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104652b9 RET */
}
void fn_10465600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10465600u, 1u, 0x55ull, 0x0ull);
    {   /* 10465600 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465601u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10465601 MOV EBP,ESP */
    s3_instruction(c, 0x10465603u, 1u, 0x51ull, 0x0ull);
    {   /* 10465603 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465604u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10465604 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10465607u, 2u, 0x6aull, 0x0ull);
    {   /* 10465607 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465609u, 2u, 0x6aull, 0x0ull);
    {   /* 10465609 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046560bu, 2u, 0x16aull, 0x0ull);
    {   /* 1046560b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046560du, 5u, 0x100268ull, 0x0ull);
    {   /* 1046560d PUSH 0x1002 */
        uint32_t v_ = 0x1002u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465612u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10465612 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10465615u, 5u, 0xfffff966e8ull, 0x0ull);
    {   /* 10465615 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046561au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1046561au);
    s3_instruction(c, 0x1046561au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046561a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046561du, 6u, 0x105499ac00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105499acu));  /* 1046561d MOV dword ptr [EAX],0x105499ac */
    s3_instruction(c, 0x10465623u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10465623 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10465626u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 10465626 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1046562du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1046562d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10465630u, 7u, 0x2c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x0u));  /* 10465630 MOV dword ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x10465637u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10465637 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046563au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046563a MOV ESP,EBP */
    s3_instruction(c, 0x1046563cu, 1u, 0x5dull, 0x0ull);
    {   /* 1046563c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046563du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046563d RET */
}
void fn_10465920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10465920u, 1u, 0x55ull, 0x0ull);
    {   /* 10465920 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465921u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10465921 MOV EBP,ESP */
    s3_instruction(c, 0x10465923u, 1u, 0x51ull, 0x0ull);
    {   /* 10465923 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465924u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10465924 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10465927u, 2u, 0x6aull, 0x0ull);
    {   /* 10465927 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465929u, 2u, 0x6aull, 0x0ull);
    {   /* 10465929 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046592bu, 2u, 0x16aull, 0x0ull);
    {   /* 1046592b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046592du, 5u, 0x100368ull, 0x0ull);
    {   /* 1046592d PUSH 0x1003 */
        uint32_t v_ = 0x1003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465932u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10465932 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10465935u, 5u, 0xfffff646e8ull, 0x0ull);
    {   /* 10465935 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046593au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1046593au);
    s3_instruction(c, 0x1046593au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046593a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046593du, 6u, 0x105499d000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105499d0u));  /* 1046593d MOV dword ptr [EAX],0x105499d0 */
    s3_instruction(c, 0x10465943u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10465943 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10465946u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 10465946 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1046594du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046594d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10465950u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10465950 MOV ESP,EBP */
    s3_instruction(c, 0x10465952u, 1u, 0x5dull, 0x0ull);
    {   /* 10465952 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10465953u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10465953 RET */
}
void fn_10465c20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10465c20u, 1u, 0x55ull, 0x0ull);
    {   /* 10465c20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465c21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10465c21 MOV EBP,ESP */
    s3_instruction(c, 0x10465c23u, 1u, 0x51ull, 0x0ull);
    {   /* 10465c23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465c24u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10465c24 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10465c27u, 2u, 0x6aull, 0x0ull);
    {   /* 10465c27 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465c29u, 2u, 0x6aull, 0x0ull);
    {   /* 10465c29 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465c2bu, 2u, 0x16aull, 0x0ull);
    {   /* 10465c2b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465c2du, 5u, 0x100468ull, 0x0ull);
    {   /* 10465c2d PUSH 0x1004 */
        uint32_t v_ = 0x1004u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465c32u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10465c32 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10465c35u, 5u, 0xfffff346e8ull, 0x0ull);
    {   /* 10465c35 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10465c3au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10465c3au);
    s3_instruction(c, 0x10465c3au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10465c3a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10465c3du, 6u, 0x105499f400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105499f4u));  /* 10465c3d MOV dword ptr [EAX],0x105499f4 */
    s3_instruction(c, 0x10465c43u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10465c43 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10465c46u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 10465c46 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x10465c4du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10465c4d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10465c50u, 7u, 0x2c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x0u));  /* 10465c50 MOV dword ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x10465c57u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10465c57 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10465c5au, 7u, 0x3040c7ull, 0x0ull);
    wr32((c->r[0] + 0x30u), (uint32_t)(0x0u));  /* 10465c5a MOV dword ptr [EAX + 0x30],0x0 */
    s3_instruction(c, 0x10465c61u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10465c61 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10465c64u, 7u, 0x13441c7ull, 0x0ull);
    wr32((c->r[1] + 0x34u), (uint32_t)(0x1u));  /* 10465c64 MOV dword ptr [ECX + 0x34],0x1 */
    s3_instruction(c, 0x10465c6bu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10465c6b MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10465c6eu, 7u, 0x3842c7ull, 0x0ull);
    wr32((c->r[2] + 0x38u), (uint32_t)(0x0u));  /* 10465c6e MOV dword ptr [EDX + 0x38],0x0 */
    s3_instruction(c, 0x10465c75u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10465c75 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10465c78u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10465c78 MOV ESP,EBP */
    s3_instruction(c, 0x10465c7au, 1u, 0x5dull, 0x0ull);
    {   /* 10465c7a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10465c7bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10465c7b RET */
}
void fn_10465cb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10465cb0u, 1u, 0x55ull, 0x0ull);
    {   /* 10465cb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465cb1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10465cb1 MOV EBP,ESP */
    s3_instruction(c, 0x10465cb3u, 1u, 0x51ull, 0x0ull);
    {   /* 10465cb3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465cb4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10465cb4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10465cb7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10465cb7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10465cbau, 5u, 0xfffff361e8ull, 0x0ull);
    {   /* 10465cba CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x10465cbfu);
        CALL_FN(10465020);
    }
    s3_verify_return(c, 0x10465cbfu);
    s3_instruction(c, 0x10465cbfu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10465cbf MOV ESP,EBP */
    s3_instruction(c, 0x10465cc1u, 1u, 0x5dull, 0x0ull);
    {   /* 10465cc1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10465cc2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10465cc2 RET */
}
void fn_10465cd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10465cd0u, 1u, 0x55ull, 0x0ull);
    {   /* 10465cd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465cd1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10465cd1 MOV EBP,ESP */
    s3_instruction(c, 0x10465cd3u, 1u, 0x51ull, 0x0ull);
    {   /* 10465cd3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465cd4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10465cd4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10465cd7u, 2u, 0x6aull, 0x0ull);
    {   /* 10465cd7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465cd9u, 2u, 0x6aull, 0x0ull);
    {   /* 10465cd9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465cdbu, 2u, 0x16aull, 0x0ull);
    {   /* 10465cdb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465cddu, 5u, 0x100468ull, 0x0ull);
    {   /* 10465cdd PUSH 0x1004 */
        uint32_t v_ = 0x1004u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465ce2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10465ce2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10465ce5u, 5u, 0xfffff296e8ull, 0x0ull);
    {   /* 10465ce5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10465ceau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10465ceau);
    s3_instruction(c, 0x10465ceau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10465cea MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10465cedu, 6u, 0x105499f400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105499f4u));  /* 10465ced MOV dword ptr [EAX],0x105499f4 */
    s3_instruction(c, 0x10465cf3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10465cf3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10465cf6u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10465cf6 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10465cf9u, 3u, 0x285189ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(c->r[2]));  /* 10465cf9 MOV dword ptr [ECX + 0x28],EDX */
    s3_instruction(c, 0x10465cfcu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10465cfc MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10465cffu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10465cff MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10465d02u, 3u, 0x2c4889ull, 0x0ull);
    wr32((c->r[0] + 0x2cu), (uint32_t)(c->r[1]));  /* 10465d02 MOV dword ptr [EAX + 0x2c],ECX */
    s3_instruction(c, 0x10465d05u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10465d05 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10465d08u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 10465d08 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10465d0bu, 3u, 0x304289ull, 0x0ull);
    wr32((c->r[2] + 0x30u), (uint32_t)(c->r[0]));  /* 10465d0b MOV dword ptr [EDX + 0x30],EAX */
    s3_instruction(c, 0x10465d0eu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10465d0e MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10465d11u, 3u, 0x14558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x14u));  /* 10465d11 MOV EDX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x10465d14u, 3u, 0x345189ull, 0x0ull);
    wr32((c->r[1] + 0x34u), (uint32_t)(c->r[2]));  /* 10465d14 MOV dword ptr [ECX + 0x34],EDX */
    s3_instruction(c, 0x10465d17u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10465d17 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10465d1au, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 10465d1a MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x10465d1du, 3u, 0x384889ull, 0x0ull);
    wr32((c->r[0] + 0x38u), (uint32_t)(c->r[1]));  /* 10465d1d MOV dword ptr [EAX + 0x38],ECX */
    s3_instruction(c, 0x10465d20u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10465d20 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10465d23u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10465d23 MOV ESP,EBP */
    s3_instruction(c, 0x10465d25u, 1u, 0x5dull, 0x0ull);
    {   /* 10465d25 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10465d26u, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 10465d26 RET 0x14 */
}
void fn_10465fe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10465fe0u, 1u, 0x55ull, 0x0ull);
    {   /* 10465fe0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465fe1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10465fe1 MOV EBP,ESP */
    s3_instruction(c, 0x10465fe3u, 1u, 0x51ull, 0x0ull);
    {   /* 10465fe3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465fe4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10465fe4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10465fe7u, 2u, 0x6aull, 0x0ull);
    {   /* 10465fe7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465fe9u, 2u, 0x6aull, 0x0ull);
    {   /* 10465fe9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465febu, 2u, 0x16aull, 0x0ull);
    {   /* 10465feb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465fedu, 5u, 0x100568ull, 0x0ull);
    {   /* 10465fed PUSH 0x1005 */
        uint32_t v_ = 0x1005u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10465ff2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10465ff2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10465ff5u, 5u, 0xffffef86e8ull, 0x0ull);
    {   /* 10465ff5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10465ffau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10465ffau);
    s3_instruction(c, 0x10465ffau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10465ffa MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10465ffdu, 6u, 0x10549a1800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549a18u));  /* 10465ffd MOV dword ptr [EAX],0x10549a18 */
    s3_instruction(c, 0x10466003u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10466003 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10466006u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 10466006 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1046600du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046600d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10466010u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10466010 MOV ESP,EBP */
    s3_instruction(c, 0x10466012u, 1u, 0x5dull, 0x0ull);
    {   /* 10466012 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10466013u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10466013 RET */
}
void fn_104662e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104662e0u, 1u, 0x55ull, 0x0ull);
    {   /* 104662e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104662e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104662e1 MOV EBP,ESP */
    s3_instruction(c, 0x104662e3u, 1u, 0x51ull, 0x0ull);
    {   /* 104662e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104662e4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104662e4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104662e7u, 2u, 0x6aull, 0x0ull);
    {   /* 104662e7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104662e9u, 2u, 0x6aull, 0x0ull);
    {   /* 104662e9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104662ebu, 2u, 0x16aull, 0x0ull);
    {   /* 104662eb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104662edu, 5u, 0x100668ull, 0x0ull);
    {   /* 104662ed PUSH 0x1006 */
        uint32_t v_ = 0x1006u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104662f2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104662f2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104662f5u, 5u, 0xffffec86e8ull, 0x0ull);
    {   /* 104662f5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104662fau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x104662fau);
    s3_instruction(c, 0x104662fau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104662fa MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104662fdu, 6u, 0x10549a3c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549a3cu));  /* 104662fd MOV dword ptr [EAX],0x10549a3c */
    s3_instruction(c, 0x10466303u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10466303 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10466306u, 6u, 0x2841c766ull, 0x0ull);
    wr16((c->r[1] + 0x28u), (uint16_t)(0x0u));  /* 10466306 MOV word ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1046630cu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046630c MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046630fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046630f MOV ESP,EBP */
    s3_instruction(c, 0x10466311u, 1u, 0x5dull, 0x0ull);
    {   /* 10466311 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10466312u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10466312 RET */
}
void fn_104665a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104665a0u, 1u, 0x55ull, 0x0ull);
    {   /* 104665a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104665a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104665a1 MOV EBP,ESP */
    s3_instruction(c, 0x104665a3u, 1u, 0x51ull, 0x0ull);
    {   /* 104665a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104665a4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104665a4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104665a7u, 2u, 0x6aull, 0x0ull);
    {   /* 104665a7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104665a9u, 2u, 0x6aull, 0x0ull);
    {   /* 104665a9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104665abu, 2u, 0x16aull, 0x0ull);
    {   /* 104665ab PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104665adu, 5u, 0x100768ull, 0x0ull);
    {   /* 104665ad PUSH 0x1007 */
        uint32_t v_ = 0x1007u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104665b2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104665b2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104665b5u, 5u, 0xffffe9c6e8ull, 0x0ull);
    {   /* 104665b5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104665bau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x104665bau);
    s3_instruction(c, 0x104665bau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104665ba MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104665bdu, 6u, 0x10549a6000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549a60u));  /* 104665bd MOV dword ptr [EAX],0x10549a60 */
    s3_instruction(c, 0x104665c3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104665c3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104665c6u, 6u, 0x2841c766ull, 0x0ull);
    wr16((c->r[1] + 0x28u), (uint16_t)(0x0u));  /* 104665c6 MOV word ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x104665ccu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104665cc MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104665cfu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104665cf MOV ESP,EBP */
    s3_instruction(c, 0x104665d1u, 1u, 0x5dull, 0x0ull);
    {   /* 104665d1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104665d2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104665d2 RET */
}
void fn_104668b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104668b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104668b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104668b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104668b1 MOV EBP,ESP */
    s3_instruction(c, 0x104668b3u, 1u, 0x51ull, 0x0ull);
    {   /* 104668b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104668b4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104668b4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104668b7u, 2u, 0x6aull, 0x0ull);
    {   /* 104668b7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104668b9u, 2u, 0x6aull, 0x0ull);
    {   /* 104668b9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104668bbu, 2u, 0x16aull, 0x0ull);
    {   /* 104668bb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104668bdu, 5u, 0x100868ull, 0x0ull);
    {   /* 104668bd PUSH 0x1008 */
        uint32_t v_ = 0x1008u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104668c2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104668c2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104668c5u, 5u, 0xffffe6b6e8ull, 0x0ull);
    {   /* 104668c5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104668cau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x104668cau);
    s3_instruction(c, 0x104668cau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104668ca MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104668cdu, 6u, 0x10549a8400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549a84u));  /* 104668cd MOV dword ptr [EAX],0x10549a84 */
    s3_instruction(c, 0x104668d3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104668d3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104668d6u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 104668d6 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x104668ddu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104668dd MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104668e0u, 6u, 0x2c42c766ull, 0x0ull);
    wr16((c->r[2] + 0x2cu), (uint16_t)(0x0u));  /* 104668e0 MOV word ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x104668e6u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104668e6 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104668e9u, 10u, 0x202c80c7ull, 0x8000ull);
    wr32((c->r[0] + 0x202cu), (uint32_t)(0x80000000u));  /* 104668e9 MOV dword ptr [EAX + 0x202c],0x80000000 */
    s3_instruction(c, 0x104668f3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104668f3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104668f6u, 10u, 0x10000203081c7ull, 0x0ull);
    wr32((c->r[1] + 0x2030u), (uint32_t)(0x1u));  /* 104668f6 MOV dword ptr [ECX + 0x2030],0x1 */
    s3_instruction(c, 0x10466900u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10466900 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10466903u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10466903 MOV ESP,EBP */
    s3_instruction(c, 0x10466905u, 1u, 0x5dull, 0x0ull);
    {   /* 10466905 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10466906u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10466906 RET */
}
void fn_10466c90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10466c90u, 1u, 0x55ull, 0x0ull);
    {   /* 10466c90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10466c91u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10466c91 MOV EBP,ESP */
    s3_instruction(c, 0x10466c93u, 1u, 0x51ull, 0x0ull);
    {   /* 10466c93 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10466c94u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10466c94 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10466c97u, 2u, 0x16aull, 0x0ull);
    {   /* 10466c97 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10466c99u, 2u, 0x6aull, 0x0ull);
    {   /* 10466c99 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10466c9bu, 2u, 0x16aull, 0x0ull);
    {   /* 10466c9b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10466c9du, 5u, 0x110168ull, 0x0ull);
    {   /* 10466c9d PUSH 0x1101 */
        uint32_t v_ = 0x1101u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10466ca2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10466ca2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10466ca5u, 5u, 0xffffe2d6e8ull, 0x0ull);
    {   /* 10466ca5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10466caau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10466caau);
    s3_instruction(c, 0x10466caau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10466caa MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10466cadu, 6u, 0x10549aa800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549aa8u));  /* 10466cad MOV dword ptr [EAX],0x10549aa8 */
    s3_instruction(c, 0x10466cb3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10466cb3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10466cb6u, 6u, 0x2841c766ull, 0x0ull);
    wr16((c->r[1] + 0x28u), (uint16_t)(0x0u));  /* 10466cb6 MOV word ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x10466cbcu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10466cbc MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10466cbfu, 6u, 0x6842c766ull, 0x0ull);
    wr16((c->r[2] + 0x68u), (uint16_t)(0x0u));  /* 10466cbf MOV word ptr [EDX + 0x68],0x0 */
    s3_instruction(c, 0x10466cc5u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10466cc5 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10466cc8u, 10u, 0xa880c7ull, 0x0ull);
    wr32((c->r[0] + 0xa8u), (uint32_t)(0x0u));  /* 10466cc8 MOV dword ptr [EAX + 0xa8],0x0 */
    s3_instruction(c, 0x10466cd2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10466cd2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10466cd5u, 10u, 0xb081c7ull, 0x0ull);
    wr32((c->r[1] + 0xb0u), (uint32_t)(0x0u));  /* 10466cd5 MOV dword ptr [ECX + 0xb0],0x0 */
    s3_instruction(c, 0x10466cdfu, 10u, 0xb481c7ull, 0x0ull);
    wr32((c->r[1] + 0xb4u), (uint32_t)(0x0u));  /* 10466cdf MOV dword ptr [ECX + 0xb4],0x0 */
    s3_instruction(c, 0x10466ce9u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10466ce9 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10466cecu, 10u, 0xb882c7ull, 0x1ull);
    wr32((c->r[2] + 0xb8u), (uint32_t)(0x10000u));  /* 10466cec MOV dword ptr [EDX + 0xb8],0x10000 */
    s3_instruction(c, 0x10466cf6u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10466cf6 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10466cf9u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10466cf9 MOV ESP,EBP */
    s3_instruction(c, 0x10466cfbu, 1u, 0x5dull, 0x0ull);
    {   /* 10466cfb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10466cfcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10466cfc RET */
}
void fn_104670e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104670e0u, 1u, 0x55ull, 0x0ull);
    {   /* 104670e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104670e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104670e1 MOV EBP,ESP */
    s3_instruction(c, 0x104670e3u, 1u, 0x51ull, 0x0ull);
    {   /* 104670e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104670e4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104670e4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104670e7u, 2u, 0x6aull, 0x0ull);
    {   /* 104670e7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104670e9u, 2u, 0x6aull, 0x0ull);
    {   /* 104670e9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104670ebu, 2u, 0x16aull, 0x0ull);
    {   /* 104670eb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104670edu, 5u, 0x110268ull, 0x0ull);
    {   /* 104670ed PUSH 0x1102 */
        uint32_t v_ = 0x1102u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104670f2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104670f2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104670f5u, 5u, 0xffffde86e8ull, 0x0ull);
    {   /* 104670f5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104670fau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x104670fau);
    s3_instruction(c, 0x104670fau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104670fa MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104670fdu, 6u, 0x10549acc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549accu));  /* 104670fd MOV dword ptr [EAX],0x10549acc */
    s3_instruction(c, 0x10467103u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10467103 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10467106u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 10467106 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1046710du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046710d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10467110u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10467110 MOV ESP,EBP */
    s3_instruction(c, 0x10467112u, 1u, 0x5dull, 0x0ull);
    {   /* 10467112 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10467113u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10467113 RET */
}
void fn_104673c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104673c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104673c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104673c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104673c1 MOV EBP,ESP */
    s3_instruction(c, 0x104673c3u, 1u, 0x51ull, 0x0ull);
    {   /* 104673c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104673c4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104673c4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104673c7u, 2u, 0x6aull, 0x0ull);
    {   /* 104673c7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104673c9u, 2u, 0x6aull, 0x0ull);
    {   /* 104673c9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104673cbu, 2u, 0x16aull, 0x0ull);
    {   /* 104673cb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104673cdu, 5u, 0x110368ull, 0x0ull);
    {   /* 104673cd PUSH 0x1103 */
        uint32_t v_ = 0x1103u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104673d2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104673d2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104673d5u, 5u, 0xffffdba6e8ull, 0x0ull);
    {   /* 104673d5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104673dau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x104673dau);
    s3_instruction(c, 0x104673dau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104673da MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104673ddu, 6u, 0x10549af000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549af0u));  /* 104673dd MOV dword ptr [EAX],0x10549af0 */
    s3_instruction(c, 0x104673e3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104673e3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104673e6u, 6u, 0x2841c766ull, 0x0ull);
    wr16((c->r[1] + 0x28u), (uint16_t)(0x0u));  /* 104673e6 MOV word ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x104673ecu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104673ec MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104673efu, 7u, 0x6842c7ull, 0x0ull);
    wr32((c->r[2] + 0x68u), (uint32_t)(0x0u));  /* 104673ef MOV dword ptr [EDX + 0x68],0x0 */
    s3_instruction(c, 0x104673f6u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104673f6 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104673f9u, 7u, 0x6c40c7ull, 0x0ull);
    wr32((c->r[0] + 0x6cu), (uint32_t)(0x0u));  /* 104673f9 MOV dword ptr [EAX + 0x6c],0x0 */
    s3_instruction(c, 0x10467400u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10467400 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10467403u, 6u, 0x7041c766ull, 0x0ull);
    wr16((c->r[1] + 0x70u), (uint16_t)(0x0u));  /* 10467403 MOV word ptr [ECX + 0x70],0x0 */
    s3_instruction(c, 0x10467409u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10467409 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046740cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046740c MOV ESP,EBP */
    s3_instruction(c, 0x1046740eu, 1u, 0x5dull, 0x0ull);
    {   /* 1046740e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046740fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046740f RET */
}
void fn_104677a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104677a0u, 1u, 0x55ull, 0x0ull);
    {   /* 104677a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104677a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104677a1 MOV EBP,ESP */
    s3_instruction(c, 0x104677a3u, 1u, 0x51ull, 0x0ull);
    {   /* 104677a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104677a4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104677a4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104677a7u, 2u, 0x6aull, 0x0ull);
    {   /* 104677a7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104677a9u, 2u, 0x6aull, 0x0ull);
    {   /* 104677a9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104677abu, 2u, 0x16aull, 0x0ull);
    {   /* 104677ab PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104677adu, 5u, 0x110468ull, 0x0ull);
    {   /* 104677ad PUSH 0x1104 */
        uint32_t v_ = 0x1104u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104677b2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104677b2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104677b5u, 5u, 0xffffd7c6e8ull, 0x0ull);
    {   /* 104677b5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104677bau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x104677bau);
    s3_instruction(c, 0x104677bau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104677ba MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104677bdu, 6u, 0x10549b1400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549b14u));  /* 104677bd MOV dword ptr [EAX],0x10549b14 */
    s3_instruction(c, 0x104677c3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104677c3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104677c6u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 104677c6 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x104677cdu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104677cd MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104677d0u, 7u, 0x2c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x0u));  /* 104677d0 MOV dword ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x104677d7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104677d7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104677dau, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104677da MOV ESP,EBP */
    s3_instruction(c, 0x104677dcu, 1u, 0x5dull, 0x0ull);
    {   /* 104677dc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104677ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104677dd RET */
}
void fn_10467ac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10467ac0u, 1u, 0x55ull, 0x0ull);
    {   /* 10467ac0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10467ac1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10467ac1 MOV EBP,ESP */
    s3_instruction(c, 0x10467ac3u, 2u, 0xff6aull, 0x0ull);
    {   /* 10467ac3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10467ac5u, 5u, 0x10532d1068ull, 0x0ull);
    {   /* 10467ac5 PUSH 0x10532d10 */
        uint32_t v_ = 0x10532d10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10467acau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10467aca MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10467ad0u, 1u, 0x50ull, 0x0ull);
    {   /* 10467ad0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10467ad1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10467ad1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10467ad8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 10467ad8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x10467adbu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 10467adb MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x10467adeu, 2u, 0x6aull, 0x0ull);
    {   /* 10467ade PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10467ae0u, 2u, 0x6aull, 0x0ull);
    {   /* 10467ae0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10467ae2u, 2u, 0x16aull, 0x0ull);
    {   /* 10467ae2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10467ae4u, 5u, 0x110568ull, 0x0ull);
    {   /* 10467ae4 PUSH 0x1105 */
        uint32_t v_ = 0x1105u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10467ae9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10467ae9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10467aecu, 5u, 0xffffd48fe8ull, 0x0ull);
    {   /* 10467aec CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10467af1u);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10467af1u);
    s3_instruction(c, 0x10467af1u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10467af1 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10467af8u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10467af8 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10467afbu, 6u, 0x10549b3800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549b38u));  /* 10467afb MOV dword ptr [EAX],0x10549b38 */
    s3_instruction(c, 0x10467b01u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10467b01 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10467b04u, 5u, 0x2da57e8ull, 0x0ull);
    {   /* 10467b04 CALL 0x10495560 */
        c->r[4] -= 4; wr32(c->r[4], 0x10467b09u);
        CALL_FN(10495560);
    }
    s3_verify_return(c, 0x10467b09u);
    s3_instruction(c, 0x10467b09u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 10467b09 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x10467b0cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10467b0c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10467b0fu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 10467b0f MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x10467b12u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10467b12 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10467b16u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 10467b16 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10467b19u, 1u, 0x52ull, 0x0ull);
    {   /* 10467b19 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10467b1au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10467b1a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10467b1du, 3u, 0x2cc183ull, 0x0ull);
    {   /* 10467b1d ADD ECX,0x2c */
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
    s3_instruction(c, 0x10467b20u, 5u, 0x2d90be8ull, 0x0ull);
    {   /* 10467b20 CALL 0x10495430 */
        c->r[4] -= 4; wr32(c->r[4], 0x10467b25u);
        CALL_FN(10495430);
    }
    s3_verify_return(c, 0x10467b25u);
    s3_instruction(c, 0x10467b25u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 10467b25 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10467b29u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10467b29 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10467b2cu, 5u, 0x2da3fe8ull, 0x0ull);
    {   /* 10467b2c CALL 0x10495570 */
        c->r[4] -= 4; wr32(c->r[4], 0x10467b31u);
        CALL_FN(10495570);
    }
    s3_verify_return(c, 0x10467b31u);
    s3_instruction(c, 0x10467b31u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10467b31 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10467b34u, 7u, 0x2840c7ull, 0x0ull);
    wr32((c->r[0] + 0x28u), (uint32_t)(0x0u));  /* 10467b34 MOV dword ptr [EAX + 0x28],0x0 */
    s3_instruction(c, 0x10467b3bu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10467b3b MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10467b42u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10467b42 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10467b45u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10467b45 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10467b48u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10467b48 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10467b4fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10467b4f MOV ESP,EBP */
    s3_instruction(c, 0x10467b51u, 1u, 0x5dull, 0x0ull);
    {   /* 10467b51 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10467b52u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10467b52 RET */
}
void fn_10467fc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10467fc0u, 1u, 0x55ull, 0x0ull);
    {   /* 10467fc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10467fc1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10467fc1 MOV EBP,ESP */
    s3_instruction(c, 0x10467fc3u, 1u, 0x51ull, 0x0ull);
    {   /* 10467fc3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10467fc4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10467fc4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10467fc7u, 2u, 0x6aull, 0x0ull);
    {   /* 10467fc7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10467fc9u, 2u, 0x6aull, 0x0ull);
    {   /* 10467fc9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10467fcbu, 2u, 0x16aull, 0x0ull);
    {   /* 10467fcb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10467fcdu, 5u, 0x110668ull, 0x0ull);
    {   /* 10467fcd PUSH 0x1106 */
        uint32_t v_ = 0x1106u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10467fd2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10467fd2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10467fd5u, 5u, 0xffffcfa6e8ull, 0x0ull);
    {   /* 10467fd5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10467fdau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10467fdau);
    s3_instruction(c, 0x10467fdau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10467fda MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10467fddu, 6u, 0x10549b5c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549b5cu));  /* 10467fdd MOV dword ptr [EAX],0x10549b5c */
    s3_instruction(c, 0x10467fe3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10467fe3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10467fe6u, 6u, 0x3041c766ull, 0x0ull);
    wr16((c->r[1] + 0x30u), (uint16_t)(0x0u));  /* 10467fe6 MOV word ptr [ECX + 0x30],0x0 */
    s3_instruction(c, 0x10467fecu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10467fec MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10467fefu, 7u, 0x2842c7ull, 0x0ull);
    wr32((c->r[2] + 0x28u), (uint32_t)(0x0u));  /* 10467fef MOV dword ptr [EDX + 0x28],0x0 */
    s3_instruction(c, 0x10467ff6u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10467ff6 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10467ff9u, 7u, 0x2c40c7ull, 0x0ull);
    wr32((c->r[0] + 0x2cu), (uint32_t)(0x0u));  /* 10467ff9 MOV dword ptr [EAX + 0x2c],0x0 */
    s3_instruction(c, 0x10468000u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10468000 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10468003u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10468003 MOV ESP,EBP */
    s3_instruction(c, 0x10468005u, 1u, 0x5dull, 0x0ull);
    {   /* 10468005 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10468006u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10468006 RET */
}
void fn_104683c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104683c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104683c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104683c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104683c1 MOV EBP,ESP */
    s3_instruction(c, 0x104683c3u, 1u, 0x51ull, 0x0ull);
    {   /* 104683c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104683c4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104683c4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104683c7u, 2u, 0x6aull, 0x0ull);
    {   /* 104683c7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104683c9u, 2u, 0x6aull, 0x0ull);
    {   /* 104683c9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104683cbu, 2u, 0x16aull, 0x0ull);
    {   /* 104683cb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104683cdu, 5u, 0x110768ull, 0x0ull);
    {   /* 104683cd PUSH 0x1107 */
        uint32_t v_ = 0x1107u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104683d2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104683d2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104683d5u, 5u, 0xffffcba6e8ull, 0x0ull);
    {   /* 104683d5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104683dau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x104683dau);
    s3_instruction(c, 0x104683dau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104683da MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104683ddu, 6u, 0x10549b8000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549b80u));  /* 104683dd MOV dword ptr [EAX],0x10549b80 */
    s3_instruction(c, 0x104683e3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104683e3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104683e6u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 104683e6 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x104683edu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104683ed MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104683f0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104683f0 MOV ESP,EBP */
    s3_instruction(c, 0x104683f2u, 1u, 0x5dull, 0x0ull);
    {   /* 104683f2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104683f3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104683f3 RET */
}
void fn_104686c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104686c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104686c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104686c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104686c1 MOV EBP,ESP */
    s3_instruction(c, 0x104686c3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104686c3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104686c5u, 5u, 0x10532e4868ull, 0x0ull);
    {   /* 104686c5 PUSH 0x10532e48 */
        uint32_t v_ = 0x10532e48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104686cau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104686ca MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104686d0u, 1u, 0x50ull, 0x0ull);
    {   /* 104686d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104686d1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104686d1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104686d8u, 1u, 0x51ull, 0x0ull);
    {   /* 104686d8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104686d9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104686d9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104686dcu, 2u, 0x6aull, 0x0ull);
    {   /* 104686dc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104686deu, 2u, 0x6aull, 0x0ull);
    {   /* 104686de PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104686e0u, 2u, 0x16aull, 0x0ull);
    {   /* 104686e0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104686e2u, 5u, 0x200168ull, 0x0ull);
    {   /* 104686e2 PUSH 0x2001 */
        uint32_t v_ = 0x2001u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104686e7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104686e7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104686eau, 5u, 0xffffc891e8ull, 0x0ull);
    {   /* 104686ea CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104686efu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x104686efu);
    s3_instruction(c, 0x104686efu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104686ef MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104686f6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104686f6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104686f9u, 6u, 0x10549ba400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549ba4u));  /* 104686f9 MOV dword ptr [EAX],0x10549ba4 */
    s3_instruction(c, 0x104686ffu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104686ff MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10468702u, 3u, 0x28c183ull, 0x0ull);
    {   /* 10468702 ADD ECX,0x28 */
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
    s3_instruction(c, 0x10468705u, 5u, 0xfffab966e8ull, 0x0ull);
    {   /* 10468705 CALL 0x10414070 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046870au);
        CALL_FN(10414070);
    }
    s3_verify_return(c, 0x1046870au);
    s3_instruction(c, 0x1046870au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1046870a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046870du, 10u, 0x35081c7ull, 0x0ull);
    wr32((c->r[1] + 0x350u), (uint32_t)(0x0u));  /* 1046870d MOV dword ptr [ECX + 0x350],0x0 */
    s3_instruction(c, 0x10468717u, 10u, 0x35481c7ull, 0x0ull);
    wr32((c->r[1] + 0x354u), (uint32_t)(0x0u));  /* 10468717 MOV dword ptr [ECX + 0x354],0x0 */
    s3_instruction(c, 0x10468721u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10468721 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10468724u, 10u, 0x35882c7ull, 0x0ull);
    wr32((c->r[2] + 0x358u), (uint32_t)(0x0u));  /* 10468724 MOV dword ptr [EDX + 0x358],0x0 */
    s3_instruction(c, 0x1046872eu, 10u, 0x35c82c7ull, 0x0ull);
    wr32((c->r[2] + 0x35cu), (uint32_t)(0x0u));  /* 1046872e MOV dword ptr [EDX + 0x35c],0x0 */
    s3_instruction(c, 0x10468738u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10468738 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046873bu, 10u, 0x36080c7ull, 0x0ull);
    wr32((c->r[0] + 0x360u), (uint32_t)(0x0u));  /* 1046873b MOV dword ptr [EAX + 0x360],0x0 */
    s3_instruction(c, 0x10468745u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10468745 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10468748u, 10u, 0x36481c7ull, 0x0ull);
    wr32((c->r[1] + 0x364u), (uint32_t)(0x0u));  /* 10468748 MOV dword ptr [ECX + 0x364],0x0 */
    s3_instruction(c, 0x10468752u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10468752 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10468755u, 9u, 0x36882c766ull, 0x0ull);
    wr16((c->r[2] + 0x368u), (uint16_t)(0x0u));  /* 10468755 MOV word ptr [EDX + 0x368],0x0 */
    s3_instruction(c, 0x1046875eu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1046875e MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10468765u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10468765 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10468768u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10468768 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1046876bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1046876b MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10468772u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10468772 MOV ESP,EBP */
    s3_instruction(c, 0x10468774u, 1u, 0x5dull, 0x0ull);
    {   /* 10468774 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10468775u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10468775 RET */
}
void fn_104687b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104687b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104687b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104687b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104687b1 MOV EBP,ESP */
    s3_instruction(c, 0x104687b3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104687b3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104687b5u, 5u, 0x10532e6868ull, 0x0ull);
    {   /* 104687b5 PUSH 0x10532e68 */
        uint32_t v_ = 0x10532e68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104687bau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104687ba MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104687c0u, 1u, 0x50ull, 0x0ull);
    {   /* 104687c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104687c1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104687c1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104687c8u, 1u, 0x51ull, 0x0ull);
    {   /* 104687c8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104687c9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104687c9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104687ccu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104687cc MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104687d3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104687d3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104687d6u, 3u, 0x28c183ull, 0x0ull);
    {   /* 104687d6 ADD ECX,0x28 */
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
    s3_instruction(c, 0x104687d9u, 5u, 0xfffaba22e8ull, 0x0ull);
    {   /* 104687d9 CALL 0x10414200 */
        c->r[4] -= 4; wr32(c->r[4], 0x104687deu);
        CALL_FN(10414200);
    }
    s3_verify_return(c, 0x104687deu);
    s3_instruction(c, 0x104687deu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104687de MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104687e5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104687e5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104687e8u, 5u, 0xffffc833e8ull, 0x0ull);
    {   /* 104687e8 CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x104687edu);
        CALL_FN(10465020);
    }
    s3_verify_return(c, 0x104687edu);
    s3_instruction(c, 0x104687edu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104687ed MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104687f0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104687f0 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104687f7u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104687f7 MOV ESP,EBP */
    s3_instruction(c, 0x104687f9u, 1u, 0x5dull, 0x0ull);
    {   /* 104687f9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104687fau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104687fa RET */
}
void fn_10468b10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10468b10u, 1u, 0x55ull, 0x0ull);
    {   /* 10468b10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10468b11u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10468b11 MOV EBP,ESP */
    s3_instruction(c, 0x10468b13u, 1u, 0x51ull, 0x0ull);
    {   /* 10468b13 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10468b14u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10468b14 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10468b17u, 2u, 0x6aull, 0x0ull);
    {   /* 10468b17 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10468b19u, 2u, 0x6aull, 0x0ull);
    {   /* 10468b19 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10468b1bu, 2u, 0x16aull, 0x0ull);
    {   /* 10468b1b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10468b1du, 5u, 0x200268ull, 0x0ull);
    {   /* 10468b1d PUSH 0x2002 */
        uint32_t v_ = 0x2002u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10468b22u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10468b22 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10468b25u, 5u, 0xffffc456e8ull, 0x0ull);
    {   /* 10468b25 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10468b2au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10468b2au);
    s3_instruction(c, 0x10468b2au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10468b2a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10468b2du, 6u, 0x10549bc800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549bc8u));  /* 10468b2d MOV dword ptr [EAX],0x10549bc8 */
    s3_instruction(c, 0x10468b33u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10468b33 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10468b36u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 10468b36 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x10468b3du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10468b3d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10468b40u, 7u, 0x2c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x0u));  /* 10468b40 MOV dword ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x10468b47u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10468b47 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10468b4au, 7u, 0x3040c7ull, 0x0ull);
    wr32((c->r[0] + 0x30u), (uint32_t)(0x0u));  /* 10468b4a MOV dword ptr [EAX + 0x30],0x0 */
    s3_instruction(c, 0x10468b51u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10468b51 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10468b54u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10468b54 MOV ESP,EBP */
    s3_instruction(c, 0x10468b56u, 1u, 0x5dull, 0x0ull);
    {   /* 10468b56 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10468b57u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10468b57 RET */
}
void fn_10468e20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10468e20u, 1u, 0x55ull, 0x0ull);
    {   /* 10468e20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10468e21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10468e21 MOV EBP,ESP */
    s3_instruction(c, 0x10468e23u, 1u, 0x51ull, 0x0ull);
    {   /* 10468e23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10468e24u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10468e24 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10468e27u, 2u, 0x6aull, 0x0ull);
    {   /* 10468e27 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10468e29u, 2u, 0x6aull, 0x0ull);
    {   /* 10468e29 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10468e2bu, 2u, 0x16aull, 0x0ull);
    {   /* 10468e2b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10468e2du, 5u, 0x200368ull, 0x0ull);
    {   /* 10468e2d PUSH 0x2003 */
        uint32_t v_ = 0x2003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10468e32u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10468e32 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10468e35u, 5u, 0xffffc146e8ull, 0x0ull);
    {   /* 10468e35 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10468e3au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10468e3au);
    s3_instruction(c, 0x10468e3au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10468e3a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10468e3du, 6u, 0x10549bec00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549becu));  /* 10468e3d MOV dword ptr [EAX],0x10549bec */
    s3_instruction(c, 0x10468e43u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10468e43 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10468e46u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 10468e46 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x10468e4du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10468e4d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10468e50u, 7u, 0x2c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x0u));  /* 10468e50 MOV dword ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x10468e57u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10468e57 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10468e5au, 10u, 0xffff000000f080c7ull, 0xffffull);
    wr32((c->r[0] + 0xf0u), (uint32_t)(0xffffffffu));  /* 10468e5a MOV dword ptr [EAX + 0xf0],0xffffffff */
    s3_instruction(c, 0x10468e64u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10468e64 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10468e67u, 6u, 0x3041c766ull, 0x0ull);
    wr16((c->r[1] + 0x30u), (uint16_t)(0x0u));  /* 10468e67 MOV word ptr [ECX + 0x30],0x0 */
    s3_instruction(c, 0x10468e6du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10468e6d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10468e70u, 9u, 0xb082c766ull, 0x0ull);
    wr16((c->r[2] + 0xb0u), (uint16_t)(0x0u));  /* 10468e70 MOV word ptr [EDX + 0xb0],0x0 */
    s3_instruction(c, 0x10468e79u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10468e79 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10468e7cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10468e7c MOV ESP,EBP */
    s3_instruction(c, 0x10468e7eu, 1u, 0x5dull, 0x0ull);
    {   /* 10468e7e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10468e7fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10468e7f RET */
}
void fn_10469300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10469300u, 1u, 0x55ull, 0x0ull);
    {   /* 10469300 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10469301u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10469301 MOV EBP,ESP */
    s3_instruction(c, 0x10469303u, 2u, 0xff6aull, 0x0ull);
    {   /* 10469303 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10469305u, 5u, 0x10532f4868ull, 0x0ull);
    {   /* 10469305 PUSH 0x10532f48 */
        uint32_t v_ = 0x10532f48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046930au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1046930a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10469310u, 1u, 0x50ull, 0x0ull);
    {   /* 10469310 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10469311u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10469311 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10469318u, 1u, 0x51ull, 0x0ull);
    {   /* 10469318 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10469319u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10469319 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1046931cu, 2u, 0x6aull, 0x0ull);
    {   /* 1046931c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046931eu, 2u, 0x6aull, 0x0ull);
    {   /* 1046931e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10469320u, 2u, 0x16aull, 0x0ull);
    {   /* 10469320 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10469322u, 5u, 0x200468ull, 0x0ull);
    {   /* 10469322 PUSH 0x2004 */
        uint32_t v_ = 0x2004u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10469327u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10469327 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046932au, 5u, 0xffffbc51e8ull, 0x0ull);
    {   /* 1046932a CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046932fu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1046932fu);
    s3_instruction(c, 0x1046932fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1046932f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10469336u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10469336 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10469339u, 6u, 0x10549c1000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549c10u));  /* 10469339 MOV dword ptr [EAX],0x10549c10 */
    s3_instruction(c, 0x1046933fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1046933f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10469342u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 10469342 ADD ECX,0x3c */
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
    s3_instruction(c, 0x10469345u, 5u, 0xfffaf406e8ull, 0x0ull);
    {   /* 10469345 CALL 0x10418750 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046934au);
        CALL_FN(10418750);
    }
    s3_verify_return(c, 0x1046934au);
    s3_instruction(c, 0x1046934au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1046934a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046934du, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 1046934d MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x10469354u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10469354 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10469357u, 7u, 0x2c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x0u));  /* 10469357 MOV dword ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x1046935eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1046935e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10469361u, 7u, 0x3040c7ull, 0x0ull);
    wr32((c->r[0] + 0x30u), (uint32_t)(0x0u));  /* 10469361 MOV dword ptr [EAX + 0x30],0x0 */
    s3_instruction(c, 0x10469368u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10469368 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046936bu, 7u, 0x3441c7ull, 0x0ull);
    wr32((c->r[1] + 0x34u), (uint32_t)(0x0u));  /* 1046936b MOV dword ptr [ECX + 0x34],0x0 */
    s3_instruction(c, 0x10469372u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10469372 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10469375u, 7u, 0x3842c7ull, 0x0ull);
    wr32((c->r[2] + 0x38u), (uint32_t)(0x0u));  /* 10469375 MOV dword ptr [EDX + 0x38],0x0 */
    s3_instruction(c, 0x1046937cu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1046937c MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10469383u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10469383 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10469386u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10469386 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10469389u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10469389 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10469390u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10469390 MOV ESP,EBP */
    s3_instruction(c, 0x10469392u, 1u, 0x5dull, 0x0ull);
    {   /* 10469392 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10469393u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10469393 RET */
}
void fn_10469800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10469800u, 1u, 0x55ull, 0x0ull);
    {   /* 10469800 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10469801u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10469801 MOV EBP,ESP */
    s3_instruction(c, 0x10469803u, 2u, 0xff6aull, 0x0ull);
    {   /* 10469803 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10469805u, 5u, 0x10532fe868ull, 0x0ull);
    {   /* 10469805 PUSH 0x10532fe8 */
        uint32_t v_ = 0x10532fe8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046980au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1046980a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10469810u, 1u, 0x50ull, 0x0ull);
    {   /* 10469810 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10469811u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10469811 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10469818u, 1u, 0x51ull, 0x0ull);
    {   /* 10469818 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10469819u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10469819 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1046981cu, 2u, 0x6aull, 0x0ull);
    {   /* 1046981c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046981eu, 2u, 0x6aull, 0x0ull);
    {   /* 1046981e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10469820u, 2u, 0x16aull, 0x0ull);
    {   /* 10469820 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10469822u, 5u, 0x200568ull, 0x0ull);
    {   /* 10469822 PUSH 0x2005 */
        uint32_t v_ = 0x2005u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10469827u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10469827 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046982au, 5u, 0xffffb751e8ull, 0x0ull);
    {   /* 1046982a CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046982fu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1046982fu);
    s3_instruction(c, 0x1046982fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1046982f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10469836u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10469836 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10469839u, 6u, 0x10549c3400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549c34u));  /* 10469839 MOV dword ptr [EAX],0x10549c34 */
    s3_instruction(c, 0x1046983fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1046983f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10469842u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 10469842 ADD ECX,0x3c */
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
    s3_instruction(c, 0x10469845u, 5u, 0xfffaef06e8ull, 0x0ull);
    {   /* 10469845 CALL 0x10418750 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046984au);
        CALL_FN(10418750);
    }
    s3_verify_return(c, 0x1046984au);
    s3_instruction(c, 0x1046984au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1046984a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046984du, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 1046984d MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x10469854u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10469854 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10469857u, 7u, 0x2c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x0u));  /* 10469857 MOV dword ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x1046985eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1046985e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10469861u, 7u, 0x3040c7ull, 0x0ull);
    wr32((c->r[0] + 0x30u), (uint32_t)(0x0u));  /* 10469861 MOV dword ptr [EAX + 0x30],0x0 */
    s3_instruction(c, 0x10469868u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10469868 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046986bu, 7u, 0x3441c7ull, 0x0ull);
    wr32((c->r[1] + 0x34u), (uint32_t)(0x0u));  /* 1046986b MOV dword ptr [ECX + 0x34],0x0 */
    s3_instruction(c, 0x10469872u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10469872 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10469875u, 7u, 0x3842c7ull, 0x0ull);
    wr32((c->r[2] + 0x38u), (uint32_t)(0x0u));  /* 10469875 MOV dword ptr [EDX + 0x38],0x0 */
    s3_instruction(c, 0x1046987cu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1046987c MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10469883u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10469883 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10469886u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10469886 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10469889u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10469889 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10469890u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10469890 MOV ESP,EBP */
    s3_instruction(c, 0x10469892u, 1u, 0x5dull, 0x0ull);
    {   /* 10469892 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10469893u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10469893 RET */
}
void fn_10469dc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10469dc0u, 1u, 0x55ull, 0x0ull);
    {   /* 10469dc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10469dc1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10469dc1 MOV EBP,ESP */
    s3_instruction(c, 0x10469dc3u, 1u, 0x51ull, 0x0ull);
    {   /* 10469dc3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10469dc4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10469dc4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10469dc7u, 2u, 0x6aull, 0x0ull);
    {   /* 10469dc7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10469dc9u, 2u, 0x6aull, 0x0ull);
    {   /* 10469dc9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10469dcbu, 2u, 0x16aull, 0x0ull);
    {   /* 10469dcb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10469dcdu, 5u, 0x200668ull, 0x0ull);
    {   /* 10469dcd PUSH 0x2006 */
        uint32_t v_ = 0x2006u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10469dd2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10469dd2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10469dd5u, 5u, 0xffffb1a6e8ull, 0x0ull);
    {   /* 10469dd5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10469ddau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10469ddau);
    s3_instruction(c, 0x10469ddau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10469dda MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10469dddu, 6u, 0x10549c5800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549c58u));  /* 10469ddd MOV dword ptr [EAX],0x10549c58 */
    s3_instruction(c, 0x10469de3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10469de3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10469de6u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 10469de6 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x10469dedu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10469ded MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10469df0u, 6u, 0x2c42c766ull, 0x0ull);
    wr16((c->r[2] + 0x2cu), (uint16_t)(0x0u));  /* 10469df0 MOV word ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x10469df6u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10469df6 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10469df9u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10469df9 MOV ESP,EBP */
    s3_instruction(c, 0x10469dfbu, 1u, 0x5dull, 0x0ull);
    {   /* 10469dfb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10469dfcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10469dfc RET */
}
void fn_1046a0e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046a0e0u, 1u, 0x55ull, 0x0ull);
    {   /* 1046a0e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046a0e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1046a0e1 MOV EBP,ESP */
    s3_instruction(c, 0x1046a0e3u, 1u, 0x51ull, 0x0ull);
    {   /* 1046a0e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046a0e4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1046a0e4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1046a0e7u, 2u, 0x6aull, 0x0ull);
    {   /* 1046a0e7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046a0e9u, 2u, 0x6aull, 0x0ull);
    {   /* 1046a0e9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046a0ebu, 2u, 0x16aull, 0x0ull);
    {   /* 1046a0eb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046a0edu, 5u, 0x200768ull, 0x0ull);
    {   /* 1046a0ed PUSH 0x2007 */
        uint32_t v_ = 0x2007u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046a0f2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046a0f2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046a0f5u, 5u, 0xffffae86e8ull, 0x0ull);
    {   /* 1046a0f5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046a0fau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1046a0fau);
    s3_instruction(c, 0x1046a0fau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046a0fa MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046a0fdu, 6u, 0x10549c7c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549c7cu));  /* 1046a0fd MOV dword ptr [EAX],0x10549c7c */
    s3_instruction(c, 0x1046a103u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046a103 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046a106u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 1046a106 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1046a10du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1046a10d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046a110u, 6u, 0x2c42c766ull, 0x0ull);
    wr16((c->r[2] + 0x2cu), (uint16_t)(0x0u));  /* 1046a110 MOV word ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x1046a116u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046a116 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046a119u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046a119 MOV ESP,EBP */
    s3_instruction(c, 0x1046a11bu, 1u, 0x5dull, 0x0ull);
    {   /* 1046a11b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046a11cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046a11c RET */
}
void fn_1046a430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046a430u, 1u, 0x55ull, 0x0ull);
    {   /* 1046a430 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046a431u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1046a431 MOV EBP,ESP */
    s3_instruction(c, 0x1046a433u, 1u, 0x51ull, 0x0ull);
    {   /* 1046a433 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046a434u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1046a434 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1046a437u, 2u, 0x6aull, 0x0ull);
    {   /* 1046a437 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046a439u, 2u, 0x6aull, 0x0ull);
    {   /* 1046a439 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046a43bu, 2u, 0x16aull, 0x0ull);
    {   /* 1046a43b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046a43du, 5u, 0x200868ull, 0x0ull);
    {   /* 1046a43d PUSH 0x2008 */
        uint32_t v_ = 0x2008u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046a442u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046a442 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046a445u, 5u, 0xffffab36e8ull, 0x0ull);
    {   /* 1046a445 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046a44au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1046a44au);
    s3_instruction(c, 0x1046a44au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046a44a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046a44du, 6u, 0x10549ca000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549ca0u));  /* 1046a44d MOV dword ptr [EAX],0x10549ca0 */
    s3_instruction(c, 0x1046a453u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046a453 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046a456u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 1046a456 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1046a45du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1046a45d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046a460u, 7u, 0x2c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x0u));  /* 1046a460 MOV dword ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x1046a467u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046a467 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046a46au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046a46a MOV ESP,EBP */
    s3_instruction(c, 0x1046a46cu, 1u, 0x5dull, 0x0ull);
    {   /* 1046a46c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046a46du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046a46d RET */
}
void fn_1046a750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046a750u, 1u, 0x55ull, 0x0ull);
    {   /* 1046a750 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046a751u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1046a751 MOV EBP,ESP */
    s3_instruction(c, 0x1046a753u, 1u, 0x51ull, 0x0ull);
    {   /* 1046a753 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046a754u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1046a754 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1046a757u, 2u, 0x6aull, 0x0ull);
    {   /* 1046a757 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046a759u, 2u, 0x6aull, 0x0ull);
    {   /* 1046a759 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046a75bu, 2u, 0x16aull, 0x0ull);
    {   /* 1046a75b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046a75du, 5u, 0x200968ull, 0x0ull);
    {   /* 1046a75d PUSH 0x2009 */
        uint32_t v_ = 0x2009u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046a762u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046a762 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046a765u, 5u, 0xffffa816e8ull, 0x0ull);
    {   /* 1046a765 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046a76au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1046a76au);
    s3_instruction(c, 0x1046a76au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046a76a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046a76du, 6u, 0x10549cc400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549cc4u));  /* 1046a76d MOV dword ptr [EAX],0x10549cc4 */
    s3_instruction(c, 0x1046a773u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046a773 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046a776u, 7u, 0x2c41c7ull, 0x0ull);
    wr32((c->r[1] + 0x2cu), (uint32_t)(0x0u));  /* 1046a776 MOV dword ptr [ECX + 0x2c],0x0 */
    s3_instruction(c, 0x1046a77du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1046a77d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046a780u, 7u, 0x2842c7ull, 0x0ull);
    wr32((c->r[2] + 0x28u), (uint32_t)(0x0u));  /* 1046a780 MOV dword ptr [EDX + 0x28],0x0 */
    s3_instruction(c, 0x1046a787u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046a787 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046a78au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046a78a MOV ESP,EBP */
    s3_instruction(c, 0x1046a78cu, 1u, 0x5dull, 0x0ull);
    {   /* 1046a78c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046a78du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046a78d RET */
}
void fn_1046aa70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046aa70u, 1u, 0x55ull, 0x0ull);
    {   /* 1046aa70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046aa71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1046aa71 MOV EBP,ESP */
    s3_instruction(c, 0x1046aa73u, 1u, 0x51ull, 0x0ull);
    {   /* 1046aa73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046aa74u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1046aa74 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1046aa77u, 2u, 0x6aull, 0x0ull);
    {   /* 1046aa77 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046aa79u, 2u, 0x6aull, 0x0ull);
    {   /* 1046aa79 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046aa7bu, 2u, 0x16aull, 0x0ull);
    {   /* 1046aa7b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046aa7du, 5u, 0x200a68ull, 0x0ull);
    {   /* 1046aa7d PUSH 0x200a */
        uint32_t v_ = 0x200au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046aa82u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046aa82 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046aa85u, 5u, 0xffffa4f6e8ull, 0x0ull);
    {   /* 1046aa85 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046aa8au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1046aa8au);
    s3_instruction(c, 0x1046aa8au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046aa8a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046aa8du, 6u, 0x10549ce800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549ce8u));  /* 1046aa8d MOV dword ptr [EAX],0x10549ce8 */
    s3_instruction(c, 0x1046aa93u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046aa93 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046aa96u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 1046aa96 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1046aa9du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1046aa9d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046aaa0u, 7u, 0x2c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x0u));  /* 1046aaa0 MOV dword ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x1046aaa7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046aaa7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046aaaau, 6u, 0x3040c766ull, 0x0ull);
    wr16((c->r[0] + 0x30u), (uint16_t)(0x0u));  /* 1046aaaa MOV word ptr [EAX + 0x30],0x0 */
    s3_instruction(c, 0x1046aab0u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046aab0 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046aab3u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046aab3 MOV ESP,EBP */
    s3_instruction(c, 0x1046aab5u, 1u, 0x5dull, 0x0ull);
    {   /* 1046aab5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046aab6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046aab6 RET */
}
void fn_1046adf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046adf0u, 1u, 0x55ull, 0x0ull);
    {   /* 1046adf0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046adf1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1046adf1 MOV EBP,ESP */
    s3_instruction(c, 0x1046adf3u, 1u, 0x51ull, 0x0ull);
    {   /* 1046adf3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046adf4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1046adf4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1046adf7u, 2u, 0x6aull, 0x0ull);
    {   /* 1046adf7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046adf9u, 2u, 0x6aull, 0x0ull);
    {   /* 1046adf9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046adfbu, 2u, 0x16aull, 0x0ull);
    {   /* 1046adfb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046adfdu, 5u, 0x200b68ull, 0x0ull);
    {   /* 1046adfd PUSH 0x200b */
        uint32_t v_ = 0x200bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046ae02u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046ae02 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046ae05u, 5u, 0xffffa176e8ull, 0x0ull);
    {   /* 1046ae05 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046ae0au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1046ae0au);
    s3_instruction(c, 0x1046ae0au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046ae0a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046ae0du, 6u, 0x10549d0c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549d0cu));  /* 1046ae0d MOV dword ptr [EAX],0x10549d0c */
    s3_instruction(c, 0x1046ae13u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046ae13 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046ae16u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 1046ae16 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1046ae1du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1046ae1d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046ae20u, 7u, 0x2c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x0u));  /* 1046ae20 MOV dword ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x1046ae27u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046ae27 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046ae2au, 6u, 0x3040c766ull, 0x0ull);
    wr16((c->r[0] + 0x30u), (uint16_t)(0x0u));  /* 1046ae2a MOV word ptr [EAX + 0x30],0x0 */
    s3_instruction(c, 0x1046ae30u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046ae30 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046ae33u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046ae33 MOV ESP,EBP */
    s3_instruction(c, 0x1046ae35u, 1u, 0x5dull, 0x0ull);
    {   /* 1046ae35 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046ae36u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046ae36 RET */
}
void fn_1046b170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046b170u, 1u, 0x55ull, 0x0ull);
    {   /* 1046b170 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046b171u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1046b171 MOV EBP,ESP */
    s3_instruction(c, 0x1046b173u, 1u, 0x51ull, 0x0ull);
    {   /* 1046b173 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046b174u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1046b174 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1046b177u, 2u, 0x6aull, 0x0ull);
    {   /* 1046b177 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046b179u, 2u, 0x6aull, 0x0ull);
    {   /* 1046b179 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046b17bu, 2u, 0x16aull, 0x0ull);
    {   /* 1046b17b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046b17du, 5u, 0x200c68ull, 0x0ull);
    {   /* 1046b17d PUSH 0x200c */
        uint32_t v_ = 0x200cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046b182u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046b182 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046b185u, 5u, 0xffff9df6e8ull, 0x0ull);
    {   /* 1046b185 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046b18au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1046b18au);
    s3_instruction(c, 0x1046b18au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046b18a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046b18du, 6u, 0x10549d3000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549d30u));  /* 1046b18d MOV dword ptr [EAX],0x10549d30 */
    s3_instruction(c, 0x1046b193u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046b193 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046b196u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046b196 MOV ESP,EBP */
    s3_instruction(c, 0x1046b198u, 1u, 0x5dull, 0x0ull);
    {   /* 1046b198 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046b199u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046b199 RET */
}
void fn_1046b3f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046b3f0u, 1u, 0x55ull, 0x0ull);
    {   /* 1046b3f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046b3f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1046b3f1 MOV EBP,ESP */
    s3_instruction(c, 0x1046b3f3u, 1u, 0x51ull, 0x0ull);
    {   /* 1046b3f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046b3f4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1046b3f4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1046b3f7u, 2u, 0x6aull, 0x0ull);
    {   /* 1046b3f7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046b3f9u, 2u, 0x6aull, 0x0ull);
    {   /* 1046b3f9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046b3fbu, 2u, 0x16aull, 0x0ull);
    {   /* 1046b3fb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046b3fdu, 5u, 0x200d68ull, 0x0ull);
    {   /* 1046b3fd PUSH 0x200d */
        uint32_t v_ = 0x200du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046b402u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046b402 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046b405u, 5u, 0xffff9b76e8ull, 0x0ull);
    {   /* 1046b405 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046b40au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1046b40au);
    s3_instruction(c, 0x1046b40au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046b40a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046b40du, 6u, 0x10549d5400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549d54u));  /* 1046b40d MOV dword ptr [EAX],0x10549d54 */
    s3_instruction(c, 0x1046b413u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046b413 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046b416u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 1046b416 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1046b41du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1046b41d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046b420u, 7u, 0x2c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x0u));  /* 1046b420 MOV dword ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x1046b427u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046b427 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046b42au, 7u, 0x3040c7ull, 0x0ull);
    wr32((c->r[0] + 0x30u), (uint32_t)(0x0u));  /* 1046b42a MOV dword ptr [EAX + 0x30],0x0 */
    s3_instruction(c, 0x1046b431u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046b431 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046b434u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046b434 MOV ESP,EBP */
    s3_instruction(c, 0x1046b436u, 1u, 0x5dull, 0x0ull);
    {   /* 1046b436 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046b437u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046b437 RET */
}
void fn_1046b750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046b750u, 1u, 0x55ull, 0x0ull);
    {   /* 1046b750 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046b751u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1046b751 MOV EBP,ESP */
    s3_instruction(c, 0x1046b753u, 1u, 0x51ull, 0x0ull);
    {   /* 1046b753 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046b754u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1046b754 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1046b757u, 2u, 0x6aull, 0x0ull);
    {   /* 1046b757 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046b759u, 2u, 0x6aull, 0x0ull);
    {   /* 1046b759 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046b75bu, 2u, 0x16aull, 0x0ull);
    {   /* 1046b75b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046b75du, 5u, 0x210168ull, 0x0ull);
    {   /* 1046b75d PUSH 0x2101 */
        uint32_t v_ = 0x2101u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046b762u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046b762 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046b765u, 5u, 0xffff9816e8ull, 0x0ull);
    {   /* 1046b765 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046b76au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1046b76au);
    s3_instruction(c, 0x1046b76au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046b76a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046b76du, 6u, 0x10549d7800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549d78u));  /* 1046b76d MOV dword ptr [EAX],0x10549d78 */
    s3_instruction(c, 0x1046b773u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046b773 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046b776u, 6u, 0x2841c766ull, 0x0ull);
    wr16((c->r[1] + 0x28u), (uint16_t)(0x0u));  /* 1046b776 MOV word ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1046b77cu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046b77c MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046b77fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046b77f MOV ESP,EBP */
    s3_instruction(c, 0x1046b781u, 1u, 0x5dull, 0x0ull);
    {   /* 1046b781 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046b782u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046b782 RET */
}
void fn_1046ba10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046ba10u, 1u, 0x55ull, 0x0ull);
    {   /* 1046ba10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046ba11u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1046ba11 MOV EBP,ESP */
    s3_instruction(c, 0x1046ba13u, 1u, 0x51ull, 0x0ull);
    {   /* 1046ba13 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046ba14u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1046ba14 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1046ba17u, 2u, 0x6aull, 0x0ull);
    {   /* 1046ba17 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046ba19u, 2u, 0x6aull, 0x0ull);
    {   /* 1046ba19 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046ba1bu, 2u, 0x16aull, 0x0ull);
    {   /* 1046ba1b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046ba1du, 5u, 0x210268ull, 0x0ull);
    {   /* 1046ba1d PUSH 0x2102 */
        uint32_t v_ = 0x2102u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046ba22u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046ba22 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046ba25u, 5u, 0xffff9556e8ull, 0x0ull);
    {   /* 1046ba25 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046ba2au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1046ba2au);
    s3_instruction(c, 0x1046ba2au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046ba2a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046ba2du, 6u, 0x10549d9c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549d9cu));  /* 1046ba2d MOV dword ptr [EAX],0x10549d9c */
    s3_instruction(c, 0x1046ba33u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046ba33 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046ba36u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 1046ba36 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1046ba3du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046ba3d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046ba40u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046ba40 MOV ESP,EBP */
    s3_instruction(c, 0x1046ba42u, 1u, 0x5dull, 0x0ull);
    {   /* 1046ba42 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046ba43u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046ba43 RET */
}
void fn_1046bd30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046bd30u, 1u, 0x55ull, 0x0ull);
    {   /* 1046bd30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046bd31u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1046bd31 MOV EBP,ESP */
    s3_instruction(c, 0x1046bd33u, 1u, 0x51ull, 0x0ull);
    {   /* 1046bd33 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046bd34u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1046bd34 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1046bd37u, 2u, 0x6aull, 0x0ull);
    {   /* 1046bd37 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046bd39u, 2u, 0x6aull, 0x0ull);
    {   /* 1046bd39 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046bd3bu, 2u, 0x16aull, 0x0ull);
    {   /* 1046bd3b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046bd3du, 5u, 0x210368ull, 0x0ull);
    {   /* 1046bd3d PUSH 0x2103 */
        uint32_t v_ = 0x2103u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046bd42u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046bd42 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046bd45u, 5u, 0xffff9236e8ull, 0x0ull);
    {   /* 1046bd45 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046bd4au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1046bd4au);
    s3_instruction(c, 0x1046bd4au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046bd4a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046bd4du, 6u, 0x10549dc000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549dc0u));  /* 1046bd4d MOV dword ptr [EAX],0x10549dc0 */
    s3_instruction(c, 0x1046bd53u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046bd53 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046bd56u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 1046bd56 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1046bd5du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1046bd5d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046bd60u, 7u, 0x2c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x0u));  /* 1046bd60 MOV dword ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x1046bd67u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046bd67 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046bd6au, 7u, 0x3040c7ull, 0x0ull);
    wr32((c->r[0] + 0x30u), (uint32_t)(0x0u));  /* 1046bd6a MOV dword ptr [EAX + 0x30],0x0 */
    s3_instruction(c, 0x1046bd71u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046bd71 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046bd74u, 7u, 0x3441c7ull, 0x0ull);
    wr32((c->r[1] + 0x34u), (uint32_t)(0x0u));  /* 1046bd74 MOV dword ptr [ECX + 0x34],0x0 */
    s3_instruction(c, 0x1046bd7bu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1046bd7b MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046bd7eu, 7u, 0x3842c7ull, 0x0ull);
    wr32((c->r[2] + 0x38u), (uint32_t)(0x0u));  /* 1046bd7e MOV dword ptr [EDX + 0x38],0x0 */
    s3_instruction(c, 0x1046bd85u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046bd85 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046bd88u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046bd88 MOV ESP,EBP */
    s3_instruction(c, 0x1046bd8au, 1u, 0x5dull, 0x0ull);
    {   /* 1046bd8a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046bd8bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046bd8b RET */
}
void fn_1046bdc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046bdc0u, 1u, 0x55ull, 0x0ull);
    {   /* 1046bdc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046bdc1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1046bdc1 MOV EBP,ESP */
    s3_instruction(c, 0x1046bdc3u, 1u, 0x51ull, 0x0ull);
    {   /* 1046bdc3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046bdc4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1046bdc4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1046bdc7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046bdc7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046bdcau, 5u, 0xffff9251e8ull, 0x0ull);
    {   /* 1046bdca CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046bdcfu);
        CALL_FN(10465020);
    }
    s3_verify_return(c, 0x1046bdcfu);
    s3_instruction(c, 0x1046bdcfu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046bdcf MOV ESP,EBP */
    s3_instruction(c, 0x1046bdd1u, 1u, 0x5dull, 0x0ull);
    {   /* 1046bdd1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046bdd2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046bdd2 RET */
}
void fn_1046bde0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046bde0u, 1u, 0x55ull, 0x0ull);
    {   /* 1046bde0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046bde1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1046bde1 MOV EBP,ESP */
    s3_instruction(c, 0x1046bde3u, 1u, 0x51ull, 0x0ull);
    {   /* 1046bde3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046bde4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1046bde4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1046bde7u, 2u, 0x6aull, 0x0ull);
    {   /* 1046bde7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046bde9u, 2u, 0x6aull, 0x0ull);
    {   /* 1046bde9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046bdebu, 2u, 0x16aull, 0x0ull);
    {   /* 1046bdeb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046bdedu, 5u, 0x210368ull, 0x0ull);
    {   /* 1046bded PUSH 0x2103 */
        uint32_t v_ = 0x2103u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046bdf2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046bdf2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046bdf5u, 5u, 0xffff9186e8ull, 0x0ull);
    {   /* 1046bdf5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046bdfau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1046bdfau);
    s3_instruction(c, 0x1046bdfau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046bdfa MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046bdfdu, 6u, 0x10549dc000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549dc0u));  /* 1046bdfd MOV dword ptr [EAX],0x10549dc0 */
    s3_instruction(c, 0x1046be03u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046be03 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046be06u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1046be06 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046be09u, 3u, 0x285189ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(c->r[2]));  /* 1046be09 MOV dword ptr [ECX + 0x28],EDX */
    s3_instruction(c, 0x1046be0cu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046be0c MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046be0fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1046be0f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1046be12u, 3u, 0x2c4889ull, 0x0ull);
    wr32((c->r[0] + 0x2cu), (uint32_t)(c->r[1]));  /* 1046be12 MOV dword ptr [EAX + 0x2c],ECX */
    s3_instruction(c, 0x1046be15u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1046be15 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046be18u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 1046be18 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1046be1bu, 3u, 0x304289ull, 0x0ull);
    wr32((c->r[2] + 0x30u), (uint32_t)(c->r[0]));  /* 1046be1b MOV dword ptr [EDX + 0x30],EAX */
    s3_instruction(c, 0x1046be1eu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046be1e MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046be21u, 3u, 0x14558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x14u));  /* 1046be21 MOV EDX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x1046be24u, 3u, 0x345189ull, 0x0ull);
    wr32((c->r[1] + 0x34u), (uint32_t)(c->r[2]));  /* 1046be24 MOV dword ptr [ECX + 0x34],EDX */
    s3_instruction(c, 0x1046be27u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046be27 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046be2au, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 1046be2a MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x1046be2du, 3u, 0x384889ull, 0x0ull);
    wr32((c->r[0] + 0x38u), (uint32_t)(c->r[1]));  /* 1046be2d MOV dword ptr [EAX + 0x38],ECX */
    s3_instruction(c, 0x1046be30u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046be30 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046be33u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046be33 MOV ESP,EBP */
    s3_instruction(c, 0x1046be35u, 1u, 0x5dull, 0x0ull);
    {   /* 1046be35 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046be36u, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 1046be36 RET 0x14 */
}
void fn_1046c0f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046c0f0u, 1u, 0x55ull, 0x0ull);
    {   /* 1046c0f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c0f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1046c0f1 MOV EBP,ESP */
    s3_instruction(c, 0x1046c0f3u, 1u, 0x51ull, 0x0ull);
    {   /* 1046c0f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c0f4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1046c0f4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1046c0f7u, 2u, 0x6aull, 0x0ull);
    {   /* 1046c0f7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c0f9u, 2u, 0x6aull, 0x0ull);
    {   /* 1046c0f9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c0fbu, 2u, 0x16aull, 0x0ull);
    {   /* 1046c0fb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c0fdu, 5u, 0x210468ull, 0x0ull);
    {   /* 1046c0fd PUSH 0x2104 */
        uint32_t v_ = 0x2104u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c102u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046c102 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046c105u, 5u, 0xffff8e76e8ull, 0x0ull);
    {   /* 1046c105 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046c10au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1046c10au);
    s3_instruction(c, 0x1046c10au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046c10a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046c10du, 6u, 0x10549de400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549de4u));  /* 1046c10d MOV dword ptr [EAX],0x10549de4 */
    s3_instruction(c, 0x1046c113u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046c113 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046c116u, 7u, 0x12841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x1u));  /* 1046c116 MOV dword ptr [ECX + 0x28],0x1 */
    s3_instruction(c, 0x1046c11du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1046c11d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046c120u, 7u, 0x2c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x0u));  /* 1046c120 MOV dword ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x1046c127u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046c127 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046c12au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046c12a MOV ESP,EBP */
    s3_instruction(c, 0x1046c12cu, 1u, 0x5dull, 0x0ull);
    {   /* 1046c12c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046c12du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046c12d RET */
}
void fn_1046c130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046c130u, 1u, 0x55ull, 0x0ull);
    {   /* 1046c130 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c131u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1046c131 MOV EBP,ESP */
    s3_instruction(c, 0x1046c133u, 1u, 0x51ull, 0x0ull);
    {   /* 1046c133 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c134u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1046c134 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1046c137u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046c137 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046c13au, 5u, 0x21e8ull, 0x0ull);
    {   /* 1046c13a CALL 0x1046c160 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046c13fu);
        CALL_FN(1046c160);
    }
    s3_verify_return(c, 0x1046c13fu);
    s3_instruction(c, 0x1046c13fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1046c13f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046c142u, 3u, 0x1e083ull, 0x0ull);
    {   /* 1046c142 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1046c145u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1046c153; }  /* 1046c145 JE 0x1046c153 */
    s3_instruction(c, 0x1046c147u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046c147 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046c14au, 1u, 0x51ull, 0x0ull);
    {   /* 1046c14a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c14bu, 5u, 0xab276e8ull, 0x0ull);
    {   /* 1046c14b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046c150u);
        CALL_FN(105173c6);
    }
    s3_verify_return(c, 0x1046c150u);
    s3_instruction(c, 0x1046c150u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1046c150 ADD ESP,0x4 */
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
L_1046c153: ;
    s3_instruction(c, 0x1046c153u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046c153 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046c156u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046c156 MOV ESP,EBP */
    s3_instruction(c, 0x1046c158u, 1u, 0x5dull, 0x0ull);
    {   /* 1046c158 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046c159u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1046c159 RET 0x4 */
}
void fn_1046c160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046c160u, 1u, 0x55ull, 0x0ull);
    {   /* 1046c160 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c161u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1046c161 MOV EBP,ESP */
    s3_instruction(c, 0x1046c163u, 1u, 0x51ull, 0x0ull);
    {   /* 1046c163 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c164u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1046c164 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1046c167u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046c167 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046c16au, 5u, 0xffff8eb1e8ull, 0x0ull);
    {   /* 1046c16a CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046c16fu);
        CALL_FN(10465020);
    }
    s3_verify_return(c, 0x1046c16fu);
    s3_instruction(c, 0x1046c16fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046c16f MOV ESP,EBP */
    s3_instruction(c, 0x1046c171u, 1u, 0x5dull, 0x0ull);
    {   /* 1046c171 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046c172u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046c172 RET */
}
void fn_1046c1c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046c1c0u, 1u, 0x55ull, 0x0ull);
    {   /* 1046c1c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c1c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1046c1c1 MOV EBP,ESP */
    s3_instruction(c, 0x1046c1c3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1046c1c3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c1c5u, 5u, 0x1053334868ull, 0x0ull);
    {   /* 1046c1c5 PUSH 0x10533348 */
        uint32_t v_ = 0x10533348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c1cau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1046c1ca MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1046c1d0u, 1u, 0x50ull, 0x0ull);
    {   /* 1046c1d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c1d1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1046c1d1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1046c1d8u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 1046c1d8 SUB ESP,0x14 */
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
    s3_instruction(c, 0x1046c1dbu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 1046c1db MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x1046c1deu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 1046c1de MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1046c1e1u, 1u, 0x50ull, 0x0ull);
    {   /* 1046c1e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c1e2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1046c1e2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046c1e5u, 1u, 0x51ull, 0x0ull);
    {   /* 1046c1e5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c1e6u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1046c1e6 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1046c1e9u, 5u, 0xfffce672e8ull, 0x0ull);
    {   /* 1046c1e9 CALL 0x1043a860 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046c1eeu);
        CALL_FN(1043a860);
    }
    s3_verify_return(c, 0x1046c1eeu);
    s3_instruction(c, 0x1046c1eeu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1046c1ee MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1046c1f5u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1046c1f5 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046c1f8u, 1u, 0x52ull, 0x0ull);
    {   /* 1046c1f8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c1f9u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 1046c1f9 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1046c1fcu, 1u, 0x50ull, 0x0ull);
    {   /* 1046c1fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c1fdu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 1046c1fd MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1046c200u, 5u, 0x6be8ull, 0x0ull);
    {   /* 1046c200 CALL 0x1046c270 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046c205u);
        CALL_FN(1046c270);
    }
    s3_verify_return(c, 0x1046c205u);
    s3_instruction(c, 0x1046c205u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 1046c205 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x1046c208u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1046c208 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1046c20fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1046c20f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1046c212u, 5u, 0xfffce6e9e8ull, 0x0ull);
    {   /* 1046c212 CALL 0x1043a900 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046c217u);
        CALL_FN(1043a900);
    }
    s3_verify_return(c, 0x1046c217u);
    s3_instruction(c, 0x1046c217u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 1046c217 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1046c21au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1046c21a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1046c21du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1046c21d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1046c224u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046c224 MOV ESP,EBP */
    s3_instruction(c, 0x1046c226u, 1u, 0x5dull, 0x0ull);
    {   /* 1046c226 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046c227u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1046c227 RET 0x4 */
}
void fn_1046c270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046c270u, 1u, 0x55ull, 0x0ull);
    {   /* 1046c270 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c271u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1046c271 MOV EBP,ESP */
    s3_instruction(c, 0x1046c273u, 1u, 0x51ull, 0x0ull);
    {   /* 1046c273 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c274u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1046c274 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1046c277u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1046c277 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1046c27au, 1u, 0x50ull, 0x0ull);
    {   /* 1046c27a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c27bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1046c27b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046c27eu, 1u, 0x51ull, 0x0ull);
    {   /* 1046c27e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c27fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046c27f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046c282u, 5u, 0xffff8e29e8ull, 0x0ull);
    {   /* 1046c282 CALL 0x104650b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046c287u);
        CALL_FN(104650b0);
    }
    s3_verify_return(c, 0x1046c287u);
    s3_instruction(c, 0x1046c287u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046c287 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046c28au, 5u, 0x12e21e8ull, 0x0ull);
    {   /* 1046c28a CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046c28fu);
        CALL_FN(1047f0b0);
    }
    s3_verify_return(c, 0x1046c28fu);
    s3_instruction(c, 0x1046c28fu, 2u, 0xc085ull, 0x0ull);
    {   /* 1046c28f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1046c291u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1046c2b1; }  /* 1046c291 JE 0x1046c2b1 */
    s3_instruction(c, 0x1046c293u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1046c293 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046c296u, 3u, 0x28428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x28u));  /* 1046c296 MOV EAX,dword ptr [EDX + 0x28] */
    s3_instruction(c, 0x1046c299u, 1u, 0x50ull, 0x0ull);
    {   /* 1046c299 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c29au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1046c29a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046c29du, 5u, 0xfffcd9aee8ull, 0x0ull);
    {   /* 1046c29d CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046c2a2u);
        CALL_FN(10439c50);
    }
    s3_verify_return(c, 0x1046c2a2u);
    s3_instruction(c, 0x1046c2a2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046c2a2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046c2a5u, 3u, 0x2c518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x2cu));  /* 1046c2a5 MOV EDX,dword ptr [ECX + 0x2c] */
    s3_instruction(c, 0x1046c2a8u, 1u, 0x52ull, 0x0ull);
    {   /* 1046c2a8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c2a9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1046c2a9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046c2acu, 5u, 0xfffcd99fe8ull, 0x0ull);
    {   /* 1046c2ac CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046c2b1u);
        CALL_FN(10439c50);
    }
    s3_verify_return(c, 0x1046c2b1u);
L_1046c2b1: ;
    s3_instruction(c, 0x1046c2b1u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1046c2b1 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046c2b4u, 5u, 0xfffa6267e8ull, 0x0ull);
    {   /* 1046c2b4 CALL 0x10412520 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046c2b9u);
        CALL_FN(10412520);
    }
    s3_verify_return(c, 0x1046c2b9u);
    s3_instruction(c, 0x1046c2b9u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1046c2b9 MOV EAX,0x1 */
    s3_instruction(c, 0x1046c2beu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046c2be MOV ESP,EBP */
    s3_instruction(c, 0x1046c2c0u, 1u, 0x5dull, 0x0ull);
    {   /* 1046c2c0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046c2c1u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1046c2c1 RET 0x8 */
}
void fn_1046c2d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046c2d0u, 1u, 0x55ull, 0x0ull);
    {   /* 1046c2d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c2d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1046c2d1 MOV EBP,ESP */
    s3_instruction(c, 0x1046c2d3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1046c2d3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c2d5u, 5u, 0x1053336868ull, 0x0ull);
    {   /* 1046c2d5 PUSH 0x10533368 */
        uint32_t v_ = 0x10533368u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c2dau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1046c2da MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1046c2e0u, 1u, 0x50ull, 0x0ull);
    {   /* 1046c2e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c2e1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1046c2e1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1046c2e8u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 1046c2e8 SUB ESP,0x2c */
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
    s3_instruction(c, 0x1046c2ebu, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 1046c2eb MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x1046c2eeu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 1046c2ee MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1046c2f1u, 1u, 0x50ull, 0x0ull);
    {   /* 1046c2f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c2f2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1046c2f2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046c2f5u, 1u, 0x51ull, 0x0ull);
    {   /* 1046c2f5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c2f6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1046c2f6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1046c2f9u, 5u, 0xfffce6b2e8ull, 0x0ull);
    {   /* 1046c2f9 CALL 0x1043a9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046c2feu);
        CALL_FN(1043a9b0);
    }
    s3_verify_return(c, 0x1046c2feu);
    s3_instruction(c, 0x1046c2feu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1046c2fe MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1046c305u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1046c305 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1046c308u, 5u, 0xfffa6243e8ull, 0x0ull);
    {   /* 1046c308 CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046c30du);
        CALL_FN(10412550);
    }
    s3_verify_return(c, 0x1046c30du);
    s3_instruction(c, 0x1046c30du, 2u, 0xc085ull, 0x0ull);
    {   /* 1046c30d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1046c30fu, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1046c32c; }  /* 1046c30f JNE 0x1046c32c */
    s3_instruction(c, 0x1046c311u, 7u, 0xd045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x0u));  /* 1046c311 MOV dword ptr [EBP + -0x30],0x0 */
    s3_instruction(c, 0x1046c318u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1046c318 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1046c31fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1046c31f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1046c322u, 5u, 0xfffce759e8ull, 0x0ull);
    {   /* 1046c322 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046c327u);
        CALL_FN(1043aa80);
    }
    s3_verify_return(c, 0x1046c327u);
    s3_instruction(c, 0x1046c327u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 1046c327 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1046c32au, 2u, 0x25ebull, 0x0ull);
    goto L_1046c351;  /* 1046c32a JMP 0x1046c351 */
L_1046c32c: ;
    s3_instruction(c, 0x1046c32cu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1046c32c MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046c32fu, 1u, 0x52ull, 0x0ull);
    {   /* 1046c32f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c330u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 1046c330 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1046c333u, 1u, 0x50ull, 0x0ull);
    {   /* 1046c333 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c334u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 1046c334 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1046c337u, 5u, 0x74e8ull, 0x0ull);
    {   /* 1046c337 CALL 0x1046c3b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046c33cu);
        CALL_FN(1046c3b0);
    }
    s3_verify_return(c, 0x1046c33cu);
    s3_instruction(c, 0x1046c33cu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 1046c33c MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x1046c33fu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1046c33f MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1046c346u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1046c346 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1046c349u, 5u, 0xfffce732e8ull, 0x0ull);
    {   /* 1046c349 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046c34eu);
        CALL_FN(1043aa80);
    }
    s3_verify_return(c, 0x1046c34eu);
    s3_instruction(c, 0x1046c34eu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 1046c34e MOV EAX,dword ptr [EBP + -0x34] */
L_1046c351: ;
    s3_instruction(c, 0x1046c351u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1046c351 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1046c354u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1046c354 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1046c35bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046c35b MOV ESP,EBP */
    s3_instruction(c, 0x1046c35du, 1u, 0x5dull, 0x0ull);
    {   /* 1046c35d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046c35eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1046c35e RET 0x4 */
}
void fn_1046c3b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046c3b0u, 1u, 0x55ull, 0x0ull);
    {   /* 1046c3b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c3b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1046c3b1 MOV EBP,ESP */
    s3_instruction(c, 0x1046c3b3u, 1u, 0x51ull, 0x0ull);
    {   /* 1046c3b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c3b4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1046c3b4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1046c3b7u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1046c3b7 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1046c3bau, 1u, 0x50ull, 0x0ull);
    {   /* 1046c3ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c3bbu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1046c3bb MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046c3beu, 1u, 0x51ull, 0x0ull);
    {   /* 1046c3be PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c3bfu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046c3bf MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046c3c2u, 5u, 0xffff8e19e8ull, 0x0ull);
    {   /* 1046c3c2 CALL 0x104651e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046c3c7u);
        CALL_FN(104651e0);
    }
    s3_verify_return(c, 0x1046c3c7u);
    s3_instruction(c, 0x1046c3c7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046c3c7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046c3cau, 5u, 0x12ce1e8ull, 0x0ull);
    {   /* 1046c3ca CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046c3cfu);
        CALL_FN(1047f0b0);
    }
    s3_verify_return(c, 0x1046c3cfu);
    s3_instruction(c, 0x1046c3cfu, 2u, 0xc085ull, 0x0ull);
    {   /* 1046c3cf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1046c3d1u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_1046c3f5; }  /* 1046c3d1 JE 0x1046c3f5 */
    s3_instruction(c, 0x1046c3d3u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1046c3d3 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046c3d6u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1046c3d6 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1046c3d8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1046c3d8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046c3dbu, 3u, 0xc50ffull, 0x0ull);
    {   /* 1046c3db CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1046c3deu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1046c3deu);
    s3_instruction(c, 0x1046c3deu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046c3de MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046c3e1u, 3u, 0x284189ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(c->r[0]));  /* 1046c3e1 MOV dword ptr [ECX + 0x28],EAX */
    s3_instruction(c, 0x1046c3e4u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1046c3e4 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046c3e7u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1046c3e7 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1046c3e9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1046c3e9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046c3ecu, 3u, 0xc50ffull, 0x0ull);
    {   /* 1046c3ec CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1046c3efu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1046c3efu);
    s3_instruction(c, 0x1046c3efu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046c3ef MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046c3f2u, 3u, 0x2c4189ull, 0x0ull);
    wr32((c->r[1] + 0x2cu), (uint32_t)(c->r[0]));  /* 1046c3f2 MOV dword ptr [ECX + 0x2c],EAX */
L_1046c3f5: ;
    s3_instruction(c, 0x1046c3f5u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1046c3f5 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046c3f8u, 5u, 0xfffa6153e8ull, 0x0ull);
    {   /* 1046c3f8 CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046c3fdu);
        CALL_FN(10412550);
    }
    s3_verify_return(c, 0x1046c3fdu);
    s3_instruction(c, 0x1046c3fdu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046c3fd MOV ESP,EBP */
    s3_instruction(c, 0x1046c3ffu, 1u, 0x5dull, 0x0ull);
    {   /* 1046c3ff POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046c400u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1046c400 RET 0x8 */
}
void fn_1046c410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046c410u, 1u, 0x55ull, 0x0ull);
    {   /* 1046c410 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c411u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1046c411 MOV EBP,ESP */
    s3_instruction(c, 0x1046c413u, 1u, 0x51ull, 0x0ull);
    {   /* 1046c413 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c414u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1046c414 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1046c417u, 2u, 0x6aull, 0x0ull);
    {   /* 1046c417 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c419u, 2u, 0x6aull, 0x0ull);
    {   /* 1046c419 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c41bu, 2u, 0x16aull, 0x0ull);
    {   /* 1046c41b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c41du, 5u, 0x210568ull, 0x0ull);
    {   /* 1046c41d PUSH 0x2105 */
        uint32_t v_ = 0x2105u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c422u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046c422 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046c425u, 5u, 0xffff8b56e8ull, 0x0ull);
    {   /* 1046c425 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046c42au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1046c42au);
    s3_instruction(c, 0x1046c42au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046c42a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046c42du, 6u, 0x10549e0800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549e08u));  /* 1046c42d MOV dword ptr [EAX],0x10549e08 */
    s3_instruction(c, 0x1046c433u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046c433 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046c436u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 1046c436 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1046c43du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1046c43d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046c440u, 6u, 0x2c42c766ull, 0x0ull);
    wr16((c->r[2] + 0x2cu), (uint16_t)(0x0u));  /* 1046c440 MOV word ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x1046c446u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046c446 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046c449u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046c449 MOV ESP,EBP */
    s3_instruction(c, 0x1046c44bu, 1u, 0x5dull, 0x0ull);
    {   /* 1046c44b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046c44cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046c44c RET */
}
void fn_1046c730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046c730u, 1u, 0x55ull, 0x0ull);
    {   /* 1046c730 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c731u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1046c731 MOV EBP,ESP */
    s3_instruction(c, 0x1046c733u, 2u, 0xff6aull, 0x0ull);
    {   /* 1046c733 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c735u, 5u, 0x105333c868ull, 0x0ull);
    {   /* 1046c735 PUSH 0x105333c8 */
        uint32_t v_ = 0x105333c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c73au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1046c73a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1046c740u, 1u, 0x50ull, 0x0ull);
    {   /* 1046c740 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c741u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1046c741 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1046c748u, 1u, 0x51ull, 0x0ull);
    {   /* 1046c748 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c749u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1046c749 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1046c74cu, 2u, 0x6aull, 0x0ull);
    {   /* 1046c74c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c74eu, 2u, 0x6aull, 0x0ull);
    {   /* 1046c74e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c750u, 2u, 0x16aull, 0x0ull);
    {   /* 1046c750 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c752u, 5u, 0x210668ull, 0x0ull);
    {   /* 1046c752 PUSH 0x2106 */
        uint32_t v_ = 0x2106u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046c757u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1046c757 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046c75au, 5u, 0xffff8821e8ull, 0x0ull);
    {   /* 1046c75a CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046c75fu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1046c75fu);
    s3_instruction(c, 0x1046c75fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1046c75f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1046c766u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1046c766 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046c769u, 6u, 0x10549e2c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549e2cu));  /* 1046c769 MOV dword ptr [EAX],0x10549e2c */
    s3_instruction(c, 0x1046c76fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1046c76f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046c772u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1046c772 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1046c775u, 5u, 0xfffb67d6e8ull, 0x0ull);
    {   /* 1046c775 CALL 0x10422f50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046c77au);
        CALL_FN(10422f50);
    }
    s3_verify_return(c, 0x1046c77au);
    s3_instruction(c, 0x1046c77au, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1046c77a MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1046c781u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1046c781 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046c784u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1046c784 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1046c787u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1046c787 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1046c78eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046c78e MOV ESP,EBP */
    s3_instruction(c, 0x1046c790u, 1u, 0x5dull, 0x0ull);
    {   /* 1046c790 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046c791u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046c791 RET */
}
void fn_1046ca60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046ca60u, 1u, 0x55ull, 0x0ull);
    {   /* 1046ca60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046ca61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1046ca61 MOV EBP,ESP */
    s3_instruction(c, 0x1046ca63u, 2u, 0xff6aull, 0x0ull);
    {   /* 1046ca63 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046ca65u, 5u, 0x1053345068ull, 0x0ull);
    {   /* 1046ca65 PUSH 0x10533450 */
        uint32_t v_ = 0x10533450u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046ca6au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1046ca6a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1046ca70u, 1u, 0x50ull, 0x0ull);
    {   /* 1046ca70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046ca71u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1046ca71 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1046ca78u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 1046ca78 SUB ESP,0x10 */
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
    s3_instruction(c, 0x1046ca7bu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 1046ca7b MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x1046ca7eu, 2u, 0x6aull, 0x0ull);
    {   /* 1046ca7e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046ca80u, 2u, 0x6aull, 0x0ull);
    {   /* 1046ca80 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046ca82u, 2u, 0x16aull, 0x0ull);
    {   /* 1046ca82 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046ca84u, 5u, 0x801e68ull, 0x0ull);
    {   /* 1046ca84 PUSH 0x801e */
        uint32_t v_ = 0x801eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046ca89u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1046ca89 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1046ca8cu, 5u, 0xffff84efe8ull, 0x0ull);
    {   /* 1046ca8c CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046ca91u);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1046ca91u);
    s3_instruction(c, 0x1046ca91u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1046ca91 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1046ca98u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1046ca98 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1046ca9bu, 6u, 0x10549e5000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549e50u));  /* 1046ca9b MOV dword ptr [EAX],0x10549e50 */
    s3_instruction(c, 0x1046caa1u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1046caa1 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1046caa4u, 5u, 0xfffc89f7e8ull, 0x0ull);
    {   /* 1046caa4 CALL 0x104354a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046caa9u);
        CALL_FN(104354a0);
    }
    s3_verify_return(c, 0x1046caa9u);
    s3_instruction(c, 0x1046caa9u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 1046caa9 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1046caacu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1046caac MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1046caafu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 1046caaf MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x1046cab2u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1046cab2 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1046cab6u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 1046cab6 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1046cab9u, 1u, 0x52ull, 0x0ull);
    {   /* 1046cab9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046cabau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1046caba MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1046cabdu, 3u, 0x30c183ull, 0x0ull);
    {   /* 1046cabd ADD ECX,0x30 */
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
    s3_instruction(c, 0x1046cac0u, 5u, 0xfffc88dbe8ull, 0x0ull);
    {   /* 1046cac0 CALL 0x104353a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046cac5u);
        CALL_FN(104353a0);
    }
    s3_verify_return(c, 0x1046cac5u);
    s3_instruction(c, 0x1046cac5u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 1046cac5 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1046cac9u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1046cac9 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1046caccu, 5u, 0xfffc89dfe8ull, 0x0ull);
    {   /* 1046cacc CALL 0x104354b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046cad1u);
        CALL_FN(104354b0);
    }
    s3_verify_return(c, 0x1046cad1u);
    s3_instruction(c, 0x1046cad1u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1046cad1 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1046cad8u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1046cad8 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1046cadbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1046cadb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1046cadeu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1046cade MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1046cae5u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046cae5 MOV ESP,EBP */
    s3_instruction(c, 0x1046cae7u, 1u, 0x5dull, 0x0ull);
    {   /* 1046cae7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046cae8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046cae8 RET */
}
void fn_1046cb20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046cb20u, 1u, 0x55ull, 0x0ull);
    {   /* 1046cb20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046cb21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1046cb21 MOV EBP,ESP */
    s3_instruction(c, 0x1046cb23u, 2u, 0xff6aull, 0x0ull);
    {   /* 1046cb23 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046cb25u, 5u, 0x1053346868ull, 0x0ull);
    {   /* 1046cb25 PUSH 0x10533468 */
        uint32_t v_ = 0x10533468u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046cb2au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1046cb2a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1046cb30u, 1u, 0x50ull, 0x0ull);
    {   /* 1046cb30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046cb31u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1046cb31 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1046cb38u, 1u, 0x51ull, 0x0ull);
    {   /* 1046cb38 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046cb39u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1046cb39 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1046cb3cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1046cb3c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1046cb43u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1046cb43 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046cb46u, 3u, 0x30c183ull, 0x0ull);
    {   /* 1046cb46 ADD ECX,0x30 */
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
    s3_instruction(c, 0x1046cb49u, 5u, 0xfffc8872e8ull, 0x0ull);
    {   /* 1046cb49 CALL 0x104353c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046cb4eu);
        CALL_FN(104353c0);
    }
    s3_verify_return(c, 0x1046cb4eu);
    s3_instruction(c, 0x1046cb4eu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1046cb4e MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1046cb55u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1046cb55 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046cb58u, 5u, 0xffff84c3e8ull, 0x0ull);
    {   /* 1046cb58 CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046cb5du);
        CALL_FN(10465020);
    }
    s3_verify_return(c, 0x1046cb5du);
    s3_instruction(c, 0x1046cb5du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1046cb5d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1046cb60u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1046cb60 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1046cb67u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046cb67 MOV ESP,EBP */
    s3_instruction(c, 0x1046cb69u, 1u, 0x5dull, 0x0ull);
    {   /* 1046cb69 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046cb6au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046cb6a RET */
}
void fn_1046cb70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046cb70u, 1u, 0x55ull, 0x0ull);
    {   /* 1046cb70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046cb71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1046cb71 MOV EBP,ESP */
    s3_instruction(c, 0x1046cb73u, 2u, 0xff6aull, 0x0ull);
    {   /* 1046cb73 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046cb75u, 5u, 0x1053349068ull, 0x0ull);
    {   /* 1046cb75 PUSH 0x10533490 */
        uint32_t v_ = 0x10533490u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046cb7au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1046cb7a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1046cb80u, 1u, 0x50ull, 0x0ull);
    {   /* 1046cb80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046cb81u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1046cb81 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1046cb88u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 1046cb88 SUB ESP,0x10 */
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
    s3_instruction(c, 0x1046cb8bu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 1046cb8b MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x1046cb8eu, 2u, 0x6aull, 0x0ull);
    {   /* 1046cb8e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046cb90u, 2u, 0x6aull, 0x0ull);
    {   /* 1046cb90 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046cb92u, 2u, 0x16aull, 0x0ull);
    {   /* 1046cb92 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046cb94u, 5u, 0x801e68ull, 0x0ull);
    {   /* 1046cb94 PUSH 0x801e */
        uint32_t v_ = 0x801eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046cb99u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1046cb99 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1046cb9cu, 5u, 0xffff83dfe8ull, 0x0ull);
    {   /* 1046cb9c CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046cba1u);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1046cba1u);
    s3_instruction(c, 0x1046cba1u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1046cba1 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1046cba8u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1046cba8 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1046cbabu, 6u, 0x10549e5000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549e50u));  /* 1046cbab MOV dword ptr [EAX],0x10549e50 */
    s3_instruction(c, 0x1046cbb1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1046cbb1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1046cbb4u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1046cbb4 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046cbb7u, 3u, 0x285189ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(c->r[2]));  /* 1046cbb7 MOV dword ptr [ECX + 0x28],EDX */
    s3_instruction(c, 0x1046cbbau, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1046cbba MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1046cbbdu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1046cbbd MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1046cbc0u, 3u, 0x2c4889ull, 0x0ull);
    wr32((c->r[0] + 0x2cu), (uint32_t)(c->r[1]));  /* 1046cbc0 MOV dword ptr [EAX + 0x2c],ECX */
    s3_instruction(c, 0x1046cbc3u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1046cbc3 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1046cbc6u, 5u, 0xfffc88d5e8ull, 0x0ull);
    {   /* 1046cbc6 CALL 0x104354a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046cbcbu);
        CALL_FN(104354a0);
    }
    s3_verify_return(c, 0x1046cbcbu);
    s3_instruction(c, 0x1046cbcbu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 1046cbcb MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1046cbceu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1046cbce MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1046cbd1u, 3u, 0xe45589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 1046cbd1 MOV dword ptr [EBP + -0x1c],EDX */
    s3_instruction(c, 0x1046cbd4u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1046cbd4 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1046cbd8u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 1046cbd8 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1046cbdbu, 1u, 0x50ull, 0x0ull);
    {   /* 1046cbdb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046cbdcu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1046cbdc MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1046cbdfu, 3u, 0x30c183ull, 0x0ull);
    {   /* 1046cbdf ADD ECX,0x30 */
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
    s3_instruction(c, 0x1046cbe2u, 5u, 0xfffc87b9e8ull, 0x0ull);
    {   /* 1046cbe2 CALL 0x104353a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046cbe7u);
        CALL_FN(104353a0);
    }
    s3_verify_return(c, 0x1046cbe7u);
    s3_instruction(c, 0x1046cbe7u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 1046cbe7 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1046cbebu, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1046cbeb LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1046cbeeu, 5u, 0xfffc88bde8ull, 0x0ull);
    {   /* 1046cbee CALL 0x104354b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046cbf3u);
        CALL_FN(104354b0);
    }
    s3_verify_return(c, 0x1046cbf3u);
    s3_instruction(c, 0x1046cbf3u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1046cbf3 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1046cbfau, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1046cbfa MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1046cbfdu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1046cbfd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1046cc00u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1046cc00 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1046cc07u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046cc07 MOV ESP,EBP */
    s3_instruction(c, 0x1046cc09u, 1u, 0x5dull, 0x0ull);
    {   /* 1046cc09 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046cc0au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1046cc0a RET 0x8 */
}
void fn_1046d090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046d090u, 1u, 0x55ull, 0x0ull);
    {   /* 1046d090 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046d091u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1046d091 MOV EBP,ESP */
    s3_instruction(c, 0x1046d093u, 2u, 0xff6aull, 0x0ull);
    {   /* 1046d093 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046d095u, 5u, 0x1053353868ull, 0x0ull);
    {   /* 1046d095 PUSH 0x10533538 */
        uint32_t v_ = 0x10533538u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046d09au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1046d09a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1046d0a0u, 1u, 0x50ull, 0x0ull);
    {   /* 1046d0a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046d0a1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1046d0a1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1046d0a8u, 1u, 0x51ull, 0x0ull);
    {   /* 1046d0a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046d0a9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1046d0a9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1046d0acu, 2u, 0x6aull, 0x0ull);
    {   /* 1046d0ac PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046d0aeu, 2u, 0x6aull, 0x0ull);
    {   /* 1046d0ae PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046d0b0u, 2u, 0x16aull, 0x0ull);
    {   /* 1046d0b0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046d0b2u, 5u, 0x300168ull, 0x0ull);
    {   /* 1046d0b2 PUSH 0x3001 */
        uint32_t v_ = 0x3001u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046d0b7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1046d0b7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046d0bau, 5u, 0xffff7ec1e8ull, 0x0ull);
    {   /* 1046d0ba CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046d0bfu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1046d0bfu);
    s3_instruction(c, 0x1046d0bfu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1046d0bf MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1046d0c6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1046d0c6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046d0c9u, 6u, 0x10549e7400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549e74u));  /* 1046d0c9 MOV dword ptr [EAX],0x10549e74 */
    s3_instruction(c, 0x1046d0cfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1046d0cf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046d0d2u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1046d0d2 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1046d0d5u, 5u, 0xfffb5e76e8ull, 0x0ull);
    {   /* 1046d0d5 CALL 0x10422f50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046d0dau);
        CALL_FN(10422f50);
    }
    s3_verify_return(c, 0x1046d0dau);
    s3_instruction(c, 0x1046d0dau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1046d0da MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046d0ddu, 7u, 0xffffffff2c41c7ull, 0x0ull);
    wr32((c->r[1] + 0x2cu), (uint32_t)(0xffffffffu));  /* 1046d0dd MOV dword ptr [ECX + 0x2c],0xffffffff */
    s3_instruction(c, 0x1046d0e4u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1046d0e4 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1046d0ebu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1046d0eb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046d0eeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1046d0ee MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1046d0f1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1046d0f1 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1046d0f8u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046d0f8 MOV ESP,EBP */
    s3_instruction(c, 0x1046d0fau, 1u, 0x5dull, 0x0ull);
    {   /* 1046d0fa POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046d0fbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046d0fb RET */
}
void fn_1046d4d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046d4d0u, 1u, 0x55ull, 0x0ull);
    {   /* 1046d4d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046d4d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1046d4d1 MOV EBP,ESP */
    s3_instruction(c, 0x1046d4d3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1046d4d3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046d4d5u, 5u, 0x105335f868ull, 0x0ull);
    {   /* 1046d4d5 PUSH 0x105335f8 */
        uint32_t v_ = 0x105335f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046d4dau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1046d4da MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1046d4e0u, 1u, 0x50ull, 0x0ull);
    {   /* 1046d4e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046d4e1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1046d4e1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1046d4e8u, 1u, 0x51ull, 0x0ull);
    {   /* 1046d4e8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046d4e9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1046d4e9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1046d4ecu, 2u, 0x6aull, 0x0ull);
    {   /* 1046d4ec PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046d4eeu, 2u, 0x6aull, 0x0ull);
    {   /* 1046d4ee PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046d4f0u, 2u, 0x16aull, 0x0ull);
    {   /* 1046d4f0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046d4f2u, 5u, 0x300268ull, 0x0ull);
    {   /* 1046d4f2 PUSH 0x3002 */
        uint32_t v_ = 0x3002u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046d4f7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1046d4f7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046d4fau, 5u, 0xffff7a81e8ull, 0x0ull);
    {   /* 1046d4fa CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046d4ffu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1046d4ffu);
    s3_instruction(c, 0x1046d4ffu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1046d4ff MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1046d506u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1046d506 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046d509u, 6u, 0x10549e9800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549e98u));  /* 1046d509 MOV dword ptr [EAX],0x10549e98 */
    s3_instruction(c, 0x1046d50fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1046d50f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046d512u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1046d512 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1046d515u, 5u, 0xfffb47b6e8ull, 0x0ull);
    {   /* 1046d515 CALL 0x10421cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046d51au);
        CALL_FN(10421cd0);
    }
    s3_verify_return(c, 0x1046d51au);
    s3_instruction(c, 0x1046d51au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1046d51a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046d51du, 10u, 0x104481c7ull, 0x0ull);
    wr32((c->r[1] + 0x1044u), (uint32_t)(0x0u));  /* 1046d51d MOV dword ptr [ECX + 0x1044],0x0 */
    s3_instruction(c, 0x1046d527u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 1046d527 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046d52au, 10u, 0x104882c7ull, 0x0ull);
    wr32((c->r[2] + 0x1048u), (uint32_t)(0x0u));  /* 1046d52a MOV dword ptr [EDX + 0x1048],0x0 */
    s3_instruction(c, 0x1046d534u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1046d534 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046d537u, 10u, 0xffff0000104c80c7ull, 0xffffull);
    wr32((c->r[0] + 0x104cu), (uint32_t)(0xffffffffu));  /* 1046d537 MOV dword ptr [EAX + 0x104c],0xffffffff */
    s3_instruction(c, 0x1046d541u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1046d541 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1046d548u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1046d548 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046d54bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1046d54b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1046d54eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1046d54e MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1046d555u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046d555 MOV ESP,EBP */
    s3_instruction(c, 0x1046d557u, 1u, 0x5dull, 0x0ull);
    {   /* 1046d557 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046d558u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046d558 RET */
}
void fn_1046da60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046da60u, 1u, 0x55ull, 0x0ull);
    {   /* 1046da60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046da61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1046da61 MOV EBP,ESP */
    s3_instruction(c, 0x1046da63u, 1u, 0x51ull, 0x0ull);
    {   /* 1046da63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046da64u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1046da64 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1046da67u, 2u, 0x6aull, 0x0ull);
    {   /* 1046da67 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046da69u, 2u, 0x6aull, 0x0ull);
    {   /* 1046da69 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046da6bu, 2u, 0x16aull, 0x0ull);
    {   /* 1046da6b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046da6du, 5u, 0x300368ull, 0x0ull);
    {   /* 1046da6d PUSH 0x3003 */
        uint32_t v_ = 0x3003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046da72u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046da72 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046da75u, 5u, 0xffff7506e8ull, 0x0ull);
    {   /* 1046da75 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046da7au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1046da7au);
    s3_instruction(c, 0x1046da7au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046da7a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046da7du, 6u, 0x10549ebc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549ebcu));  /* 1046da7d MOV dword ptr [EAX],0x10549ebc */
    s3_instruction(c, 0x1046da83u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046da83 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046da86u, 7u, 0xffffffff2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0xffffffffu));  /* 1046da86 MOV dword ptr [ECX + 0x28],0xffffffff */
    s3_instruction(c, 0x1046da8du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046da8d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046da90u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046da90 MOV ESP,EBP */
    s3_instruction(c, 0x1046da92u, 1u, 0x5dull, 0x0ull);
    {   /* 1046da92 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046da93u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046da93 RET */
}
void fn_1046dd20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046dd20u, 1u, 0x55ull, 0x0ull);
    {   /* 1046dd20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046dd21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1046dd21 MOV EBP,ESP */
    s3_instruction(c, 0x1046dd23u, 2u, 0xff6aull, 0x0ull);
    {   /* 1046dd23 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046dd25u, 5u, 0x1053371868ull, 0x0ull);
    {   /* 1046dd25 PUSH 0x10533718 */
        uint32_t v_ = 0x10533718u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046dd2au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1046dd2a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1046dd30u, 1u, 0x50ull, 0x0ull);
    {   /* 1046dd30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046dd31u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1046dd31 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1046dd38u, 1u, 0x51ull, 0x0ull);
    {   /* 1046dd38 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046dd39u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1046dd39 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1046dd3cu, 2u, 0x6aull, 0x0ull);
    {   /* 1046dd3c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046dd3eu, 2u, 0x6aull, 0x0ull);
    {   /* 1046dd3e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046dd40u, 2u, 0x16aull, 0x0ull);
    {   /* 1046dd40 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046dd42u, 5u, 0x300468ull, 0x0ull);
    {   /* 1046dd42 PUSH 0x3004 */
        uint32_t v_ = 0x3004u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046dd47u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1046dd47 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046dd4au, 5u, 0xffff7231e8ull, 0x0ull);
    {   /* 1046dd4a CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046dd4fu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1046dd4fu);
    s3_instruction(c, 0x1046dd4fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1046dd4f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1046dd56u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1046dd56 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046dd59u, 6u, 0x10549ee000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549ee0u));  /* 1046dd59 MOV dword ptr [EAX],0x10549ee0 */
    s3_instruction(c, 0x1046dd5fu, 2u, 0x6aull, 0x0ull);
    {   /* 1046dd5f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046dd61u, 2u, 0x6aull, 0x0ull);
    {   /* 1046dd61 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046dd63u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1046dd63 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046dd66u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1046dd66 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1046dd69u, 5u, 0xfffbbba2e8ull, 0x0ull);
    {   /* 1046dd69 CALL 0x10429910 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046dd6eu);
        CALL_FN(10429910);
    }
    s3_verify_return(c, 0x1046dd6eu);
    s3_instruction(c, 0x1046dd6eu, 5u, 0x1044f9d068ull, 0x0ull);
    {   /* 1046dd6e PUSH 0x1044f9d0 */
        uint32_t v_ = 0x1044f9d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046dd73u, 2u, 0x206aull, 0x0ull);
    {   /* 1046dd73 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046dd75u, 2u, 0x86aull, 0x0ull);
    {   /* 1046dd75 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046dd77u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1046dd77 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046dd7au, 3u, 0x30c183ull, 0x0ull);
    {   /* 1046dd7a ADD ECX,0x30 */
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
    s3_instruction(c, 0x1046dd7du, 1u, 0x51ull, 0x0ull);
    {   /* 1046dd7d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046dd7eu, 5u, 0xfffe1c6de8ull, 0x0ull);
    {   /* 1046dd7e CALL 0x1044f9f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046dd83u);
        CALL_FN(1044f9f0);
    }
    s3_verify_return(c, 0x1046dd83u);
    s3_instruction(c, 0x1046dd83u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 1046dd83 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046dd86u, 10u, 0x13082c7ull, 0x0ull);
    wr32((c->r[2] + 0x130u), (uint32_t)(0x0u));  /* 1046dd86 MOV dword ptr [EDX + 0x130],0x0 */
    s3_instruction(c, 0x1046dd90u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1046dd90 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046dd93u, 10u, 0x113480c7ull, 0x0ull);
    wr32((c->r[0] + 0x1134u), (uint32_t)(0x0u));  /* 1046dd93 MOV dword ptr [EAX + 0x1134],0x0 */
    s3_instruction(c, 0x1046dd9du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1046dd9d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046dda0u, 10u, 0x113881c7ull, 0x0ull);
    wr32((c->r[1] + 0x1138u), (uint32_t)(0x0u));  /* 1046dda0 MOV dword ptr [ECX + 0x1138],0x0 */
    s3_instruction(c, 0x1046ddaau, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 1046ddaa MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046ddadu, 10u, 0xffff0000113c82c7ull, 0xffffull);
    wr32((c->r[2] + 0x113cu), (uint32_t)(0xffffffffu));  /* 1046ddad MOV dword ptr [EDX + 0x113c],0xffffffff */
    s3_instruction(c, 0x1046ddb7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1046ddb7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046ddbau, 10u, 0x114080c7ull, 0x0ull);
    wr32((c->r[0] + 0x1140u), (uint32_t)(0x0u));  /* 1046ddba MOV dword ptr [EAX + 0x1140],0x0 */
    s3_instruction(c, 0x1046ddc4u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1046ddc4 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1046ddcbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1046ddcb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046ddceu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1046ddce MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1046ddd1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1046ddd1 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1046ddd8u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046ddd8 MOV ESP,EBP */
    s3_instruction(c, 0x1046dddau, 1u, 0x5dull, 0x0ull);
    {   /* 1046ddda POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046dddbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046dddb RET */
}
void fn_1046e360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046e360u, 1u, 0x55ull, 0x0ull);
    {   /* 1046e360 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046e361u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1046e361 MOV EBP,ESP */
    s3_instruction(c, 0x1046e363u, 2u, 0xff6aull, 0x0ull);
    {   /* 1046e363 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046e365u, 5u, 0x105337b368ull, 0x0ull);
    {   /* 1046e365 PUSH 0x105337b3 */
        uint32_t v_ = 0x105337b3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046e36au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1046e36a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1046e370u, 1u, 0x50ull, 0x0ull);
    {   /* 1046e370 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046e371u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1046e371 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1046e378u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 1046e378 SUB ESP,0x18 */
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
    s3_instruction(c, 0x1046e37bu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 1046e37b MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x1046e37eu, 2u, 0x6aull, 0x0ull);
    {   /* 1046e37e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046e380u, 2u, 0x6aull, 0x0ull);
    {   /* 1046e380 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046e382u, 2u, 0x16aull, 0x0ull);
    {   /* 1046e382 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046e384u, 5u, 0x400168ull, 0x0ull);
    {   /* 1046e384 PUSH 0x4001 */
        uint32_t v_ = 0x4001u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046e389u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1046e389 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1046e38cu, 5u, 0xffff6befe8ull, 0x0ull);
    {   /* 1046e38c CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046e391u);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1046e391u);
    s3_instruction(c, 0x1046e391u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1046e391 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1046e398u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1046e398 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1046e39bu, 6u, 0x10549f0400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549f04u));  /* 1046e39b MOV dword ptr [EAX],0x10549f04 */
    s3_instruction(c, 0x1046e3a1u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1046e3a1 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1046e3a4u, 5u, 0x27267e8ull, 0x0ull);
    {   /* 1046e3a4 CALL 0x10495610 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046e3a9u);
        CALL_FN(10495610);
    }
    s3_verify_return(c, 0x1046e3a9u);
    s3_instruction(c, 0x1046e3a9u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 1046e3a9 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1046e3acu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1046e3ac MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1046e3afu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 1046e3af MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x1046e3b2u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1046e3b2 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1046e3b6u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 1046e3b6 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1046e3b9u, 1u, 0x52ull, 0x0ull);
    {   /* 1046e3b9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046e3bau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1046e3ba MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1046e3bdu, 3u, 0x30c183ull, 0x0ull);
    {   /* 1046e3bd ADD ECX,0x30 */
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
    s3_instruction(c, 0x1046e3c0u, 5u, 0x271bbe8ull, 0x0ull);
    {   /* 1046e3c0 CALL 0x10495580 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046e3c5u);
        CALL_FN(10495580);
    }
    s3_verify_return(c, 0x1046e3c5u);
    s3_instruction(c, 0x1046e3c5u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 1046e3c5 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x1046e3c9u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1046e3c9 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1046e3ccu, 5u, 0x2724fe8ull, 0x0ull);
    {   /* 1046e3cc CALL 0x10495620 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046e3d1u);
        CALL_FN(10495620);
    }
    s3_verify_return(c, 0x1046e3d1u);
    s3_instruction(c, 0x1046e3d1u, 3u, 0xf24d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff2u);  /* 1046e3d1 LEA ECX,dword ptr [EBP + -0xe] */
    s3_instruction(c, 0x1046e3d4u, 5u, 0xfffb3ea7e8ull, 0x0ull);
    {   /* 1046e3d4 CALL 0x10422280 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046e3d9u);
        CALL_FN(10422280);
    }
    s3_verify_return(c, 0x1046e3d9u);
    s3_instruction(c, 0x1046e3d9u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 1046e3d9 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x1046e3dcu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 1046e3dc MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1046e3dfu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 1046e3df MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x1046e3e2u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 1046e3e2 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x1046e3e6u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 1046e3e6 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1046e3e9u, 1u, 0x51ull, 0x0ull);
    {   /* 1046e3e9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046e3eau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1046e3ea MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1046e3edu, 3u, 0x3cc183ull, 0x0ull);
    {   /* 1046e3ed ADD ECX,0x3c */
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
    s3_instruction(c, 0x1046e3f0u, 5u, 0xfffb3e6be8ull, 0x0ull);
    {   /* 1046e3f0 CALL 0x10422260 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046e3f5u);
        CALL_FN(10422260);
    }
    s3_verify_return(c, 0x1046e3f5u);
    s3_instruction(c, 0x1046e3f5u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 1046e3f5 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x1046e3f9u, 3u, 0xf24d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff2u);  /* 1046e3f9 LEA ECX,dword ptr [EBP + -0xe] */
    s3_instruction(c, 0x1046e3fcu, 5u, 0xfff9d06fe8ull, 0x0ull);
    {   /* 1046e3fc CALL 0x1040b470 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046e401u);
        CALL_FN(1040b470);
    }
    s3_verify_return(c, 0x1046e401u);
    s3_instruction(c, 0x1046e401u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1046e401 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1046e408u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1046e408 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1046e40bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1046e40b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1046e40eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1046e40e MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1046e415u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046e415 MOV ESP,EBP */
    s3_instruction(c, 0x1046e417u, 1u, 0x5dull, 0x0ull);
    {   /* 1046e417 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046e418u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046e418 RET */
}
void fn_1046e9c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046e9c0u, 1u, 0x55ull, 0x0ull);
    {   /* 1046e9c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046e9c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1046e9c1 MOV EBP,ESP */
    s3_instruction(c, 0x1046e9c3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1046e9c3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046e9c5u, 5u, 0x1053387868ull, 0x0ull);
    {   /* 1046e9c5 PUSH 0x10533878 */
        uint32_t v_ = 0x10533878u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046e9cau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1046e9ca MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1046e9d0u, 1u, 0x50ull, 0x0ull);
    {   /* 1046e9d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046e9d1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1046e9d1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1046e9d8u, 1u, 0x51ull, 0x0ull);
    {   /* 1046e9d8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046e9d9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1046e9d9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1046e9dcu, 2u, 0x6aull, 0x0ull);
    {   /* 1046e9dc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046e9deu, 2u, 0x6aull, 0x0ull);
    {   /* 1046e9de PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046e9e0u, 2u, 0x16aull, 0x0ull);
    {   /* 1046e9e0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046e9e2u, 5u, 0x400268ull, 0x0ull);
    {   /* 1046e9e2 PUSH 0x4002 */
        uint32_t v_ = 0x4002u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046e9e7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1046e9e7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046e9eau, 5u, 0xffff6591e8ull, 0x0ull);
    {   /* 1046e9ea CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046e9efu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1046e9efu);
    s3_instruction(c, 0x1046e9efu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1046e9ef MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1046e9f6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1046e9f6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046e9f9u, 6u, 0x10549f2800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549f28u));  /* 1046e9f9 MOV dword ptr [EAX],0x10549f28 */
    s3_instruction(c, 0x1046e9ffu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1046e9ff MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046ea02u, 3u, 0x40c183ull, 0x0ull);
    {   /* 1046ea02 ADD ECX,0x40 */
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
    s3_instruction(c, 0x1046ea05u, 5u, 0xfffa50f6e8ull, 0x0ull);
    {   /* 1046ea05 CALL 0x10413b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046ea0au);
        CALL_FN(10413b00);
    }
    s3_verify_return(c, 0x1046ea0au);
    s3_instruction(c, 0x1046ea0au, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1046ea0a MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1046ea11u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1046ea11 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046ea14u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1046ea14 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1046ea17u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1046ea17 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1046ea1eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046ea1e MOV ESP,EBP */
    s3_instruction(c, 0x1046ea20u, 1u, 0x5dull, 0x0ull);
    {   /* 1046ea20 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046ea21u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046ea21 RET */
}
void fn_1046ee10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046ee10u, 1u, 0x55ull, 0x0ull);
    {   /* 1046ee10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046ee11u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1046ee11 MOV EBP,ESP */
    s3_instruction(c, 0x1046ee13u, 2u, 0xff6aull, 0x0ull);
    {   /* 1046ee13 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046ee15u, 5u, 0x1053391868ull, 0x0ull);
    {   /* 1046ee15 PUSH 0x10533918 */
        uint32_t v_ = 0x10533918u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046ee1au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1046ee1a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1046ee20u, 1u, 0x50ull, 0x0ull);
    {   /* 1046ee20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046ee21u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1046ee21 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1046ee28u, 1u, 0x51ull, 0x0ull);
    {   /* 1046ee28 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046ee29u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1046ee29 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1046ee2cu, 2u, 0x6aull, 0x0ull);
    {   /* 1046ee2c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046ee2eu, 2u, 0x6aull, 0x0ull);
    {   /* 1046ee2e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046ee30u, 2u, 0x16aull, 0x0ull);
    {   /* 1046ee30 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046ee32u, 5u, 0x400368ull, 0x0ull);
    {   /* 1046ee32 PUSH 0x4003 */
        uint32_t v_ = 0x4003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046ee37u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1046ee37 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046ee3au, 5u, 0xffff6141e8ull, 0x0ull);
    {   /* 1046ee3a CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046ee3fu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1046ee3fu);
    s3_instruction(c, 0x1046ee3fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1046ee3f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1046ee46u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1046ee46 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046ee49u, 6u, 0x10549f4c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549f4cu));  /* 1046ee49 MOV dword ptr [EAX],0x10549f4c */
    s3_instruction(c, 0x1046ee4fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1046ee4f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046ee52u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1046ee52 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1046ee55u, 5u, 0xfffaef26e8ull, 0x0ull);
    {   /* 1046ee55 CALL 0x1041dd80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046ee5au);
        CALL_FN(1041dd80);
    }
    s3_verify_return(c, 0x1046ee5au);
    s3_instruction(c, 0x1046ee5au, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1046ee5a MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1046ee61u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1046ee61 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046ee64u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1046ee64 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1046ee67u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1046ee67 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1046ee6eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046ee6e MOV ESP,EBP */
    s3_instruction(c, 0x1046ee70u, 1u, 0x5dull, 0x0ull);
    {   /* 1046ee70 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046ee71u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046ee71 RET */
}
void fn_1046f1b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046f1b0u, 1u, 0x55ull, 0x0ull);
    {   /* 1046f1b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046f1b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1046f1b1 MOV EBP,ESP */
    s3_instruction(c, 0x1046f1b3u, 1u, 0x51ull, 0x0ull);
    {   /* 1046f1b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046f1b4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1046f1b4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1046f1b7u, 2u, 0x6aull, 0x0ull);
    {   /* 1046f1b7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046f1b9u, 2u, 0x6aull, 0x0ull);
    {   /* 1046f1b9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046f1bbu, 2u, 0x16aull, 0x0ull);
    {   /* 1046f1bb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046f1bdu, 5u, 0x400468ull, 0x0ull);
    {   /* 1046f1bd PUSH 0x4004 */
        uint32_t v_ = 0x4004u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046f1c2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046f1c2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046f1c5u, 5u, 0xffff5db6e8ull, 0x0ull);
    {   /* 1046f1c5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046f1cau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1046f1cau);
    s3_instruction(c, 0x1046f1cau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046f1ca MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046f1cdu, 6u, 0x10549f7000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549f70u));  /* 1046f1cd MOV dword ptr [EAX],0x10549f70 */
    s3_instruction(c, 0x1046f1d3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046f1d3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046f1d6u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 1046f1d6 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1046f1ddu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1046f1dd MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046f1e0u, 7u, 0x32c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x3u));  /* 1046f1e0 MOV dword ptr [EDX + 0x2c],0x3 */
    s3_instruction(c, 0x1046f1e7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046f1e7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046f1eau, 7u, 0x3040c7ull, 0x0ull);
    wr32((c->r[0] + 0x30u), (uint32_t)(0x0u));  /* 1046f1ea MOV dword ptr [EAX + 0x30],0x0 */
    s3_instruction(c, 0x1046f1f1u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046f1f1 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046f1f4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046f1f4 MOV ESP,EBP */
    s3_instruction(c, 0x1046f1f6u, 1u, 0x5dull, 0x0ull);
    {   /* 1046f1f6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046f1f7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046f1f7 RET */
}
void fn_1046f510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046f510u, 1u, 0x55ull, 0x0ull);
    {   /* 1046f510 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046f511u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1046f511 MOV EBP,ESP */
    s3_instruction(c, 0x1046f513u, 1u, 0x51ull, 0x0ull);
    {   /* 1046f513 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046f514u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1046f514 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1046f517u, 2u, 0x6aull, 0x0ull);
    {   /* 1046f517 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046f519u, 2u, 0x6aull, 0x0ull);
    {   /* 1046f519 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046f51bu, 2u, 0x16aull, 0x0ull);
    {   /* 1046f51b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046f51du, 5u, 0x400568ull, 0x0ull);
    {   /* 1046f51d PUSH 0x4005 */
        uint32_t v_ = 0x4005u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046f522u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046f522 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046f525u, 5u, 0xffff5a56e8ull, 0x0ull);
    {   /* 1046f525 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046f52au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1046f52au);
    s3_instruction(c, 0x1046f52au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046f52a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046f52du, 6u, 0x10549f9400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549f94u));  /* 1046f52d MOV dword ptr [EAX],0x10549f94 */
    s3_instruction(c, 0x1046f533u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046f533 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046f536u, 7u, 0x3041c7ull, 0x0ull);
    wr32((c->r[1] + 0x30u), (uint32_t)(0x0u));  /* 1046f536 MOV dword ptr [ECX + 0x30],0x0 */
    s3_instruction(c, 0x1046f53du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1046f53d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046f540u, 7u, 0x3442c7ull, 0x0ull);
    wr32((c->r[2] + 0x34u), (uint32_t)(0x0u));  /* 1046f540 MOV dword ptr [EDX + 0x34],0x0 */
    s3_instruction(c, 0x1046f547u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046f547 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046f54au, 7u, 0x3840c7ull, 0x0ull);
    wr32((c->r[0] + 0x38u), (uint32_t)(0x0u));  /* 1046f54a MOV dword ptr [EAX + 0x38],0x0 */
    s3_instruction(c, 0x1046f551u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046f551 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046f554u, 7u, 0x3c41c7ull, 0x0ull);
    wr32((c->r[1] + 0x3cu), (uint32_t)(0x0u));  /* 1046f554 MOV dword ptr [ECX + 0x3c],0x0 */
    s3_instruction(c, 0x1046f55bu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1046f55b MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046f55eu, 7u, 0x4042c7ull, 0x0ull);
    wr32((c->r[2] + 0x40u), (uint32_t)(0x0u));  /* 1046f55e MOV dword ptr [EDX + 0x40],0x0 */
    s3_instruction(c, 0x1046f565u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046f565 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046f568u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046f568 MOV ESP,EBP */
    s3_instruction(c, 0x1046f56au, 1u, 0x5dull, 0x0ull);
    {   /* 1046f56a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046f56bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046f56b RET */
}
void fn_1046f8f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046f8f0u, 1u, 0x55ull, 0x0ull);
    {   /* 1046f8f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046f8f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1046f8f1 MOV EBP,ESP */
    s3_instruction(c, 0x1046f8f3u, 1u, 0x51ull, 0x0ull);
    {   /* 1046f8f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046f8f4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1046f8f4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1046f8f7u, 2u, 0x6aull, 0x0ull);
    {   /* 1046f8f7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046f8f9u, 2u, 0x6aull, 0x0ull);
    {   /* 1046f8f9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046f8fbu, 2u, 0x16aull, 0x0ull);
    {   /* 1046f8fb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046f8fdu, 5u, 0x400668ull, 0x0ull);
    {   /* 1046f8fd PUSH 0x4006 */
        uint32_t v_ = 0x4006u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046f902u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046f902 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046f905u, 5u, 0xffff5676e8ull, 0x0ull);
    {   /* 1046f905 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046f90au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1046f90au);
    s3_instruction(c, 0x1046f90au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046f90a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046f90du, 6u, 0x10549fb800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549fb8u));  /* 1046f90d MOV dword ptr [EAX],0x10549fb8 */
    s3_instruction(c, 0x1046f913u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046f913 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046f916u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 1046f916 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1046f91du, 7u, 0x2c41c7ull, 0x0ull);
    wr32((c->r[1] + 0x2cu), (uint32_t)(0x0u));  /* 1046f91d MOV dword ptr [ECX + 0x2c],0x0 */
    s3_instruction(c, 0x1046f924u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1046f924 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046f927u, 6u, 0x3042c766ull, 0x0ull);
    wr16((c->r[2] + 0x30u), (uint16_t)(0x0u));  /* 1046f927 MOV word ptr [EDX + 0x30],0x0 */
    s3_instruction(c, 0x1046f92du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046f92d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046f930u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046f930 MOV ESP,EBP */
    s3_instruction(c, 0x1046f932u, 1u, 0x5dull, 0x0ull);
    {   /* 1046f932 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046f933u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046f933 RET */
}
void fn_1046fc50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046fc50u, 1u, 0x55ull, 0x0ull);
    {   /* 1046fc50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046fc51u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1046fc51 MOV EBP,ESP */
    s3_instruction(c, 0x1046fc53u, 1u, 0x51ull, 0x0ull);
    {   /* 1046fc53 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046fc54u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1046fc54 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1046fc57u, 2u, 0x6aull, 0x0ull);
    {   /* 1046fc57 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046fc59u, 2u, 0x6aull, 0x0ull);
    {   /* 1046fc59 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046fc5bu, 2u, 0x16aull, 0x0ull);
    {   /* 1046fc5b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046fc5du, 5u, 0x400a68ull, 0x0ull);
    {   /* 1046fc5d PUSH 0x400a */
        uint32_t v_ = 0x400au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046fc62u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046fc62 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046fc65u, 5u, 0xffff5316e8ull, 0x0ull);
    {   /* 1046fc65 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046fc6au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1046fc6au);
    s3_instruction(c, 0x1046fc6au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046fc6a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046fc6du, 6u, 0x10549fdc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549fdcu));  /* 1046fc6d MOV dword ptr [EAX],0x10549fdc */
    s3_instruction(c, 0x1046fc73u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046fc73 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046fc76u, 7u, 0x3041c7ull, 0x0ull);
    wr32((c->r[1] + 0x30u), (uint32_t)(0x0u));  /* 1046fc76 MOV dword ptr [ECX + 0x30],0x0 */
    s3_instruction(c, 0x1046fc7du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1046fc7d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046fc80u, 7u, 0x3442c7ull, 0x0ull);
    wr32((c->r[2] + 0x34u), (uint32_t)(0x0u));  /* 1046fc80 MOV dword ptr [EDX + 0x34],0x0 */
    s3_instruction(c, 0x1046fc87u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046fc87 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046fc8au, 7u, 0x3840c7ull, 0x0ull);
    wr32((c->r[0] + 0x38u), (uint32_t)(0x0u));  /* 1046fc8a MOV dword ptr [EAX + 0x38],0x0 */
    s3_instruction(c, 0x1046fc91u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046fc91 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046fc94u, 7u, 0x3c41c7ull, 0x0ull);
    wr32((c->r[1] + 0x3cu), (uint32_t)(0x0u));  /* 1046fc94 MOV dword ptr [ECX + 0x3c],0x0 */
    s3_instruction(c, 0x1046fc9bu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1046fc9b MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046fc9eu, 6u, 0x4042c766ull, 0x0ull);
    wr16((c->r[2] + 0x40u), (uint16_t)(0x0u));  /* 1046fc9e MOV word ptr [EDX + 0x40],0x0 */
    s3_instruction(c, 0x1046fca4u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046fca4 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046fca7u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046fca7 MOV ESP,EBP */
    s3_instruction(c, 0x1046fca9u, 1u, 0x5dull, 0x0ull);
    {   /* 1046fca9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046fcaau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046fcaa RET */
}
