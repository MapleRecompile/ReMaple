#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00403b99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00403b99u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00403b99 MOV ECX,EAX */
    s3_instruction(c, 0x00403b9bu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00403b9b MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00403b9eu, 2u, 0xc033ull, 0x0ull);
    {   /* 00403b9e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403ba0u, 2u, 0xc83bull, 0x0ull);
    {   /* 00403ba0 CMP ECX,EAX */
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
    s3_instruction(c, 0x00403ba2u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00403ba2 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00403ba5u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00403bac; }  /* 00403ba5 JE 0x403bac */
    s3_instruction(c, 0x00403ba7u, 5u, 0xce8ull, 0x0ull);
    {   /* 00403ba7 CALL 0x403bb8 */
        c->r[4] -= 4; wr32(c->r[4], 0x403bacu);
        CALL_FN(00403bb8);
    }
    s3_verify_return(c, 0x00403bacu);
L_00403bac: ;
    s3_instruction(c, 0x00403bacu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00403bac MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00403bafu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00403baf MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00403bb6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00403bb6 LEAVE */
    s3_instruction(c, 0x00403bb7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00403bb7 RET */
}
void fn_00403bb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00403bb8u, 1u, 0x56ull, 0x0ull);
    {   /* 00403bb8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403bb9u, 1u, 0x57ull, 0x0ull);
    {   /* 00403bb9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403bbau, 2u, 0xc6aull, 0x0ull);
    {   /* 00403bba PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403bbcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00403bbc MOV ESI,ECX */
    s3_instruction(c, 0x00403bbeu, 2u, 0xff33ull, 0x0ull);
    {   /* 00403bbe XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403bc0u, 1u, 0x57ull, 0x0ull);
    {   /* 00403bc0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403bc1u, 1u, 0x56ull, 0x0ull);
    {   /* 00403bc1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403bc2u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00403bc2 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00403bc8u, 5u, 0x65d473e8ull, 0x0ull);
    {   /* 00403bc8 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x403bcdu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00403bcdu);
    s3_instruction(c, 0x00403bcdu, 3u, 0x147e89ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[7]));  /* 00403bcd MOV dword ptr [ESI + 0x14],EDI */
    s3_instruction(c, 0x00403bd0u, 3u, 0x187e89ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[7]));  /* 00403bd0 MOV dword ptr [ESI + 0x18],EDI */
    s3_instruction(c, 0x00403bd3u, 3u, 0x207e89ull, 0x0ull);
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[7]));  /* 00403bd3 MOV dword ptr [ESI + 0x20],EDI */
    s3_instruction(c, 0x00403bd6u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00403bd6 ADD ESP,0xc */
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
    s3_instruction(c, 0x00403bd9u, 3u, 0x107e89ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[7]));  /* 00403bd9 MOV dword ptr [ESI + 0x10],EDI */
    s3_instruction(c, 0x00403bdcu, 3u, 0xc7e89ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[7]));  /* 00403bdc MOV dword ptr [ESI + 0xc],EDI */
    s3_instruction(c, 0x00403bdfu, 1u, 0x5full, 0x0ull);
    {   /* 00403bdf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00403be0u, 6u, 0xaf043c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf043cu));  /* 00403be0 MOV dword ptr [ESI],0xaf043c */
    s3_instruction(c, 0x00403be6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00403be6 MOV EAX,ESI */
    s3_instruction(c, 0x00403be8u, 1u, 0x5eull, 0x0ull);
    {   /* 00403be8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00403be9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00403be9 RET */
}
