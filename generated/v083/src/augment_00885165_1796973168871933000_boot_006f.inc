#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006f0dc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f0dc3u, 5u, 0xaabfb4b8ull, 0x0ull);
    c->r[0] = 0xaabfb4u;  /* 006f0dc3 MOV EAX,0xaabfb4 */
    s3_instruction(c, 0x006f0dc8u, 5u, 0x36fdcbe8ull, 0x0ull);
    {   /* 006f0dc8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0dcdu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006f0dcdu);
    s3_instruction(c, 0x006f0dcdu, 3u, 0x14ec83ull, 0x0ull);
    {   /* 006f0dcd SUB ESP,0x14 */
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
    s3_instruction(c, 0x006f0dd0u, 1u, 0x56ull, 0x0ull);
    {   /* 006f0dd0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0dd1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006f0dd1 MOV ESI,ECX */
    s3_instruction(c, 0x006f0dd3u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 006f0dd3 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006f0dd6u, 1u, 0x57ull, 0x0ull);
    {   /* 006f0dd6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0dd7u, 2u, 0xff33ull, 0x0ull);
    {   /* 006f0dd7 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0dd9u, 2u, 0xcf3bull, 0x0ull);
    {   /* 006f0dd9 CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0ddbu, 6u, 0xa28c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_006f0e83; }  /* 006f0ddb JL 0x6f0e83 */
    s3_instruction(c, 0x006f0de1u, 3u, 0xaf983ull, 0x0ull);
    {   /* 006f0de1 CMP ECX,0xa */
        uint32_t a_ = c->r[1], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0de4u, 6u, 0x998d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0e83; }  /* 006f0de4 JGE 0x6f0e83 */
    s3_instruction(c, 0x006f0deau, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006f0dea MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006f0decu, 2u, 0xc73bull, 0x0ull);
    {   /* 006f0dec CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0deeu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f0df4; }  /* 006f0dee JNE 0x6f0df4 */
    s3_instruction(c, 0x006f0df0u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f0df0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0df2u, 2u, 0x3ebull, 0x0ull);
    goto L_006f0df7;  /* 006f0df2 JMP 0x6f0df7 */
L_006f0df4: ;
    s3_instruction(c, 0x006f0df4u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 006f0df4 MOV EAX,dword ptr [EAX + -0x4] */
L_006f0df7: ;
    s3_instruction(c, 0x006f0df7u, 2u, 0xc83bull, 0x0ull);
    {   /* 006f0df7 CMP ECX,EAX */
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
    s3_instruction(c, 0x006f0df9u, 6u, 0x84830full, 0x0ull);
    if (!c->eflags_cf) { goto L_006f0e83; }  /* 006f0df9 JAE 0x6f0e83 */
    s3_instruction(c, 0x006f0dffu, 1u, 0x57ull, 0x0ull);
    {   /* 006f0dff PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0e00u, 1u, 0x57ull, 0x0ull);
    {   /* 006f0e00 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0e01u, 1u, 0x57ull, 0x0ull);
    {   /* 006f0e01 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0e02u, 1u, 0x57ull, 0x0ull);
    {   /* 006f0e02 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0e03u, 1u, 0x51ull, 0x0ull);
    {   /* 006f0e03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0e04u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006f0e04 MOV EAX,ESP */
    s3_instruction(c, 0x006f0e06u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006f0e06 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006f0e09u, 5u, 0xf3168ull, 0x0ull);
    {   /* 006f0e09 PUSH 0xf31 */
        uint32_t v_ = 0xf31u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0e0eu, 1u, 0x50ull, 0x0ull);
    {   /* 006f0e0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0e0fu, 5u, 0xad9f1e8ull, 0x0ull);
    {   /* 006f0e0f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0e14u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006f0e14u);
    s3_instruction(c, 0x006f0e14u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f0e14 MOV ECX,EAX */
    s3_instruction(c, 0x006f0e16u, 5u, 0xffd1563ae8ull, 0x0ull);
    {   /* 006f0e16 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0e1bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006f0e1bu);
    s3_instruction(c, 0x006f0e1bu, 5u, 0x2a1ddde8ull, 0x0ull);
    {   /* 006f0e1b CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0e20u);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x006f0e20u);
    s3_instruction(c, 0x006f0e20u, 3u, 0x14c483ull, 0x0ull);
    {   /* 006f0e20 ADD ESP,0x14 */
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
    s3_instruction(c, 0x006f0e23u, 3u, 0x6f883ull, 0x0ull);
    {   /* 006f0e23 CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0e26u, 2u, 0x5b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f0e83; }  /* 006f0e26 JNE 0x6f0e83 */
    s3_instruction(c, 0x006f0e28u, 2u, 0x416aull, 0x0ull);
    {   /* 006f0e28 PUSH 0x41 */
        uint32_t v_ = 0x41u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0e2au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006f0e2a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006f0e2du, 5u, 0xffffbb9ce8ull, 0x0ull);
    {   /* 006f0e2d CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0e32u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x006f0e32u);
    s3_instruction(c, 0x006f0e32u, 2u, 0x56aull, 0x0ull);
    {   /* 006f0e32 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0e34u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006f0e34 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006f0e37u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 006f0e37 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x006f0e3au, 5u, 0xffd1570ae8ull, 0x0ull);
    {   /* 006f0e3a CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0e3fu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x006f0e3fu);
    s3_instruction(c, 0x006f0e3fu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 006f0e3f MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x006f0e41u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006f0e41 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006f0e44u, 4u, 0x4c1448bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 8u + 0x4u));  /* 006f0e44 MOV EAX,dword ptr [ECX + EAX*0x8 + 0x4] */
    s3_instruction(c, 0x006f0e48u, 2u, 0x30ffull, 0x0ull);
    {   /* 006f0e48 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0e4au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006f0e4a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006f0e4du, 5u, 0xffd15754e8ull, 0x0ull);
    {   /* 006f0e4d CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0e52u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x006f0e52u);
    s3_instruction(c, 0x006f0e52u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 006f0e52 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x006f0e58u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006f0e58 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006f0e5bu, 1u, 0x50ull, 0x0ull);
    {   /* 006f0e5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0e5cu, 5u, 0xffda551ae8ull, 0x0ull);
    {   /* 006f0e5c CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0e61u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x006f0e61u);
    s3_instruction(c, 0x006f0e61u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 006f0e61 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006f0e64u, 10u, 0x10000010080c7ull, 0x0ull);
    wr32((c->r[0] + 0x100u), (uint32_t)(0x1u));  /* 006f0e64 MOV dword ptr [EAX + 0x100],0x1 */
    s3_instruction(c, 0x006f0e6eu, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 006f0e6e MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006f0e71u, 1u, 0x57ull, 0x0ull);
    {   /* 006f0e71 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0e72u, 5u, 0x46e0e8ull, 0x0ull);
    {   /* 006f0e72 CALL 0x6f5557 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0e77u);
        recomp_call(c, 0x6f5557u);
    }
    s3_verify_return(c, 0x006f0e77u);
    s3_instruction(c, 0x006f0e77u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006f0e77 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0e7bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006f0e7b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006f0e7eu, 5u, 0xffd37e6ee8ull, 0x0ull);
    {   /* 006f0e7e CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0e83u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x006f0e83u);
L_006f0e83: ;
    s3_instruction(c, 0x006f0e83u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006f0e83 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006f0e86u, 1u, 0x5full, 0x0ull);
    {   /* 006f0e86 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006f0e87u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006f0e87 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006f0e8eu, 1u, 0x5eull, 0x0ull);
    {   /* 006f0e8e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f0e8fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006f0e8f LEAVE */
    s3_instruction(c, 0x006f0e90u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f0e90 RET */
}
void fn_006f15ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f15abu, 5u, 0xaac1ccb8ull, 0x0ull);
    c->r[0] = 0xaac1ccu;  /* 006f15ab MOV EAX,0xaac1cc */
    s3_instruction(c, 0x006f15b0u, 5u, 0x36f5e3e8ull, 0x0ull);
    {   /* 006f15b0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f15b5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006f15b5u);
    s3_instruction(c, 0x006f15b5u, 3u, 0x3cec83ull, 0x0ull);
    {   /* 006f15b5 SUB ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    s3_instruction(c, 0x006f15b8u, 1u, 0x53ull, 0x0ull);
    {   /* 006f15b8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f15b9u, 1u, 0x56ull, 0x0ull);
    {   /* 006f15b9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f15bau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006f15ba MOV ESI,ECX */
    s3_instruction(c, 0x006f15bcu, 1u, 0x57ull, 0x0ull);
    {   /* 006f15bc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f15bdu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 006f15bd MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x006f15c0u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006f15c0 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f15c4u, 2u, 0x36aull, 0x0ull);
    {   /* 006f15c4 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f15c6u, 5u, 0xff68ull, 0x0ull);
    {   /* 006f15c6 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f15cbu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 006f15cb LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006f15ceu, 5u, 0xffd119d8e8ull, 0x0ull);
    {   /* 006f15ce CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6f15d3u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006f15d3u);
    s3_instruction(c, 0x006f15d3u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006f15d3 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f15d6u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f15d6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f15d8u, 6u, 0x53c9e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x53cu));  /* 006f15d8 MOV EBX,dword ptr [ESI + 0x53c] */
    s3_instruction(c, 0x006f15deu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006f15de MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006f15e2u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f15f1; }  /* 006f15e2 JNE 0x6f15f1 */
    s3_instruction(c, 0x006f15e4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006f15e4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f15e9u, 5u, 0x36e7f6e8ull, 0x0ull);
    {   /* 006f15e9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f15eeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f15eeu);
    s3_instruction(c, 0x006f15eeu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006f15ee MOV EAX,dword ptr [EBP + 0x8] */
L_006f15f1: ;
    s3_instruction(c, 0x006f15f1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006f15f1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006f15f3u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006f15f3 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006f15f6u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006f15f6 MOV EDI,ESP */
    s3_instruction(c, 0x006f15f8u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 006f15f8 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006f15fbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f15fb MOVSD */
    s3_instruction(c, 0x006f15fcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f15fc MOVSD */
    s3_instruction(c, 0x006f15fdu, 1u, 0x53ull, 0x0ull);
    {   /* 006f15fd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f15feu, 2u, 0x6aull, 0x0ull);
    {   /* 006f15fe PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1600u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f1600 MOVSD */
    s3_instruction(c, 0x006f1601u, 2u, 0x6aull, 0x0ull);
    {   /* 006f1601 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1603u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1603 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1604u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 006f1604 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x006f1607u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f1607 MOVSD */
    s3_instruction(c, 0x006f1608u, 6u, 0x8091ffull, 0x0ull);
    {   /* 006f1608 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f160eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f160eu);
    s3_instruction(c, 0x006f160eu, 2u, 0xc085ull, 0x0ull);
    {   /* 006f160e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f1610u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f1620; }  /* 006f1610 JGE 0x6f1620 */
    s3_instruction(c, 0x006f1612u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 006f1612 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1617u, 3u, 0xe075ffull, 0x0ull);
    {   /* 006f1617 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f161au, 1u, 0x50ull, 0x0ull);
    {   /* 006f161a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f161bu, 5u, 0x36e7d2e8ull, 0x0ull);
    {   /* 006f161b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1620u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006f1620u);
L_006f1620: ;
    s3_instruction(c, 0x006f1620u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006f1620 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f1624u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006f1624 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006f1627u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1627 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1628u, 5u, 0xffd112f0e8ull, 0x0ull);
    {   /* 006f1628 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f162du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f162du);
    s3_instruction(c, 0x006f162du, 2u, 0xc085ull, 0x0ull);
    {   /* 006f162d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f162fu, 1u, 0x59ull, 0x0ull);
    {   /* 006f162f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f1630u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f1638; }  /* 006f1630 JGE 0x6f1638 */
    s3_instruction(c, 0x006f1632u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1632 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1633u, 5u, 0x36e7ace8ull, 0x0ull);
    {   /* 006f1633 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1638u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f1638u);
L_006f1638: ;
    s3_instruction(c, 0x006f1638u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006f1638 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f163bu, 6u, 0x54cb88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x54cu);  /* 006f163b LEA EDI,dword ptr [EAX + 0x54c] */
    s3_instruction(c, 0x006f1641u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006f1641 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006f1643u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f1643 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f1645u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 006f1645 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x006f164au, 6u, 0xa2840full, 0x0ull);
    if (c->eflags_zf) { goto L_006f16f2; }  /* 006f164a JE 0x6f16f2 */
    s3_instruction(c, 0x006f1650u, 3u, 0x3880ull, 0x0ull);
    {   /* 006f1650 CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f1653u, 6u, 0x99840full, 0x0ull);
    if (c->eflags_zf) { goto L_006f16f2; }  /* 006f1653 JE 0x6f16f2 */
    s3_instruction(c, 0x006f1659u, 1u, 0x53ull, 0x0ull);
    {   /* 006f1659 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f165au, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 006f165a LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006f165du, 5u, 0xffd11923e8ull, 0x0ull);
    {   /* 006f165d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1662u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006f1662u);
    s3_instruction(c, 0x006f1662u, 2u, 0x36aull, 0x0ull);
    {   /* 006f1662 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1664u, 5u, 0xff68ull, 0x0ull);
    {   /* 006f1664 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1669u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 006f1669 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006f166cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006f166c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006f1670u, 5u, 0xffd11936e8ull, 0x0ull);
    {   /* 006f1670 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1675u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006f1675u);
    s3_instruction(c, 0x006f1675u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 006f1675 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f1678u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006f1678 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006f167bu, 1u, 0x50ull, 0x0ull);
    {   /* 006f167b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f167cu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006f167c LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006f167fu, 1u, 0x50ull, 0x0ull);
    {   /* 006f167f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1680u, 6u, 0x5448e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x544u);  /* 006f1680 LEA ECX,dword ptr [ESI + 0x544] */
    s3_instruction(c, 0x006f1686u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006f1686 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006f168au, 5u, 0xffd36e16e8ull, 0x0ull);
    {   /* 006f168a CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f168fu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006f168fu);
    s3_instruction(c, 0x006f168fu, 1u, 0x50ull, 0x0ull);
    {   /* 006f168f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1690u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006f1690 MOV ECX,EDI */
    s3_instruction(c, 0x006f1692u, 5u, 0xffd36b8fe8ull, 0x0ull);
    {   /* 006f1692 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1697u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006f1697u);
    s3_instruction(c, 0x006f1697u, 1u, 0x51ull, 0x0ull);
    {   /* 006f1697 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1698u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f1698 MOV ECX,ESP */
    s3_instruction(c, 0x006f169au, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 006f169a MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x006f169du, 1u, 0x50ull, 0x0ull);
    {   /* 006f169d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f169eu, 5u, 0xffd3443ae8ull, 0x0ull);
    {   /* 006f169e CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x6f16a3u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x006f16a3u);
    s3_instruction(c, 0x006f16a3u, 5u, 0xea68ull, 0x0ull);
    {   /* 006f16a3 PUSH 0xea */
        uint32_t v_ = 0xeau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f16a8u, 5u, 0x8d68ull, 0x0ull);
    {   /* 006f16a8 PUSH 0x8d */
        uint32_t v_ = 0x8du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f16adu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006f16ad LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f16b0u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006f16b0 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006f16b4u, 5u, 0xffd22ebde8ull, 0x0ull);
    {   /* 006f16b4 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f16b9u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006f16b9u);
    s3_instruction(c, 0x006f16b9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f16b9 MOV ECX,EAX */
    s3_instruction(c, 0x006f16bbu, 5u, 0xffd360ede8ull, 0x0ull);
    {   /* 006f16bb CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6f16c0u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006f16c0u);
    s3_instruction(c, 0x006f16c0u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006f16c0 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006f16c3u, 1u, 0x50ull, 0x0ull);
    {   /* 006f16c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f16c4u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006f16c4 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006f16c8u, 5u, 0xffd11250e8ull, 0x0ull);
    {   /* 006f16c8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f16cdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f16cdu);
    s3_instruction(c, 0x006f16cdu, 2u, 0xc085ull, 0x0ull);
    {   /* 006f16cd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f16cfu, 1u, 0x59ull, 0x0ull);
    {   /* 006f16cf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f16d0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f16d8; }  /* 006f16d0 JGE 0x6f16d8 */
    s3_instruction(c, 0x006f16d2u, 1u, 0x50ull, 0x0ull);
    {   /* 006f16d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f16d3u, 5u, 0x36e70ce8ull, 0x0ull);
    {   /* 006f16d3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f16d8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f16d8u);
L_006f16d8: ;
    s3_instruction(c, 0x006f16d8u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006f16d8 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f16dcu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006f16dc LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006f16dfu, 1u, 0x50ull, 0x0ull);
    {   /* 006f16df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f16e0u, 5u, 0xffd11238e8ull, 0x0ull);
    {   /* 006f16e0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f16e5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f16e5u);
    s3_instruction(c, 0x006f16e5u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f16e5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f16e7u, 1u, 0x59ull, 0x0ull);
    {   /* 006f16e7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f16e8u, 2u, 0xb7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f16f5; }  /* 006f16e8 JGE 0x6f16f5 */
    s3_instruction(c, 0x006f16eau, 1u, 0x50ull, 0x0ull);
    {   /* 006f16ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f16ebu, 5u, 0x36e6f4e8ull, 0x0ull);
    {   /* 006f16eb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f16f0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f16f0u);
    s3_instruction(c, 0x006f16f0u, 2u, 0x3ebull, 0x0ull);
    goto L_006f16f5;  /* 006f16f0 JMP 0x6f16f5 */
L_006f16f2: ;
    s3_instruction(c, 0x006f16f2u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 006f16f2 MOV ESI,dword ptr [EBP + -0x10] */
L_006f16f5: ;
    s3_instruction(c, 0x006f16f5u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006f16f5 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006f16f8u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f16f8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f16fau, 6u, 0x300840full, 0x0ull);
    if (c->eflags_zf) { goto L_006f1a00; }  /* 006f16fa JE 0x6f1a00 */
    s3_instruction(c, 0x006f1700u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 006f1700 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x006f1703u, 5u, 0xffd37035e8ull, 0x0ull);
    {   /* 006f1703 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1708u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x006f1708u);
    s3_instruction(c, 0x006f1708u, 2u, 0xff33ull, 0x0ull);
    {   /* 006f1708 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f170au, 1u, 0x57ull, 0x0ull);
    {   /* 006f170a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f170bu, 1u, 0x57ull, 0x0ull);
    {   /* 006f170b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f170cu, 1u, 0x57ull, 0x0ull);
    {   /* 006f170c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f170du, 1u, 0x57ull, 0x0ull);
    {   /* 006f170d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f170eu, 1u, 0x57ull, 0x0ull);
    {   /* 006f170e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f170fu, 1u, 0x57ull, 0x0ull);
    {   /* 006f170f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1710u, 5u, 0x11d68ull, 0x0ull);
    {   /* 006f1710 PUSH 0x11d */
        uint32_t v_ = 0x11du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1715u, 2u, 0x7a6aull, 0x0ull);
    {   /* 006f1715 PUSH 0x7a */
        uint32_t v_ = 0x7au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1717u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1717 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1718u, 1u, 0x51ull, 0x0ull);
    {   /* 006f1718 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1719u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 006f1719 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x006f171cu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 006f171c LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f171fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f171f MOV ECX,ESP */
    s3_instruction(c, 0x006f1721u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 006f1721 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x006f1724u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1724 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1725u, 5u, 0xffd36ab3e8ull, 0x0ull);
    {   /* 006f1725 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x6f172au);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x006f172au);
    s3_instruction(c, 0x006f172au, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006f172a AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f172eu, 5u, 0xffd36cc5e8ull, 0x0ull);
    {   /* 006f172e CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1733u);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x006f1733u);
    s3_instruction(c, 0x006f1733u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f1733 MOV ECX,EAX */
    s3_instruction(c, 0x006f1735u, 5u, 0xffee4d1ee8ull, 0x0ull);
    {   /* 006f1735 CALL 0x5d6458 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f173au);
        recomp_call(c, 0x5d6458u);
    }
    s3_verify_return(c, 0x006f173au);
    s3_instruction(c, 0x006f173au, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006f173a MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006f173du, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 006f173d LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x006f1740u, 5u, 0xffd36ff8e8ull, 0x0ull);
    {   /* 006f1740 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1745u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x006f1745u);
    s3_instruction(c, 0x006f1745u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1745 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1746u, 5u, 0xffd36d73e8ull, 0x0ull);
    {   /* 006f1746 CALL 0x4284be */
        c->r[4] -= 4; wr32(c->r[4], 0x6f174bu);
        recomp_call(c, 0x4284beu);
    }
    s3_verify_return(c, 0x006f174bu);
    s3_instruction(c, 0x006f174bu, 2u, 0xc085ull, 0x0ull);
    {   /* 006f174b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f174du, 1u, 0x59ull, 0x0ull);
    {   /* 006f174d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f174eu, 2u, 0x3475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f1784; }  /* 006f174e JNE 0x6f1784 */
    s3_instruction(c, 0x006f1750u, 1u, 0x57ull, 0x0ull);
    {   /* 006f1750 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1751u, 1u, 0x51ull, 0x0ull);
    {   /* 006f1751 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1752u, 6u, 0x548868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x548u);  /* 006f1752 LEA EAX,dword ptr [ESI + 0x548] */
    s3_instruction(c, 0x006f1758u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f1758 MOV ECX,ESP */
    s3_instruction(c, 0x006f175au, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 006f175a MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x006f175du, 1u, 0x50ull, 0x0ull);
    {   /* 006f175d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f175eu, 5u, 0xffd36a5fe8ull, 0x0ull);
    {   /* 006f175e CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1763u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x006f1763u);
    s3_instruction(c, 0x006f1763u, 3u, 0x1476ffull, 0x0ull);
    {   /* 006f1763 PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1766u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 006f1766 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f1769u, 5u, 0x11168ull, 0x0ull);
    {   /* 006f1769 PUSH 0x111 */
        uint32_t v_ = 0x111u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f176eu, 2u, 0x7a6aull, 0x0ull);
    {   /* 006f176e PUSH 0x7a */
        uint32_t v_ = 0x7au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1770u, 1u, 0x51ull, 0x0ull);
    {   /* 006f1770 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1771u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f1771 MOV ECX,ESP */
    s3_instruction(c, 0x006f1773u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 006f1773 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x006f1776u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1776 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1777u, 5u, 0xffd36a61e8ull, 0x0ull);
    {   /* 006f1777 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x6f177cu);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x006f177cu);
    s3_instruction(c, 0x006f177cu, 5u, 0x296bc4e8ull, 0x0ull);
    {   /* 006f177c CALL 0x988345 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1781u);
        recomp_call(c, 0x988345u);
    }
    s3_verify_return(c, 0x006f1781u);
    s3_instruction(c, 0x006f1781u, 3u, 0x18c483ull, 0x0ull);
    {   /* 006f1781 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
L_006f1784: ;
    s3_instruction(c, 0x006f1784u, 3u, 0xe075ffull, 0x0ull);
    {   /* 006f1784 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1787u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 006f1787 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x006f178du, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006f178d LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006f1790u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1790 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1791u, 5u, 0xffeddea8e8ull, 0x0ull);
    {   /* 006f1791 CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1796u);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x006f1796u);
    s3_instruction(c, 0x006f1796u, 2u, 0x686aull, 0x0ull);
    {   /* 006f1796 PUSH 0x68 */
        uint32_t v_ = 0x68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1798u, 1u, 0x51ull, 0x0ull);
    {   /* 006f1798 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1799u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006f1799 MOV EAX,ESP */
    s3_instruction(c, 0x006f179bu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 006f179b MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x006f179eu, 2u, 0x16aull, 0x0ull);
    {   /* 006f179e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f17a0u, 1u, 0x50ull, 0x0ull);
    {   /* 006f17a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f17a1u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006f17a1 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006f17a5u, 5u, 0x298f5de8ull, 0x0ull);
    {   /* 006f17a5 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f17aau);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x006f17aau);
    s3_instruction(c, 0x006f17aau, 1u, 0x59ull, 0x0ull);
    {   /* 006f17aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f17abu, 1u, 0x59ull, 0x0ull);
    {   /* 006f17ab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f17acu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006f17ac LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006f17afu, 1u, 0x50ull, 0x0ull);
    {   /* 006f17af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f17b0u, 5u, 0x29753ee8ull, 0x0ull);
    {   /* 006f17b0 CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f17b5u);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x006f17b5u);
    s3_instruction(c, 0x006f17b5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006f17b5 ADD ESP,0xc */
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
    s3_instruction(c, 0x006f17b8u, 1u, 0x53ull, 0x0ull);
    {   /* 006f17b8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f17b9u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 006f17b9 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006f17bcu, 5u, 0xffd117c4e8ull, 0x0ull);
    {   /* 006f17bc CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f17c1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006f17c1u);
    s3_instruction(c, 0x006f17c1u, 1u, 0x53ull, 0x0ull);
    {   /* 006f17c1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f17c2u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 006f17c2 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006f17c5u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 006f17c5 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x006f17c9u, 5u, 0xffd117b7e8ull, 0x0ull);
    {   /* 006f17c9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f17ceu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006f17ceu);
    s3_instruction(c, 0x006f17ceu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006f17ce LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006f17d1u, 1u, 0x50ull, 0x0ull);
    {   /* 006f17d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f17d2u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006f17d2 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006f17d5u, 1u, 0x50ull, 0x0ull);
    {   /* 006f17d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f17d6u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 006f17d6 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006f17d9u, 2u, 0x16aull, 0x0ull);
    {   /* 006f17d9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f17dbu, 1u, 0x50ull, 0x0ull);
    {   /* 006f17db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f17dcu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 006f17dc MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x006f17e0u, 5u, 0x298f22e8ull, 0x0ull);
    {   /* 006f17e0 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f17e5u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x006f17e5u);
    s3_instruction(c, 0x006f17e5u, 1u, 0x59ull, 0x0ull);
    {   /* 006f17e5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f17e6u, 1u, 0x59ull, 0x0ull);
    {   /* 006f17e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f17e7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f17e7 MOV ECX,EAX */
    s3_instruction(c, 0x006f17e9u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 006f17e9 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x006f17edu, 5u, 0xffd36cb3e8ull, 0x0ull);
    {   /* 006f17ed CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f17f2u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006f17f2u);
    s3_instruction(c, 0x006f17f2u, 1u, 0x50ull, 0x0ull);
    {   /* 006f17f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f17f3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006f17f3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006f17f6u, 5u, 0xffd36a2be8ull, 0x0ull);
    {   /* 006f17f6 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f17fbu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006f17fbu);
    s3_instruction(c, 0x006f17fbu, 1u, 0x51ull, 0x0ull);
    {   /* 006f17fb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f17fcu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f17fc MOV ECX,ESP */
    s3_instruction(c, 0x006f17feu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 006f17fe MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x006f1801u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1801 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1802u, 5u, 0xffd342d6e8ull, 0x0ull);
    {   /* 006f1802 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1807u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x006f1807u);
    s3_instruction(c, 0x006f1807u, 5u, 0xfe68ull, 0x0ull);
    {   /* 006f1807 PUSH 0xfe */
        uint32_t v_ = 0xfeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f180cu, 5u, 0xa468ull, 0x0ull);
    {   /* 006f180c PUSH 0xa4 */
        uint32_t v_ = 0xa4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1811u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006f1811 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f1814u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 006f1814 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x006f1818u, 5u, 0xffd22d59e8ull, 0x0ull);
    {   /* 006f1818 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f181du);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006f181du);
    s3_instruction(c, 0x006f181du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f181d MOV ECX,EAX */
    s3_instruction(c, 0x006f181fu, 5u, 0xffd35f89e8ull, 0x0ull);
    {   /* 006f181f CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1824u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006f1824u);
    s3_instruction(c, 0x006f1824u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 006f1824 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006f1827u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f1827 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f1829u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 006f1829 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x006f182du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f1835; }  /* 006f182d JE 0x6f1835 */
    s3_instruction(c, 0x006f182fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006f182f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006f1831u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1831 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1832u, 3u, 0x851ffull, 0x0ull);
    {   /* 006f1832 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f1835u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f1835u);
L_006f1835: ;
    s3_instruction(c, 0x006f1835u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006f1835 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006f1838u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1838 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1839u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 006f1839 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x006f183du, 5u, 0xffd110dbe8ull, 0x0ull);
    {   /* 006f183d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1842u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f1842u);
    s3_instruction(c, 0x006f1842u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f1842 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f1844u, 1u, 0x59ull, 0x0ull);
    {   /* 006f1844 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f1845u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f184d; }  /* 006f1845 JGE 0x6f184d */
    s3_instruction(c, 0x006f1847u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1847 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1848u, 5u, 0x36e597e8ull, 0x0ull);
    {   /* 006f1848 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f184du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f184du);
L_006f184d: ;
    s3_instruction(c, 0x006f184du, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006f184d LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006f1850u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1850 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1851u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006f1851 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006f1855u, 5u, 0xffd110c3e8ull, 0x0ull);
    {   /* 006f1855 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f185au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f185au);
    s3_instruction(c, 0x006f185au, 2u, 0xc73bull, 0x0ull);
    {   /* 006f185a CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f185cu, 1u, 0x59ull, 0x0ull);
    {   /* 006f185c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f185du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f1865; }  /* 006f185d JGE 0x6f1865 */
    s3_instruction(c, 0x006f185fu, 1u, 0x50ull, 0x0ull);
    {   /* 006f185f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1860u, 5u, 0x36e57fe8ull, 0x0ull);
    {   /* 006f1860 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1865u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f1865u);
L_006f1865: ;
    s3_instruction(c, 0x006f1865u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 006f1865 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x006f1868u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006f1868 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006f186bu, 2u, 0x66aull, 0x0ull);
    {   /* 006f186b PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f186du, 1u, 0x50ull, 0x0ull);
    {   /* 006f186d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f186eu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 006f186e MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x006f1872u, 5u, 0x298e90e8ull, 0x0ull);
    {   /* 006f1872 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1877u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x006f1877u);
    s3_instruction(c, 0x006f1877u, 1u, 0x59ull, 0x0ull);
    {   /* 006f1877 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f1878u, 1u, 0x59ull, 0x0ull);
    {   /* 006f1878 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f1879u, 3u, 0xe075ffull, 0x0ull);
    {   /* 006f1879 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f187cu, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 006f187c MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x006f1882u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 006f1882 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x006f1886u, 5u, 0xffee43cae8ull, 0x0ull);
    {   /* 006f1886 CALL 0x5d5c55 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f188bu);
        recomp_call(c, 0x5d5c55u);
    }
    s3_verify_return(c, 0x006f188bu);
    s3_instruction(c, 0x006f188bu, 2u, 0xc73bull, 0x0ull);
    {   /* 006f188b CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f188du, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 006f188d MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x006f1890u, 2u, 0x3974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f18cb; }  /* 006f1890 JE 0x6f18cb */
    s3_instruction(c, 0x006f1892u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006f1892 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006f1895u, 5u, 0xf2c68ull, 0x0ull);
    {   /* 006f1895 PUSH 0xf2c */
        uint32_t v_ = 0xf2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f189au, 1u, 0x50ull, 0x0ull);
    {   /* 006f189a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f189bu, 5u, 0xacf65e8ull, 0x0ull);
    {   /* 006f189b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f18a0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006f18a0u);
    s3_instruction(c, 0x006f18a0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f18a0 MOV ECX,EAX */
    s3_instruction(c, 0x006f18a2u, 5u, 0xffd14baee8ull, 0x0ull);
    {   /* 006f18a2 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f18a7u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006f18a7u);
    s3_instruction(c, 0x006f18a7u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006f18a7 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006f18a9u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 006f18a9 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f18acu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 006f18ac MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x006f18b0u, 1u, 0x50ull, 0x0ull);
    {   /* 006f18b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f18b1u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006f18b1 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f18b4u, 1u, 0x50ull, 0x0ull);
    {   /* 006f18b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f18b5u, 5u, 0xffd54291e8ull, 0x0ull);
    {   /* 006f18b5 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x6f18bau);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x006f18bau);
    s3_instruction(c, 0x006f18bau, 3u, 0xcc483ull, 0x0ull);
    {   /* 006f18ba ADD ESP,0xc */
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
    s3_instruction(c, 0x006f18bdu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006f18bd LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006f18c0u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 006f18c0 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x006f18c4u, 5u, 0xffd14a16e8ull, 0x0ull);
    {   /* 006f18c4 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6f18c9u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006f18c9u);
    s3_instruction(c, 0x006f18c9u, 2u, 0x52ebull, 0x0ull);
    goto L_006f191d;  /* 006f18c9 JMP 0x6f191d */
L_006f18cb: ;
    s3_instruction(c, 0x006f18cbu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 006f18cb LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006f18ceu, 5u, 0xf2d68ull, 0x0ull);
    {   /* 006f18ce PUSH 0xf2d */
        uint32_t v_ = 0xf2du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f18d3u, 1u, 0x50ull, 0x0ull);
    {   /* 006f18d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f18d4u, 5u, 0xacf2ce8ull, 0x0ull);
    {   /* 006f18d4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f18d9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006f18d9u);
    s3_instruction(c, 0x006f18d9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f18d9 MOV ECX,EAX */
    s3_instruction(c, 0x006f18dbu, 5u, 0xffd14b75e8ull, 0x0ull);
    {   /* 006f18db CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f18e0u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006f18e0u);
    s3_instruction(c, 0x006f18e0u, 1u, 0x50ull, 0x0ull);
    {   /* 006f18e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f18e1u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006f18e1 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f18e4u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 006f18e4 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x006f18e8u, 5u, 0xffd268dce8ull, 0x0ull);
    {   /* 006f18e8 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f18edu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x006f18edu);
    s3_instruction(c, 0x006f18edu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 006f18ed LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006f18f0u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 006f18f0 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x006f18f4u, 5u, 0xffd149e6e8ull, 0x0ull);
    {   /* 006f18f4 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6f18f9u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006f18f9u);
    s3_instruction(c, 0x006f18f9u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 006f18f9 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006f18fcu, 2u, 0x16aull, 0x0ull);
    {   /* 006f18fc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f18feu, 1u, 0x50ull, 0x0ull);
    {   /* 006f18fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f18ffu, 5u, 0x298e03e8ull, 0x0ull);
    {   /* 006f18ff CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1904u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x006f1904u);
    s3_instruction(c, 0x006f1904u, 1u, 0x59ull, 0x0ull);
    {   /* 006f1904 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f1905u, 1u, 0x59ull, 0x0ull);
    {   /* 006f1905 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f1906u, 2u, 0x30ffull, 0x0ull);
    {   /* 006f1906 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1908u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006f1908 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006f190bu, 5u, 0xffd36fc7e8ull, 0x0ull);
    {   /* 006f190b CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1910u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x006f1910u);
    s3_instruction(c, 0x006f1910u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 006f1910 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006f1913u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f1913 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f1915u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f191d; }  /* 006f1915 JE 0x6f191d */
    s3_instruction(c, 0x006f1917u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006f1917 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006f1919u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1919 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f191au, 3u, 0x851ffull, 0x0ull);
    {   /* 006f191a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f191du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f191du);
L_006f191d: ;
    s3_instruction(c, 0x006f191du, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006f191d LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006f1920u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1920 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1921u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 006f1921 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6f1927u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f1927u);
    s3_instruction(c, 0x006f1927u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006f1927 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006f192au, 1u, 0x53ull, 0x0ull);
    {   /* 006f192a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f192bu, 1u, 0x50ull, 0x0ull);
    {   /* 006f192b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f192cu, 5u, 0xffd1125be8ull, 0x0ull);
    {   /* 006f192c CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1931u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006f1931u);
    s3_instruction(c, 0x006f1931u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f1931 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f1933u, 1u, 0x59ull, 0x0ull);
    {   /* 006f1933 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f1934u, 1u, 0x59ull, 0x0ull);
    {   /* 006f1934 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f1935u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f193d; }  /* 006f1935 JGE 0x6f193d */
    s3_instruction(c, 0x006f1937u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1937 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1938u, 5u, 0x36e4a7e8ull, 0x0ull);
    {   /* 006f1938 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f193du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f193du);
L_006f193d: ;
    s3_instruction(c, 0x006f193du, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006f193d LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006f1940u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1940 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1941u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 006f1941 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x006f1945u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 006f1945 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6f194bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f194bu);
    s3_instruction(c, 0x006f194bu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006f194b LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006f194eu, 1u, 0x53ull, 0x0ull);
    {   /* 006f194e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f194fu, 1u, 0x50ull, 0x0ull);
    {   /* 006f194f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1950u, 5u, 0xffd11237e8ull, 0x0ull);
    {   /* 006f1950 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1955u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006f1955u);
    s3_instruction(c, 0x006f1955u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f1955 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f1957u, 1u, 0x59ull, 0x0ull);
    {   /* 006f1957 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f1958u, 1u, 0x59ull, 0x0ull);
    {   /* 006f1958 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f1959u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f1961; }  /* 006f1959 JGE 0x6f1961 */
    s3_instruction(c, 0x006f195bu, 1u, 0x50ull, 0x0ull);
    {   /* 006f195b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f195cu, 5u, 0x36e483e8ull, 0x0ull);
    {   /* 006f195c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1961u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f1961u);
L_006f1961: ;
    s3_instruction(c, 0x006f1961u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006f1961 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006f1964u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1964 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1965u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006f1965 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006f1968u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1968 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1969u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006f1969 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006f196cu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 006f196c MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x006f1970u, 5u, 0xffd36b30e8ull, 0x0ull);
    {   /* 006f1970 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1975u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006f1975u);
    s3_instruction(c, 0x006f1975u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1975 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1976u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006f1976 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f1979u, 5u, 0xffd368a8e8ull, 0x0ull);
    {   /* 006f1979 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f197eu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006f197eu);
    s3_instruction(c, 0x006f197eu, 1u, 0x51ull, 0x0ull);
    {   /* 006f197e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f197fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f197f MOV ECX,ESP */
    s3_instruction(c, 0x006f1981u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 006f1981 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x006f1984u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1984 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1985u, 5u, 0xffd34153e8ull, 0x0ull);
    {   /* 006f1985 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x6f198au);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x006f198au);
    s3_instruction(c, 0x006f198au, 5u, 0x11168ull, 0x0ull);
    {   /* 006f198a PUSH 0x111 */
        uint32_t v_ = 0x111u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f198fu, 5u, 0xa568ull, 0x0ull);
    {   /* 006f198f PUSH 0xa5 */
        uint32_t v_ = 0xa5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1994u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006f1994 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f1997u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 006f1997 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x006f199bu, 5u, 0xffd22bd6e8ull, 0x0ull);
    {   /* 006f199b CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f19a0u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006f19a0u);
    s3_instruction(c, 0x006f19a0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f19a0 MOV ECX,EAX */
    s3_instruction(c, 0x006f19a2u, 5u, 0xffd35e06e8ull, 0x0ull);
    {   /* 006f19a2 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6f19a7u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006f19a7u);
    s3_instruction(c, 0x006f19a7u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006f19a7 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006f19aau, 1u, 0x50ull, 0x0ull);
    {   /* 006f19aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f19abu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 006f19ab MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x006f19afu, 5u, 0xffd10f69e8ull, 0x0ull);
    {   /* 006f19af CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f19b4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f19b4u);
    s3_instruction(c, 0x006f19b4u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f19b4 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f19b6u, 1u, 0x59ull, 0x0ull);
    {   /* 006f19b6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f19b7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f19bf; }  /* 006f19b7 JGE 0x6f19bf */
    s3_instruction(c, 0x006f19b9u, 1u, 0x50ull, 0x0ull);
    {   /* 006f19b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f19bau, 5u, 0x36e425e8ull, 0x0ull);
    {   /* 006f19ba CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f19bfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f19bfu);
L_006f19bf: ;
    s3_instruction(c, 0x006f19bfu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006f19bf LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006f19c2u, 1u, 0x50ull, 0x0ull);
    {   /* 006f19c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f19c3u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 006f19c3 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x006f19c7u, 5u, 0xffd10f51e8ull, 0x0ull);
    {   /* 006f19c7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f19ccu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f19ccu);
    s3_instruction(c, 0x006f19ccu, 2u, 0xc73bull, 0x0ull);
    {   /* 006f19cc CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f19ceu, 1u, 0x59ull, 0x0ull);
    {   /* 006f19ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f19cfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f19d7; }  /* 006f19cf JGE 0x6f19d7 */
    s3_instruction(c, 0x006f19d1u, 1u, 0x50ull, 0x0ull);
    {   /* 006f19d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f19d2u, 5u, 0x36e40de8ull, 0x0ull);
    {   /* 006f19d2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f19d7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f19d7u);
L_006f19d7: ;
    s3_instruction(c, 0x006f19d7u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 006f19d7 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006f19dau, 2u, 0xc73bull, 0x0ull);
    {   /* 006f19da CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f19dcu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 006f19dc MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x006f19e0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f19e8; }  /* 006f19e0 JE 0x6f19e8 */
    s3_instruction(c, 0x006f19e2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006f19e2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006f19e4u, 1u, 0x50ull, 0x0ull);
    {   /* 006f19e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f19e5u, 3u, 0x851ffull, 0x0ull);
    {   /* 006f19e5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f19e8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f19e8u);
L_006f19e8: ;
    s3_instruction(c, 0x006f19e8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006f19e8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f19ebu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006f19eb MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006f19efu, 5u, 0xffd148ebe8ull, 0x0ull);
    {   /* 006f19ef CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6f19f4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006f19f4u);
    s3_instruction(c, 0x006f19f4u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006f19f4 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f19f8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006f19f8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006f19fbu, 5u, 0xffd148dfe8ull, 0x0ull);
    {   /* 006f19fb CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1a00u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006f1a00u);
L_006f1a00: ;
    s3_instruction(c, 0x006f1a00u, 4u, 0x207e83ull, 0x0ull);
    {   /* 006f1a00 CMP dword ptr [ESI + 0x20],0x0 */
        uint32_t ad_ = (c->r[6] + 0x20u);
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
    s3_instruction(c, 0x006f1a04u, 2u, 0x7f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f1a85; }  /* 006f1a04 JE 0x6f1a85 */
    s3_instruction(c, 0x006f1a06u, 2u, 0x36aull, 0x0ull);
    {   /* 006f1a06 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1a08u, 5u, 0xff68ull, 0x0ull);
    {   /* 006f1a08 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1a0du, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 006f1a0d LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006f1a10u, 5u, 0xffd11596e8ull, 0x0ull);
    {   /* 006f1a10 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1a15u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006f1a15u);
    s3_instruction(c, 0x006f1a15u, 6u, 0x540868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x540u));  /* 006f1a15 MOV EAX,dword ptr [ESI + 0x540] */
    s3_instruction(c, 0x006f1a1bu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 006f1a1b MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x006f1a1eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006f1a1e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f1a21u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f1a21 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f1a23u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 006f1a23 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x006f1a27u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f1a36; }  /* 006f1a27 JNE 0x6f1a36 */
    s3_instruction(c, 0x006f1a29u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006f1a29 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1a2eu, 5u, 0x36e3b1e8ull, 0x0ull);
    {   /* 006f1a2e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1a33u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f1a33u);
    s3_instruction(c, 0x006f1a33u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006f1a33 MOV EAX,dword ptr [EBP + 0x8] */
L_006f1a36: ;
    s3_instruction(c, 0x006f1a36u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006f1a36 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006f1a38u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006f1a38 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006f1a3bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006f1a3b MOV EDI,ESP */
    s3_instruction(c, 0x006f1a3du, 3u, 0xdc75ffull, 0x0ull);
    {   /* 006f1a3d PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1a40u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 006f1a40 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006f1a43u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f1a43 MOVSD */
    s3_instruction(c, 0x006f1a44u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f1a44 MOVSD */
    s3_instruction(c, 0x006f1a45u, 5u, 0x15d68ull, 0x0ull);
    {   /* 006f1a45 PUSH 0x15d */
        uint32_t v_ = 0x15du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1a4au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f1a4a MOVSD */
    s3_instruction(c, 0x006f1a4bu, 2u, 0x6aull, 0x0ull);
    {   /* 006f1a4b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1a4du, 1u, 0x50ull, 0x0ull);
    {   /* 006f1a4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1a4eu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 006f1a4e MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x006f1a51u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f1a51 MOVSD */
    s3_instruction(c, 0x006f1a52u, 6u, 0x8091ffull, 0x0ull);
    {   /* 006f1a52 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f1a58u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f1a58u);
    s3_instruction(c, 0x006f1a58u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f1a58 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f1a5au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f1a6a; }  /* 006f1a5a JGE 0x6f1a6a */
    s3_instruction(c, 0x006f1a5cu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 006f1a5c PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1a61u, 3u, 0xe075ffull, 0x0ull);
    {   /* 006f1a61 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1a64u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1a64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1a65u, 5u, 0x36e388e8ull, 0x0ull);
    {   /* 006f1a65 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1a6au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006f1a6au);
L_006f1a6a: ;
    s3_instruction(c, 0x006f1a6au, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006f1a6a AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f1a6eu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006f1a6e LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006f1a71u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1a71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1a72u, 5u, 0xffd10ea6e8ull, 0x0ull);
    {   /* 006f1a72 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1a77u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f1a77u);
    s3_instruction(c, 0x006f1a77u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f1a77 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f1a79u, 1u, 0x59ull, 0x0ull);
    {   /* 006f1a79 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f1a7au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f1a82; }  /* 006f1a7a JGE 0x6f1a82 */
    s3_instruction(c, 0x006f1a7cu, 1u, 0x50ull, 0x0ull);
    {   /* 006f1a7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1a7du, 5u, 0x36e362e8ull, 0x0ull);
    {   /* 006f1a7d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1a82u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f1a82u);
L_006f1a82: ;
    s3_instruction(c, 0x006f1a82u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 006f1a82 MOV ESI,dword ptr [EBP + -0x10] */
L_006f1a85: ;
    s3_instruction(c, 0x006f1a85u, 4u, 0x1c7e83ull, 0x0ull);
    {   /* 006f1a85 CMP dword ptr [ESI + 0x1c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x1cu);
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
    s3_instruction(c, 0x006f1a89u, 6u, 0x18b850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006f1c1a; }  /* 006f1a89 JNE 0x6f1c1a */
    s3_instruction(c, 0x006f1a8fu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006f1a8f LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006f1a92u, 2u, 0x26aull, 0x0ull);
    {   /* 006f1a92 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1a94u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1a94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1a95u, 5u, 0x298c6de8ull, 0x0ull);
    {   /* 006f1a95 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1a9au);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x006f1a9au);
    s3_instruction(c, 0x006f1a9au, 1u, 0x59ull, 0x0ull);
    {   /* 006f1a9a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f1a9bu, 1u, 0x59ull, 0x0ull);
    {   /* 006f1a9b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f1a9cu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 006f1a9c MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x006f1aa2u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006f1aa2 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006f1aa5u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1aa5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1aa6u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 006f1aa6 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x006f1aaau, 2u, 0xd6ffull, 0x0ull);
    {   /* 006f1aaa CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6f1aacu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f1aacu);
    s3_instruction(c, 0x006f1aacu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006f1aac LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006f1aafu, 1u, 0x53ull, 0x0ull);
    {   /* 006f1aaf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1ab0u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1ab0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1ab1u, 5u, 0xffd110d6e8ull, 0x0ull);
    {   /* 006f1ab1 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1ab6u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006f1ab6u);
    s3_instruction(c, 0x006f1ab6u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f1ab6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f1ab8u, 1u, 0x59ull, 0x0ull);
    {   /* 006f1ab8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f1ab9u, 1u, 0x59ull, 0x0ull);
    {   /* 006f1ab9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f1abau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f1ac2; }  /* 006f1aba JGE 0x6f1ac2 */
    s3_instruction(c, 0x006f1abcu, 1u, 0x50ull, 0x0ull);
    {   /* 006f1abc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1abdu, 5u, 0x36e322e8ull, 0x0ull);
    {   /* 006f1abd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1ac2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f1ac2u);
L_006f1ac2: ;
    s3_instruction(c, 0x006f1ac2u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006f1ac2 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006f1ac5u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1ac5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1ac6u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 006f1ac6 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x006f1acau, 2u, 0xd6ffull, 0x0ull);
    {   /* 006f1aca CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6f1accu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f1accu);
    s3_instruction(c, 0x006f1accu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006f1acc LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006f1acfu, 1u, 0x53ull, 0x0ull);
    {   /* 006f1acf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1ad0u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1ad0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1ad1u, 5u, 0xffd110b6e8ull, 0x0ull);
    {   /* 006f1ad1 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1ad6u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006f1ad6u);
    s3_instruction(c, 0x006f1ad6u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f1ad6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f1ad8u, 1u, 0x59ull, 0x0ull);
    {   /* 006f1ad8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f1ad9u, 1u, 0x59ull, 0x0ull);
    {   /* 006f1ad9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f1adau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f1ae2; }  /* 006f1ada JGE 0x6f1ae2 */
    s3_instruction(c, 0x006f1adcu, 1u, 0x50ull, 0x0ull);
    {   /* 006f1adc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1addu, 5u, 0x36e302e8ull, 0x0ull);
    {   /* 006f1add CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1ae2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f1ae2u);
L_006f1ae2: ;
    s3_instruction(c, 0x006f1ae2u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006f1ae2 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006f1ae5u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1ae5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1ae6u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006f1ae6 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006f1ae9u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1ae9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1aeau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006f1aea LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006f1aedu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 006f1aed MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x006f1af1u, 5u, 0xffd369afe8ull, 0x0ull);
    {   /* 006f1af1 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1af6u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006f1af6u);
    s3_instruction(c, 0x006f1af6u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1af6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1af7u, 1u, 0x51ull, 0x0ull);
    {   /* 006f1af7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1af8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006f1af8 MOV EAX,ESP */
    s3_instruction(c, 0x006f1afau, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 006f1afa MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x006f1afdu, 5u, 0xf3268ull, 0x0ull);
    {   /* 006f1afd PUSH 0xf32 */
        uint32_t v_ = 0xf32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1b02u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1b02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1b03u, 5u, 0xaccfde8ull, 0x0ull);
    {   /* 006f1b03 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1b08u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006f1b08u);
    s3_instruction(c, 0x006f1b08u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f1b08 MOV ECX,EAX */
    s3_instruction(c, 0x006f1b0au, 5u, 0xffd14783e8ull, 0x0ull);
    {   /* 006f1b0a CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1b0fu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006f1b0fu);
    s3_instruction(c, 0x006f1b0fu, 2u, 0x7a6aull, 0x0ull);
    {   /* 006f1b0f PUSH 0x7a */
        uint32_t v_ = 0x7au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1b11u, 2u, 0x596aull, 0x0ull);
    {   /* 006f1b11 PUSH 0x59 */
        uint32_t v_ = 0x59u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1b13u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006f1b13 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f1b16u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 006f1b16 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x006f1b1au, 5u, 0xffd22a57e8ull, 0x0ull);
    {   /* 006f1b1a CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1b1fu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006f1b1fu);
    s3_instruction(c, 0x006f1b1fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f1b1f MOV ECX,EAX */
    s3_instruction(c, 0x006f1b21u, 5u, 0xffd35c87e8ull, 0x0ull);
    {   /* 006f1b21 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1b26u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006f1b26u);
    s3_instruction(c, 0x006f1b26u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006f1b26 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006f1b29u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1b29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1b2au, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 006f1b2a MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x006f1b2eu, 5u, 0xffd10deae8ull, 0x0ull);
    {   /* 006f1b2e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1b33u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f1b33u);
    s3_instruction(c, 0x006f1b33u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f1b33 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f1b35u, 1u, 0x59ull, 0x0ull);
    {   /* 006f1b35 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f1b36u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f1b3e; }  /* 006f1b36 JGE 0x6f1b3e */
    s3_instruction(c, 0x006f1b38u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1b38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1b39u, 5u, 0x36e2a6e8ull, 0x0ull);
    {   /* 006f1b39 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1b3eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f1b3eu);
L_006f1b3e: ;
    s3_instruction(c, 0x006f1b3eu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006f1b3e LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006f1b41u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1b41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1b42u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 006f1b42 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x006f1b46u, 5u, 0xffd10dd2e8ull, 0x0ull);
    {   /* 006f1b46 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1b4bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f1b4bu);
    s3_instruction(c, 0x006f1b4bu, 2u, 0xc085ull, 0x0ull);
    {   /* 006f1b4b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f1b4du, 1u, 0x59ull, 0x0ull);
    {   /* 006f1b4d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f1b4eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f1b56; }  /* 006f1b4e JGE 0x6f1b56 */
    s3_instruction(c, 0x006f1b50u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1b50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1b51u, 5u, 0x36e28ee8ull, 0x0ull);
    {   /* 006f1b51 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1b56u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f1b56u);
L_006f1b56: ;
    s3_instruction(c, 0x006f1b56u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006f1b56 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006f1b59u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1b59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1b5au, 2u, 0xd6ffull, 0x0ull);
    {   /* 006f1b5a CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6f1b5cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f1b5cu);
    s3_instruction(c, 0x006f1b5cu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006f1b5c LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006f1b5fu, 1u, 0x53ull, 0x0ull);
    {   /* 006f1b5f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1b60u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1b60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1b61u, 5u, 0xffd11026e8ull, 0x0ull);
    {   /* 006f1b61 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1b66u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006f1b66u);
    s3_instruction(c, 0x006f1b66u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f1b66 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f1b68u, 1u, 0x59ull, 0x0ull);
    {   /* 006f1b68 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f1b69u, 1u, 0x59ull, 0x0ull);
    {   /* 006f1b69 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f1b6au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f1b72; }  /* 006f1b6a JGE 0x6f1b72 */
    s3_instruction(c, 0x006f1b6cu, 1u, 0x50ull, 0x0ull);
    {   /* 006f1b6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1b6du, 5u, 0x36e272e8ull, 0x0ull);
    {   /* 006f1b6d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1b72u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f1b72u);
L_006f1b72: ;
    s3_instruction(c, 0x006f1b72u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006f1b72 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006f1b75u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1b75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1b76u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006f1b76 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006f1b7au, 2u, 0xd6ffull, 0x0ull);
    {   /* 006f1b7a CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6f1b7cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f1b7cu);
    s3_instruction(c, 0x006f1b7cu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006f1b7c LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006f1b7fu, 1u, 0x53ull, 0x0ull);
    {   /* 006f1b7f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1b80u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1b80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1b81u, 5u, 0xffd11006e8ull, 0x0ull);
    {   /* 006f1b81 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1b86u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006f1b86u);
    s3_instruction(c, 0x006f1b86u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f1b86 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f1b88u, 1u, 0x59ull, 0x0ull);
    {   /* 006f1b88 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f1b89u, 1u, 0x59ull, 0x0ull);
    {   /* 006f1b89 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f1b8au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f1b92; }  /* 006f1b8a JGE 0x6f1b92 */
    s3_instruction(c, 0x006f1b8cu, 1u, 0x50ull, 0x0ull);
    {   /* 006f1b8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1b8du, 5u, 0x36e252e8ull, 0x0ull);
    {   /* 006f1b8d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1b92u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f1b92u);
L_006f1b92: ;
    s3_instruction(c, 0x006f1b92u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006f1b92 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006f1b95u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1b95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1b96u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006f1b96 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006f1b99u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1b99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1b9au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006f1b9a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006f1b9du, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 006f1b9d MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x006f1ba1u, 5u, 0xffd368ffe8ull, 0x0ull);
    {   /* 006f1ba1 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1ba6u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006f1ba6u);
    s3_instruction(c, 0x006f1ba6u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1ba6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1ba7u, 1u, 0x51ull, 0x0ull);
    {   /* 006f1ba7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1ba8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006f1ba8 MOV EAX,ESP */
    s3_instruction(c, 0x006f1baau, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 006f1baa MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x006f1badu, 5u, 0xf3368ull, 0x0ull);
    {   /* 006f1bad PUSH 0xf33 */
        uint32_t v_ = 0xf33u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1bb2u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1bb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1bb3u, 5u, 0xacc4de8ull, 0x0ull);
    {   /* 006f1bb3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1bb8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006f1bb8u);
    s3_instruction(c, 0x006f1bb8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f1bb8 MOV ECX,EAX */
    s3_instruction(c, 0x006f1bbau, 5u, 0xffd146d3e8ull, 0x0ull);
    {   /* 006f1bba CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1bbfu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006f1bbfu);
    s3_instruction(c, 0x006f1bbfu, 5u, 0x8768ull, 0x0ull);
    {   /* 006f1bbf PUSH 0x87 */
        uint32_t v_ = 0x87u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1bc4u, 2u, 0x596aull, 0x0ull);
    {   /* 006f1bc4 PUSH 0x59 */
        uint32_t v_ = 0x59u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1bc6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006f1bc6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f1bc9u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 006f1bc9 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x006f1bcdu, 5u, 0xffd229a4e8ull, 0x0ull);
    {   /* 006f1bcd CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1bd2u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006f1bd2u);
    s3_instruction(c, 0x006f1bd2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f1bd2 MOV ECX,EAX */
    s3_instruction(c, 0x006f1bd4u, 5u, 0xffd35bd4e8ull, 0x0ull);
    {   /* 006f1bd4 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1bd9u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006f1bd9u);
    s3_instruction(c, 0x006f1bd9u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006f1bd9 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006f1bdcu, 1u, 0x50ull, 0x0ull);
    {   /* 006f1bdc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1bddu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006f1bdd MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006f1be1u, 5u, 0xffd10d37e8ull, 0x0ull);
    {   /* 006f1be1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1be6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f1be6u);
    s3_instruction(c, 0x006f1be6u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f1be6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f1be8u, 1u, 0x59ull, 0x0ull);
    {   /* 006f1be8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f1be9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f1bf1; }  /* 006f1be9 JGE 0x6f1bf1 */
    s3_instruction(c, 0x006f1bebu, 1u, 0x50ull, 0x0ull);
    {   /* 006f1beb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1becu, 5u, 0x36e1f3e8ull, 0x0ull);
    {   /* 006f1bec CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1bf1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f1bf1u);
L_006f1bf1: ;
    s3_instruction(c, 0x006f1bf1u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006f1bf1 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006f1bf4u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1bf4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1bf5u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 006f1bf5 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x006f1bf9u, 5u, 0xffd10d1fe8ull, 0x0ull);
    {   /* 006f1bf9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1bfeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f1bfeu);
    s3_instruction(c, 0x006f1bfeu, 2u, 0xc085ull, 0x0ull);
    {   /* 006f1bfe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f1c00u, 1u, 0x59ull, 0x0ull);
    {   /* 006f1c00 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f1c01u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f1c09; }  /* 006f1c01 JGE 0x6f1c09 */
    s3_instruction(c, 0x006f1c03u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1c03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1c04u, 5u, 0x36e1dbe8ull, 0x0ull);
    {   /* 006f1c04 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1c09u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f1c09u);
L_006f1c09: ;
    s3_instruction(c, 0x006f1c09u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 006f1c09 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006f1c0cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006f1c0c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f1c10u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f1c10 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f1c12u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f1c1a; }  /* 006f1c12 JE 0x6f1c1a */
    s3_instruction(c, 0x006f1c14u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006f1c14 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006f1c16u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1c16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1c17u, 3u, 0x851ffull, 0x0ull);
    {   /* 006f1c17 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f1c1au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f1c1au);
L_006f1c1a: ;
    s3_instruction(c, 0x006f1c1au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006f1c1a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f1c1du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006f1c1d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f1c21u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f1c21 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f1c23u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f1c2b; }  /* 006f1c23 JE 0x6f1c2b */
    s3_instruction(c, 0x006f1c25u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006f1c25 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006f1c27u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1c27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1c28u, 3u, 0x851ffull, 0x0ull);
    {   /* 006f1c28 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f1c2bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f1c2bu);
L_006f1c2b: ;
    s3_instruction(c, 0x006f1c2bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006f1c2b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006f1c2eu, 1u, 0x5full, 0x0ull);
    {   /* 006f1c2e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006f1c2fu, 1u, 0x5eull, 0x0ull);
    {   /* 006f1c2f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f1c30u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006f1c30 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006f1c37u, 1u, 0x5bull, 0x0ull);
    {   /* 006f1c37 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006f1c38u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006f1c38 LEAVE */
    s3_instruction(c, 0x006f1c39u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006f1c39 RET 0x4 */
}
void fn_006f1df5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f1df5u, 5u, 0xaac208b8ull, 0x0ull);
    c->r[0] = 0xaac208u;  /* 006f1df5 MOV EAX,0xaac208 */
    s3_instruction(c, 0x006f1dfau, 5u, 0x36ed99e8ull, 0x0ull);
    {   /* 006f1dfa CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1dffu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006f1dffu);
    s3_instruction(c, 0x006f1dffu, 3u, 0x28ec83ull, 0x0ull);
    {   /* 006f1dff SUB ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x006f1e02u, 1u, 0x53ull, 0x0ull);
    {   /* 006f1e02 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1e03u, 1u, 0x56ull, 0x0ull);
    {   /* 006f1e03 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1e04u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006f1e04 MOV ESI,ECX */
    s3_instruction(c, 0x006f1e06u, 2u, 0xdb33ull, 0x0ull);
    {   /* 006f1e06 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f1e08u, 3u, 0x105e39ull, 0x0ull);
    {   /* 006f1e08 CMP dword ptr [ESI + 0x10],EBX */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f1e0bu, 1u, 0x57ull, 0x0ull);
    {   /* 006f1e0b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1e0cu, 2u, 0x2875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f1e36; }  /* 006f1e0c JNE 0x6f1e36 */
    s3_instruction(c, 0x006f1e0eu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 006f1e0e MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x006f1e14u, 5u, 0x51545068ull, 0x0ull);
    {   /* 006f1e14 PUSH 0x515450 */
        uint32_t v_ = 0x515450u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1e19u, 5u, 0x3328c2e8ull, 0x0ull);
    {   /* 006f1e19 CALL 0xa246e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1e1eu);
        recomp_call(c, 0xa246e0u);
    }
    s3_verify_return(c, 0x006f1e1eu);
    s3_instruction(c, 0x006f1e1eu, 2u, 0xc33bull, 0x0ull);
    {   /* 006f1e1e CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f1e20u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 006f1e20 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x006f1e23u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f1e36; }  /* 006f1e23 JNE 0x6f1e36 */
    s3_instruction(c, 0x006f1e25u, 1u, 0x53ull, 0x0ull);
    {   /* 006f1e25 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1e26u, 1u, 0x53ull, 0x0ull);
    {   /* 006f1e26 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1e27u, 1u, 0x53ull, 0x0ull);
    {   /* 006f1e27 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1e28u, 1u, 0x53ull, 0x0ull);
    {   /* 006f1e28 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1e29u, 1u, 0x51ull, 0x0ull);
    {   /* 006f1e29 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1e2au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006f1e2a MOV EAX,ESP */
    s3_instruction(c, 0x006f1e2cu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 006f1e2c MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x006f1e2fu, 5u, 0xf3568ull, 0x0ull);
    {   /* 006f1e2f PUSH 0xf35 */
        uint32_t v_ = 0xf35u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1e34u, 2u, 0x19ebull, 0x0ull);
    goto L_006f1e4f;  /* 006f1e34 JMP 0x6f1e4f */
L_006f1e36: ;
    s3_instruction(c, 0x006f1e36u, 3u, 0x45e39ull, 0x0ull);
    {   /* 006f1e36 CMP dword ptr [ESI + 0x4],EBX */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f1e39u, 2u, 0x2e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f1e69; }  /* 006f1e39 JNE 0x6f1e69 */
    s3_instruction(c, 0x006f1e3bu, 3u, 0x185e39ull, 0x0ull);
    {   /* 006f1e3b CMP dword ptr [ESI + 0x18],EBX */
        uint32_t ad_ = (c->r[6] + 0x18u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f1e3eu, 2u, 0x2975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f1e69; }  /* 006f1e3e JNE 0x6f1e69 */
    s3_instruction(c, 0x006f1e40u, 1u, 0x53ull, 0x0ull);
    {   /* 006f1e40 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1e41u, 1u, 0x53ull, 0x0ull);
    {   /* 006f1e41 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1e42u, 1u, 0x53ull, 0x0ull);
    {   /* 006f1e42 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1e43u, 1u, 0x53ull, 0x0ull);
    {   /* 006f1e43 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1e44u, 1u, 0x51ull, 0x0ull);
    {   /* 006f1e44 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1e45u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006f1e45 MOV EAX,ESP */
    s3_instruction(c, 0x006f1e47u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 006f1e47 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x006f1e4au, 5u, 0xf3668ull, 0x0ull);
    {   /* 006f1e4a PUSH 0xf36 */
        uint32_t v_ = 0xf36u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_006f1e4f: ;
    s3_instruction(c, 0x006f1e4fu, 1u, 0x50ull, 0x0ull);
    {   /* 006f1e4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1e50u, 5u, 0xac9b0e8ull, 0x0ull);
    {   /* 006f1e50 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1e55u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006f1e55u);
    s3_instruction(c, 0x006f1e55u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f1e55 MOV ECX,EAX */
    s3_instruction(c, 0x006f1e57u, 5u, 0xffd145f9e8ull, 0x0ull);
    {   /* 006f1e57 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1e5cu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006f1e5cu);
    s3_instruction(c, 0x006f1e5cu, 5u, 0x2a0b7ce8ull, 0x0ull);
    {   /* 006f1e5c CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1e61u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x006f1e61u);
    s3_instruction(c, 0x006f1e61u, 3u, 0x14c483ull, 0x0ull);
    {   /* 006f1e61 ADD ESP,0x14 */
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
    s3_instruction(c, 0x006f1e64u, 5u, 0x20ce9ull, 0x0ull);
    goto L_006f2075;  /* 006f1e64 JMP 0x6f2075 */
L_006f1e69: ;
    s3_instruction(c, 0x006f1e69u, 3u, 0x24468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 006f1e69 MOV EAX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x006f1e6cu, 6u, 0xec888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xecu));  /* 006f1e6c MOV ECX,dword ptr [EAX + 0xec] */
    s3_instruction(c, 0x006f1e72u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006f1e72 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f1e75u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1e75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1e76u, 5u, 0xffd7f4d8e8ull, 0x0ull);
    {   /* 006f1e76 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1e7bu);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x006f1e7bu);
    s3_instruction(c, 0x006f1e7bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006f1e7b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f1e7eu, 2u, 0xc33bull, 0x0ull);
    {   /* 006f1e7e CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f1e80u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 006f1e80 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x006f1e83u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f1e89; }  /* 006f1e83 JE 0x6f1e89 */
    s3_instruction(c, 0x006f1e85u, 2u, 0x1838ull, 0x0ull);
    {   /* 006f1e85 CMP byte ptr [EAX],BL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f1e87u, 2u, 0x2975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f1eb2; }  /* 006f1e87 JNE 0x6f1eb2 */
L_006f1e89: ;
    s3_instruction(c, 0x006f1e89u, 1u, 0x53ull, 0x0ull);
    {   /* 006f1e89 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1e8au, 1u, 0x53ull, 0x0ull);
    {   /* 006f1e8a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1e8bu, 1u, 0x53ull, 0x0ull);
    {   /* 006f1e8b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1e8cu, 1u, 0x53ull, 0x0ull);
    {   /* 006f1e8c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1e8du, 1u, 0x51ull, 0x0ull);
    {   /* 006f1e8d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1e8eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006f1e8e MOV EAX,ESP */
    s3_instruction(c, 0x006f1e90u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 006f1e90 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x006f1e93u, 5u, 0xf3768ull, 0x0ull);
    {   /* 006f1e93 PUSH 0xf37 */
        uint32_t v_ = 0xf37u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1e98u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1e98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1e99u, 5u, 0xac967e8ull, 0x0ull);
    {   /* 006f1e99 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1e9eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006f1e9eu);
    s3_instruction(c, 0x006f1e9eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f1e9e MOV ECX,EAX */
    s3_instruction(c, 0x006f1ea0u, 5u, 0xffd145b0e8ull, 0x0ull);
    {   /* 006f1ea0 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1ea5u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006f1ea5u);
    s3_instruction(c, 0x006f1ea5u, 5u, 0x2a0b33e8ull, 0x0ull);
    {   /* 006f1ea5 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1eaau);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x006f1eaau);
    s3_instruction(c, 0x006f1eaau, 3u, 0x14c483ull, 0x0ull);
    {   /* 006f1eaa ADD ESP,0x14 */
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
    s3_instruction(c, 0x006f1eadu, 5u, 0x1b7e9ull, 0x0ull);
    goto L_006f2069;  /* 006f1ead JMP 0x6f2069 */
L_006f1eb2: ;
    s3_instruction(c, 0x006f1eb2u, 3u, 0x24468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 006f1eb2 MOV EAX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x006f1eb5u, 6u, 0xf4888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xf4u));  /* 006f1eb5 MOV ECX,dword ptr [EAX + 0xf4] */
    s3_instruction(c, 0x006f1ebbu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006f1ebb LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f1ebeu, 1u, 0x50ull, 0x0ull);
    {   /* 006f1ebe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1ebfu, 5u, 0x1c0e8ull, 0x0ull);
    {   /* 006f1ebf CALL 0x6f2084 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1ec4u);
        recomp_call(c, 0x6f2084u);
    }
    s3_verify_return(c, 0x006f1ec4u);
    s3_instruction(c, 0x006f1ec4u, 1u, 0x53ull, 0x0ull);
    {   /* 006f1ec4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1ec5u, 1u, 0x53ull, 0x0ull);
    {   /* 006f1ec5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1ec6u, 2u, 0x16aull, 0x0ull);
    {   /* 006f1ec6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1ec8u, 5u, 0x40068ull, 0x0ull);
    {   /* 006f1ec8 PUSH 0x400 */
        uint32_t v_ = 0x400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1ecdu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006f1ecd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f1ed0u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006f1ed0 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006f1ed4u, 5u, 0xffd2479be8ull, 0x0ull);
    {   /* 006f1ed4 CALL 0x416674 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1ed9u);
        recomp_call(c, 0x416674u);
    }
    s3_verify_return(c, 0x006f1ed9u);
    s3_instruction(c, 0x006f1ed9u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1ed9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1edau, 5u, 0xae814e8ull, 0x0ull);
    {   /* 006f1eda CALL 0x7a06f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1edfu);
        recomp_call(c, 0x7a06f3u);
    }
    s3_verify_return(c, 0x006f1edfu);
    s3_instruction(c, 0x006f1edfu, 3u, 0xcc483ull, 0x0ull);
    {   /* 006f1edf ADD ESP,0xc */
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
    s3_instruction(c, 0x006f1ee2u, 2u, 0xff6aull, 0x0ull);
    {   /* 006f1ee2 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1ee4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006f1ee4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f1ee7u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 006f1ee7 MOV EDI,EAX */
    s3_instruction(c, 0x006f1ee9u, 5u, 0xffd24831e8ull, 0x0ull);
    {   /* 006f1ee9 CALL 0x41671f */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1eeeu);
        recomp_call(c, 0x41671fu);
    }
    s3_verify_return(c, 0x006f1eeeu);
    s3_instruction(c, 0x006f1eeeu, 2u, 0xfb3bull, 0x0ull);
    {   /* 006f1eee CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f1ef0u, 2u, 0x2975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f1f1b; }  /* 006f1ef0 JNE 0x6f1f1b */
    s3_instruction(c, 0x006f1ef2u, 1u, 0x53ull, 0x0ull);
    {   /* 006f1ef2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1ef3u, 1u, 0x53ull, 0x0ull);
    {   /* 006f1ef3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1ef4u, 1u, 0x53ull, 0x0ull);
    {   /* 006f1ef4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1ef5u, 1u, 0x53ull, 0x0ull);
    {   /* 006f1ef5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1ef6u, 1u, 0x51ull, 0x0ull);
    {   /* 006f1ef6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1ef7u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006f1ef7 MOV EAX,ESP */
    s3_instruction(c, 0x006f1ef9u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 006f1ef9 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x006f1efcu, 5u, 0x11068ull, 0x0ull);
    {   /* 006f1efc PUSH 0x110 */
        uint32_t v_ = 0x110u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1f01u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1f01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1f02u, 5u, 0xac8fee8ull, 0x0ull);
    {   /* 006f1f02 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1f07u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006f1f07u);
    s3_instruction(c, 0x006f1f07u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f1f07 MOV ECX,EAX */
    s3_instruction(c, 0x006f1f09u, 5u, 0xffd14547e8ull, 0x0ull);
    {   /* 006f1f09 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1f0eu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006f1f0eu);
    s3_instruction(c, 0x006f1f0eu, 5u, 0x2a0acae8ull, 0x0ull);
    {   /* 006f1f0e CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1f13u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x006f1f13u);
    s3_instruction(c, 0x006f1f13u, 3u, 0x14c483ull, 0x0ull);
    {   /* 006f1f13 ADD ESP,0x14 */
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
    s3_instruction(c, 0x006f1f16u, 5u, 0x143e9ull, 0x0ull);
    goto L_006f205e;  /* 006f1f16 JMP 0x6f205e */
L_006f1f1b: ;
    s3_instruction(c, 0x006f1f1bu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006f1f1b LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006f1f1eu, 5u, 0xf3868ull, 0x0ull);
    {   /* 006f1f1e PUSH 0xf38 */
        uint32_t v_ = 0xf38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1f23u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1f23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1f24u, 5u, 0xac8dce8ull, 0x0ull);
    {   /* 006f1f24 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1f29u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006f1f29u);
    s3_instruction(c, 0x006f1f29u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f1f29 MOV ECX,EAX */
    s3_instruction(c, 0x006f1f2bu, 5u, 0xffd14525e8ull, 0x0ull);
    {   /* 006f1f2b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1f30u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006f1f30u);
    s3_instruction(c, 0x006f1f30u, 2u, 0x388bull, 0x0ull);
    c->r[7] = rd32(c->r[0]);  /* 006f1f30 MOV EDI,dword ptr [EAX] */
    s3_instruction(c, 0x006f1f32u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 006f1f32 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x006f1f35u, 3u, 0x1876ffull, 0x0ull);
    {   /* 006f1f35 PUSH dword ptr [ESI + 0x18] */
        uint32_t v_ = rd32((c->r[6] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1f38u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006f1f38 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006f1f3cu, 5u, 0xffffcebde8ull, 0x0ull);
    {   /* 006f1f3c CALL 0x6eedfe */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1f41u);
        recomp_call(c, 0x6eedfeu);
    }
    s3_verify_return(c, 0x006f1f41u);
    s3_instruction(c, 0x006f1f41u, 1u, 0x59ull, 0x0ull);
    {   /* 006f1f41 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f1f42u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1f42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1f43u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006f1f43 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006f1f46u, 1u, 0x57ull, 0x0ull);
    {   /* 006f1f46 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1f47u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1f47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1f48u, 5u, 0xffd53bfee8ull, 0x0ull);
    {   /* 006f1f48 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1f4du);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x006f1f4du);
    s3_instruction(c, 0x006f1f4du, 3u, 0xcc483ull, 0x0ull);
    {   /* 006f1f4d ADD ESP,0xc */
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
    s3_instruction(c, 0x006f1f50u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1f50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1f51u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006f1f51 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006f1f54u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 006f1f54 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x006f1f57u, 5u, 0xffd2626de8ull, 0x0ull);
    {   /* 006f1f57 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1f5cu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x006f1f5cu);
    s3_instruction(c, 0x006f1f5cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006f1f5c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006f1f5fu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006f1f5f MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006f1f63u, 5u, 0xffd14377e8ull, 0x0ull);
    {   /* 006f1f63 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1f68u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006f1f68u);
    s3_instruction(c, 0x006f1f68u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006f1f68 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006f1f6bu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 006f1f6b MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006f1f6fu, 5u, 0xffd1436be8ull, 0x0ull);
    {   /* 006f1f6f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1f74u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006f1f74u);
    s3_instruction(c, 0x006f1f74u, 1u, 0x53ull, 0x0ull);
    {   /* 006f1f74 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1f75u, 1u, 0x53ull, 0x0ull);
    {   /* 006f1f75 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1f76u, 1u, 0x53ull, 0x0ull);
    {   /* 006f1f76 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1f77u, 1u, 0x53ull, 0x0ull);
    {   /* 006f1f77 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1f78u, 1u, 0x51ull, 0x0ull);
    {   /* 006f1f78 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1f79u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006f1f79 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006f1f7cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f1f7c MOV ECX,ESP */
    s3_instruction(c, 0x006f1f7eu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 006f1f7e MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x006f1f81u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1f81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1f82u, 5u, 0xffd3628ae8ull, 0x0ull);
    {   /* 006f1f82 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1f87u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x006f1f87u);
    s3_instruction(c, 0x006f1f87u, 5u, 0x2a0c71e8ull, 0x0ull);
    {   /* 006f1f87 CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1f8cu);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x006f1f8cu);
    s3_instruction(c, 0x006f1f8cu, 3u, 0x14c483ull, 0x0ull);
    {   /* 006f1f8c ADD ESP,0x14 */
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
    s3_instruction(c, 0x006f1f8fu, 3u, 0x6f883ull, 0x0ull);
    {   /* 006f1f8f CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f1f92u, 6u, 0xba850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006f2052; }  /* 006f1f92 JNE 0x6f2052 */
    s3_instruction(c, 0x006f1f98u, 2u, 0x416aull, 0x0ull);
    {   /* 006f1f98 PUSH 0x41 */
        uint32_t v_ = 0x41u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1f9au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 006f1f9a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006f1f9du, 5u, 0xffffaa2ce8ull, 0x0ull);
    {   /* 006f1f9d CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1fa2u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x006f1fa2u);
    s3_instruction(c, 0x006f1fa2u, 2u, 0x26aull, 0x0ull);
    {   /* 006f1fa2 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1fa4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 006f1fa4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006f1fa7u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 006f1fa7 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x006f1fabu, 5u, 0xffd14599e8ull, 0x0ull);
    {   /* 006f1fab CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1fb0u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x006f1fb0u);
    s3_instruction(c, 0x006f1fb0u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f1fb0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f1fb2u, 3u, 0x8468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x8u))) & 0xffu);  /* 006f1fb2 MOV AL,byte ptr [ESI + 0x8] */
    s3_instruction(c, 0x006f1fb5u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 006f1fb5 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006f1fb8u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1fb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1fb9u, 5u, 0xffd1458be8ull, 0x0ull);
    {   /* 006f1fb9 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1fbeu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x006f1fbeu);
    s3_instruction(c, 0x006f1fbeu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f1fbe XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f1fc0u, 4u, 0xc468b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[6] + 0xcu))) & 0xffffu);  /* 006f1fc0 MOV AX,word ptr [ESI + 0xc] */
    s3_instruction(c, 0x006f1fc4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 006f1fc4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006f1fc7u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1fc7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1fc8u, 5u, 0xffd35fa7e8ull, 0x0ull);
    {   /* 006f1fc8 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1fcdu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x006f1fcdu);
    s3_instruction(c, 0x006f1fcdu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f1fcd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f1fcfu, 4u, 0x14468b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[6] + 0x14u))) & 0xffffu);  /* 006f1fcf MOV AX,word ptr [ESI + 0x14] */
    s3_instruction(c, 0x006f1fd3u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 006f1fd3 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006f1fd6u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1fd6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1fd7u, 5u, 0xffd35f98e8ull, 0x0ull);
    {   /* 006f1fd7 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1fdcu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x006f1fdcu);
    s3_instruction(c, 0x006f1fdcu, 3u, 0x1876ffull, 0x0ull);
    {   /* 006f1fdc PUSH dword ptr [ESI + 0x18] */
        uint32_t v_ = rd32((c->r[6] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1fdfu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 006f1fdf LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006f1fe2u, 5u, 0xffd145bfe8ull, 0x0ull);
    {   /* 006f1fe2 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1fe7u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x006f1fe7u);
    s3_instruction(c, 0x006f1fe7u, 1u, 0x51ull, 0x0ull);
    {   /* 006f1fe7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1fe8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f1fe8 MOV ECX,ESP */
    s3_instruction(c, 0x006f1feau, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006f1fea LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f1fedu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 006f1fed MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x006f1ff0u, 1u, 0x50ull, 0x0ull);
    {   /* 006f1ff0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f1ff1u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 006f1ff1 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x006f1ff3u, 5u, 0xffd261d1e8ull, 0x0ull);
    {   /* 006f1ff3 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f1ff8u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x006f1ff8u);
    s3_instruction(c, 0x006f1ff8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 006f1ff8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006f1ffbu, 5u, 0xffd7d3cfe8ull, 0x0ull);
    {   /* 006f1ffb CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x6f2000u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x006f2000u);
    s3_instruction(c, 0x006f2000u, 2u, 0x16aull, 0x0ull);
    {   /* 006f2000 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f2002u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 006f2002 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006f2005u, 5u, 0xffd1453fe8ull, 0x0ull);
    {   /* 006f2005 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f200au);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x006f200au);
    s3_instruction(c, 0x006f200au, 1u, 0x51ull, 0x0ull);
    {   /* 006f200a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f200bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f200b MOV ECX,ESP */
    s3_instruction(c, 0x006f200du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006f200d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f2010u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 006f2010 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x006f2013u, 1u, 0x50ull, 0x0ull);
    {   /* 006f2013 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f2014u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 006f2014 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x006f2016u, 5u, 0xffd261aee8ull, 0x0ull);
    {   /* 006f2016 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f201bu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x006f201bu);
    s3_instruction(c, 0x006f201bu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 006f201b LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006f201eu, 5u, 0xffd7d3ace8ull, 0x0ull);
    {   /* 006f201e CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x6f2023u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x006f2023u);
    s3_instruction(c, 0x006f2023u, 3u, 0x1076ffull, 0x0ull);
    {   /* 006f2023 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f2026u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 006f2026 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006f2029u, 5u, 0xffd14578e8ull, 0x0ull);
    {   /* 006f2029 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f202eu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x006f202eu);
    s3_instruction(c, 0x006f202eu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 006f202e MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x006f2034u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 006f2034 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006f2037u, 1u, 0x50ull, 0x0ull);
    {   /* 006f2037 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f2038u, 5u, 0xffda433ee8ull, 0x0ull);
    {   /* 006f2038 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x6f203du);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x006f203du);
    s3_instruction(c, 0x006f203du, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 006f203d MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x006f2040u, 1u, 0x53ull, 0x0ull);
    {   /* 006f2040 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f2041u, 5u, 0x3511e8ull, 0x0ull);
    {   /* 006f2041 CALL 0x6f5557 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f2046u);
        recomp_call(c, 0x6f5557u);
    }
    s3_verify_return(c, 0x006f2046u);
    s3_instruction(c, 0x006f2046u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 006f2046 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006f2049u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 006f2049 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006f204du, 5u, 0xffd36c9fe8ull, 0x0ull);
    {   /* 006f204d CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f2052u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x006f2052u);
L_006f2052: ;
    s3_instruction(c, 0x006f2052u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006f2052 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006f2055u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006f2055 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006f2059u, 5u, 0xffd14281e8ull, 0x0ull);
    {   /* 006f2059 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6f205eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006f205eu);
L_006f205e: ;
    s3_instruction(c, 0x006f205eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006f205e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f2061u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 006f2061 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x006f2064u, 5u, 0xffd14276e8ull, 0x0ull);
    {   /* 006f2064 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6f2069u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006f2069u);
L_006f2069: ;
    s3_instruction(c, 0x006f2069u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006f2069 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f206du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006f206d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f2070u, 5u, 0xffd1426ae8ull, 0x0ull);
    {   /* 006f2070 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6f2075u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006f2075u);
L_006f2075: ;
    s3_instruction(c, 0x006f2075u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006f2075 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006f2078u, 1u, 0x5full, 0x0ull);
    {   /* 006f2078 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006f2079u, 1u, 0x5eull, 0x0ull);
    {   /* 006f2079 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f207au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006f207a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006f2081u, 1u, 0x5bull, 0x0ull);
    {   /* 006f2081 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006f2082u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006f2082 LEAVE */
    s3_instruction(c, 0x006f2083u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f2083 RET */
}
void fn_006f2655(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f2655u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f2655 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f2657u, 1u, 0x56ull, 0x0ull);
    {   /* 006f2657 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f2658u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006f2658 MOV ESI,ECX */
    s3_instruction(c, 0x006f265au, 3u, 0x204639ull, 0x0ull);
    {   /* 006f265a CMP dword ptr [ESI + 0x20],EAX */
        uint32_t ad_ = (c->r[6] + 0x20u);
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
    s3_instruction(c, 0x006f265du, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 006f265d MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x006f2660u, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 006f2660 SETE AL */
    s3_instruction(c, 0x006f2663u, 3u, 0x204689ull, 0x0ull);
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[0]));  /* 006f2663 MOV dword ptr [ESI + 0x20],EAX */
    s3_instruction(c, 0x006f2666u, 5u, 0x2c53e8ull, 0x0ull);
    {   /* 006f2666 CALL 0x6f52be */
        c->r[4] -= 4; wr32(c->r[4], 0x6f266bu);
        recomp_call(c, 0x6f52beu);
    }
    s3_verify_return(c, 0x006f266bu);
    s3_instruction(c, 0x006f266bu, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 006f266b MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x006f266eu, 2u, 0x6aull, 0x0ull);
    {   /* 006f266e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f2670u, 5u, 0x2ede54e8ull, 0x0ull);
    {   /* 006f2670 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f2675u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x006f2675u);
    s3_instruction(c, 0x006f2675u, 1u, 0x5eull, 0x0ull);
    {   /* 006f2675 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f2676u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f2676 RET */
}
void fn_006f301b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f301bu, 5u, 0xaac4b8b8ull, 0x0ull);
    c->r[0] = 0xaac4b8u;  /* 006f301b MOV EAX,0xaac4b8 */
    s3_instruction(c, 0x006f3020u, 5u, 0x36db73e8ull, 0x0ull);
    {   /* 006f3020 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3025u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006f3025u);
    s3_instruction(c, 0x006f3025u, 3u, 0x38ec83ull, 0x0ull);
    {   /* 006f3025 SUB ESP,0x38 */
        uint32_t a_ = c->r[4], b_ = 0x38u;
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
    s3_instruction(c, 0x006f3028u, 1u, 0x53ull, 0x0ull);
    {   /* 006f3028 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3029u, 1u, 0x56ull, 0x0ull);
    {   /* 006f3029 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f302au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006f302a MOV ESI,ECX */
    s3_instruction(c, 0x006f302cu, 1u, 0x57ull, 0x0ull);
    {   /* 006f302c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f302du, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 006f302d MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x006f3030u, 2u, 0x36aull, 0x0ull);
    {   /* 006f3030 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3032u, 2u, 0xdb33ull, 0x0ull);
    {   /* 006f3032 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f3034u, 5u, 0xff68ull, 0x0ull);
    {   /* 006f3034 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3039u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 006f3039 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006f303cu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 006f303c MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x006f303fu, 5u, 0xffd0ff67e8ull, 0x0ull);
    {   /* 006f303f CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3044u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006f3044u);
    s3_instruction(c, 0x006f3044u, 6u, 0x534868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x534u));  /* 006f3044 MOV EAX,dword ptr [ESI + 0x534] */
    s3_instruction(c, 0x006f304au, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 006f304a MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x006f304du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006f304d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f3050u, 2u, 0xc33bull, 0x0ull);
    {   /* 006f3050 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f3052u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006f3052 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006f3056u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f3065; }  /* 006f3056 JNE 0x6f3065 */
    s3_instruction(c, 0x006f3058u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006f3058 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f305du, 5u, 0x36cd82e8ull, 0x0ull);
    {   /* 006f305d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3062u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f3062u);
    s3_instruction(c, 0x006f3062u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006f3062 MOV EAX,dword ptr [EBP + 0x8] */
L_006f3065: ;
    s3_instruction(c, 0x006f3065u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006f3065 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006f3067u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006f3067 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006f306au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006f306a MOV EDI,ESP */
    s3_instruction(c, 0x006f306cu, 3u, 0xe475ffull, 0x0ull);
    {   /* 006f306c PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f306fu, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 006f306f LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006f3072u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f3072 MOVSD */
    s3_instruction(c, 0x006f3073u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f3073 MOVSD */
    s3_instruction(c, 0x006f3074u, 1u, 0x53ull, 0x0ull);
    {   /* 006f3074 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3075u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f3075 MOVSD */
    s3_instruction(c, 0x006f3076u, 1u, 0x53ull, 0x0ull);
    {   /* 006f3076 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3077u, 1u, 0x50ull, 0x0ull);
    {   /* 006f3077 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3078u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006f3078 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x006f307bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f307b MOVSD */
    s3_instruction(c, 0x006f307cu, 6u, 0x8091ffull, 0x0ull);
    {   /* 006f307c CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f3082u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f3082u);
    s3_instruction(c, 0x006f3082u, 2u, 0xc33bull, 0x0ull);
    {   /* 006f3082 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f3084u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f3094; }  /* 006f3084 JGE 0x6f3094 */
    s3_instruction(c, 0x006f3086u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 006f3086 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f308bu, 3u, 0xe875ffull, 0x0ull);
    {   /* 006f308b PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f308eu, 1u, 0x50ull, 0x0ull);
    {   /* 006f308e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f308fu, 5u, 0x36cd5ee8ull, 0x0ull);
    {   /* 006f308f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3094u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006f3094u);
L_006f3094: ;
    s3_instruction(c, 0x006f3094u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 006f3094 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006f3097u, 1u, 0x50ull, 0x0ull);
    {   /* 006f3097 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3098u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 006f3098 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x006f309bu, 5u, 0xffd0f87de8ull, 0x0ull);
    {   /* 006f309b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f30a0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f30a0u);
    s3_instruction(c, 0x006f30a0u, 2u, 0xc33bull, 0x0ull);
    {   /* 006f30a0 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f30a2u, 1u, 0x59ull, 0x0ull);
    {   /* 006f30a2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f30a3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f30ab; }  /* 006f30a3 JGE 0x6f30ab */
    s3_instruction(c, 0x006f30a5u, 1u, 0x50ull, 0x0ull);
    {   /* 006f30a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f30a6u, 5u, 0x36cd39e8ull, 0x0ull);
    {   /* 006f30a6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f30abu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f30abu);
L_006f30ab: ;
    s3_instruction(c, 0x006f30abu, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 006f30ab MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f30aeu, 6u, 0x544878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x544u));  /* 006f30ae MOV EAX,dword ptr [EDI + 0x544] */
    s3_instruction(c, 0x006f30b4u, 2u, 0xc33bull, 0x0ull);
    {   /* 006f30b4 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f30b6u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 006f30b6 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x006f30bbu, 6u, 0x9f840full, 0x0ull);
    if (c->eflags_zf) { goto L_006f3160; }  /* 006f30bb JE 0x6f3160 */
    s3_instruction(c, 0x006f30c1u, 2u, 0x1838ull, 0x0ull);
    {   /* 006f30c1 CMP byte ptr [EAX],BL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f30c3u, 6u, 0x97840full, 0x0ull);
    if (c->eflags_zf) { goto L_006f3160; }  /* 006f30c3 JE 0x6f3160 */
    s3_instruction(c, 0x006f30c9u, 1u, 0x56ull, 0x0ull);
    {   /* 006f30c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f30cau, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 006f30ca LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006f30cdu, 5u, 0xffd0feb3e8ull, 0x0ull);
    {   /* 006f30cd CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f30d2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006f30d2u);
    s3_instruction(c, 0x006f30d2u, 2u, 0x36aull, 0x0ull);
    {   /* 006f30d2 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f30d4u, 5u, 0xff68ull, 0x0ull);
    {   /* 006f30d4 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f30d9u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 006f30d9 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006f30dcu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006f30dc MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006f30e0u, 5u, 0xffd0fec6e8ull, 0x0ull);
    {   /* 006f30e0 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6f30e5u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006f30e5u);
    s3_instruction(c, 0x006f30e5u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 006f30e5 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006f30e8u, 1u, 0x50ull, 0x0ull);
    {   /* 006f30e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f30e9u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 006f30e9 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006f30ecu, 1u, 0x50ull, 0x0ull);
    {   /* 006f30ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f30edu, 6u, 0x53c8f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x53cu);  /* 006f30ed LEA ECX,dword ptr [EDI + 0x53c] */
    s3_instruction(c, 0x006f30f3u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006f30f3 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006f30f7u, 5u, 0xffd353a9e8ull, 0x0ull);
    {   /* 006f30f7 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f30fcu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006f30fcu);
    s3_instruction(c, 0x006f30fcu, 1u, 0x50ull, 0x0ull);
    {   /* 006f30fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f30fdu, 6u, 0x5448f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x544u);  /* 006f30fd LEA ECX,dword ptr [EDI + 0x544] */
    s3_instruction(c, 0x006f3103u, 5u, 0xffd3511ee8ull, 0x0ull);
    {   /* 006f3103 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3108u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006f3108u);
    s3_instruction(c, 0x006f3108u, 1u, 0x51ull, 0x0ull);
    {   /* 006f3108 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3109u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f3109 MOV ECX,ESP */
    s3_instruction(c, 0x006f310bu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 006f310b MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x006f310eu, 1u, 0x50ull, 0x0ull);
    {   /* 006f310e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f310fu, 5u, 0xffd329c9e8ull, 0x0ull);
    {   /* 006f310f CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3114u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x006f3114u);
    s3_instruction(c, 0x006f3114u, 5u, 0xea68ull, 0x0ull);
    {   /* 006f3114 PUSH 0xea */
        uint32_t v_ = 0xeau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3119u, 5u, 0x8d68ull, 0x0ull);
    {   /* 006f3119 PUSH 0x8d */
        uint32_t v_ = 0x8du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f311eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006f311e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f3121u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006f3121 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006f3125u, 5u, 0xffd2144ce8ull, 0x0ull);
    {   /* 006f3125 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f312au);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006f312au);
    s3_instruction(c, 0x006f312au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f312a MOV ECX,EAX */
    s3_instruction(c, 0x006f312cu, 5u, 0xffd3467ce8ull, 0x0ull);
    {   /* 006f312c CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3131u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006f3131u);
    s3_instruction(c, 0x006f3131u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 006f3131 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006f3134u, 1u, 0x50ull, 0x0ull);
    {   /* 006f3134 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3135u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006f3135 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006f3139u, 5u, 0xffd0f7dfe8ull, 0x0ull);
    {   /* 006f3139 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f313eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f313eu);
    s3_instruction(c, 0x006f313eu, 2u, 0xc33bull, 0x0ull);
    {   /* 006f313e CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f3140u, 1u, 0x59ull, 0x0ull);
    {   /* 006f3140 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f3141u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f3149; }  /* 006f3141 JGE 0x6f3149 */
    s3_instruction(c, 0x006f3143u, 1u, 0x50ull, 0x0ull);
    {   /* 006f3143 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3144u, 5u, 0x36cc9be8ull, 0x0ull);
    {   /* 006f3144 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3149u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f3149u);
L_006f3149: ;
    s3_instruction(c, 0x006f3149u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 006f3149 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006f314cu, 1u, 0x50ull, 0x0ull);
    {   /* 006f314c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f314du, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 006f314d MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x006f3150u, 5u, 0xffd0f7c8e8ull, 0x0ull);
    {   /* 006f3150 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3155u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f3155u);
    s3_instruction(c, 0x006f3155u, 2u, 0xc33bull, 0x0ull);
    {   /* 006f3155 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f3157u, 1u, 0x59ull, 0x0ull);
    {   /* 006f3157 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f3158u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f3160; }  /* 006f3158 JGE 0x6f3160 */
    s3_instruction(c, 0x006f315au, 1u, 0x50ull, 0x0ull);
    {   /* 006f315a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f315bu, 5u, 0x36cc84e8ull, 0x0ull);
    {   /* 006f315b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3160u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f3160u);
L_006f3160: ;
    s3_instruction(c, 0x006f3160u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 006f3160 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x006f3163u, 2u, 0xc33bull, 0x0ull);
    {   /* 006f3163 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f3165u, 6u, 0x2fc840full, 0x0ull);
    if (c->eflags_zf) { goto L_006f3467; }  /* 006f3165 JE 0x6f3467 */
    s3_instruction(c, 0x006f316bu, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 006f316b LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x006f316eu, 5u, 0xffd355cae8ull, 0x0ull);
    {   /* 006f316e CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3173u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x006f3173u);
    s3_instruction(c, 0x006f3173u, 1u, 0x53ull, 0x0ull);
    {   /* 006f3173 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3174u, 1u, 0x53ull, 0x0ull);
    {   /* 006f3174 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3175u, 1u, 0x53ull, 0x0ull);
    {   /* 006f3175 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3176u, 1u, 0x53ull, 0x0ull);
    {   /* 006f3176 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3177u, 1u, 0x53ull, 0x0ull);
    {   /* 006f3177 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3178u, 1u, 0x53ull, 0x0ull);
    {   /* 006f3178 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3179u, 5u, 0x11d68ull, 0x0ull);
    {   /* 006f3179 PUSH 0x11d */
        uint32_t v_ = 0x11du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f317eu, 2u, 0x7a6aull, 0x0ull);
    {   /* 006f317e PUSH 0x7a */
        uint32_t v_ = 0x7au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3180u, 1u, 0x50ull, 0x0ull);
    {   /* 006f3180 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3181u, 1u, 0x51ull, 0x0ull);
    {   /* 006f3181 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3182u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 006f3182 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x006f3185u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 006f3185 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f3188u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f3188 MOV ECX,ESP */
    s3_instruction(c, 0x006f318au, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 006f318a MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x006f318du, 1u, 0x50ull, 0x0ull);
    {   /* 006f318d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f318eu, 5u, 0xffd3504ae8ull, 0x0ull);
    {   /* 006f318e CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3193u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x006f3193u);
    s3_instruction(c, 0x006f3193u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 006f3193 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x006f3196u, 5u, 0xffd3525de8ull, 0x0ull);
    {   /* 006f3196 CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f319bu);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x006f319bu);
    s3_instruction(c, 0x006f319bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f319b MOV ECX,EAX */
    s3_instruction(c, 0x006f319du, 5u, 0xffee32b6e8ull, 0x0ull);
    {   /* 006f319d CALL 0x5d6458 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f31a2u);
        recomp_call(c, 0x5d6458u);
    }
    s3_verify_return(c, 0x006f31a2u);
    s3_instruction(c, 0x006f31a2u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 006f31a2 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x006f31a5u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 006f31a5 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x006f31a8u, 5u, 0xffd35590e8ull, 0x0ull);
    {   /* 006f31a8 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f31adu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x006f31adu);
    s3_instruction(c, 0x006f31adu, 1u, 0x50ull, 0x0ull);
    {   /* 006f31ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f31aeu, 5u, 0xffd3530be8ull, 0x0ull);
    {   /* 006f31ae CALL 0x4284be */
        c->r[4] -= 4; wr32(c->r[4], 0x6f31b3u);
        recomp_call(c, 0x4284beu);
    }
    s3_verify_return(c, 0x006f31b3u);
    s3_instruction(c, 0x006f31b3u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f31b3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f31b5u, 1u, 0x59ull, 0x0ull);
    {   /* 006f31b5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f31b6u, 2u, 0x3475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f31ec; }  /* 006f31b6 JNE 0x6f31ec */
    s3_instruction(c, 0x006f31b8u, 1u, 0x53ull, 0x0ull);
    {   /* 006f31b8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f31b9u, 1u, 0x51ull, 0x0ull);
    {   /* 006f31b9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f31bau, 6u, 0x540878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x540u);  /* 006f31ba LEA EAX,dword ptr [EDI + 0x540] */
    s3_instruction(c, 0x006f31c0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f31c0 MOV ECX,ESP */
    s3_instruction(c, 0x006f31c2u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 006f31c2 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x006f31c5u, 1u, 0x50ull, 0x0ull);
    {   /* 006f31c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f31c6u, 5u, 0xffd34ff7e8ull, 0x0ull);
    {   /* 006f31c6 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f31cbu);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x006f31cbu);
    s3_instruction(c, 0x006f31cbu, 3u, 0x1077ffull, 0x0ull);
    {   /* 006f31cb PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f31ceu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 006f31ce LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f31d1u, 5u, 0x11168ull, 0x0ull);
    {   /* 006f31d1 PUSH 0x111 */
        uint32_t v_ = 0x111u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f31d6u, 2u, 0x7a6aull, 0x0ull);
    {   /* 006f31d6 PUSH 0x7a */
        uint32_t v_ = 0x7au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f31d8u, 1u, 0x51ull, 0x0ull);
    {   /* 006f31d8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f31d9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f31d9 MOV ECX,ESP */
    s3_instruction(c, 0x006f31dbu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 006f31db MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x006f31deu, 1u, 0x50ull, 0x0ull);
    {   /* 006f31de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f31dfu, 5u, 0xffd34ff9e8ull, 0x0ull);
    {   /* 006f31df CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x6f31e4u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x006f31e4u);
    s3_instruction(c, 0x006f31e4u, 5u, 0x29515ce8ull, 0x0ull);
    {   /* 006f31e4 CALL 0x988345 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f31e9u);
        recomp_call(c, 0x988345u);
    }
    s3_verify_return(c, 0x006f31e9u);
    s3_instruction(c, 0x006f31e9u, 3u, 0x18c483ull, 0x0ull);
    {   /* 006f31e9 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
L_006f31ec: ;
    s3_instruction(c, 0x006f31ecu, 3u, 0xe475ffull, 0x0ull);
    {   /* 006f31ec PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f31efu, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 006f31ef MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x006f31f5u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006f31f5 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006f31f8u, 1u, 0x50ull, 0x0ull);
    {   /* 006f31f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f31f9u, 5u, 0xffedc440e8ull, 0x0ull);
    {   /* 006f31f9 CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x6f31feu);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x006f31feu);
    s3_instruction(c, 0x006f31feu, 2u, 0x686aull, 0x0ull);
    {   /* 006f31fe PUSH 0x68 */
        uint32_t v_ = 0x68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3200u, 1u, 0x51ull, 0x0ull);
    {   /* 006f3200 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3201u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006f3201 MOV EAX,ESP */
    s3_instruction(c, 0x006f3203u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 006f3203 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x006f3206u, 2u, 0x16aull, 0x0ull);
    {   /* 006f3206 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3208u, 1u, 0x50ull, 0x0ull);
    {   /* 006f3208 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3209u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006f3209 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006f320du, 5u, 0x2974f5e8ull, 0x0ull);
    {   /* 006f320d CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3212u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x006f3212u);
    s3_instruction(c, 0x006f3212u, 1u, 0x59ull, 0x0ull);
    {   /* 006f3212 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f3213u, 1u, 0x59ull, 0x0ull);
    {   /* 006f3213 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f3214u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006f3214 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006f3217u, 1u, 0x50ull, 0x0ull);
    {   /* 006f3217 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3218u, 5u, 0x295ad6e8ull, 0x0ull);
    {   /* 006f3218 CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f321du);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x006f321du);
    s3_instruction(c, 0x006f321du, 3u, 0xcc483ull, 0x0ull);
    {   /* 006f321d ADD ESP,0xc */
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
    s3_instruction(c, 0x006f3220u, 1u, 0x56ull, 0x0ull);
    {   /* 006f3220 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3221u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 006f3221 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006f3224u, 5u, 0xffd0fd5ce8ull, 0x0ull);
    {   /* 006f3224 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3229u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006f3229u);
    s3_instruction(c, 0x006f3229u, 1u, 0x56ull, 0x0ull);
    {   /* 006f3229 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f322au, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 006f322a LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006f322du, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 006f322d MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x006f3231u, 5u, 0xffd0fd4fe8ull, 0x0ull);
    {   /* 006f3231 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3236u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006f3236u);
    s3_instruction(c, 0x006f3236u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 006f3236 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006f3239u, 1u, 0x50ull, 0x0ull);
    {   /* 006f3239 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f323au, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 006f323a LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006f323du, 1u, 0x50ull, 0x0ull);
    {   /* 006f323d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f323eu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006f323e LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006f3241u, 2u, 0x16aull, 0x0ull);
    {   /* 006f3241 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3243u, 1u, 0x50ull, 0x0ull);
    {   /* 006f3243 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3244u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 006f3244 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x006f3248u, 5u, 0x2974bae8ull, 0x0ull);
    {   /* 006f3248 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f324du);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x006f324du);
    s3_instruction(c, 0x006f324du, 1u, 0x59ull, 0x0ull);
    {   /* 006f324d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f324eu, 1u, 0x59ull, 0x0ull);
    {   /* 006f324e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f324fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f324f MOV ECX,EAX */
    s3_instruction(c, 0x006f3251u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 006f3251 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x006f3255u, 5u, 0xffd3524be8ull, 0x0ull);
    {   /* 006f3255 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f325au);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006f325au);
    s3_instruction(c, 0x006f325au, 1u, 0x50ull, 0x0ull);
    {   /* 006f325a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f325bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006f325b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006f325eu, 5u, 0xffd34fc3e8ull, 0x0ull);
    {   /* 006f325e CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3263u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006f3263u);
    s3_instruction(c, 0x006f3263u, 1u, 0x51ull, 0x0ull);
    {   /* 006f3263 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3264u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f3264 MOV ECX,ESP */
    s3_instruction(c, 0x006f3266u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 006f3266 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x006f3269u, 1u, 0x50ull, 0x0ull);
    {   /* 006f3269 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f326au, 5u, 0xffd3286ee8ull, 0x0ull);
    {   /* 006f326a CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x6f326fu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x006f326fu);
    s3_instruction(c, 0x006f326fu, 5u, 0xfe68ull, 0x0ull);
    {   /* 006f326f PUSH 0xfe */
        uint32_t v_ = 0xfeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3274u, 5u, 0xa468ull, 0x0ull);
    {   /* 006f3274 PUSH 0xa4 */
        uint32_t v_ = 0xa4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3279u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006f3279 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f327cu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 006f327c MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x006f3280u, 5u, 0xffd212f1e8ull, 0x0ull);
    {   /* 006f3280 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3285u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006f3285u);
    s3_instruction(c, 0x006f3285u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f3285 MOV ECX,EAX */
    s3_instruction(c, 0x006f3287u, 5u, 0xffd34521e8ull, 0x0ull);
    {   /* 006f3287 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6f328cu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006f328cu);
    s3_instruction(c, 0x006f328cu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 006f328c MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006f328fu, 2u, 0xc33bull, 0x0ull);
    {   /* 006f328f CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f3291u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 006f3291 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x006f3295u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f329d; }  /* 006f3295 JE 0x6f329d */
    s3_instruction(c, 0x006f3297u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006f3297 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006f3299u, 1u, 0x50ull, 0x0ull);
    {   /* 006f3299 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f329au, 3u, 0x851ffull, 0x0ull);
    {   /* 006f329a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f329du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f329du);
L_006f329d: ;
    s3_instruction(c, 0x006f329du, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 006f329d LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006f32a0u, 1u, 0x50ull, 0x0ull);
    {   /* 006f32a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f32a1u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 006f32a1 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x006f32a5u, 5u, 0xffd0f673e8ull, 0x0ull);
    {   /* 006f32a5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f32aau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f32aau);
    s3_instruction(c, 0x006f32aau, 2u, 0xc33bull, 0x0ull);
    {   /* 006f32aa CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f32acu, 1u, 0x59ull, 0x0ull);
    {   /* 006f32ac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f32adu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f32b5; }  /* 006f32ad JGE 0x6f32b5 */
    s3_instruction(c, 0x006f32afu, 1u, 0x50ull, 0x0ull);
    {   /* 006f32af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f32b0u, 5u, 0x36cb2fe8ull, 0x0ull);
    {   /* 006f32b0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f32b5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f32b5u);
L_006f32b5: ;
    s3_instruction(c, 0x006f32b5u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 006f32b5 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006f32b8u, 1u, 0x50ull, 0x0ull);
    {   /* 006f32b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f32b9u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006f32b9 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006f32bdu, 5u, 0xffd0f65be8ull, 0x0ull);
    {   /* 006f32bd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f32c2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f32c2u);
    s3_instruction(c, 0x006f32c2u, 2u, 0xc33bull, 0x0ull);
    {   /* 006f32c2 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f32c4u, 1u, 0x59ull, 0x0ull);
    {   /* 006f32c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f32c5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f32cd; }  /* 006f32c5 JGE 0x6f32cd */
    s3_instruction(c, 0x006f32c7u, 1u, 0x50ull, 0x0ull);
    {   /* 006f32c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f32c8u, 5u, 0x36cb17e8ull, 0x0ull);
    {   /* 006f32c8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f32cdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f32cdu);
L_006f32cd: ;
    s3_instruction(c, 0x006f32cdu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 006f32cd MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x006f32d0u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006f32d0 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f32d3u, 2u, 0x66aull, 0x0ull);
    {   /* 006f32d3 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f32d5u, 1u, 0x50ull, 0x0ull);
    {   /* 006f32d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f32d6u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 006f32d6 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x006f32dau, 5u, 0x297428e8ull, 0x0ull);
    {   /* 006f32da CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f32dfu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x006f32dfu);
    s3_instruction(c, 0x006f32dfu, 1u, 0x59ull, 0x0ull);
    {   /* 006f32df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f32e0u, 1u, 0x59ull, 0x0ull);
    {   /* 006f32e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f32e1u, 3u, 0xe475ffull, 0x0ull);
    {   /* 006f32e1 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f32e4u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 006f32e4 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x006f32eau, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 006f32ea MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x006f32eeu, 5u, 0xffee2962e8ull, 0x0ull);
    {   /* 006f32ee CALL 0x5d5c55 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f32f3u);
        recomp_call(c, 0x5d5c55u);
    }
    s3_verify_return(c, 0x006f32f3u);
    s3_instruction(c, 0x006f32f3u, 2u, 0xc33bull, 0x0ull);
    {   /* 006f32f3 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f32f5u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 006f32f5 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x006f32f8u, 2u, 0x3974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f3333; }  /* 006f32f8 JE 0x6f3333 */
    s3_instruction(c, 0x006f32fau, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006f32fa LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006f32fdu, 5u, 0xf2c68ull, 0x0ull);
    {   /* 006f32fd PUSH 0xf2c */
        uint32_t v_ = 0xf2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3302u, 1u, 0x50ull, 0x0ull);
    {   /* 006f3302 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3303u, 5u, 0xab4fde8ull, 0x0ull);
    {   /* 006f3303 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3308u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006f3308u);
    s3_instruction(c, 0x006f3308u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f3308 MOV ECX,EAX */
    s3_instruction(c, 0x006f330au, 5u, 0xffd13146e8ull, 0x0ull);
    {   /* 006f330a CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f330fu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006f330fu);
    s3_instruction(c, 0x006f330fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006f330f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006f3311u, 3u, 0xe075ffull, 0x0ull);
    {   /* 006f3311 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3314u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 006f3314 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x006f3318u, 1u, 0x50ull, 0x0ull);
    {   /* 006f3318 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3319u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006f3319 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f331cu, 1u, 0x50ull, 0x0ull);
    {   /* 006f331c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f331du, 5u, 0xffd52829e8ull, 0x0ull);
    {   /* 006f331d CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3322u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x006f3322u);
    s3_instruction(c, 0x006f3322u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006f3322 ADD ESP,0xc */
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
    s3_instruction(c, 0x006f3325u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006f3325 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006f3328u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 006f3328 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x006f332cu, 5u, 0xffd12faee8ull, 0x0ull);
    {   /* 006f332c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3331u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006f3331u);
    s3_instruction(c, 0x006f3331u, 2u, 0x52ebull, 0x0ull);
    goto L_006f3385;  /* 006f3331 JMP 0x6f3385 */
L_006f3333: ;
    s3_instruction(c, 0x006f3333u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006f3333 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006f3336u, 5u, 0xf2d68ull, 0x0ull);
    {   /* 006f3336 PUSH 0xf2d */
        uint32_t v_ = 0xf2du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f333bu, 1u, 0x50ull, 0x0ull);
    {   /* 006f333b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f333cu, 5u, 0xab4c4e8ull, 0x0ull);
    {   /* 006f333c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3341u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006f3341u);
    s3_instruction(c, 0x006f3341u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f3341 MOV ECX,EAX */
    s3_instruction(c, 0x006f3343u, 5u, 0xffd1310de8ull, 0x0ull);
    {   /* 006f3343 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3348u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006f3348u);
    s3_instruction(c, 0x006f3348u, 1u, 0x50ull, 0x0ull);
    {   /* 006f3348 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3349u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006f3349 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f334cu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 006f334c MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x006f3350u, 5u, 0xffd24e74e8ull, 0x0ull);
    {   /* 006f3350 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3355u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x006f3355u);
    s3_instruction(c, 0x006f3355u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006f3355 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006f3358u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 006f3358 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x006f335cu, 5u, 0xffd12f7ee8ull, 0x0ull);
    {   /* 006f335c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3361u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006f3361u);
    s3_instruction(c, 0x006f3361u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006f3361 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006f3364u, 2u, 0x16aull, 0x0ull);
    {   /* 006f3364 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3366u, 1u, 0x50ull, 0x0ull);
    {   /* 006f3366 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3367u, 5u, 0x29739be8ull, 0x0ull);
    {   /* 006f3367 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f336cu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x006f336cu);
    s3_instruction(c, 0x006f336cu, 1u, 0x59ull, 0x0ull);
    {   /* 006f336c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f336du, 1u, 0x59ull, 0x0ull);
    {   /* 006f336d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f336eu, 2u, 0x30ffull, 0x0ull);
    {   /* 006f336e PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3370u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006f3370 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f3373u, 5u, 0xffd3555fe8ull, 0x0ull);
    {   /* 006f3373 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3378u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x006f3378u);
    s3_instruction(c, 0x006f3378u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 006f3378 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006f337bu, 2u, 0xc33bull, 0x0ull);
    {   /* 006f337b CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f337du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f3385; }  /* 006f337d JE 0x6f3385 */
    s3_instruction(c, 0x006f337fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006f337f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006f3381u, 1u, 0x50ull, 0x0ull);
    {   /* 006f3381 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3382u, 3u, 0x851ffull, 0x0ull);
    {   /* 006f3382 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f3385u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f3385u);
L_006f3385: ;
    s3_instruction(c, 0x006f3385u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 006f3385 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006f3388u, 1u, 0x50ull, 0x0ull);
    {   /* 006f3388 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3389u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 006f3389 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6f338fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f338fu);
    s3_instruction(c, 0x006f338fu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 006f338f LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006f3392u, 1u, 0x56ull, 0x0ull);
    {   /* 006f3392 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3393u, 1u, 0x50ull, 0x0ull);
    {   /* 006f3393 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3394u, 5u, 0xffd0f7f3e8ull, 0x0ull);
    {   /* 006f3394 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3399u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006f3399u);
    s3_instruction(c, 0x006f3399u, 2u, 0xc33bull, 0x0ull);
    {   /* 006f3399 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f339bu, 1u, 0x59ull, 0x0ull);
    {   /* 006f339b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f339cu, 1u, 0x59ull, 0x0ull);
    {   /* 006f339c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f339du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f33a5; }  /* 006f339d JGE 0x6f33a5 */
    s3_instruction(c, 0x006f339fu, 1u, 0x50ull, 0x0ull);
    {   /* 006f339f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f33a0u, 5u, 0x36ca3fe8ull, 0x0ull);
    {   /* 006f33a0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f33a5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f33a5u);
L_006f33a5: ;
    s3_instruction(c, 0x006f33a5u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 006f33a5 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006f33a8u, 1u, 0x50ull, 0x0ull);
    {   /* 006f33a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f33a9u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 006f33a9 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x006f33adu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 006f33ad CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6f33b3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f33b3u);
    s3_instruction(c, 0x006f33b3u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 006f33b3 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006f33b6u, 1u, 0x56ull, 0x0ull);
    {   /* 006f33b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f33b7u, 1u, 0x50ull, 0x0ull);
    {   /* 006f33b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f33b8u, 5u, 0xffd0f7cfe8ull, 0x0ull);
    {   /* 006f33b8 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f33bdu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006f33bdu);
    s3_instruction(c, 0x006f33bdu, 2u, 0xc33bull, 0x0ull);
    {   /* 006f33bd CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f33bfu, 1u, 0x59ull, 0x0ull);
    {   /* 006f33bf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f33c0u, 1u, 0x59ull, 0x0ull);
    {   /* 006f33c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f33c1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f33c9; }  /* 006f33c1 JGE 0x6f33c9 */
    s3_instruction(c, 0x006f33c3u, 1u, 0x50ull, 0x0ull);
    {   /* 006f33c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f33c4u, 5u, 0x36ca1be8ull, 0x0ull);
    {   /* 006f33c4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f33c9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f33c9u);
L_006f33c9: ;
    s3_instruction(c, 0x006f33c9u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 006f33c9 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006f33ccu, 1u, 0x50ull, 0x0ull);
    {   /* 006f33cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f33cdu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 006f33cd LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006f33d0u, 1u, 0x50ull, 0x0ull);
    {   /* 006f33d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f33d1u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006f33d1 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f33d4u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 006f33d4 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x006f33d8u, 5u, 0xffd350c8e8ull, 0x0ull);
    {   /* 006f33d8 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f33ddu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006f33ddu);
    s3_instruction(c, 0x006f33ddu, 1u, 0x50ull, 0x0ull);
    {   /* 006f33dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f33deu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006f33de LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f33e1u, 5u, 0xffd34e40e8ull, 0x0ull);
    {   /* 006f33e1 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f33e6u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006f33e6u);
    s3_instruction(c, 0x006f33e6u, 1u, 0x51ull, 0x0ull);
    {   /* 006f33e6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f33e7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f33e7 MOV ECX,ESP */
    s3_instruction(c, 0x006f33e9u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 006f33e9 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x006f33ecu, 1u, 0x50ull, 0x0ull);
    {   /* 006f33ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f33edu, 5u, 0xffd326ebe8ull, 0x0ull);
    {   /* 006f33ed CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x6f33f2u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x006f33f2u);
    s3_instruction(c, 0x006f33f2u, 5u, 0x11168ull, 0x0ull);
    {   /* 006f33f2 PUSH 0x111 */
        uint32_t v_ = 0x111u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f33f7u, 5u, 0xa568ull, 0x0ull);
    {   /* 006f33f7 PUSH 0xa5 */
        uint32_t v_ = 0xa5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f33fcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006f33fc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f33ffu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 006f33ff MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x006f3403u, 5u, 0xffd2116ee8ull, 0x0ull);
    {   /* 006f3403 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3408u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006f3408u);
    s3_instruction(c, 0x006f3408u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f3408 MOV ECX,EAX */
    s3_instruction(c, 0x006f340au, 5u, 0xffd3439ee8ull, 0x0ull);
    {   /* 006f340a CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6f340fu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006f340fu);
    s3_instruction(c, 0x006f340fu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 006f340f LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006f3412u, 1u, 0x50ull, 0x0ull);
    {   /* 006f3412 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3413u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 006f3413 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x006f3417u, 5u, 0xffd0f501e8ull, 0x0ull);
    {   /* 006f3417 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f341cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f341cu);
    s3_instruction(c, 0x006f341cu, 2u, 0xc33bull, 0x0ull);
    {   /* 006f341c CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f341eu, 1u, 0x59ull, 0x0ull);
    {   /* 006f341e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f341fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f3427; }  /* 006f341f JGE 0x6f3427 */
    s3_instruction(c, 0x006f3421u, 1u, 0x50ull, 0x0ull);
    {   /* 006f3421 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3422u, 5u, 0x36c9bde8ull, 0x0ull);
    {   /* 006f3422 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3427u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f3427u);
L_006f3427: ;
    s3_instruction(c, 0x006f3427u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 006f3427 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006f342au, 1u, 0x50ull, 0x0ull);
    {   /* 006f342a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f342bu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 006f342b MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x006f342fu, 5u, 0xffd0f4e9e8ull, 0x0ull);
    {   /* 006f342f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3434u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f3434u);
    s3_instruction(c, 0x006f3434u, 2u, 0xc33bull, 0x0ull);
    {   /* 006f3434 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f3436u, 1u, 0x59ull, 0x0ull);
    {   /* 006f3436 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f3437u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f343f; }  /* 006f3437 JGE 0x6f343f */
    s3_instruction(c, 0x006f3439u, 1u, 0x50ull, 0x0ull);
    {   /* 006f3439 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f343au, 5u, 0x36c9a5e8ull, 0x0ull);
    {   /* 006f343a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f343fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f343fu);
L_006f343f: ;
    s3_instruction(c, 0x006f343fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006f343f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f3442u, 2u, 0xc33bull, 0x0ull);
    {   /* 006f3442 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f3444u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 006f3444 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x006f3448u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f3450; }  /* 006f3448 JE 0x6f3450 */
    s3_instruction(c, 0x006f344au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006f344a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006f344cu, 1u, 0x50ull, 0x0ull);
    {   /* 006f344c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f344du, 3u, 0x851ffull, 0x0ull);
    {   /* 006f344d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f3450u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f3450u);
L_006f3450: ;
    s3_instruction(c, 0x006f3450u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006f3450 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f3453u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006f3453 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006f3457u, 5u, 0xffd12e83e8ull, 0x0ull);
    {   /* 006f3457 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6f345cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006f345cu);
    s3_instruction(c, 0x006f345cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006f345c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006f345fu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 006f345f MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x006f3462u, 5u, 0xffd12e78e8ull, 0x0ull);
    {   /* 006f3462 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3467u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006f3467u);
L_006f3467: ;
    s3_instruction(c, 0x006f3467u, 3u, 0x185f39ull, 0x0ull);
    {   /* 006f3467 CMP dword ptr [EDI + 0x18],EBX */
        uint32_t ad_ = (c->r[7] + 0x18u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f346au, 2u, 0x7a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f34e6; }  /* 006f346a JE 0x6f34e6 */
    s3_instruction(c, 0x006f346cu, 2u, 0x36aull, 0x0ull);
    {   /* 006f346c PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f346eu, 5u, 0xff68ull, 0x0ull);
    {   /* 006f346e PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3473u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 006f3473 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006f3476u, 5u, 0xffd0fb30e8ull, 0x0ull);
    {   /* 006f3476 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6f347bu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006f347bu);
    s3_instruction(c, 0x006f347bu, 6u, 0x538878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x538u));  /* 006f347b MOV EAX,dword ptr [EDI + 0x538] */
    s3_instruction(c, 0x006f3481u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 006f3481 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x006f3484u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006f3484 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f3487u, 2u, 0xc33bull, 0x0ull);
    {   /* 006f3487 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f3489u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 006f3489 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x006f348du, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f349c; }  /* 006f348d JNE 0x6f349c */
    s3_instruction(c, 0x006f348fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006f348f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3494u, 5u, 0x36c94be8ull, 0x0ull);
    {   /* 006f3494 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3499u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f3499u);
    s3_instruction(c, 0x006f3499u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006f3499 MOV EAX,dword ptr [EBP + 0x8] */
L_006f349c: ;
    s3_instruction(c, 0x006f349cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006f349c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006f349eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006f349e SUB ESP,0x10 */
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
    s3_instruction(c, 0x006f34a1u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006f34a1 MOV EDI,ESP */
    s3_instruction(c, 0x006f34a3u, 3u, 0xe075ffull, 0x0ull);
    {   /* 006f34a3 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f34a6u, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 006f34a6 LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006f34a9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f34a9 MOVSD */
    s3_instruction(c, 0x006f34aau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f34aa MOVSD */
    s3_instruction(c, 0x006f34abu, 5u, 0x15d68ull, 0x0ull);
    {   /* 006f34ab PUSH 0x15d */
        uint32_t v_ = 0x15du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f34b0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f34b0 MOVSD */
    s3_instruction(c, 0x006f34b1u, 1u, 0x53ull, 0x0ull);
    {   /* 006f34b1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f34b2u, 1u, 0x50ull, 0x0ull);
    {   /* 006f34b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f34b3u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 006f34b3 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x006f34b6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f34b6 MOVSD */
    s3_instruction(c, 0x006f34b7u, 6u, 0x8091ffull, 0x0ull);
    {   /* 006f34b7 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f34bdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f34bdu);
    s3_instruction(c, 0x006f34bdu, 2u, 0xc33bull, 0x0ull);
    {   /* 006f34bd CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f34bfu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f34cf; }  /* 006f34bf JGE 0x6f34cf */
    s3_instruction(c, 0x006f34c1u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 006f34c1 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f34c6u, 3u, 0xe475ffull, 0x0ull);
    {   /* 006f34c6 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f34c9u, 1u, 0x50ull, 0x0ull);
    {   /* 006f34c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f34cau, 5u, 0x36c923e8ull, 0x0ull);
    {   /* 006f34ca CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f34cfu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006f34cfu);
L_006f34cf: ;
    s3_instruction(c, 0x006f34cfu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 006f34cf LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006f34d2u, 1u, 0x50ull, 0x0ull);
    {   /* 006f34d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f34d3u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 006f34d3 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x006f34d6u, 5u, 0xffd0f442e8ull, 0x0ull);
    {   /* 006f34d6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f34dbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f34dbu);
    s3_instruction(c, 0x006f34dbu, 2u, 0xc33bull, 0x0ull);
    {   /* 006f34db CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f34ddu, 1u, 0x59ull, 0x0ull);
    {   /* 006f34dd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f34deu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f34e6; }  /* 006f34de JGE 0x6f34e6 */
    s3_instruction(c, 0x006f34e0u, 1u, 0x50ull, 0x0ull);
    {   /* 006f34e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f34e1u, 5u, 0x36c8fee8ull, 0x0ull);
    {   /* 006f34e1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f34e6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f34e6u);
L_006f34e6: ;
    s3_instruction(c, 0x006f34e6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006f34e6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f34e9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006f34e9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f34edu, 2u, 0xc33bull, 0x0ull);
    {   /* 006f34ed CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f34efu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f34f7; }  /* 006f34ef JE 0x6f34f7 */
    s3_instruction(c, 0x006f34f1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006f34f1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006f34f3u, 1u, 0x50ull, 0x0ull);
    {   /* 006f34f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f34f4u, 3u, 0x851ffull, 0x0ull);
    {   /* 006f34f4 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f34f7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f34f7u);
L_006f34f7: ;
    s3_instruction(c, 0x006f34f7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006f34f7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006f34fau, 1u, 0x5full, 0x0ull);
    {   /* 006f34fa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006f34fbu, 1u, 0x5eull, 0x0ull);
    {   /* 006f34fb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f34fcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006f34fc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006f3503u, 1u, 0x5bull, 0x0ull);
    {   /* 006f3503 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006f3504u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006f3504 LEAVE */
    s3_instruction(c, 0x006f3505u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006f3505 RET 0x4 */
}
void fn_006f3e72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f3e72u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f3e72 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f3e74u, 1u, 0x56ull, 0x0ull);
    {   /* 006f3e74 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3e75u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006f3e75 MOV ESI,ECX */
    s3_instruction(c, 0x006f3e77u, 3u, 0x184639ull, 0x0ull);
    {   /* 006f3e77 CMP dword ptr [ESI + 0x18],EAX */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x006f3e7au, 3u, 0x1c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1cu));  /* 006f3e7a MOV ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x006f3e7du, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 006f3e7d SETE AL */
    s3_instruction(c, 0x006f3e80u, 3u, 0x184689ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 006f3e80 MOV dword ptr [ESI + 0x18],EAX */
    s3_instruction(c, 0x006f3e83u, 5u, 0x1436e8ull, 0x0ull);
    {   /* 006f3e83 CALL 0x6f52be */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3e88u);
        recomp_call(c, 0x6f52beu);
    }
    s3_verify_return(c, 0x006f3e88u);
    s3_instruction(c, 0x006f3e88u, 3u, 0x1c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1cu));  /* 006f3e88 MOV ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x006f3e8bu, 2u, 0x6aull, 0x0ull);
    {   /* 006f3e8b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3e8du, 5u, 0x2ec637e8ull, 0x0ull);
    {   /* 006f3e8d CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3e92u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x006f3e92u);
    s3_instruction(c, 0x006f3e92u, 1u, 0x5eull, 0x0ull);
    {   /* 006f3e92 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f3e93u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f3e93 RET */
}
void fn_006f4dd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f4dd2u, 5u, 0xaac998b8ull, 0x0ull);
    c->r[0] = 0xaac998u;  /* 006f4dd2 MOV EAX,0xaac998 */
    s3_instruction(c, 0x006f4dd7u, 5u, 0x36bdbce8ull, 0x0ull);
    {   /* 006f4dd7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f4ddcu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006f4ddcu);
    s3_instruction(c, 0x006f4ddcu, 1u, 0x51ull, 0x0ull);
    {   /* 006f4ddc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f4dddu, 1u, 0x53ull, 0x0ull);
    {   /* 006f4ddd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f4ddeu, 1u, 0x56ull, 0x0ull);
    {   /* 006f4dde PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f4ddfu, 1u, 0x57ull, 0x0ull);
    {   /* 006f4ddf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f4de0u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006f4de0 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f4de3u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006f4de3 MOV EDI,ECX */
    s3_instruction(c, 0x006f4de5u, 1u, 0x50ull, 0x0ull);
    {   /* 006f4de5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f4de6u, 5u, 0xffd30e61e8ull, 0x0ull);
    {   /* 006f4de6 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f4debu);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x006f4debu);
    s3_instruction(c, 0x006f4debu, 2u, 0xdb33ull, 0x0ull);
    {   /* 006f4deb XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f4dedu, 3u, 0xf05d39ull, 0x0ull);
    {   /* 006f4ded CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f4df0u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 006f4df0 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x006f4df3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f4dff; }  /* 006f4df3 JNE 0x6f4dff */
    s3_instruction(c, 0x006f4df5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006f4df5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f4dfau, 5u, 0x36afe5e8ull, 0x0ull);
    {   /* 006f4dfa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f4dffu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f4dffu);
L_006f4dff: ;
    s3_instruction(c, 0x006f4dffu, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 006f4dff MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f4e02u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006f4e02 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006f4e04u, 5u, 0xffffff68ull, 0x0ull);
    {   /* 006f4e04 PUSH 0xffffff */
        uint32_t v_ = 0xffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f4e09u, 5u, 0x21d68ull, 0x0ull);
    {   /* 006f4e09 PUSH 0x21d */
        uint32_t v_ = 0x21du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f4e0eu, 5u, 0x12268ull, 0x0ull);
    {   /* 006f4e0e PUSH 0x122 */
        uint32_t v_ = 0x122u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f4e13u, 1u, 0x53ull, 0x0ull);
    {   /* 006f4e13 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f4e14u, 1u, 0x53ull, 0x0ull);
    {   /* 006f4e14 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f4e15u, 1u, 0x56ull, 0x0ull);
    {   /* 006f4e15 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f4e16u, 6u, 0x8c90ffull, 0x0ull);
    {   /* 006f4e16 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6f4e1cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f4e1cu);
    s3_instruction(c, 0x006f4e1cu, 2u, 0xc33bull, 0x0ull);
    {   /* 006f4e1c CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f4e1eu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f4e2c; }  /* 006f4e1e JGE 0x6f4e2c */
    s3_instruction(c, 0x006f4e20u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 006f4e20 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f4e25u, 1u, 0x56ull, 0x0ull);
    {   /* 006f4e25 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f4e26u, 1u, 0x50ull, 0x0ull);
    {   /* 006f4e26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f4e27u, 5u, 0x36afc6e8ull, 0x0ull);
    {   /* 006f4e27 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f4e2cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006f4e2cu);
L_006f4e2c: ;
    s3_instruction(c, 0x006f4e2cu, 3u, 0x875ffull, 0x0ull);
    {   /* 006f4e2c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f4e2fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006f4e2f MOV ECX,EDI */
    s3_instruction(c, 0x006f4e31u, 5u, 0x2eb6cce8ull, 0x0ull);
    {   /* 006f4e31 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f4e36u);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x006f4e36u);
    s3_instruction(c, 0x006f4e36u, 6u, 0x8c878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8cu));  /* 006f4e36 MOV EAX,dword ptr [EDI + 0x8c] */
    s3_instruction(c, 0x006f4e3cu, 2u, 0xc32bull, 0x0ull);
    {   /* 006f4e3c SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x006f4e3eu, 2u, 0x5074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f4e90; }  /* 006f4e3e JE 0x6f4e90 */
    s3_instruction(c, 0x006f4e40u, 1u, 0x48ull, 0x0ull);
    {   /* 006f4e40 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f4e41u, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f4e6b; }  /* 006f4e41 JE 0x6f4e6b */
    s3_instruction(c, 0x006f4e43u, 1u, 0x48ull, 0x0ull);
    {   /* 006f4e43 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f4e44u, 2u, 0x6d75ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(006f4eb3); return; }  /* 006f4e44 JNE 0x6f4eb3 */
    s3_instruction(c, 0x006f4e46u, 1u, 0x51ull, 0x0ull);
    {   /* 006f4e46 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f4e47u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 006f4e47 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f4e4au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006f4e4a MOV EAX,ESP */
    s3_instruction(c, 0x006f4e4cu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 006f4e4c MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x006f4e4eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006f4e4e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f4e51u, 2u, 0xc33bull, 0x0ull);
    {   /* 006f4e51 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f4e53u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 006f4e53 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x006f4e56u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f4e5e; }  /* 006f4e56 JE 0x6f4e5e */
    s3_instruction(c, 0x006f4e58u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006f4e58 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006f4e5au, 1u, 0x50ull, 0x0ull);
    {   /* 006f4e5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f4e5bu, 3u, 0x451ffull, 0x0ull);
    {   /* 006f4e5b CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f4e5eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f4e5eu);
L_006f4e5e: ;
    s3_instruction(c, 0x006f4e5eu, 6u, 0x10c8f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x10cu));  /* 006f4e5e MOV ECX,dword ptr [EDI + 0x10c] */
    s3_instruction(c, 0x006f4e64u, 5u, 0xffffc742e8ull, 0x0ull);
    {   /* 006f4e64 CALL 0x6f15ab */
        c->r[4] -= 4; wr32(c->r[4], 0x6f4e69u);
        CALL_FN(006f15ab);
    }
    s3_verify_return(c, 0x006f4e69u);
    s3_instruction(c, 0x006f4e69u, 2u, 0x48ebull, 0x0ull);
    TAIL_FN(006f4eb3); return;  /* 006f4e69 JMP 0x6f4eb3 */
L_006f4e6b: ;
    s3_instruction(c, 0x006f4e6bu, 1u, 0x51ull, 0x0ull);
    {   /* 006f4e6b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f4e6cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 006f4e6c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f4e6fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006f4e6f MOV EAX,ESP */
    s3_instruction(c, 0x006f4e71u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 006f4e71 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x006f4e73u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006f4e73 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f4e76u, 2u, 0xc33bull, 0x0ull);
    {   /* 006f4e76 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f4e78u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 006f4e78 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x006f4e7bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f4e83; }  /* 006f4e7b JE 0x6f4e83 */
    s3_instruction(c, 0x006f4e7du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006f4e7d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006f4e7fu, 1u, 0x50ull, 0x0ull);
    {   /* 006f4e7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f4e80u, 3u, 0x451ffull, 0x0ull);
    {   /* 006f4e80 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f4e83u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f4e83u);
L_006f4e83: ;
    s3_instruction(c, 0x006f4e83u, 6u, 0x1088f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x108u));  /* 006f4e83 MOV ECX,dword ptr [EDI + 0x108] */
    s3_instruction(c, 0x006f4e89u, 5u, 0xffffe18de8ull, 0x0ull);
    {   /* 006f4e89 CALL 0x6f301b */
        c->r[4] -= 4; wr32(c->r[4], 0x6f4e8eu);
        CALL_FN(006f301b);
    }
    s3_verify_return(c, 0x006f4e8eu);
    s3_instruction(c, 0x006f4e8eu, 2u, 0x23ebull, 0x0ull);
    TAIL_FN(006f4eb3); return;  /* 006f4e8e JMP 0x6f4eb3 */
L_006f4e90: ;
    s3_instruction(c, 0x006f4e90u, 1u, 0x51ull, 0x0ull);
    {   /* 006f4e90 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(006f4e91); return;
}
static void body_006f4e91(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6f4eb3u: goto L_006f4eb3;
    default: break;
    }
    s3_instruction(c, 0x006f4e91u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 006f4e91 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f4e94u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006f4e94 MOV EAX,ESP */
    s3_instruction(c, 0x006f4e96u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 006f4e96 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x006f4e98u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006f4e98 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f4e9bu, 2u, 0xc33bull, 0x0ull);
    {   /* 006f4e9b CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f4e9du, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 006f4e9d MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x006f4ea0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f4ea8; }  /* 006f4ea0 JE 0x6f4ea8 */
    s3_instruction(c, 0x006f4ea2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006f4ea2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006f4ea4u, 1u, 0x50ull, 0x0ull);
    {   /* 006f4ea4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f4ea5u, 3u, 0x451ffull, 0x0ull);
    {   /* 006f4ea5 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f4ea8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f4ea8u);
L_006f4ea8: ;
    s3_instruction(c, 0x006f4ea8u, 6u, 0x1048f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x104u));  /* 006f4ea8 MOV ECX,dword ptr [EDI + 0x104] */
    s3_instruction(c, 0x006f4eaeu, 5u, 0xffffab6ce8ull, 0x0ull);
    {   /* 006f4eae CALL 0x6efa1f */
        c->r[4] -= 4; wr32(c->r[4], 0x6f4eb3u);
        recomp_call(c, 0x6efa1fu);
    }
    s3_verify_return(c, 0x006f4eb3u);
L_006f4eb3: ;
    s3_instruction(c, 0x006f4eb3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006f4eb3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f4eb6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006f4eb6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f4ebau, 2u, 0xc33bull, 0x0ull);
    {   /* 006f4eba CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f4ebcu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f4ec4; }  /* 006f4ebc JE 0x6f4ec4 */
    s3_instruction(c, 0x006f4ebeu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006f4ebe MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006f4ec0u, 1u, 0x50ull, 0x0ull);
    {   /* 006f4ec0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f4ec1u, 3u, 0x851ffull, 0x0ull);
    {   /* 006f4ec1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f4ec4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f4ec4u);
L_006f4ec4: ;
    s3_instruction(c, 0x006f4ec4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006f4ec4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006f4ec7u, 1u, 0x5full, 0x0ull);
    {   /* 006f4ec7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006f4ec8u, 1u, 0x5eull, 0x0ull);
    {   /* 006f4ec8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f4ec9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006f4ec9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006f4ed0u, 1u, 0x5bull, 0x0ull);
    {   /* 006f4ed0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006f4ed1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006f4ed1 LEAVE */
    s3_instruction(c, 0x006f4ed2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006f4ed2 RET 0x4 */
}
void fn_006f4e91(X86 *RECOMP_CTX c) { body_006f4e91(c, 0u); }
void fn_006f4eb3(X86 *RECOMP_CTX c) { body_006f4e91(c, 0x6f4eb3u); }
static void body_006f4f60(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6f5001u: goto L_006f5001;
    default: break;
    }
    s3_instruction(c, 0x006f4f60u, 4u, 0x424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x4u));  /* 006f4f60 MOV EDX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006f4f64u, 6u, 0xfffff830828dull, 0x0ull);
    c->r[0] = (c->r[2] + 0xfffff830u);  /* 006f4f64 LEA EAX,dword ptr [EDX + -0x7d0] */
    s3_instruction(c, 0x006f4f6au, 3u, 0x21f883ull, 0x0ull);
    {   /* 006f4f6a CMP EAX,0x21 */
        uint32_t a_ = c->r[0], b_ = 0x21u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f4f6du, 2u, 0x7d77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_006f4fec; }  /* 006f4f6d JA 0x6f4fec */
    s3_instruction(c, 0x006f4f6fu, 7u, 0x6f502c80b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[0] + 0x6f502cu)));  /* 006f4f6f MOVZX EAX,byte ptr [EAX + 0x6f502c] */
    s3_instruction(c, 0x006f4f76u, 7u, 0x6f50048524ffull, 0x0ull);
    {   /* 006f4f76 JMP dword ptr [EAX*0x4 + 0x6f5004] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0x6f5004u));
        switch (t_) {
        case 0x6f4f7du: TAIL_FN2(006f4f7d); return;
        case 0x6f4f84u: TAIL_FN2(006f4f84); return;
        case 0x6f4f91u: TAIL_FN2(006f4f91); return;
        case 0x6f4f9eu: TAIL_FN2(006f4f9e); return;
        case 0x6f4fabu: TAIL_FN2(006f4fab); return;
        case 0x6f4fb8u: TAIL_FN2(006f4fb8); return;
        case 0x6f4fc5u: TAIL_FN2(006f4fc5); return;
        case 0x6f4fd2u: TAIL_FN2(006f4fd2); return;
        case 0x6f4fdfu: TAIL_FN2(006f4fdf); return;
        case 0x6f4fecu: goto L_006f4fec;
        default: c->eip = 0x6f4f76u; recomp_jump(c, t_); return;
        }
    }
L_006f4fec: ;
    s3_instruction(c, 0x006f4fecu, 3u, 0x1fa83ull, 0x0ull);
    {   /* 006f4fec CMP EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f4fefu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f4ff6; }  /* 006f4fef JNE 0x6f4ff6 */
    s3_instruction(c, 0x006f4ff1u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006f4ff1 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006f4ff3u, 1u, 0x52ull, 0x0ull);
    {   /* 006f4ff3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f4ff4u, 2u, 0x8ebull, 0x0ull);
    goto L_006f4ffe;  /* 006f4ff4 JMP 0x6f4ffe */
L_006f4ff6: ;
    s3_instruction(c, 0x006f4ff6u, 3u, 0x2fa83ull, 0x0ull);
    {   /* 006f4ff6 CMP EDX,0x2 */
        uint32_t a_ = c->r[2], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f4ff9u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f5001; }  /* 006f4ff9 JNE 0x6f5001 */
    s3_instruction(c, 0x006f4ffbu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006f4ffb MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006f4ffdu, 1u, 0x52ull, 0x0ull);
    {   /* 006f4ffd PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_006f4ffe: ;
    s3_instruction(c, 0x006f4ffeu, 3u, 0x3450ffull, 0x0ull);
    {   /* 006f4ffe CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f5001u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f5001u);
L_006f5001: ;
    s3_instruction(c, 0x006f5001u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006f5001 RET 0x4 */
}
void fn_006f4f60(X86 *RECOMP_CTX c) { body_006f4f60(c, 0u); }
void fn_006f5001(X86 *RECOMP_CTX c) { body_006f4f60(c, 0x6f5001u); }
void fn_006f4f7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f4f7du, 5u, 0x70fe8ull, 0x0ull);
    {   /* 006f4f7d CALL 0x6f5691 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f4f82u);
        recomp_call(c, 0x6f5691u);
    }
    s3_verify_return(c, 0x006f4f82u);
    s3_instruction(c, 0x006f4f82u, 2u, 0x7debull, 0x0ull);
    TAIL_FN(006f5001); return;  /* 006f4f82 JMP 0x6f5001 */
}
void fn_006f4f84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f4f84u, 6u, 0x104898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x104u));  /* 006f4f84 MOV ECX,dword ptr [ECX + 0x104] */
    s3_instruction(c, 0x006f4f8au, 5u, 0xffffbd14e8ull, 0x0ull);
    {   /* 006f4f8a CALL 0x6f0ca3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f4f8fu);
        recomp_call(c, 0x6f0ca3u);
    }
    s3_verify_return(c, 0x006f4f8fu);
    s3_instruction(c, 0x006f4f8fu, 2u, 0x70ebull, 0x0ull);
    TAIL_FN(006f5001); return;  /* 006f4f8f JMP 0x6f5001 */
}
void fn_006f4f91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f4f91u, 6u, 0x104898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x104u));  /* 006f4f91 MOV ECX,dword ptr [ECX + 0x104] */
    s3_instruction(c, 0x006f4f97u, 5u, 0xffffbe27e8ull, 0x0ull);
    {   /* 006f4f97 CALL 0x6f0dc3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f4f9cu);
        CALL_FN(006f0dc3);
    }
    s3_verify_return(c, 0x006f4f9cu);
    s3_instruction(c, 0x006f4f9cu, 2u, 0x63ebull, 0x0ull);
    TAIL_FN(006f5001); return;  /* 006f4f9c JMP 0x6f5001 */
}
void fn_006f4f9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f4f9eu, 6u, 0x108898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x108u));  /* 006f4f9e MOV ECX,dword ptr [ECX + 0x108] */
    s3_instruction(c, 0x006f4fa4u, 5u, 0xffffe6ffe8ull, 0x0ull);
    {   /* 006f4fa4 CALL 0x6f36a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f4fa9u);
        recomp_call(c, 0x6f36a8u);
    }
    s3_verify_return(c, 0x006f4fa9u);
    s3_instruction(c, 0x006f4fa9u, 2u, 0x56ebull, 0x0ull);
    TAIL_FN(006f5001); return;  /* 006f4fa9 JMP 0x6f5001 */
}
void fn_006f4fab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f4fabu, 6u, 0x108898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x108u));  /* 006f4fab MOV ECX,dword ptr [ECX + 0x108] */
    s3_instruction(c, 0x006f4fb1u, 5u, 0xffffe8bfe8ull, 0x0ull);
    {   /* 006f4fb1 CALL 0x6f3875 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f4fb6u);
        recomp_call(c, 0x6f3875u);
    }
    s3_verify_return(c, 0x006f4fb6u);
    s3_instruction(c, 0x006f4fb6u, 2u, 0x49ebull, 0x0ull);
    TAIL_FN(006f5001); return;  /* 006f4fb6 JMP 0x6f5001 */
}
void fn_006f4fb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f4fb8u, 6u, 0x108898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x108u));  /* 006f4fb8 MOV ECX,dword ptr [ECX + 0x108] */
    s3_instruction(c, 0x006f4fbeu, 5u, 0xffffeeafe8ull, 0x0ull);
    {   /* 006f4fbe CALL 0x6f3e72 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f4fc3u);
        CALL_FN(006f3e72);
    }
    s3_verify_return(c, 0x006f4fc3u);
    s3_instruction(c, 0x006f4fc3u, 2u, 0x3cebull, 0x0ull);
    TAIL_FN(006f5001); return;  /* 006f4fc3 JMP 0x6f5001 */
}
void fn_006f4fc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f4fc5u, 6u, 0x10c898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x10cu));  /* 006f4fc5 MOV ECX,dword ptr [ECX + 0x10c] */
    s3_instruction(c, 0x006f4fcbu, 5u, 0xffffce25e8ull, 0x0ull);
    {   /* 006f4fcb CALL 0x6f1df5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f4fd0u);
        CALL_FN(006f1df5);
    }
    s3_verify_return(c, 0x006f4fd0u);
    s3_instruction(c, 0x006f4fd0u, 2u, 0x2febull, 0x0ull);
    TAIL_FN(006f5001); return;  /* 006f4fd0 JMP 0x6f5001 */
}
void fn_006f4fd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f4fd2u, 6u, 0x10c898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x10cu));  /* 006f4fd2 MOV ECX,dword ptr [ECX + 0x10c] */
    s3_instruction(c, 0x006f4fd8u, 5u, 0xffffd0c8e8ull, 0x0ull);
    {   /* 006f4fd8 CALL 0x6f20a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f4fddu);
        recomp_call(c, 0x6f20a5u);
    }
    s3_verify_return(c, 0x006f4fddu);
    s3_instruction(c, 0x006f4fddu, 2u, 0x22ebull, 0x0ull);
    TAIL_FN(006f5001); return;  /* 006f4fdd JMP 0x6f5001 */
}
void fn_006f4fdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f4fdfu, 6u, 0x10c898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x10cu));  /* 006f4fdf MOV ECX,dword ptr [ECX + 0x10c] */
    s3_instruction(c, 0x006f4fe5u, 5u, 0xffffd66be8ull, 0x0ull);
    {   /* 006f4fe5 CALL 0x6f2655 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f4feau);
        CALL_FN(006f2655);
    }
    s3_verify_return(c, 0x006f4feau);
    s3_instruction(c, 0x006f4feau, 2u, 0x15ebull, 0x0ull);
    TAIL_FN(006f5001); return;  /* 006f4fea JMP 0x6f5001 */
}
void fn_006f50f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f50f7u, 5u, 0x2eb582e9ull, 0x0ull);
    c->eip = 0x6f50f7u; recomp_jump(c, 0x9e067eu); return;  /* 006f50f7 JMP 0x9e067e */
}
void fn_006fe89a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fe89au, 8u, 0x3ec04247c81ull, 0x0ull);
    {   /* 006fe89a CMP dword ptr [ESP + 0x4],0x3ec */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x3ecu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fe8a2u, 1u, 0x56ull, 0x0ull);
    {   /* 006fe8a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fe8a3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006fe8a3 MOV ESI,ECX */
    s3_instruction(c, 0x006fe8a5u, 2u, 0x3b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006fe8e2; }  /* 006fe8a5 JNE 0x6fe8e2 */
    s3_instruction(c, 0x006fe8a7u, 8u, 0xc80c247c81ull, 0x0ull);
    {   /* 006fe8a7 CMP dword ptr [ESP + 0xc],0xc8 */
        uint32_t ad_ = (c->r[4] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0xc8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fe8afu, 2u, 0x3175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006fe8e2; }  /* 006fe8af JNE 0x6fe8e2 */
    s3_instruction(c, 0x006fe8b1u, 4u, 0x7c7e83ull, 0x0ull);
    {   /* 006fe8b1 CMP dword ptr [ESI + 0x7c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x7cu);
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
    s3_instruction(c, 0x006fe8b5u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006fe8c8; }  /* 006fe8b5 JNE 0x6fe8c8 */
    s3_instruction(c, 0x006fe8b7u, 6u, 0x9c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x9cu));  /* 006fe8b7 MOV EAX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x006fe8bdu, 4u, 0x487883ull, 0x0ull);
    {   /* 006fe8bd CMP dword ptr [EAX + 0x48],0x0 */
        uint32_t ad_ = (c->r[0] + 0x48u);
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
    s3_instruction(c, 0x006fe8c1u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fe8c8; }  /* 006fe8c1 JE 0x6fe8c8 */
    s3_instruction(c, 0x006fe8c3u, 2u, 0x16aull, 0x0ull);
    {   /* 006fe8c3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fe8c5u, 1u, 0x5aull, 0x0ull);
    {   /* 006fe8c5 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x006fe8c6u, 2u, 0x2ebull, 0x0ull);
    goto L_006fe8ca;  /* 006fe8c6 JMP 0x6fe8ca */
L_006fe8c8: ;
    s3_instruction(c, 0x006fe8c8u, 2u, 0xd233ull, 0x0ull);
    {   /* 006fe8c8 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006fe8ca: ;
    s3_instruction(c, 0x006fe8cau, 6u, 0xb4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb4u));  /* 006fe8ca MOV EAX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x006fe8d0u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006fe8d0 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006fe8d3u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006fe8d3 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006fe8d5u, 1u, 0x52ull, 0x0ull);
    {   /* 006fe8d5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fe8d6u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 006fe8d6 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6fe8d9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fe8d9u);
    s3_instruction(c, 0x006fe8d9u, 2u, 0x6aull, 0x0ull);
    {   /* 006fe8d9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fe8dbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006fe8db MOV ECX,ESI */
    s3_instruction(c, 0x006fe8ddu, 5u, 0x2e1be7e8ull, 0x0ull);
    {   /* 006fe8dd CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fe8e2u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x006fe8e2u);
L_006fe8e2: ;
    s3_instruction(c, 0x006fe8e2u, 5u, 0x640c247c83ull, 0x0ull);
    {   /* 006fe8e2 CMP dword ptr [ESP + 0xc],0x64 */
        uint32_t ad_ = (c->r[4] + 0xcu);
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
    s3_instruction(c, 0x006fe8e7u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006fe8f4; }  /* 006fe8e7 JNE 0x6fe8f4 */
    s3_instruction(c, 0x006fe8e9u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006fe8e9 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fe8edu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006fe8ed MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006fe8efu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006fe8ef MOV ECX,ESI */
    s3_instruction(c, 0x006fe8f1u, 3u, 0x2050ffull, 0x0ull);
    {   /* 006fe8f1 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6fe8f4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fe8f4u);
L_006fe8f4: ;
    s3_instruction(c, 0x006fe8f4u, 1u, 0x5eull, 0x0ull);
    {   /* 006fe8f4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006fe8f5u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 006fe8f5 RET 0xc */
}
