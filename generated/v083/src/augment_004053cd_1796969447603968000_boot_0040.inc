#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004053cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004053cdu, 1u, 0x56ull, 0x0ull);
    {   /* 004053cd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004053ceu, 2u, 0x6aull, 0x0ull);
    {   /* 004053ce PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004053d0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004053d0 MOV ESI,ECX */
    s3_instruction(c, 0x004053d2u, 5u, 0xadfe8ull, 0x0ull);
    {   /* 004053d2 CALL 0x405eb6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4053d7u);
        CALL_FN(00405eb6);
    }
    s3_verify_return(c, 0x004053d7u);
    s3_instruction(c, 0x004053d7u, 1u, 0x59ull, 0x0ull);
    {   /* 004053d7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004053d8u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 004053d8 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x004053dcu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 004053dc MOV EDX,ECX */
    s3_instruction(c, 0x004053deu, 3u, 0xf0c183ull, 0x0ull);
    {   /* 004053de ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004053e1u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004053e1 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x004053e3u, 2u, 0xd21bull, 0x0ull);
    {   /* 004053e3 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004053e5u, 2u, 0xd123ull, 0x0ull);
    {   /* 004053e5 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004053e7u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 004053e7 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004053ebu, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 004053eb MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x004053eeu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 004053ee MOV EDX,ECX */
    s3_instruction(c, 0x004053f0u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 004053f0 ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004053f3u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004053f3 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x004053f5u, 2u, 0xd21bull, 0x0ull);
    {   /* 004053f5 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004053f7u, 2u, 0xd123ull, 0x0ull);
    {   /* 004053f7 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004053f9u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 004053f9 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x004053fcu, 3u, 0x846ffull, 0x0ull);
    {   /* 004053fc INC dword ptr [ESI + 0x8] */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004053ffu, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 004053ff LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00405402u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00405402 NEG EAX */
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
    s3_instruction(c, 0x00405404u, 2u, 0xc01bull, 0x0ull);
    {   /* 00405404 SBB EAX,EAX */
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
    s3_instruction(c, 0x00405406u, 2u, 0xc123ull, 0x0ull);
    {   /* 00405406 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405408u, 1u, 0x5eull, 0x0ull);
    {   /* 00405408 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00405409u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00405409 RET 0x8 */
}
void fn_00405eb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405eb6u, 5u, 0xa754a6b8ull, 0x0ull);
    c->r[0] = 0xa754a6u;  /* 00405eb6 MOV EAX,0xa754a6 */
    s3_instruction(c, 0x00405ebbu, 5u, 0x65acd8e8ull, 0x0ull);
    {   /* 00405ebb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x405ec0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00405ec0u);
    s3_instruction(c, 0x00405ec0u, 1u, 0x51ull, 0x0ull);
    {   /* 00405ec0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405ec1u, 6u, 0xbf6b7c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b7cu);  /* 00405ec1 MOV ECX,dword ptr [0xbf6b7c] */
    s3_instruction(c, 0x00405ec7u, 5u, 0x339e8ull, 0x0ull);
    {   /* 00405ec7 CALL 0x406205 */
        c->r[4] -= 4; wr32(c->r[4], 0x405eccu);
        CALL_FN(00406205);
    }
    s3_verify_return(c, 0x00405eccu);
    s3_instruction(c, 0x00405eccu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00405ecc MOV ECX,EAX */
    s3_instruction(c, 0x00405eceu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00405ece MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00405ed1u, 2u, 0xc033ull, 0x0ull);
    {   /* 00405ed1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405ed3u, 2u, 0xc83bull, 0x0ull);
    {   /* 00405ed3 CMP ECX,EAX */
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
    s3_instruction(c, 0x00405ed5u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00405ed5 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00405ed8u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00405edf; }  /* 00405ed8 JE 0x405edf */
    s3_instruction(c, 0x00405edau, 5u, 0xebe8ull, 0x0ull);
    {   /* 00405eda CALL 0x405fca */
        c->r[4] -= 4; wr32(c->r[4], 0x405edfu);
        CALL_FN(00405fca);
    }
    s3_verify_return(c, 0x00405edfu);
L_00405edf: ;
    s3_instruction(c, 0x00405edfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00405edf MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00405ee2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00405ee2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00405ee9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00405ee9 LEAVE */
    s3_instruction(c, 0x00405eeau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405eea RET */
}
void fn_00405fca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405fcau, 1u, 0x56ull, 0x0ull);
    {   /* 00405fca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405fcbu, 2u, 0xc6aull, 0x0ull);
    {   /* 00405fcb PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405fcdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00405fcd MOV ESI,ECX */
    s3_instruction(c, 0x00405fcfu, 2u, 0x6aull, 0x0ull);
    {   /* 00405fcf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405fd1u, 1u, 0x56ull, 0x0ull);
    {   /* 00405fd1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405fd2u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00405fd2 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00405fd8u, 5u, 0x65b063e8ull, 0x0ull);
    {   /* 00405fd8 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x405fddu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00405fddu);
    s3_instruction(c, 0x00405fddu, 7u, 0xaf05700c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf0570u));  /* 00405fdd MOV dword ptr [ESI + 0xc],0xaf0570 */
    s3_instruction(c, 0x00405fe4u, 4u, 0x106683ull, 0x0ull);
    {   /* 00405fe4 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405fe8u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00405fe8 ADD ESP,0xc */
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
    s3_instruction(c, 0x00405febu, 6u, 0xaf056c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf056cu));  /* 00405feb MOV dword ptr [ESI],0xaf056c */
    s3_instruction(c, 0x00405ff1u, 7u, 0xaf05680c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf0568u));  /* 00405ff1 MOV dword ptr [ESI + 0xc],0xaf0568 */
    s3_instruction(c, 0x00405ff8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00405ff8 MOV EAX,ESI */
    s3_instruction(c, 0x00405ffau, 1u, 0x5eull, 0x0ull);
    {   /* 00405ffa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00405ffbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405ffb RET */
}
void fn_00406205(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00406205u, 5u, 0xa75530b8ull, 0x0ull);
    c->r[0] = 0xa75530u;  /* 00406205 MOV EAX,0xa75530 */
    s3_instruction(c, 0x0040620au, 5u, 0x65a989e8ull, 0x0ull);
    {   /* 0040620a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x40620fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0040620fu);
    s3_instruction(c, 0x0040620fu, 1u, 0x51ull, 0x0ull);
    {   /* 0040620f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00406210u, 1u, 0x56ull, 0x0ull);
    {   /* 00406210 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00406211u, 1u, 0x57ull, 0x0ull);
    {   /* 00406211 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00406212u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00406212 MOV EDI,ECX */
    s3_instruction(c, 0x00406214u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00406214 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00406217u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00406217 MOV ECX,ESI */
    s3_instruction(c, 0x00406219u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00406219 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0040621cu, 5u, 0xffffcf45e8ull, 0x0ull);
    {   /* 0040621c CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x406221u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00406221u);
    s3_instruction(c, 0x00406221u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00406221 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00406225u, 3u, 0x14c783ull, 0x0ull);
    {   /* 00406225 ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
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
    s3_instruction(c, 0x00406228u, 3u, 0x3f83ull, 0x0ull);
    {   /* 00406228 CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x0040622bu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040623a; }  /* 0040622b JNE 0x40623a */
    s3_instruction(c, 0x0040622du, 2u, 0x106aull, 0x0ull);
    {   /* 0040622d PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040622fu, 2u, 0x1c6aull, 0x0ull);
    {   /* 0040622f PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00406231u, 5u, 0xffffcf60e8ull, 0x0ull);
    {   /* 00406231 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x406236u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x00406236u);
    s3_instruction(c, 0x00406236u, 1u, 0x59ull, 0x0ull);
    {   /* 00406236 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00406237u, 1u, 0x59ull, 0x0ull);
    {   /* 00406237 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00406238u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00406238 MOV dword ptr [EDI],EAX */
L_0040623a: ;
    s3_instruction(c, 0x0040623au, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0040623a MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0040623cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0040623c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0040623eu, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 0040623e MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x00406240u, 3u, 0x44effull, 0x0ull);
    {   /* 00406240 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00406243u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00406248; }  /* 00406243 JNE 0x406248 */
    s3_instruction(c, 0x00406245u, 3u, 0x2683ull, 0x0ull);
    {   /* 00406245 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00406248: ;
    s3_instruction(c, 0x00406248u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00406248 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0040624bu, 1u, 0x5full, 0x0ull);
    {   /* 0040624b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0040624cu, 1u, 0x5eull, 0x0ull);
    {   /* 0040624c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040624du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0040624d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00406254u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00406254 LEAVE */
    s3_instruction(c, 0x00406255u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00406255 RET */
}
