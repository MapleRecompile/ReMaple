#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00403b63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00403b63u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00403b63 MOV ECX,EAX */
    s3_instruction(c, 0x00403b65u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00403b65 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00403b68u, 2u, 0xc033ull, 0x0ull);
    {   /* 00403b68 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403b6au, 2u, 0xc83bull, 0x0ull);
    {   /* 00403b6a CMP ECX,EAX */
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
    s3_instruction(c, 0x00403b6cu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00403b6c MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00403b6fu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00403b76; }  /* 00403b6f JE 0x403b76 */
    s3_instruction(c, 0x00403b71u, 5u, 0xdd5e8ull, 0x0ull);
    {   /* 00403b71 CALL 0x40494b */
        c->r[4] -= 4; wr32(c->r[4], 0x403b76u);
        CALL_FN(0040494b);
    }
    s3_verify_return(c, 0x00403b76u);
L_00403b76: ;
    s3_instruction(c, 0x00403b76u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00403b76 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00403b79u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00403b79 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00403b80u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00403b80 LEAVE */
    s3_instruction(c, 0x00403b81u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00403b81 RET */
}
void fn_0040494b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040494bu, 1u, 0x56ull, 0x0ull);
    {   /* 0040494b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040494cu, 1u, 0x57ull, 0x0ull);
    {   /* 0040494c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040494du, 2u, 0xc6aull, 0x0ull);
    {   /* 0040494d PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040494fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040494f MOV ESI,ECX */
    s3_instruction(c, 0x00404951u, 2u, 0xff33ull, 0x0ull);
    {   /* 00404951 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404953u, 1u, 0x57ull, 0x0ull);
    {   /* 00404953 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404954u, 1u, 0x56ull, 0x0ull);
    {   /* 00404954 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404955u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00404955 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0040495bu, 5u, 0x65c6e0e8ull, 0x0ull);
    {   /* 0040495b CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x404960u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00404960u);
    s3_instruction(c, 0x00404960u, 3u, 0xc7e89ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[7]));  /* 00404960 MOV dword ptr [ESI + 0xc],EDI */
    s3_instruction(c, 0x00404963u, 3u, 0x107e89ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[7]));  /* 00404963 MOV dword ptr [ESI + 0x10],EDI */
    s3_instruction(c, 0x00404966u, 3u, 0x147e89ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[7]));  /* 00404966 MOV dword ptr [ESI + 0x14],EDI */
    s3_instruction(c, 0x00404969u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00404969 ADD ESP,0xc */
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
    s3_instruction(c, 0x0040496cu, 3u, 0x307e89ull, 0x0ull);
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[7]));  /* 0040496c MOV dword ptr [ESI + 0x30],EDI */
    s3_instruction(c, 0x0040496fu, 1u, 0x5full, 0x0ull);
    {   /* 0040496f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00404970u, 6u, 0xaf04f806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf04f8u));  /* 00404970 MOV dword ptr [ESI],0xaf04f8 */
    s3_instruction(c, 0x00404976u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404976 MOV EAX,ESI */
    s3_instruction(c, 0x00404978u, 1u, 0x5eull, 0x0ull);
    {   /* 00404978 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404979u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00404979 RET */
}
