#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00830ad6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00830ad6u, 5u, 0xac36bbb8ull, 0x0ull);
    c->r[0] = 0xac36bbu;  /* 00830ad6 MOV EAX,0xac36bb */
    s3_instruction(c, 0x00830adbu, 5u, 0x2300b8e8ull, 0x0ull);
    {   /* 00830adb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x830ae0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00830ae0u);
    s3_instruction(c, 0x00830ae0u, 1u, 0x51ull, 0x0ull);
    {   /* 00830ae0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830ae1u, 1u, 0x56ull, 0x0ull);
    {   /* 00830ae1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830ae2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00830ae2 MOV ESI,ECX */
    s3_instruction(c, 0x00830ae4u, 1u, 0x57ull, 0x0ull);
    {   /* 00830ae4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830ae5u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00830ae5 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00830ae8u, 5u, 0xffcbd2c6e8ull, 0x0ull);
    {   /* 00830ae8 CALL 0x4eddb3 */
        c->r[4] -= 4; wr32(c->r[4], 0x830aedu);
        recomp_call(c, 0x4eddb3u);
    }
    s3_verify_return(c, 0x00830aedu);
    s3_instruction(c, 0x00830aedu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00830aed MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00830af0u, 7u, 0xff000000888e83ull, 0x0ull);
    {   /* 00830af0 OR dword ptr [ESI + 0x88],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x88u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00830af7u, 7u, 0xff0000008c8e83ull, 0x0ull);
    {   /* 00830af7 OR dword ptr [ESI + 0x8c],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x8cu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00830afeu, 6u, 0x808689ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[0]));  /* 00830afe MOV dword ptr [ESI + 0x80],EAX */
    s3_instruction(c, 0x00830b04u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00830b04 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00830b07u, 2u, 0xff33ull, 0x0ull);
    {   /* 00830b07 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00830b09u, 6u, 0x848689ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[0]));  /* 00830b09 MOV dword ptr [ESI + 0x84],EAX */
    s3_instruction(c, 0x00830b0fu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00830b0f MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00830b12u, 6u, 0x94be89ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[7]));  /* 00830b12 MOV dword ptr [ESI + 0x94],EDI */
    s3_instruction(c, 0x00830b18u, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 00830b18 LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x00830b1eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00830b1e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00830b22u, 5u, 0xb3e8ee8ull, 0x0ull);
    {   /* 00830b22 CALL 0x8e49b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x830b27u);
        recomp_call(c, 0x8e49b5u);
    }
    s3_verify_return(c, 0x00830b27u);
    s3_instruction(c, 0x00830b27u, 6u, 0x5b0be89ull, 0x0ull);
    wr32((c->r[6] + 0x5b0u), (uint32_t)(c->r[7]));  /* 00830b27 MOV dword ptr [ESI + 0x5b0],EDI */
    s3_instruction(c, 0x00830b2du, 6u, 0x5b8be89ull, 0x0ull);
    wr32((c->r[6] + 0x5b8u), (uint32_t)(c->r[7]));  /* 00830b2d MOV dword ptr [ESI + 0x5b8],EDI */
    s3_instruction(c, 0x00830b33u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00830b33 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00830b36u, 5u, 0x123168ull, 0x0ull);
    {   /* 00830b36 PUSH 0x1231 */
        uint32_t v_ = 0x1231u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830b3bu, 1u, 0x50ull, 0x0ull);
    {   /* 00830b3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830b3cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00830b3c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00830b40u, 6u, 0xb3972006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb39720u));  /* 00830b40 MOV dword ptr [ESI],0xb39720 */
    s3_instruction(c, 0x00830b46u, 7u, 0xb396d40446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb396d4u));  /* 00830b46 MOV dword ptr [ESI + 0x4],0xb396d4 */
    s3_instruction(c, 0x00830b4du, 7u, 0xb396d00846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb396d0u));  /* 00830b4d MOV dword ptr [ESI + 0x8],0xb396d0 */
    s3_instruction(c, 0x00830b54u, 5u, 0xfff6dcace8ull, 0x0ull);
    {   /* 00830b54 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x830b59u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00830b59u);
    s3_instruction(c, 0x00830b59u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00830b59 MOV ECX,EAX */
    s3_instruction(c, 0x00830b5bu, 5u, 0xffbd5716e8ull, 0x0ull);
    {   /* 00830b5b CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x830b60u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00830b60u);
    s3_instruction(c, 0x00830b60u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00830b60 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00830b62u, 1u, 0x57ull, 0x0ull);
    {   /* 00830b62 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830b63u, 2u, 0x16aull, 0x0ull);
    {   /* 00830b63 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830b65u, 1u, 0x50ull, 0x0ull);
    {   /* 00830b65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830b66u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00830b66 MOV ECX,ESI */
    s3_instruction(c, 0x00830b68u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00830b68 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00830b6cu, 5u, 0xffcbcf7ee8ull, 0x0ull);
    {   /* 00830b6c CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x830b71u);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x00830b71u);
    s3_instruction(c, 0x00830b71u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00830b71 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00830b74u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00830b74 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00830b78u, 5u, 0xffbd1ae1e8ull, 0x0ull);
    {   /* 00830b78 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x830b7du);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00830b7du);
    s3_instruction(c, 0x00830b7du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00830b7d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00830b80u, 1u, 0x5full, 0x0ull);
    {   /* 00830b80 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00830b81u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00830b81 MOV EAX,ESI */
    s3_instruction(c, 0x00830b83u, 1u, 0x5eull, 0x0ull);
    {   /* 00830b83 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00830b84u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00830b84 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00830b8bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00830b8b LEAVE */
    s3_instruction(c, 0x00830b8cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00830b8c RET 0x8 */
}
void fn_008390d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008390d1u, 5u, 0xac40eab8ull, 0x0ull);
    c->r[0] = 0xac40eau;  /* 008390d1 MOV EAX,0xac40ea */
    s3_instruction(c, 0x008390d6u, 5u, 0x227abde8ull, 0x0ull);
    {   /* 008390d6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8390dbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008390dbu);
    s3_instruction(c, 0x008390dbu, 1u, 0x51ull, 0x0ull);
    {   /* 008390db PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008390dcu, 1u, 0x56ull, 0x0ull);
    {   /* 008390dc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008390ddu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008390dd MOV ESI,ECX */
    s3_instruction(c, 0x008390dfu, 1u, 0x57ull, 0x0ull);
    {   /* 008390df PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008390e0u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 008390e0 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x008390e3u, 5u, 0xffcb4914e8ull, 0x0ull);
    {   /* 008390e3 CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x8390e8u);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x008390e8u);
    s3_instruction(c, 0x008390e8u, 3u, 0x7d468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x7du);  /* 008390e8 LEA EAX,dword ptr [ESI + 0x7d] */
    s3_instruction(c, 0x008390ebu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008390eb MOV ECX,EAX */
    s3_instruction(c, 0x008390edu, 2u, 0xff33ull, 0x0ull);
    {   /* 008390ed XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008390efu, 3u, 0x83c083ull, 0x0ull);
    {   /* 008390ef ADD EAX,-0x7d */
        uint32_t a_ = c->r[0], b_ = 0xffffff83u;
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
    s3_instruction(c, 0x008390f2u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 008390f2 NEG ECX */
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
    s3_instruction(c, 0x008390f4u, 2u, 0xc91bull, 0x0ull);
    {   /* 008390f4 SBB ECX,ECX */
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
    s3_instruction(c, 0x008390f6u, 2u, 0xc823ull, 0x0ull);
    {   /* 008390f6 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008390f8u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 008390f8 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x008390fbu, 6u, 0xbf0f0c0d89ull, 0x0ull);
    wr32(0xbf0f0cu, (uint32_t)(c->r[1]));  /* 008390fb MOV dword ptr [0xbf0f0c],ECX */
    s3_instruction(c, 0x00839101u, 6u, 0x84be89ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[7]));  /* 00839101 MOV dword ptr [ESI + 0x84],EDI */
    s3_instruction(c, 0x00839107u, 6u, 0x8cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[7]));  /* 00839107 MOV dword ptr [ESI + 0x8c],EDI */
    s3_instruction(c, 0x0083910du, 6u, 0x94be89ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[7]));  /* 0083910d MOV dword ptr [ESI + 0x94],EDI */
    s3_instruction(c, 0x00839113u, 6u, 0x9cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[7]));  /* 00839113 MOV dword ptr [ESI + 0x9c],EDI */
    s3_instruction(c, 0x00839119u, 6u, 0xa4be89ull, 0x0ull);
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[7]));  /* 00839119 MOV dword ptr [ESI + 0xa4],EDI */
    s3_instruction(c, 0x0083911fu, 6u, 0xacbe89ull, 0x0ull);
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[7]));  /* 0083911f MOV dword ptr [ESI + 0xac],EDI */
    s3_instruction(c, 0x00839125u, 7u, 0xff000000b08e83ull, 0x0ull);
    {   /* 00839125 OR dword ptr [ESI + 0xb0],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0xb0u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083912cu, 6u, 0xb4be89ull, 0x0ull);
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[7]));  /* 0083912c MOV dword ptr [ESI + 0xb4],EDI */
    s3_instruction(c, 0x00839132u, 6u, 0xe0be89ull, 0x0ull);
    wr32((c->r[6] + 0xe0u), (uint32_t)(c->r[7]));  /* 00839132 MOV dword ptr [ESI + 0xe0],EDI */
    s3_instruction(c, 0x00839138u, 6u, 0xe4be89ull, 0x0ull);
    wr32((c->r[6] + 0xe4u), (uint32_t)(c->r[7]));  /* 00839138 MOV dword ptr [ESI + 0xe4],EDI */
    s3_instruction(c, 0x0083913eu, 6u, 0xe8be89ull, 0x0ull);
    wr32((c->r[6] + 0xe8u), (uint32_t)(c->r[7]));  /* 0083913e MOV dword ptr [ESI + 0xe8],EDI */
    s3_instruction(c, 0x00839144u, 6u, 0xecbe89ull, 0x0ull);
    wr32((c->r[6] + 0xecu), (uint32_t)(c->r[7]));  /* 00839144 MOV dword ptr [ESI + 0xec],EDI */
    s3_instruction(c, 0x0083914au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0083914a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0083914du, 6u, 0xf08689ull, 0x0ull);
    wr32((c->r[6] + 0xf0u), (uint32_t)(c->r[0]));  /* 0083914d MOV dword ptr [ESI + 0xf0],EAX */
    s3_instruction(c, 0x00839153u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00839153 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00839156u, 5u, 0xb8068ull, 0x0ull);
    {   /* 00839156 PUSH 0xb80 */
        uint32_t v_ = 0xb80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083915bu, 1u, 0x50ull, 0x0ull);
    {   /* 0083915b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083915cu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0083915c MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00839160u, 6u, 0xb3990006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb39900u));  /* 00839160 MOV dword ptr [ESI],0xb39900 */
    s3_instruction(c, 0x00839166u, 7u, 0xb398b40446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb398b4u));  /* 00839166 MOV dword ptr [ESI + 0x4],0xb398b4 */
    s3_instruction(c, 0x0083916du, 7u, 0xb398b00846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb398b0u));  /* 0083916d MOV dword ptr [ESI + 0x8],0xb398b0 */
    s3_instruction(c, 0x00839174u, 5u, 0xfff6568ce8ull, 0x0ull);
    {   /* 00839174 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x839179u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00839179u);
    s3_instruction(c, 0x00839179u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00839179 MOV ECX,EAX */
    s3_instruction(c, 0x0083917bu, 5u, 0xffbcd0f6e8ull, 0x0ull);
    {   /* 0083917b CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x839180u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00839180u);
    s3_instruction(c, 0x00839180u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00839180 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00839182u, 1u, 0x57ull, 0x0ull);
    {   /* 00839182 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00839183u, 2u, 0x16aull, 0x0ull);
    {   /* 00839183 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00839185u, 1u, 0x50ull, 0x0ull);
    {   /* 00839185 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00839186u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00839186 MOV ECX,ESI */
    s3_instruction(c, 0x00839188u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00839188 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0083918cu, 5u, 0xffcb495ee8ull, 0x0ull);
    {   /* 0083918c CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x839191u);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x00839191u);
    TAIL_FN(00839191); return;
}
void fn_00839191(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00839191u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00839191 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00839194u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00839194 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00839198u, 5u, 0xffbc94c1e8ull, 0x0ull);
    {   /* 00839198 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x83919du);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0083919du);
    s3_instruction(c, 0x0083919du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0083919d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008391a0u, 1u, 0x5full, 0x0ull);
    {   /* 008391a0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008391a1u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008391a1 MOV EAX,ESI */
    s3_instruction(c, 0x008391a3u, 1u, 0x5eull, 0x0ull);
    {   /* 008391a3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008391a4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008391a4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008391abu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008391ab LEAVE */
    s3_instruction(c, 0x008391acu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008391ac RET 0x4 */
}
void fn_0083a668(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0083a668u, 5u, 0xac4388b8ull, 0x0ull);
    c->r[0] = 0xac4388u;  /* 0083a668 MOV EAX,0xac4388 */
    s3_instruction(c, 0x0083a66du, 5u, 0x226526e8ull, 0x0ull);
    {   /* 0083a66d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x83a672u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0083a672u);
    s3_instruction(c, 0x0083a672u, 1u, 0x51ull, 0x0ull);
    {   /* 0083a672 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a673u, 1u, 0x56ull, 0x0ull);
    {   /* 0083a673 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a674u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0083a674 MOV ESI,ECX */
    s3_instruction(c, 0x0083a676u, 6u, 0xa48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa4u));  /* 0083a676 MOV ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x0083a67cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0083a67c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0083a67fu, 1u, 0x50ull, 0x0ull);
    {   /* 0083a67f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a680u, 5u, 0xffc36ccee8ull, 0x0ull);
    {   /* 0083a680 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x83a685u);
        CALL_FN(00471353);
    }
    s3_verify_return(c, 0x0083a685u);
    s3_instruction(c, 0x0083a685u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0083a685 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0083a688u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0083a688 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083a68cu, 1u, 0x50ull, 0x0ull);
    {   /* 0083a68c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a68du, 5u, 0xffbddb37e8ull, 0x0ull);
    {   /* 0083a68d CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x83a692u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0083a692u);
    s3_instruction(c, 0x0083a692u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0083a692 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083a696u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0083a696 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0083a699u, 5u, 0xffbcbc41e8ull, 0x0ull);
    {   /* 0083a699 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x83a69eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0083a69eu);
    s3_instruction(c, 0x0083a69eu, 6u, 0xb0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb0u));  /* 0083a69e MOV EAX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x0083a6a4u, 2u, 0xc085ull, 0x0ull);
    {   /* 0083a6a4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083a6a6u, 2u, 0xb7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083a6b3; }  /* 0083a6a6 JGE 0x83a6b3 */
    s3_instruction(c, 0x0083a6a8u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0083a6a8 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0083a6abu, 6u, 0x3b9ac9ff00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x3b9ac9ffu));  /* 0083a6ab MOV dword ptr [EAX],0x3b9ac9ff */
    s3_instruction(c, 0x0083a6b1u, 2u, 0xcebull, 0x0ull);
    goto L_0083a6bf;  /* 0083a6b1 JMP 0x83a6bf */
L_0083a6b3: ;
    s3_instruction(c, 0x0083a6b3u, 7u, 0xb886848bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0] * 4u + 0xb8u));  /* 0083a6b3 MOV EAX,dword ptr [ESI + EAX*0x4 + 0xb8] */
    s3_instruction(c, 0x0083a6bau, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0083a6ba MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0083a6bdu, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0083a6bd MOV dword ptr [ECX],EAX */
L_0083a6bf: ;
    s3_instruction(c, 0x0083a6bfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0083a6bf MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0083a6c2u, 1u, 0x5eull, 0x0ull);
    {   /* 0083a6c2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0083a6c3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0083a6c3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0083a6cau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0083a6ca LEAVE */
    s3_instruction(c, 0x0083a6cbu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0083a6cb RET 0x8 */
}
void fn_0083d347(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0083d347u, 2u, 0xc033ull, 0x0ull);
    {   /* 0083d347 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083d349u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0083d349 RET 0x4 */
}
void fn_0083d34c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0083d34cu, 1u, 0x56ull, 0x0ull);
    {   /* 0083d34c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d34du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0083d34d MOV ESI,ECX */
    s3_instruction(c, 0x0083d34fu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0083d34f CALL 0x83d370 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d354u);
        CALL_FN(0083d370);
    }
    s3_verify_return(c, 0x0083d354u);
    s3_instruction(c, 0x0083d354u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0083d354 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083d359u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0083d369; }  /* 0083d359 JE 0x83d369 */
    s3_instruction(c, 0x0083d35bu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0083d35b LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0083d35eu, 1u, 0x50ull, 0x0ull);
    {   /* 0083d35e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d35fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0083d35f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0083d364u, 5u, 0xffbc5e84e8ull, 0x0ull);
    {   /* 0083d364 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x83d369u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0083d369u);
L_0083d369: ;
    s3_instruction(c, 0x0083d369u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0083d369 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0083d36cu, 1u, 0x5eull, 0x0ull);
    {   /* 0083d36c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0083d36du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0083d36d RET 0x4 */
}
void fn_0083d370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0083d370u, 5u, 0xac4541b8ull, 0x0ull);
    c->r[0] = 0xac4541u;  /* 0083d370 MOV EAX,0xac4541 */
    s3_instruction(c, 0x0083d375u, 5u, 0x22381ee8ull, 0x0ull);
    {   /* 0083d375 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d37au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0083d37au);
    s3_instruction(c, 0x0083d37au, 1u, 0x51ull, 0x0ull);
    {   /* 0083d37a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d37bu, 1u, 0x56ull, 0x0ull);
    {   /* 0083d37b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d37cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0083d37c MOV ESI,ECX */
    s3_instruction(c, 0x0083d37eu, 7u, 0xb39998f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb39998u));  /* 0083d37e MOV dword ptr [ESI + -0x8],0xb39998 */
    s3_instruction(c, 0x0083d385u, 7u, 0xb3994cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3994cu));  /* 0083d385 MOV dword ptr [ESI + -0x4],0xb3994c */
    s3_instruction(c, 0x0083d38cu, 1u, 0x57ull, 0x0ull);
    {   /* 0083d38c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d38du, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0083d38d MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0083d390u, 6u, 0xb3994806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb39948u));  /* 0083d390 MOV dword ptr [ESI],0xb39948 */
    s3_instruction(c, 0x0083d396u, 6u, 0xbc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbcu);  /* 0083d396 LEA ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x0083d39cu, 7u, 0xefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xeu));  /* 0083d39c MOV dword ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0083d3a3u, 5u, 0xa97fbe8ull, 0x0ull);
    {   /* 0083d3a3 CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d3a8u);
        CALL_FN(008e6ba3);
    }
    s3_verify_return(c, 0x0083d3a8u);
    s3_instruction(c, 0x0083d3a8u, 6u, 0xb8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb8u));  /* 0083d3a8 MOV EAX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x0083d3aeu, 2u, 0xc085ull, 0x0ull);
    {   /* 0083d3ae TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083d3b0u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0083d3b0 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0083d3b4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0083d3bc; }  /* 0083d3b4 JE 0x83d3bc */
    s3_instruction(c, 0x0083d3b6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0083d3b6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0083d3b8u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d3b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d3b9u, 3u, 0x851ffull, 0x0ull);
    {   /* 0083d3b9 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x83d3bcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0083d3bcu);
L_0083d3bc: ;
    s3_instruction(c, 0x0083d3bcu, 6u, 0xb0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb0u));  /* 0083d3bc MOV EAX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x0083d3c2u, 2u, 0xc085ull, 0x0ull);
    {   /* 0083d3c2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083d3c4u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0083d3c4 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0083d3c8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0083d3d0; }  /* 0083d3c8 JE 0x83d3d0 */
    s3_instruction(c, 0x0083d3cau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0083d3ca MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0083d3ccu, 1u, 0x50ull, 0x0ull);
    {   /* 0083d3cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d3cdu, 3u, 0x851ffull, 0x0ull);
    {   /* 0083d3cd CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x83d3d0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0083d3d0u);
L_0083d3d0: ;
    s3_instruction(c, 0x0083d3d0u, 6u, 0xac868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xacu));  /* 0083d3d0 MOV EAX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x0083d3d6u, 2u, 0xc085ull, 0x0ull);
    {   /* 0083d3d6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083d3d8u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0083d3d8 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0083d3dcu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0083d3e4; }  /* 0083d3dc JE 0x83d3e4 */
    s3_instruction(c, 0x0083d3deu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0083d3de MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0083d3e0u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d3e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d3e1u, 3u, 0x851ffull, 0x0ull);
    {   /* 0083d3e1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x83d3e4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0083d3e4u);
L_0083d3e4: ;
    s3_instruction(c, 0x0083d3e4u, 6u, 0xa8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa8u));  /* 0083d3e4 MOV EAX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x0083d3eau, 2u, 0xc085ull, 0x0ull);
    {   /* 0083d3ea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083d3ecu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0083d3ec MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0083d3f0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0083d3f8; }  /* 0083d3f0 JE 0x83d3f8 */
    s3_instruction(c, 0x0083d3f2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0083d3f2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0083d3f4u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d3f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d3f5u, 3u, 0x851ffull, 0x0ull);
    {   /* 0083d3f5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x83d3f8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0083d3f8u);
L_0083d3f8: ;
    s3_instruction(c, 0x0083d3f8u, 6u, 0xa4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa4u));  /* 0083d3f8 MOV EAX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x0083d3feu, 2u, 0xc085ull, 0x0ull);
    {   /* 0083d3fe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083d400u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0083d400 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0083d404u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0083d40c; }  /* 0083d404 JE 0x83d40c */
    s3_instruction(c, 0x0083d406u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0083d406 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0083d408u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d408 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d409u, 3u, 0x851ffull, 0x0ull);
    {   /* 0083d409 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x83d40cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0083d40cu);
L_0083d40c: ;
    s3_instruction(c, 0x0083d40cu, 6u, 0xa0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa0u));  /* 0083d40c MOV EAX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x0083d412u, 2u, 0xc085ull, 0x0ull);
    {   /* 0083d412 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083d414u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0083d414 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0083d418u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0083d420; }  /* 0083d418 JE 0x83d420 */
    s3_instruction(c, 0x0083d41au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0083d41a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0083d41cu, 1u, 0x50ull, 0x0ull);
    {   /* 0083d41c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d41du, 3u, 0x851ffull, 0x0ull);
    {   /* 0083d41d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x83d420u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0083d420u);
L_0083d420: ;
    s3_instruction(c, 0x0083d420u, 6u, 0x9c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x9cu));  /* 0083d420 MOV EAX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x0083d426u, 2u, 0xc085ull, 0x0ull);
    {   /* 0083d426 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083d428u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0083d428 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0083d42cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0083d434; }  /* 0083d42c JE 0x83d434 */
    s3_instruction(c, 0x0083d42eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0083d42e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0083d430u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d430 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d431u, 3u, 0x851ffull, 0x0ull);
    {   /* 0083d431 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x83d434u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0083d434u);
L_0083d434: ;
    s3_instruction(c, 0x0083d434u, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 0083d434 LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x0083d43au, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0083d43a MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0083d43eu, 5u, 0xffbeb50ee8ull, 0x0ull);
    {   /* 0083d43e CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d443u);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x0083d443u);
    s3_instruction(c, 0x0083d443u, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 0083d443 LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x0083d449u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0083d449 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0083d44du, 5u, 0xffbeb4d3e8ull, 0x0ull);
    {   /* 0083d44d CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d452u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0083d452u);
    s3_instruction(c, 0x0083d452u, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 0083d452 LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x0083d455u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0083d455 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0083d459u, 5u, 0xffbeb4c7e8ull, 0x0ull);
    {   /* 0083d459 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d45eu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0083d45eu);
    s3_instruction(c, 0x0083d45eu, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 0083d45e LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x0083d461u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0083d461 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0083d465u, 5u, 0xffbeb4bbe8ull, 0x0ull);
    {   /* 0083d465 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d46au);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0083d46au);
    s3_instruction(c, 0x0083d46au, 4u, 0x707e83ull, 0x0ull);
    {   /* 0083d46a CMP dword ptr [ESI + 0x70],0x0 */
        uint32_t ad_ = (c->r[6] + 0x70u);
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
    s3_instruction(c, 0x0083d46eu, 3u, 0x6c7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x6cu);  /* 0083d46e LEA EDI,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x0083d471u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0083d471 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0083d475u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0083d484; }  /* 0083d475 JE 0x83d484 */
    s3_instruction(c, 0x0083d477u, 2u, 0x6aull, 0x0ull);
    {   /* 0083d477 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d479u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0083d479 MOV ECX,EDI */
    s3_instruction(c, 0x0083d47bu, 5u, 0x82eee8ull, 0x0ull);
    {   /* 0083d47b CALL 0x84576e */
        c->r[4] -= 4; wr32(c->r[4], 0x83d480u);
        recomp_call(c, 0x84576eu);
    }
    s3_verify_return(c, 0x0083d480u);
    s3_instruction(c, 0x0083d480u, 4u, 0x46783ull, 0x0ull);
    {   /* 0083d480 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0083d484: ;
    s3_instruction(c, 0x0083d484u, 3u, 0x644e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x64u);  /* 0083d484 LEA ECX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x0083d487u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0083d487 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0083d48bu, 5u, 0x81e6e8ull, 0x0ull);
    {   /* 0083d48b CALL 0x845676 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d490u);
        recomp_call(c, 0x845676u);
    }
    s3_verify_return(c, 0x0083d490u);
    s3_instruction(c, 0x0083d490u, 7u, 0xbf0f3c2583ull, 0x0ull);
    {   /* 0083d490 AND dword ptr [0xbf0f3c],0x0 */
        uint32_t ad_ = 0xbf0f3cu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083d497u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0083d497 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083d49bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0083d49b MOV ECX,ESI */
    s3_instruction(c, 0x0083d49du, 5u, 0x1a0f96e8ull, 0x0ull);
    {   /* 0083d49d CALL 0x9de438 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d4a2u);
        recomp_call(c, 0x9de438u);
    }
    s3_verify_return(c, 0x0083d4a2u);
    s3_instruction(c, 0x0083d4a2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0083d4a2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0083d4a5u, 1u, 0x5full, 0x0ull);
    {   /* 0083d4a5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0083d4a6u, 1u, 0x5eull, 0x0ull);
    {   /* 0083d4a6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0083d4a7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0083d4a7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0083d4aeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0083d4ae LEAVE */
    s3_instruction(c, 0x0083d4afu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083d4af RET */
}
void fn_0083d4b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0083d4b0u, 5u, 0xac4606b8ull, 0x0ull);
    c->r[0] = 0xac4606u;  /* 0083d4b0 MOV EAX,0xac4606 */
    s3_instruction(c, 0x0083d4b5u, 5u, 0x2236dee8ull, 0x0ull);
    {   /* 0083d4b5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d4bau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0083d4bau);
    s3_instruction(c, 0x0083d4bau, 3u, 0x50ec83ull, 0x0ull);
    {   /* 0083d4ba SUB ESP,0x50 */
        uint32_t a_ = c->r[4], b_ = 0x50u;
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
    s3_instruction(c, 0x0083d4bdu, 1u, 0x53ull, 0x0ull);
    {   /* 0083d4bd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d4beu, 1u, 0x56ull, 0x0ull);
    {   /* 0083d4be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d4bfu, 1u, 0x57ull, 0x0ull);
    {   /* 0083d4bf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d4c0u, 2u, 0xff33ull, 0x0ull);
    {   /* 0083d4c0 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083d4c2u, 1u, 0x57ull, 0x0ull);
    {   /* 0083d4c2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d4c3u, 1u, 0x57ull, 0x0ull);
    {   /* 0083d4c3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d4c4u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0083d4c4 MOV EBX,ECX */
    s3_instruction(c, 0x0083d4c6u, 1u, 0x51ull, 0x0ull);
    {   /* 0083d4c6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d4c7u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0083d4c7 MOV EAX,ESP */
    s3_instruction(c, 0x0083d4c9u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0083d4c9 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0083d4ccu, 5u, 0x142b68ull, 0x0ull);
    {   /* 0083d4cc PUSH 0x142b */
        uint32_t v_ = 0x142bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d4d1u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d4d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d4d2u, 5u, 0xfff6132ee8ull, 0x0ull);
    {   /* 0083d4d2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d4d7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0083d4d7u);
    s3_instruction(c, 0x0083d4d7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0083d4d7 MOV ECX,EAX */
    s3_instruction(c, 0x0083d4d9u, 5u, 0xffbc8db4e8ull, 0x0ull);
    {   /* 0083d4d9 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d4deu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0083d4deu);
    s3_instruction(c, 0x0083d4deu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0083d4de MOV ECX,EBX */
    s3_instruction(c, 0x0083d4e0u, 5u, 0x1a35cde8ull, 0x0ull);
    {   /* 0083d4e0 CALL 0x9e0ab2 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d4e5u);
        recomp_call(c, 0x9e0ab2u);
    }
    s3_verify_return(c, 0x0083d4e5u);
    s3_instruction(c, 0x0083d4e5u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0083d4e5 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0083d4eau, 1u, 0x56ull, 0x0ull);
    {   /* 0083d4ea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d4ebu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0083d4eb LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0083d4eeu, 5u, 0xffbc5a92e8ull, 0x0ull);
    {   /* 0083d4ee CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d4f3u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0083d4f3u);
    s3_instruction(c, 0x0083d4f3u, 1u, 0x56ull, 0x0ull);
    {   /* 0083d4f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d4f4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0083d4f4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0083d4f7u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0083d4f7 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0083d4fau, 5u, 0xffbc5a86e8ull, 0x0ull);
    {   /* 0083d4fa CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d4ffu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0083d4ffu);
    s3_instruction(c, 0x0083d4ffu, 1u, 0x57ull, 0x0ull);
    {   /* 0083d4ff PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d500u, 1u, 0x57ull, 0x0ull);
    {   /* 0083d500 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d501u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0083d501 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0083d504u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d504 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d505u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0083d505 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0083d508u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d508 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d509u, 1u, 0x51ull, 0x0ull);
    {   /* 0083d509 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d50au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0083d50a MOV EAX,ESP */
    s3_instruction(c, 0x0083d50cu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0083d50c MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0083d50fu, 5u, 0xca068ull, 0x0ull);
    {   /* 0083d50f PUSH 0xca0 */
        uint32_t v_ = 0xca0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d514u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d514 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d515u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0083d515 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0083d519u, 5u, 0xfff612e7e8ull, 0x0ull);
    {   /* 0083d519 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d51eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0083d51eu);
    s3_instruction(c, 0x0083d51eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0083d51e MOV ECX,EAX */
    s3_instruction(c, 0x0083d520u, 5u, 0xffbc8d6de8ull, 0x0ull);
    {   /* 0083d520 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d525u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0083d525u);
    s3_instruction(c, 0x0083d525u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0083d525 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0083d528u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d528 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d529u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0083d529 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0083d52du, 5u, 0xffbc8f40e8ull, 0x0ull);
    {   /* 0083d52d CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d532u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0083d532u);
    s3_instruction(c, 0x0083d532u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0083d532 MOV ECX,EAX */
    s3_instruction(c, 0x0083d534u, 5u, 0xffbc5147e8ull, 0x0ull);
    {   /* 0083d534 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d539u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0083d539u);
    s3_instruction(c, 0x0083d539u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0083d539 MOV ECX,EAX */
    s3_instruction(c, 0x0083d53bu, 5u, 0xffbc6553e8ull, 0x0ull);
    {   /* 0083d53b CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d540u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0083d540u);
    s3_instruction(c, 0x0083d540u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0083d540 MOV ECX,EAX */
    s3_instruction(c, 0x0083d542u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0083d542 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0083d546u, 5u, 0xffbc5d67e8ull, 0x0ull);
    {   /* 0083d546 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d54bu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0083d54bu);
    s3_instruction(c, 0x0083d54bu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0083d54b MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0083d54eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0083d54e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0083d551u, 6u, 0xa48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xa4u);  /* 0083d551 LEA ECX,dword ptr [EBX + 0xa4] */
    s3_instruction(c, 0x0083d557u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d557 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d558u, 5u, 0xffbc7d50e8ull, 0x0ull);
    {   /* 0083d558 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x83d55du);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0083d55du);
    s3_instruction(c, 0x0083d55du, 2u, 0xc73bull, 0x0ull);
    {   /* 0083d55d CMP EAX,EDI */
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
    s3_instruction(c, 0x0083d55fu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083d56e; }  /* 0083d55f JGE 0x83d56e */
    s3_instruction(c, 0x0083d561u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0083d561 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083d566u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0083d56e; }  /* 0083d566 JE 0x83d56e */
    s3_instruction(c, 0x0083d568u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d568 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d569u, 5u, 0x222876e8ull, 0x0ull);
    {   /* 0083d569 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d56eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0083d56eu);
L_0083d56e: ;
    s3_instruction(c, 0x0083d56eu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0083d56e LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0083d571u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d571 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d572u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0083d572 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0083d576u, 5u, 0xffbc53a2e8ull, 0x0ull);
    {   /* 0083d576 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x83d57bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0083d57bu);
    s3_instruction(c, 0x0083d57bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0083d57b CMP EAX,EDI */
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
    s3_instruction(c, 0x0083d57du, 1u, 0x59ull, 0x0ull);
    {   /* 0083d57d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0083d57eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083d586; }  /* 0083d57e JGE 0x83d586 */
    s3_instruction(c, 0x0083d580u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d580 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d581u, 5u, 0x22285ee8ull, 0x0ull);
    {   /* 0083d581 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d586u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0083d586u);
L_0083d586: ;
    s3_instruction(c, 0x0083d586u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0083d586 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083d58au, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0083d58a LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0083d58du, 1u, 0x50ull, 0x0ull);
    {   /* 0083d58d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d58eu, 5u, 0xffbc538ae8ull, 0x0ull);
    {   /* 0083d58e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x83d593u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0083d593u);
    s3_instruction(c, 0x0083d593u, 2u, 0xc73bull, 0x0ull);
    {   /* 0083d593 CMP EAX,EDI */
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
    s3_instruction(c, 0x0083d595u, 1u, 0x59ull, 0x0ull);
    {   /* 0083d595 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0083d596u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083d59e; }  /* 0083d596 JGE 0x83d59e */
    s3_instruction(c, 0x0083d598u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d598 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d599u, 5u, 0x222846e8ull, 0x0ull);
    {   /* 0083d599 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d59eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0083d59eu);
L_0083d59e: ;
    s3_instruction(c, 0x0083d59eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0083d59e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083d5a2u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0083d5a2 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0083d5a5u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d5a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d5a6u, 5u, 0xffbc5372e8ull, 0x0ull);
    {   /* 0083d5a6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x83d5abu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0083d5abu);
    s3_instruction(c, 0x0083d5abu, 2u, 0xc73bull, 0x0ull);
    {   /* 0083d5ab CMP EAX,EDI */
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
    s3_instruction(c, 0x0083d5adu, 1u, 0x59ull, 0x0ull);
    {   /* 0083d5ad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0083d5aeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083d5b6; }  /* 0083d5ae JGE 0x83d5b6 */
    s3_instruction(c, 0x0083d5b0u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d5b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d5b1u, 5u, 0x22282ee8ull, 0x0ull);
    {   /* 0083d5b1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d5b6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0083d5b6u);
L_0083d5b6: ;
    s3_instruction(c, 0x0083d5b6u, 1u, 0x56ull, 0x0ull);
    {   /* 0083d5b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d5b7u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0083d5b7 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0083d5bau, 5u, 0xffbc59c6e8ull, 0x0ull);
    {   /* 0083d5ba CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d5bfu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0083d5bfu);
    s3_instruction(c, 0x0083d5bfu, 1u, 0x56ull, 0x0ull);
    {   /* 0083d5bf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d5c0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0083d5c0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0083d5c3u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 0083d5c3 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0083d5cau, 5u, 0xffbc59b6e8ull, 0x0ull);
    {   /* 0083d5ca CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d5cfu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0083d5cfu);
    s3_instruction(c, 0x0083d5cfu, 1u, 0x57ull, 0x0ull);
    {   /* 0083d5cf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d5d0u, 1u, 0x57ull, 0x0ull);
    {   /* 0083d5d0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d5d1u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0083d5d1 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0083d5d4u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d5d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d5d5u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0083d5d5 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0083d5d8u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d5d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d5d9u, 1u, 0x51ull, 0x0ull);
    {   /* 0083d5d9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d5dau, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0083d5da MOV EAX,ESP */
    s3_instruction(c, 0x0083d5dcu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0083d5dc MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0083d5dfu, 5u, 0x76868ull, 0x0ull);
    {   /* 0083d5df PUSH 0x768 */
        uint32_t v_ = 0x768u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d5e4u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d5e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d5e5u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0083d5e5 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0083d5e9u, 5u, 0xfff61217e8ull, 0x0ull);
    {   /* 0083d5e9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d5eeu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0083d5eeu);
    s3_instruction(c, 0x0083d5eeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0083d5ee MOV ECX,EAX */
    s3_instruction(c, 0x0083d5f0u, 5u, 0xffbc8c9de8ull, 0x0ull);
    {   /* 0083d5f0 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d5f5u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0083d5f5u);
    s3_instruction(c, 0x0083d5f5u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0083d5f5 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0083d5f8u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d5f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d5f9u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0083d5f9 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0083d5fdu, 5u, 0xffbc8e70e8ull, 0x0ull);
    {   /* 0083d5fd CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d602u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0083d602u);
    s3_instruction(c, 0x0083d602u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0083d602 MOV ECX,EAX */
    s3_instruction(c, 0x0083d604u, 5u, 0xffbc5077e8ull, 0x0ull);
    {   /* 0083d604 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d609u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0083d609u);
    s3_instruction(c, 0x0083d609u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0083d609 MOV ECX,EAX */
    s3_instruction(c, 0x0083d60bu, 5u, 0xffbc6483e8ull, 0x0ull);
    {   /* 0083d60b CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d610u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0083d610u);
    s3_instruction(c, 0x0083d610u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0083d610 MOV ECX,EAX */
    s3_instruction(c, 0x0083d612u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0083d612 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0083d616u, 5u, 0xffbc5c97e8ull, 0x0ull);
    {   /* 0083d616 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d61bu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0083d61bu);
    s3_instruction(c, 0x0083d61bu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0083d61b MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0083d61eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0083d61e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0083d621u, 6u, 0xb08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xb0u);  /* 0083d621 LEA ECX,dword ptr [EBX + 0xb0] */
    s3_instruction(c, 0x0083d627u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d627 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d628u, 5u, 0xffbe0efae8ull, 0x0ull);
    {   /* 0083d628 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d62du);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0083d62du);
    s3_instruction(c, 0x0083d62du, 2u, 0xc73bull, 0x0ull);
    {   /* 0083d62d CMP EAX,EDI */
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
    s3_instruction(c, 0x0083d62fu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083d63e; }  /* 0083d62f JGE 0x83d63e */
    s3_instruction(c, 0x0083d631u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0083d631 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083d636u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0083d63e; }  /* 0083d636 JE 0x83d63e */
    s3_instruction(c, 0x0083d638u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d638 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d639u, 5u, 0x2227a6e8ull, 0x0ull);
    {   /* 0083d639 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d63eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0083d63eu);
L_0083d63e: ;
    s3_instruction(c, 0x0083d63eu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0083d63e LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0083d641u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d641 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d642u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0083d642 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0083d646u, 5u, 0xffbc52d2e8ull, 0x0ull);
    {   /* 0083d646 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x83d64bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0083d64bu);
    s3_instruction(c, 0x0083d64bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0083d64b CMP EAX,EDI */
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
    s3_instruction(c, 0x0083d64du, 1u, 0x59ull, 0x0ull);
    {   /* 0083d64d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0083d64eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083d656; }  /* 0083d64e JGE 0x83d656 */
    s3_instruction(c, 0x0083d650u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d650 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d651u, 5u, 0x22278ee8ull, 0x0ull);
    {   /* 0083d651 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d656u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0083d656u);
L_0083d656: ;
    s3_instruction(c, 0x0083d656u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0083d656 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0083d659u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d659 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d65au, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0083d65a MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0083d65eu, 5u, 0xffbc52bae8ull, 0x0ull);
    {   /* 0083d65e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x83d663u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0083d663u);
    s3_instruction(c, 0x0083d663u, 2u, 0xc73bull, 0x0ull);
    {   /* 0083d663 CMP EAX,EDI */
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
    s3_instruction(c, 0x0083d665u, 1u, 0x59ull, 0x0ull);
    {   /* 0083d665 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0083d666u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083d66e; }  /* 0083d666 JGE 0x83d66e */
    s3_instruction(c, 0x0083d668u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d668 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d669u, 5u, 0x222776e8ull, 0x0ull);
    {   /* 0083d669 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d66eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0083d66eu);
L_0083d66e: ;
    s3_instruction(c, 0x0083d66eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0083d66e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083d672u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0083d672 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0083d675u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d675 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d676u, 5u, 0xffbc52a2e8ull, 0x0ull);
    {   /* 0083d676 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x83d67bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0083d67bu);
    s3_instruction(c, 0x0083d67bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0083d67b CMP EAX,EDI */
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
    s3_instruction(c, 0x0083d67du, 1u, 0x59ull, 0x0ull);
    {   /* 0083d67d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0083d67eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083d686; }  /* 0083d67e JGE 0x83d686 */
    s3_instruction(c, 0x0083d680u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d680 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d681u, 5u, 0x22275ee8ull, 0x0ull);
    {   /* 0083d681 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d686u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0083d686u);
L_0083d686: ;
    s3_instruction(c, 0x0083d686u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0083d686 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0083d689u, 5u, 0x58268ull, 0x0ull);
    {   /* 0083d689 PUSH 0x582 */
        uint32_t v_ = 0x582u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d68eu, 1u, 0x50ull, 0x0ull);
    {   /* 0083d68e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d68fu, 5u, 0xfff61171e8ull, 0x0ull);
    {   /* 0083d68f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d694u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0083d694u);
    s3_instruction(c, 0x0083d694u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0083d694 MOV ECX,EAX */
    s3_instruction(c, 0x0083d696u, 5u, 0xffbc8bdbe8ull, 0x0ull);
    {   /* 0083d696 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d69bu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0083d69bu);
    s3_instruction(c, 0x0083d69bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0083d69b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0083d69du, 6u, 0xb48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xb4u);  /* 0083d69d LEA ECX,dword ptr [EBX + 0xb4] */
    s3_instruction(c, 0x0083d6a3u, 1u, 0x57ull, 0x0ull);
    {   /* 0083d6a3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d6a4u, 1u, 0x51ull, 0x0ull);
    {   /* 0083d6a4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d6a5u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d6a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d6a6u, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 0083d6a6 MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0083d6adu, 5u, 0xffc25fbee8ull, 0x0ull);
    {   /* 0083d6ad CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d6b2u);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x0083d6b2u);
    s3_instruction(c, 0x0083d6b2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0083d6b2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0083d6b5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0083d6b5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083d6b9u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0083d6b9 ADD ESP,0xc */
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
    s3_instruction(c, 0x0083d6bcu, 2u, 0xc73bull, 0x0ull);
    {   /* 0083d6bc CMP EAX,EDI */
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
    s3_instruction(c, 0x0083d6beu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0083d6ca; }  /* 0083d6be JE 0x83d6ca */
    s3_instruction(c, 0x0083d6c0u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0083d6c0 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x0083d6c3u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d6c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d6c4u, 5u, 0xffbc5cdee8ull, 0x0ull);
    {   /* 0083d6c4 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d6c9u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0083d6c9u);
    s3_instruction(c, 0x0083d6c9u, 1u, 0x59ull, 0x0ull);
    {   /* 0083d6c9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0083d6ca: ;
    s3_instruction(c, 0x0083d6cau, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0083d6ca LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0083d6cdu, 5u, 0x58268ull, 0x0ull);
    {   /* 0083d6cd PUSH 0x582 */
        uint32_t v_ = 0x582u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d6d2u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d6d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d6d3u, 5u, 0xfff6112de8ull, 0x0ull);
    {   /* 0083d6d3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d6d8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0083d6d8u);
    s3_instruction(c, 0x0083d6d8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0083d6d8 MOV ECX,EAX */
    s3_instruction(c, 0x0083d6dau, 5u, 0xffbc8b97e8ull, 0x0ull);
    {   /* 0083d6da CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d6dfu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0083d6dfu);
    s3_instruction(c, 0x0083d6dfu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0083d6df MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0083d6e1u, 6u, 0xb88b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xb8u);  /* 0083d6e1 LEA ECX,dword ptr [EBX + 0xb8] */
    s3_instruction(c, 0x0083d6e7u, 1u, 0x57ull, 0x0ull);
    {   /* 0083d6e7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d6e8u, 1u, 0x51ull, 0x0ull);
    {   /* 0083d6e8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d6e9u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d6e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d6eau, 7u, 0x9fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 0083d6ea MOV dword ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0083d6f1u, 5u, 0xffc25f7ae8ull, 0x0ull);
    {   /* 0083d6f1 CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d6f6u);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x0083d6f6u);
    s3_instruction(c, 0x0083d6f6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0083d6f6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0083d6f9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0083d6f9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083d6fdu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0083d6fd ADD ESP,0xc */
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
    s3_instruction(c, 0x0083d700u, 2u, 0xc73bull, 0x0ull);
    {   /* 0083d700 CMP EAX,EDI */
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
    s3_instruction(c, 0x0083d702u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0083d70e; }  /* 0083d702 JE 0x83d70e */
    s3_instruction(c, 0x0083d704u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0083d704 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x0083d707u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d707 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d708u, 5u, 0xffbc5c9ae8ull, 0x0ull);
    {   /* 0083d708 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d70du);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0083d70du);
    s3_instruction(c, 0x0083d70du, 1u, 0x59ull, 0x0ull);
    {   /* 0083d70d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0083d70e: ;
    s3_instruction(c, 0x0083d70eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0083d70e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0083d711u, 5u, 0x58368ull, 0x0ull);
    {   /* 0083d711 PUSH 0x583 */
        uint32_t v_ = 0x583u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d716u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d716 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d717u, 5u, 0xfff610e9e8ull, 0x0ull);
    {   /* 0083d717 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d71cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0083d71cu);
    s3_instruction(c, 0x0083d71cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0083d71c MOV ECX,EAX */
    s3_instruction(c, 0x0083d71eu, 5u, 0xffbc8b6fe8ull, 0x0ull);
    {   /* 0083d71e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d723u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0083d723u);
    s3_instruction(c, 0x0083d723u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d723 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d724u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0083d724 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0083d727u, 7u, 0xafc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xau));  /* 0083d727 MOV dword ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0083d72eu, 5u, 0xffc24f80e8ull, 0x0ull);
    {   /* 0083d72e CALL 0x4626b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d733u);
        recomp_call(c, 0x4626b3u);
    }
    s3_verify_return(c, 0x0083d733u);
    s3_instruction(c, 0x0083d733u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0083d733 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0083d736u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d736 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d737u, 2u, 0xff6aull, 0x0ull);
    {   /* 0083d737 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d739u, 2u, 0xc6aull, 0x0ull);
    {   /* 0083d739 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d73bu, 1u, 0x51ull, 0x0ull);
    {   /* 0083d73b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d73cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0083d73c MOV EAX,ESP */
    s3_instruction(c, 0x0083d73eu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0083d73e MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0083d741u, 5u, 0x159768ull, 0x0ull);
    {   /* 0083d741 PUSH 0x1597 */
        uint32_t v_ = 0x1597u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d746u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d746 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d747u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0083d747 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0083d74bu, 5u, 0xfff610b5e8ull, 0x0ull);
    {   /* 0083d74b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d750u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0083d750u);
    s3_instruction(c, 0x0083d750u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0083d750 MOV ECX,EAX */
    s3_instruction(c, 0x0083d752u, 5u, 0xffbc8b3be8ull, 0x0ull);
    {   /* 0083d752 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d757u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0083d757u);
    s3_instruction(c, 0x0083d757u, 6u, 0xb48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xb4u);  /* 0083d757 LEA ECX,dword ptr [EBX + 0xb4] */
    s3_instruction(c, 0x0083d75du, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0083d75d MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0083d761u, 5u, 0xffbead42e8ull, 0x0ull);
    {   /* 0083d761 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d766u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0083d766u);
    s3_instruction(c, 0x0083d766u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0083d766 MOV ECX,EAX */
    s3_instruction(c, 0x0083d768u, 5u, 0xffc25cade8ull, 0x0ull);
    {   /* 0083d768 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x83d76du);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x0083d76du);
    s3_instruction(c, 0x0083d76du, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0083d76d LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0083d770u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d770 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d771u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0083d771 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0083d775u, 5u, 0xffbc51a3e8ull, 0x0ull);
    {   /* 0083d775 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x83d77au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0083d77au);
    s3_instruction(c, 0x0083d77au, 2u, 0xc73bull, 0x0ull);
    {   /* 0083d77a CMP EAX,EDI */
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
    s3_instruction(c, 0x0083d77cu, 1u, 0x59ull, 0x0ull);
    {   /* 0083d77c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0083d77du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083d785; }  /* 0083d77d JGE 0x83d785 */
    s3_instruction(c, 0x0083d77fu, 1u, 0x50ull, 0x0ull);
    {   /* 0083d77f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d780u, 5u, 0x22265fe8ull, 0x0ull);
    {   /* 0083d780 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d785u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0083d785u);
L_0083d785: ;
    s3_instruction(c, 0x0083d785u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0083d785 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083d789u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0083d789 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0083d78cu, 5u, 0xffbc5609e8ull, 0x0ull);
    {   /* 0083d78c CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x83d791u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x0083d791u);
    s3_instruction(c, 0x0083d791u, 1u, 0x56ull, 0x0ull);
    {   /* 0083d791 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d792u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0083d792 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0083d795u, 5u, 0xffbc57ebe8ull, 0x0ull);
    {   /* 0083d795 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d79au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0083d79au);
    s3_instruction(c, 0x0083d79au, 2u, 0xd6aull, 0x0ull);
    {   /* 0083d79a PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d79cu, 1u, 0x5eull, 0x0ull);
    {   /* 0083d79c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0083d79du, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0083d79d LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0083d7a0u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d7a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d7a1u, 2u, 0xff6aull, 0x0ull);
    {   /* 0083d7a1 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d7a3u, 2u, 0xc6aull, 0x0ull);
    {   /* 0083d7a3 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d7a5u, 1u, 0x51ull, 0x0ull);
    {   /* 0083d7a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d7a6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0083d7a6 MOV EAX,ESP */
    s3_instruction(c, 0x0083d7a8u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0083d7a8 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0083d7abu, 5u, 0x159768ull, 0x0ull);
    {   /* 0083d7ab PUSH 0x1597 */
        uint32_t v_ = 0x1597u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d7b0u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d7b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d7b1u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0083d7b1 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0083d7b4u, 5u, 0xfff6104ce8ull, 0x0ull);
    {   /* 0083d7b4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d7b9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0083d7b9u);
    s3_instruction(c, 0x0083d7b9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0083d7b9 MOV ECX,EAX */
    s3_instruction(c, 0x0083d7bbu, 5u, 0xffbc8ad2e8ull, 0x0ull);
    {   /* 0083d7bb CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d7c0u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0083d7c0u);
    s3_instruction(c, 0x0083d7c0u, 6u, 0xb88b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xb8u);  /* 0083d7c0 LEA ECX,dword ptr [EBX + 0xb8] */
    s3_instruction(c, 0x0083d7c6u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0083d7c6 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0083d7cau, 5u, 0xffbeacd9e8ull, 0x0ull);
    {   /* 0083d7ca CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d7cfu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0083d7cfu);
    s3_instruction(c, 0x0083d7cfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0083d7cf MOV ECX,EAX */
    s3_instruction(c, 0x0083d7d1u, 5u, 0xffc25c44e8ull, 0x0ull);
    {   /* 0083d7d1 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x83d7d6u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x0083d7d6u);
    s3_instruction(c, 0x0083d7d6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0083d7d6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083d7dau, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0083d7da LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0083d7ddu, 1u, 0x50ull, 0x0ull);
    {   /* 0083d7dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d7deu, 5u, 0xffbc513ae8ull, 0x0ull);
    {   /* 0083d7de CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x83d7e3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0083d7e3u);
    s3_instruction(c, 0x0083d7e3u, 2u, 0xc73bull, 0x0ull);
    {   /* 0083d7e3 CMP EAX,EDI */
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
    s3_instruction(c, 0x0083d7e5u, 1u, 0x59ull, 0x0ull);
    {   /* 0083d7e5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0083d7e6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083d7ee; }  /* 0083d7e6 JGE 0x83d7ee */
    s3_instruction(c, 0x0083d7e8u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d7e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d7e9u, 5u, 0x2225f6e8ull, 0x0ull);
    {   /* 0083d7e9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d7eeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0083d7eeu);
L_0083d7ee: ;
    s3_instruction(c, 0x0083d7eeu, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 0083d7ee MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x0083d7f1u, 3u, 0xd87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[7]));  /* 0083d7f1 MOV dword ptr [EBP + -0x28],EDI */
    s3_instruction(c, 0x0083d7f4u, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 0083d7f4 MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x0083d7f7u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0083d7f7 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0083d7fau, 5u, 0xa0168ull, 0x0ull);
    {   /* 0083d7fa PUSH 0xa01 */
        uint32_t v_ = 0xa01u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d7ffu, 1u, 0x50ull, 0x0ull);
    {   /* 0083d7ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d800u, 7u, 0xffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xfu));  /* 0083d800 MOV dword ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0083d807u, 3u, 0xd47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[7]));  /* 0083d807 MOV dword ptr [EBP + -0x2c],EDI */
    s3_instruction(c, 0x0083d80au, 5u, 0xfff60ff6e8ull, 0x0ull);
    {   /* 0083d80a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d80fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0083d80fu);
    s3_instruction(c, 0x0083d80fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0083d80f MOV ECX,EAX */
    s3_instruction(c, 0x0083d811u, 5u, 0xffbc8a60e8ull, 0x0ull);
    {   /* 0083d811 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d816u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0083d816u);
    s3_instruction(c, 0x0083d816u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d816 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d817u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0083d817 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0083d81au, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0083d81a MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0083d81eu, 5u, 0xffbdf770e8ull, 0x0ull);
    {   /* 0083d81e CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d823u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0083d823u);
    s3_instruction(c, 0x0083d823u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0083d823 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0083d826u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0083d826 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0083d82au, 5u, 0xffbc4e2fe8ull, 0x0ull);
    {   /* 0083d82a CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x83d82fu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0083d82fu);
    s3_instruction(c, 0x0083d82fu, 5u, 0x5a468ull, 0x0ull);
    {   /* 0083d82f PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d834u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0083d834 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0083d839u, 5u, 0xffbc5827e8ull, 0x0ull);
    {   /* 0083d839 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d83eu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0083d83eu);
    TAIL_FN(0083d83e); return;
}
void fn_0083d83e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0083d83eu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0083d83e MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0083d841u, 2u, 0xc73bull, 0x0ull);
    {   /* 0083d841 CMP EAX,EDI */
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
    s3_instruction(c, 0x0083d843u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0083d843 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0083d847u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0083d852; }  /* 0083d847 JE 0x83d852 */
    s3_instruction(c, 0x0083d849u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0083d849 MOV ECX,EAX */
    s3_instruction(c, 0x0083d84bu, 5u, 0xffbe8094e8ull, 0x0ull);
    {   /* 0083d84b CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d850u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0083d850u);
    s3_instruction(c, 0x0083d850u, 2u, 0x2ebull, 0x0ull);
    goto L_0083d854;  /* 0083d850 JMP 0x83d854 */
L_0083d852: ;
    s3_instruction(c, 0x0083d852u, 2u, 0xc033ull, 0x0ull);
    {   /* 0083d852 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0083d854: ;
    s3_instruction(c, 0x0083d854u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d854 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d855u, 3u, 0x7c4b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x7cu);  /* 0083d855 LEA ECX,dword ptr [EBX + 0x7c] */
    s3_instruction(c, 0x0083d858u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0083d858 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0083d85cu, 5u, 0xffbeac9ee8ull, 0x0ull);
    {   /* 0083d85c CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x83d861u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0083d861u);
    s3_instruction(c, 0x0083d861u, 6u, 0x808b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x80u));  /* 0083d861 MOV ECX,dword ptr [EBX + 0x80] */
    s3_instruction(c, 0x0083d867u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0083d867 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0083d869u, 3u, 0xd4558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 0083d869 LEA EDX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0083d86cu, 1u, 0x52ull, 0x0ull);
    {   /* 0083d86c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d86du, 2u, 0x16aull, 0x0ull);
    {   /* 0083d86d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d86fu, 2u, 0x66aull, 0x0ull);
    {   /* 0083d86f PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d871u, 5u, 0x11d68ull, 0x0ull);
    {   /* 0083d871 PUSH 0x11d */
        uint32_t v_ = 0x11du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d876u, 5u, 0x7d268ull, 0x0ull);
    {   /* 0083d876 PUSH 0x7d2 */
        uint32_t v_ = 0x7d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d87bu, 1u, 0x53ull, 0x0ull);
    {   /* 0083d87b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d87cu, 3u, 0x2050ffull, 0x0ull);
    {   /* 0083d87c CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x83d87fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0083d87fu);
    s3_instruction(c, 0x0083d87fu, 3u, 0x704b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x70u));  /* 0083d87f MOV ECX,dword ptr [EBX + 0x70] */
    s3_instruction(c, 0x0083d882u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0083d882 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0083d885u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d885 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d886u, 5u, 0x15ce8ull, 0x0ull);
    {   /* 0083d886 CALL 0x83d9e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d88bu);
        recomp_call(c, 0x83d9e7u);
    }
    s3_verify_return(c, 0x0083d88bu);
    s3_instruction(c, 0x0083d88bu, 1u, 0x50ull, 0x0ull);
    {   /* 0083d88b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d88cu, 3u, 0x744b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x74u);  /* 0083d88c LEA ECX,dword ptr [EBX + 0x74] */
    s3_instruction(c, 0x0083d88fu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0083d88f MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0083d893u, 5u, 0x7d24e8ull, 0x0ull);
    {   /* 0083d893 CALL 0x8455bc */
        c->r[4] -= 4; wr32(c->r[4], 0x83d898u);
        recomp_call(c, 0x8455bcu);
    }
    s3_verify_return(c, 0x0083d898u);
    s3_instruction(c, 0x0083d898u, 3u, 0xe87d39ull, 0x0ull);
    {   /* 0083d898 CMP dword ptr [EBP + -0x18],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083d89bu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0083d89b MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0083d89fu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0083d8aa; }  /* 0083d89f JE 0x83d8aa */
    s3_instruction(c, 0x0083d8a1u, 1u, 0x57ull, 0x0ull);
    {   /* 0083d8a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d8a2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0083d8a2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0083d8a5u, 5u, 0x7ec4e8ull, 0x0ull);
    {   /* 0083d8a5 CALL 0x84576e */
        c->r[4] -= 4; wr32(c->r[4], 0x83d8aau);
        recomp_call(c, 0x84576eu);
    }
    s3_verify_return(c, 0x0083d8aau);
L_0083d8aa: ;
    s3_instruction(c, 0x0083d8aau, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0083d8aa MOV ECX,EBX */
    s3_instruction(c, 0x0083d8acu, 5u, 0x7ade8ull, 0x0ull);
    {   /* 0083d8ac CALL 0x83e05e */
        c->r[4] -= 4; wr32(c->r[4], 0x83d8b1u);
        recomp_call(c, 0x83e05eu);
    }
    s3_verify_return(c, 0x0083d8b1u);
    s3_instruction(c, 0x0083d8b1u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0083d8b1 MOV ECX,EBX */
    s3_instruction(c, 0x0083d8b3u, 5u, 0x909e8ull, 0x0ull);
    {   /* 0083d8b3 CALL 0x83e1c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d8b8u);
        recomp_call(c, 0x83e1c1u);
    }
    s3_verify_return(c, 0x0083d8b8u);
    s3_instruction(c, 0x0083d8b8u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0083d8b8 MOV ECX,EBX */
    s3_instruction(c, 0x0083d8bau, 5u, 0x1146e8ull, 0x0ull);
    {   /* 0083d8ba CALL 0x83ea05 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d8bfu);
        recomp_call(c, 0x83ea05u);
    }
    s3_verify_return(c, 0x0083d8bfu);
    s3_instruction(c, 0x0083d8bfu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0083d8bf MOV ECX,EBX */
    s3_instruction(c, 0x0083d8c1u, 5u, 0x1c4ce8ull, 0x0ull);
    {   /* 0083d8c1 CALL 0x83f512 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d8c6u);
        recomp_call(c, 0x83f512u);
    }
    s3_verify_return(c, 0x0083d8c6u);
    s3_instruction(c, 0x0083d8c6u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0083d8c6 MOV ECX,EBX */
    s3_instruction(c, 0x0083d8c8u, 5u, 0x1e84e8ull, 0x0ull);
    {   /* 0083d8c8 CALL 0x83f751 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d8cdu);
        recomp_call(c, 0x83f751u);
    }
    s3_verify_return(c, 0x0083d8cdu);
    s3_instruction(c, 0x0083d8cdu, 6u, 0xbf0f400d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0f40u);  /* 0083d8cd MOV ECX,dword ptr [0xbf0f40] */
    s3_instruction(c, 0x0083d8d3u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0083d8d3 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0083d8d6u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d8d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d8d7u, 5u, 0xffbe8d28e8ull, 0x0ull);
    {   /* 0083d8d7 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d8dcu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0083d8dcu);
    s3_instruction(c, 0x0083d8dcu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0083d8dc MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0083d8deu, 4u, 0xc4758966ull, 0x0ull);
    wr16((c->r[5] + 0xffffffc4u), (uint16_t)((uint16_t)c->r[6]));  /* 0083d8de MOV word ptr [EBP + -0x3c],SI */
    s3_instruction(c, 0x0083d8e2u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 0083d8e2 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x0083d8e5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0083d8e5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0083d8e7u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d8e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d8e8u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0083d8e8 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0083d8ecu, 3u, 0x451ffull, 0x0ull);
    {   /* 0083d8ec CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x83d8efu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0083d8efu);
    s3_instruction(c, 0x0083d8efu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0083d8ef LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0083d8f2u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d8f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d8f3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0083d8f3 MOV ECX,EBX */
    s3_instruction(c, 0x0083d8f5u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0083d8f5 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0083d8f9u, 5u, 0xffbe8d06e8ull, 0x0ull);
    {   /* 0083d8f9 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d8feu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0083d8feu);
    TAIL_FN(0083d8fe); return;
}
void fn_0083d8fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0083d8feu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0083d8fe MOV ESI,EAX */
    s3_instruction(c, 0x0083d900u, 2u, 0x3e39ull, 0x0ull);
    {   /* 0083d900 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083d902u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0083d902 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0083d906u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0083d912; }  /* 0083d906 JNE 0x83d912 */
    s3_instruction(c, 0x0083d908u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0083d908 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d90du, 5u, 0x2224d2e8ull, 0x0ull);
    {   /* 0083d90d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d912u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0083d912u);
L_0083d912: ;
    s3_instruction(c, 0x0083d912u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0083d912 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0083d914u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0083d914 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0083d916u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0083d916 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0083d919u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0083d919 MOV EDI,ESP */
    s3_instruction(c, 0x0083d91bu, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 0083d91b LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0083d91eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0083d91e MOVSD */
    s3_instruction(c, 0x0083d91fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0083d91f MOVSD */
    s3_instruction(c, 0x0083d920u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0083d920 MOVSD */
    s3_instruction(c, 0x0083d921u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d921 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d922u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0083d922 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0083d925u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0083d925 MOVSD */
    s3_instruction(c, 0x0083d926u, 6u, 0xfc91ffull, 0x0ull);
    {   /* 0083d926 CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x83d92cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0083d92cu);
    s3_instruction(c, 0x0083d92cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0083d92c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083d92eu, 5u, 0xbd8358bfull, 0x0ull);
    c->r[7] = 0xbd8358u;  /* 0083d92e MOV EDI,0xbd8358 */
    s3_instruction(c, 0x0083d933u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083d93f; }  /* 0083d933 JGE 0x83d93f */
    s3_instruction(c, 0x0083d935u, 1u, 0x57ull, 0x0ull);
    {   /* 0083d935 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d936u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0083d936 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d939u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d939 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d93au, 5u, 0x2224b3e8ull, 0x0ull);
    {   /* 0083d93a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d93fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0083d93fu);
L_0083d93f: ;
    s3_instruction(c, 0x0083d93fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0083d93f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0083d942u, 2u, 0xc085ull, 0x0ull);
    {   /* 0083d942 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083d944u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0083d944 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0083d948u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0083d950; }  /* 0083d948 JE 0x83d950 */
    s3_instruction(c, 0x0083d94au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0083d94a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0083d94cu, 1u, 0x50ull, 0x0ull);
    {   /* 0083d94c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d94du, 3u, 0x851ffull, 0x0ull);
    {   /* 0083d94d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x83d950u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0083d950u);
L_0083d950: ;
    s3_instruction(c, 0x0083d950u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0083d950 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0083d953u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d953 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d954u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0083d954 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0083d958u, 5u, 0xffbc4fc0e8ull, 0x0ull);
    {   /* 0083d958 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x83d95du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0083d95du);
    s3_instruction(c, 0x0083d95du, 2u, 0xc085ull, 0x0ull);
    {   /* 0083d95d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083d95fu, 1u, 0x59ull, 0x0ull);
    {   /* 0083d95f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0083d960u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083d968; }  /* 0083d960 JGE 0x83d968 */
    s3_instruction(c, 0x0083d962u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d962 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d963u, 5u, 0x22247ce8ull, 0x0ull);
    {   /* 0083d963 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d968u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0083d968u);
L_0083d968: ;
    s3_instruction(c, 0x0083d968u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0083d968 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0083d96bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0083d96b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083d96du, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0083d96d MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0083d971u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0083d979; }  /* 0083d971 JE 0x83d979 */
    s3_instruction(c, 0x0083d973u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0083d973 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0083d975u, 1u, 0x50ull, 0x0ull);
    {   /* 0083d975 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d976u, 3u, 0x851ffull, 0x0ull);
    {   /* 0083d976 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x83d979u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0083d979u);
L_0083d979: ;
    s3_instruction(c, 0x0083d979u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0083d979 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0083d97cu, 1u, 0x50ull, 0x0ull);
    {   /* 0083d97c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d97du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0083d97d MOV ECX,EBX */
    s3_instruction(c, 0x0083d97fu, 5u, 0xffbe8c80e8ull, 0x0ull);
    {   /* 0083d97f CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d984u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0083d984u);
    s3_instruction(c, 0x0083d984u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0083d984 MOV ESI,EAX */
    s3_instruction(c, 0x0083d986u, 3u, 0x3e83ull, 0x0ull);
    {   /* 0083d986 CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x0083d989u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0083d989 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0083d98du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0083d999; }  /* 0083d98d JNE 0x83d999 */
    s3_instruction(c, 0x0083d98fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0083d98f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d994u, 5u, 0x22244be8ull, 0x0ull);
    {   /* 0083d994 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d999u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0083d999u);
L_0083d999: ;
    s3_instruction(c, 0x0083d999u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 0083d999 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x0083d99bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0083d99b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0083d99du, 2u, 0xff6aull, 0x0ull);
    {   /* 0083d99d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d99fu, 1u, 0x56ull, 0x0ull);
    {   /* 0083d99f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d9a0u, 6u, 0xb490ffull, 0x0ull);
    {   /* 0083d9a0 CALL dword ptr [EAX + 0xb4] */
        uint32_t t_ = rd32((c->r[0] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], 0x83d9a6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0083d9a6u);
    s3_instruction(c, 0x0083d9a6u, 2u, 0xc085ull, 0x0ull);
    {   /* 0083d9a6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083d9a8u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083d9b2; }  /* 0083d9a8 JGE 0x83d9b2 */
    s3_instruction(c, 0x0083d9aau, 1u, 0x57ull, 0x0ull);
    {   /* 0083d9aa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d9abu, 1u, 0x56ull, 0x0ull);
    {   /* 0083d9ab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d9acu, 1u, 0x50ull, 0x0ull);
    {   /* 0083d9ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d9adu, 5u, 0x222440e8ull, 0x0ull);
    {   /* 0083d9ad CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x83d9b2u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0083d9b2u);
L_0083d9b2: ;
    s3_instruction(c, 0x0083d9b2u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0083d9b2 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0083d9b5u, 2u, 0xc085ull, 0x0ull);
    {   /* 0083d9b5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083d9b7u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0083d9b7 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0083d9bbu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0083d9c3); return; }  /* 0083d9bb JE 0x83d9c3 */
    TAIL_FN(0083d9bd); return;
}
static void body_0083d9bd(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x83d9c3u: goto L_0083d9c3;
    default: break;
    }
    s3_instruction(c, 0x0083d9bdu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0083d9bd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0083d9bfu, 1u, 0x50ull, 0x0ull);
    {   /* 0083d9bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083d9c0u, 3u, 0x851ffull, 0x0ull);
    {   /* 0083d9c0 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x83d9c3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0083d9c3u);
L_0083d9c3: ;
    s3_instruction(c, 0x0083d9c3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0083d9c3 MOV ECX,EBX */
    s3_instruction(c, 0x0083d9c5u, 5u, 0x1de2e8ull, 0x0ull);
    {   /* 0083d9c5 CALL 0x83f7ac */
        c->r[4] -= 4; wr32(c->r[4], 0x83d9cau);
        recomp_call(c, 0x83f7acu);
    }
    s3_verify_return(c, 0x0083d9cau);
    s3_instruction(c, 0x0083d9cau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0083d9ca OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083d9ceu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0083d9ce LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0083d9d1u, 5u, 0xffbc4c88e8ull, 0x0ull);
    {   /* 0083d9d1 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x83d9d6u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0083d9d6u);
    s3_instruction(c, 0x0083d9d6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0083d9d6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0083d9d9u, 1u, 0x5full, 0x0ull);
    {   /* 0083d9d9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0083d9dau, 1u, 0x5eull, 0x0ull);
    {   /* 0083d9da POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0083d9dbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0083d9db MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0083d9e2u, 1u, 0x5bull, 0x0ull);
    {   /* 0083d9e2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0083d9e3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0083d9e3 LEAVE */
    s3_instruction(c, 0x0083d9e4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0083d9e4 RET 0x4 */
}
void fn_0083d9bd(X86 *RECOMP_CTX c) { body_0083d9bd(c, 0u); }
void fn_0083d9c3(X86 *RECOMP_CTX c) { body_0083d9bd(c, 0x83d9c3u); }
void fn_0083da31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0083da31u, 1u, 0x55ull, 0x0ull);
    {   /* 0083da31 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083da32u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0083da32 MOV EBP,ESP */
    s3_instruction(c, 0x0083da34u, 7u, 0x7d0087d81ull, 0x0ull);
    {   /* 0083da34 CMP dword ptr [EBP + 0x8],0x7d0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x7d0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083da3bu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0083da4d; }  /* 0083da3b JE 0x83da4d */
    s3_instruction(c, 0x0083da3du, 4u, 0x640c7d83ull, 0x0ull);
    {   /* 0083da3d CMP dword ptr [EBP + 0xc],0x64 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x0083da41u, 2u, 0x2f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0083da72; }  /* 0083da41 JNE 0x83da72 */
    s3_instruction(c, 0x0083da43u, 3u, 0x875ffull, 0x0ull);
    {   /* 0083da43 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083da46u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0083da46 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0083da48u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0083da48 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x83da4bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0083da4bu);
    s3_instruction(c, 0x0083da4bu, 2u, 0x25ebull, 0x0ull);
    goto L_0083da72;  /* 0083da4b JMP 0x83da72 */
L_0083da4d: ;
    s3_instruction(c, 0x0083da4du, 7u, 0x12c0c7d81ull, 0x0ull);
    {   /* 0083da4d CMP dword ptr [EBP + 0xc],0x12c */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x12cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083da54u, 2u, 0x1c72ull, 0x0ull);
    if (c->eflags_cf) { goto L_0083da72; }  /* 0083da54 JB 0x83da72 */
    s3_instruction(c, 0x0083da56u, 7u, 0x1300c7d81ull, 0x0ull);
    {   /* 0083da56 CMP dword ptr [EBP + 0xc],0x130 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x130u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083da5du, 2u, 0x1377ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0083da72; }  /* 0083da5d JA 0x83da72 */
    s3_instruction(c, 0x0083da5fu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0083da5f MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0083da62u, 3u, 0x3e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x3u);  /* 0083da62 SHL EAX,0x3 */
    s3_instruction(c, 0x0083da65u, 2u, 0x6aull, 0x0ull);
    {   /* 0083da65 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083da67u, 6u, 0x9c8189ull, 0x0ull);
    wr32((c->r[1] + 0x9cu), (uint32_t)(c->r[0]));  /* 0083da67 MOV dword ptr [ECX + 0x9c],EAX */
    s3_instruction(c, 0x0083da6du, 5u, 0x1a2a57e8ull, 0x0ull);
    {   /* 0083da6d CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x83da72u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0083da72u);
L_0083da72: ;
    s3_instruction(c, 0x0083da72u, 1u, 0x5dull, 0x0ull);
    {   /* 0083da72 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0083da73u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0083da73 RET 0xc */
}
void fn_0083da76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0083da76u, 1u, 0x55ull, 0x0ull);
    {   /* 0083da76 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083da77u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0083da77 MOV EBP,ESP */
    s3_instruction(c, 0x0083da79u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0083da79 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0083da7cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0083da7c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0083da7fu, 1u, 0x53ull, 0x0ull);
    {   /* 0083da7f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083da80u, 1u, 0x56ull, 0x0ull);
    {   /* 0083da80 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083da81u, 1u, 0x57ull, 0x0ull);
    {   /* 0083da81 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083da82u, 2u, 0xff33ull, 0x0ull);
    {   /* 0083da82 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083da84u, 5u, 0x7d22dull, 0x0ull);
    {   /* 0083da84 SUB EAX,0x7d2 */
        uint32_t a_ = c->r[0], b_ = 0x7d2u;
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
    s3_instruction(c, 0x0083da89u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0083da89 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0083da8cu, 6u, 0x84840full, 0x0ull);
    if (c->eflags_zf) { goto L_0083db16; }  /* 0083da8c JE 0x83db16 */
    s3_instruction(c, 0x0083da92u, 1u, 0x48ull, 0x0ull);
    {   /* 0083da92 DEC EAX */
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
    s3_instruction(c, 0x0083da93u, 2u, 0x3874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0083dacd; }  /* 0083da93 JE 0x83dacd */
    s3_instruction(c, 0x0083da95u, 1u, 0x48ull, 0x0ull);
    {   /* 0083da95 DEC EAX */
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
    s3_instruction(c, 0x0083da96u, 6u, 0x83850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0083db1f; }  /* 0083da96 JNE 0x83db1f */
    s3_instruction(c, 0x0083da9cu, 3u, 0x70498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x70u));  /* 0083da9c MOV ECX,dword ptr [ECX + 0x70] */
    s3_instruction(c, 0x0083da9fu, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0083da9f LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0083daa2u, 1u, 0x50ull, 0x0ull);
    {   /* 0083daa2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083daa3u, 5u, 0xffffff3fe8ull, 0x0ull);
    {   /* 0083daa3 CALL 0x83d9e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x83daa8u);
        recomp_call(c, 0x83d9e7u);
    }
    s3_verify_return(c, 0x0083daa8u);
    s3_instruction(c, 0x0083daa8u, 3u, 0xfc7d39ull, 0x0ull);
    {   /* 0083daa8 CMP dword ptr [EBP + -0x4],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083daabu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0083daab MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0083daaeu, 3u, 0x308b66ull, 0x0ull);
    c->r[6] = (c->r[6] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 0083daae MOV SI,word ptr [EAX] */
    s3_instruction(c, 0x0083dab1u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0083dabf; }  /* 0083dab1 JE 0x83dabf */
    s3_instruction(c, 0x0083dab3u, 1u, 0x57ull, 0x0ull);
    {   /* 0083dab3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dab4u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 0083dab4 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0083dab7u, 5u, 0x7cb2e8ull, 0x0ull);
    {   /* 0083dab7 CALL 0x84576e */
        c->r[4] -= 4; wr32(c->r[4], 0x83dabcu);
        recomp_call(c, 0x84576eu);
    }
    s3_verify_return(c, 0x0083dabcu);
    s3_instruction(c, 0x0083dabcu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0083dabc MOV dword ptr [EBP + -0x4],EDI */
L_0083dabf: ;
    s3_instruction(c, 0x0083dabfu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0083dabf MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0083dac5u, 1u, 0x56ull, 0x0ull);
    {   /* 0083dac5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dac6u, 5u, 0x1e93dce8ull, 0x0ull);
    {   /* 0083dac6 CALL 0xa26ea7 */
        c->r[4] -= 4; wr32(c->r[4], 0x83dacbu);
        CALL_FN(00a26ea7);
    }
    s3_verify_return(c, 0x0083dacbu);
    s3_instruction(c, 0x0083dacbu, 2u, 0x52ebull, 0x0ull);
    goto L_0083db1f;  /* 0083dacb JMP 0x83db1f */
L_0083dacd: ;
    s3_instruction(c, 0x0083dacdu, 6u, 0xbed6141d8bull, 0x0ull);
    c->r[3] = rd32(0xbed614u);  /* 0083dacd MOV EBX,dword ptr [0xbed614] */
    s3_instruction(c, 0x0083dad3u, 2u, 0xdf3bull, 0x0ull);
    {   /* 0083dad3 CMP EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083dad5u, 2u, 0x4874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0083db1f; }  /* 0083dad5 JE 0x83db1f */
    s3_instruction(c, 0x0083dad7u, 3u, 0x70498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x70u));  /* 0083dad7 MOV ECX,dword ptr [ECX + 0x70] */
    s3_instruction(c, 0x0083dadau, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0083dada LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0083daddu, 1u, 0x50ull, 0x0ull);
    {   /* 0083dadd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dadeu, 5u, 0xffffff04e8ull, 0x0ull);
    {   /* 0083dade CALL 0x83d9e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x83dae3u);
        recomp_call(c, 0x83d9e7u);
    }
    s3_verify_return(c, 0x0083dae3u);
    s3_instruction(c, 0x0083dae3u, 3u, 0xf47d39ull, 0x0ull);
    {   /* 0083dae3 CMP dword ptr [EBP + -0xc],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083dae6u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0083dae6 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0083dae9u, 3u, 0x308b66ull, 0x0ull);
    c->r[6] = (c->r[6] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 0083dae9 MOV SI,word ptr [EAX] */
    s3_instruction(c, 0x0083daecu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0083dafa; }  /* 0083daec JE 0x83dafa */
    s3_instruction(c, 0x0083daeeu, 1u, 0x57ull, 0x0ull);
    {   /* 0083daee PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083daefu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0083daef LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0083daf2u, 5u, 0x7c77e8ull, 0x0ull);
    {   /* 0083daf2 CALL 0x84576e */
        c->r[4] -= 4; wr32(c->r[4], 0x83daf7u);
        recomp_call(c, 0x84576eu);
    }
    s3_verify_return(c, 0x0083daf7u);
    s3_instruction(c, 0x0083daf7u, 3u, 0xf47d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[7]));  /* 0083daf7 MOV dword ptr [EBP + -0xc],EDI */
L_0083dafa: ;
    s3_instruction(c, 0x0083dafau, 1u, 0x56ull, 0x0ull);
    {   /* 0083dafa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dafbu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0083dafb MOV ECX,EBX */
    s3_instruction(c, 0x0083dafdu, 5u, 0x24e8ull, 0x0ull);
    {   /* 0083dafd CALL 0x83db26 */
        c->r[4] -= 4; wr32(c->r[4], 0x83db02u);
        recomp_call(c, 0x83db26u);
    }
    s3_verify_return(c, 0x0083db02u);
    s3_instruction(c, 0x0083db02u, 3u, 0x18408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x18u));  /* 0083db02 MOV EAX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x0083db05u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0083db05 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0083db0bu, 2u, 0x16aull, 0x0ull);
    {   /* 0083db0b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083db0du, 1u, 0x50ull, 0x0ull);
    {   /* 0083db0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083db0eu, 1u, 0x56ull, 0x0ull);
    {   /* 0083db0e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083db0fu, 5u, 0x1e931de8ull, 0x0ull);
    {   /* 0083db0f CALL 0xa26e31 */
        c->r[4] -= 4; wr32(c->r[4], 0x83db14u);
        recomp_call(c, 0xa26e31u);
    }
    s3_verify_return(c, 0x0083db14u);
    s3_instruction(c, 0x0083db14u, 2u, 0x9ebull, 0x0ull);
    goto L_0083db1f;  /* 0083db14 JMP 0x83db1f */
L_0083db16: ;
    s3_instruction(c, 0x0083db16u, 3u, 0x70498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x70u));  /* 0083db16 MOV ECX,dword ptr [ECX + 0x70] */
    s3_instruction(c, 0x0083db19u, 1u, 0x57ull, 0x0ull);
    {   /* 0083db19 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083db1au, 5u, 0x7300e8ull, 0x0ull);
    {   /* 0083db1a CALL 0x844e1f */
        c->r[4] -= 4; wr32(c->r[4], 0x83db1fu);
        recomp_call(c, 0x844e1fu);
    }
    s3_verify_return(c, 0x0083db1fu);
L_0083db1f: ;
    s3_instruction(c, 0x0083db1fu, 1u, 0x5full, 0x0ull);
    {   /* 0083db1f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0083db20u, 1u, 0x5eull, 0x0ull);
    {   /* 0083db20 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0083db21u, 1u, 0x5bull, 0x0ull);
    {   /* 0083db21 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0083db22u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0083db22 LEAVE */
    s3_instruction(c, 0x0083db23u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0083db23 RET 0x4 */
}
void fn_0083dba2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0083dba2u, 5u, 0xac469ab8ull, 0x0ull);
    c->r[0] = 0xac469au;  /* 0083dba2 MOV EAX,0xac469a */
    s3_instruction(c, 0x0083dba7u, 5u, 0x222fece8ull, 0x0ull);
    {   /* 0083dba7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x83dbacu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0083dbacu);
    s3_instruction(c, 0x0083dbacu, 6u, 0x90ec81ull, 0x0ull);
    {   /* 0083dbac SUB ESP,0x90 */
        uint32_t a_ = c->r[4], b_ = 0x90u;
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
    s3_instruction(c, 0x0083dbb2u, 1u, 0x53ull, 0x0ull);
    {   /* 0083dbb2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dbb3u, 1u, 0x56ull, 0x0ull);
    {   /* 0083dbb3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dbb4u, 1u, 0x57ull, 0x0ull);
    {   /* 0083dbb4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dbb5u, 3u, 0x875ffull, 0x0ull);
    {   /* 0083dbb5 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dbb8u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0083dbb8 MOV EBX,ECX */
    s3_instruction(c, 0x0083dbbau, 5u, 0x1a2943e8ull, 0x0ull);
    {   /* 0083dbba CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x83dbbfu);
        CALL_FN(009e0502);
    }
    s3_verify_return(c, 0x0083dbbfu);
    s3_instruction(c, 0x0083dbbfu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0083dbbf LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0083dbc2u, 1u, 0x50ull, 0x0ull);
    {   /* 0083dbc2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dbc3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0083dbc3 MOV ECX,EBX */
    s3_instruction(c, 0x0083dbc5u, 5u, 0xffbe8082e8ull, 0x0ull);
    {   /* 0083dbc5 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x83dbcau);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x0083dbcau);
    s3_instruction(c, 0x0083dbcau, 3u, 0x78438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x78u));  /* 0083dbca MOV EAX,dword ptr [EBX + 0x78] */
    s3_instruction(c, 0x0083dbcdu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0083dbcd AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083dbd1u, 4u, 0xe86583ull, 0x0ull);
    {   /* 0083dbd1 AND dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083dbd5u, 3u, 0x10c083ull, 0x0ull);
    {   /* 0083dbd5 ADD EAX,0x10 */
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
    s3_instruction(c, 0x0083dbd8u, 1u, 0x50ull, 0x0ull);
    {   /* 0083dbd8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dbd9u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0083dbd9 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0083dbdcu, 5u, 0xffbda5e8e8ull, 0x0ull);
    {   /* 0083dbdc CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x83dbe1u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0083dbe1u);
    s3_instruction(c, 0x0083dbe1u, 5u, 0x9668ull, 0x0ull);
    {   /* 0083dbe1 PUSH 0x96 */
        uint32_t v_ = 0x96u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dbe6u, 1u, 0x51ull, 0x0ull);
    {   /* 0083dbe6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dbe7u, 6u, 0xb4bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0xb4u);  /* 0083dbe7 LEA EDI,dword ptr [EBX + 0xb4] */
    s3_instruction(c, 0x0083dbedu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0083dbed MOV ECX,ESP */
    s3_instruction(c, 0x0083dbefu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0083dbef MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0083dbf2u, 1u, 0x57ull, 0x0ull);
    {   /* 0083dbf2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dbf3u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0083dbf3 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0083dbf7u, 5u, 0xffbea881e8ull, 0x0ull);
    {   /* 0083dbf7 CALL 0x42847d */
        c->r[4] -= 4; wr32(c->r[4], 0x83dbfcu);
        recomp_call(c, 0x42847du);
    }
    s3_verify_return(c, 0x0083dbfcu);
    s3_instruction(c, 0x0083dbfcu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0083dbfc LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0083dbffu, 1u, 0x50ull, 0x0ull);
    {   /* 0083dbff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dc00u, 5u, 0x14b0eee8ull, 0x0ull);
    {   /* 0083dc00 CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x83dc05u);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x0083dc05u);
    s3_instruction(c, 0x0083dc05u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0083dc05 ADD ESP,0xc */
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
    s3_instruction(c, 0x0083dc08u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0083dc08 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0083dc0du, 1u, 0x56ull, 0x0ull);
    {   /* 0083dc0d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dc0eu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0083dc0e LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0083dc11u, 5u, 0xffbc536fe8ull, 0x0ull);
    {   /* 0083dc11 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x83dc16u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0083dc16u);
    s3_instruction(c, 0x0083dc16u, 1u, 0x56ull, 0x0ull);
    {   /* 0083dc16 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dc17u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0083dc17 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0083dc1au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0083dc1a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0083dc1eu, 5u, 0xffbc5362e8ull, 0x0ull);
    {   /* 0083dc1e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x83dc23u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0083dc23u);
    s3_instruction(c, 0x0083dc23u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0083dc23 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0083dc26u, 1u, 0x50ull, 0x0ull);
    {   /* 0083dc26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dc27u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0083dc27 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0083dc2au, 1u, 0x50ull, 0x0ull);
    {   /* 0083dc2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dc2bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0083dc2b MOV ECX,EDI */
    s3_instruction(c, 0x0083dc2du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0083dc2d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0083dc31u, 5u, 0xffbea86fe8ull, 0x0ull);
    {   /* 0083dc31 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x83dc36u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0083dc36u);
    s3_instruction(c, 0x0083dc36u, 1u, 0x50ull, 0x0ull);
    {   /* 0083dc36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dc37u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0083dc37 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0083dc3au, 5u, 0xffbea5e7e8ull, 0x0ull);
    {   /* 0083dc3a CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x83dc3fu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0083dc3fu);
    s3_instruction(c, 0x0083dc3fu, 1u, 0x51ull, 0x0ull);
    {   /* 0083dc3f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dc40u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0083dc40 MOV ECX,ESP */
    s3_instruction(c, 0x0083dc42u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0083dc42 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0083dc45u, 1u, 0x50ull, 0x0ull);
    {   /* 0083dc45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dc46u, 5u, 0xffbe7e92e8ull, 0x0ull);
    {   /* 0083dc46 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x83dc4bu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0083dc4bu);
    s3_instruction(c, 0x0083dc4bu, 2u, 0x2a6aull, 0x0ull);
    {   /* 0083dc4b PUSH 0x2a */
        uint32_t v_ = 0x2au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dc4du, 2u, 0x236aull, 0x0ull);
    {   /* 0083dc4d PUSH 0x23 */
        uint32_t v_ = 0x23u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dc4fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0083dc4f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0083dc52u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0083dc52 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0083dc56u, 5u, 0xffbd691be8ull, 0x0ull);
    {   /* 0083dc56 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x83dc5bu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0083dc5bu);
    s3_instruction(c, 0x0083dc5bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0083dc5b MOV ECX,EAX */
    s3_instruction(c, 0x0083dc5du, 5u, 0xffbe9b4be8ull, 0x0ull);
    {   /* 0083dc5d CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x83dc62u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0083dc62u);
    s3_instruction(c, 0x0083dc62u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0083dc62 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0083dc65u, 1u, 0x50ull, 0x0ull);
    {   /* 0083dc65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dc66u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0083dc66 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0083dc6au, 5u, 0xffbc4caee8ull, 0x0ull);
    {   /* 0083dc6a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x83dc6fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0083dc6fu);
    s3_instruction(c, 0x0083dc6fu, 2u, 0xff33ull, 0x0ull);
    {   /* 0083dc6f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083dc71u, 2u, 0xc73bull, 0x0ull);
    {   /* 0083dc71 CMP EAX,EDI */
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
    s3_instruction(c, 0x0083dc73u, 1u, 0x59ull, 0x0ull);
    {   /* 0083dc73 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0083dc74u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083dc7c; }  /* 0083dc74 JGE 0x83dc7c */
    s3_instruction(c, 0x0083dc76u, 1u, 0x50ull, 0x0ull);
    {   /* 0083dc76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dc77u, 5u, 0x222168e8ull, 0x0ull);
    {   /* 0083dc77 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x83dc7cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0083dc7cu);
L_0083dc7c: ;
    s3_instruction(c, 0x0083dc7cu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0083dc7c LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0083dc7fu, 1u, 0x50ull, 0x0ull);
    {   /* 0083dc7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dc80u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0083dc80 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0083dc84u, 5u, 0xffbc4c94e8ull, 0x0ull);
    {   /* 0083dc84 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x83dc89u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0083dc89u);
    s3_instruction(c, 0x0083dc89u, 2u, 0xc73bull, 0x0ull);
    {   /* 0083dc89 CMP EAX,EDI */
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
    s3_instruction(c, 0x0083dc8bu, 1u, 0x59ull, 0x0ull);
    {   /* 0083dc8b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0083dc8cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083dc94; }  /* 0083dc8c JGE 0x83dc94 */
    s3_instruction(c, 0x0083dc8eu, 1u, 0x50ull, 0x0ull);
    {   /* 0083dc8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dc8fu, 5u, 0x222150e8ull, 0x0ull);
    {   /* 0083dc8f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x83dc94u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0083dc94u);
L_0083dc94: ;
    s3_instruction(c, 0x0083dc94u, 3u, 0x78438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x78u));  /* 0083dc94 MOV EAX,dword ptr [EBX + 0x78] */
    s3_instruction(c, 0x0083dc97u, 3u, 0x14408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x14u));  /* 0083dc97 MOV EAX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x0083dc9au, 2u, 0xc73bull, 0x0ull);
    {   /* 0083dc9a CMP EAX,EDI */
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
    s3_instruction(c, 0x0083dc9cu, 6u, 0xb3840full, 0x0ull);
    if (c->eflags_zf) { goto L_0083dd55; }  /* 0083dc9c JE 0x83dd55 */
    s3_instruction(c, 0x0083dca2u, 3u, 0x3880ull, 0x0ull);
    {   /* 0083dca2 CMP byte ptr [EAX],0x0 */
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
    s3_instruction(c, 0x0083dca5u, 6u, 0xaa840full, 0x0ull);
    if (c->eflags_zf) { goto L_0083dd55; }  /* 0083dca5 JE 0x83dd55 */
    s3_instruction(c, 0x0083dcabu, 1u, 0x56ull, 0x0ull);
    {   /* 0083dcab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dcacu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0083dcac LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0083dcafu, 5u, 0xffbc52d1e8ull, 0x0ull);
    {   /* 0083dcaf CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x83dcb4u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0083dcb4u);
    s3_instruction(c, 0x0083dcb4u, 1u, 0x56ull, 0x0ull);
    {   /* 0083dcb4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dcb5u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0083dcb5 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0083dcb8u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0083dcb8 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0083dcbcu, 5u, 0xffbc52c4e8ull, 0x0ull);
    {   /* 0083dcbc CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x83dcc1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0083dcc1u);
    s3_instruction(c, 0x0083dcc1u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0083dcc1 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0083dcc4u, 1u, 0x50ull, 0x0ull);
    {   /* 0083dcc4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dcc5u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0083dcc5 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0083dcc8u, 6u, 0xb8b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xb8u);  /* 0083dcc8 LEA ESI,dword ptr [EBX + 0xb8] */
    s3_instruction(c, 0x0083dcceu, 1u, 0x50ull, 0x0ull);
    {   /* 0083dcce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dccfu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0083dccf MOV ECX,ESI */
    s3_instruction(c, 0x0083dcd1u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0083dcd1 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0083dcd5u, 5u, 0xffbea7cbe8ull, 0x0ull);
    {   /* 0083dcd5 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x83dcdau);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0083dcdau);
    s3_instruction(c, 0x0083dcdau, 1u, 0x50ull, 0x0ull);
    {   /* 0083dcda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dcdbu, 3u, 0x744b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x74u);  /* 0083dcdb LEA ECX,dword ptr [EBX + 0x74] */
    s3_instruction(c, 0x0083dcdeu, 5u, 0x78d5e8ull, 0x0ull);
    {   /* 0083dcde CALL 0x8455b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x83dce3u);
        recomp_call(c, 0x8455b8u);
    }
    s3_verify_return(c, 0x0083dce3u);
    s3_instruction(c, 0x0083dce3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0083dce3 MOV ECX,EAX */
    s3_instruction(c, 0x0083dce5u, 3u, 0x14c183ull, 0x0ull);
    {   /* 0083dce5 ADD ECX,0x14 */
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
    s3_instruction(c, 0x0083dce8u, 5u, 0xffbea539e8ull, 0x0ull);
    {   /* 0083dce8 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x83dcedu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0083dcedu);
    s3_instruction(c, 0x0083dcedu, 1u, 0x51ull, 0x0ull);
    {   /* 0083dced PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dceeu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0083dcee MOV ECX,ESP */
    s3_instruction(c, 0x0083dcf0u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0083dcf0 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0083dcf3u, 1u, 0x50ull, 0x0ull);
    {   /* 0083dcf3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dcf4u, 5u, 0xffbe7de4e8ull, 0x0ull);
    {   /* 0083dcf4 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x83dcf9u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0083dcf9u);
    s3_instruction(c, 0x0083dcf9u, 2u, 0x4b6aull, 0x0ull);
    {   /* 0083dcf9 PUSH 0x4b */
        uint32_t v_ = 0x4bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dcfbu, 2u, 0x176aull, 0x0ull);
    {   /* 0083dcfb PUSH 0x17 */
        uint32_t v_ = 0x17u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dcfdu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0083dcfd LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0083dd00u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0083dd00 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0083dd04u, 5u, 0xffbd686de8ull, 0x0ull);
    {   /* 0083dd04 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x83dd09u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0083dd09u);
    s3_instruction(c, 0x0083dd09u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0083dd09 MOV ECX,EAX */
    s3_instruction(c, 0x0083dd0bu, 5u, 0xffbe9a9de8ull, 0x0ull);
    {   /* 0083dd0b CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x83dd10u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0083dd10u);
    s3_instruction(c, 0x0083dd10u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0083dd10 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0083dd13u, 1u, 0x50ull, 0x0ull);
    {   /* 0083dd13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dd14u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0083dd14 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0083dd18u, 5u, 0xffbc4c00e8ull, 0x0ull);
    {   /* 0083dd18 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x83dd1du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0083dd1du);
    s3_instruction(c, 0x0083dd1du, 2u, 0xc73bull, 0x0ull);
    {   /* 0083dd1d CMP EAX,EDI */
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
    s3_instruction(c, 0x0083dd1fu, 1u, 0x59ull, 0x0ull);
    {   /* 0083dd1f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0083dd20u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083dd28; }  /* 0083dd20 JGE 0x83dd28 */
    s3_instruction(c, 0x0083dd22u, 1u, 0x50ull, 0x0ull);
    {   /* 0083dd22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dd23u, 5u, 0x2220bce8ull, 0x0ull);
    {   /* 0083dd23 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x83dd28u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0083dd28u);
L_0083dd28: ;
    s3_instruction(c, 0x0083dd28u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0083dd28 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0083dd2bu, 1u, 0x50ull, 0x0ull);
    {   /* 0083dd2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dd2cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0083dd2c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0083dd30u, 5u, 0xffbc4be8e8ull, 0x0ull);
    {   /* 0083dd30 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x83dd35u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0083dd35u);
    s3_instruction(c, 0x0083dd35u, 2u, 0xc73bull, 0x0ull);
    {   /* 0083dd35 CMP EAX,EDI */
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
    s3_instruction(c, 0x0083dd37u, 1u, 0x59ull, 0x0ull);
    {   /* 0083dd37 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0083dd38u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083dd40; }  /* 0083dd38 JGE 0x83dd40 */
    s3_instruction(c, 0x0083dd3au, 1u, 0x50ull, 0x0ull);
    {   /* 0083dd3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dd3bu, 5u, 0x2220a4e8ull, 0x0ull);
    {   /* 0083dd3b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x83dd40u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0083dd40u);
L_0083dd40: ;
    s3_instruction(c, 0x0083dd40u, 2u, 0x3e39ull, 0x0ull);
    {   /* 0083dd40 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083dd42u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0083dd4e; }  /* 0083dd42 JNE 0x83dd4e */
    s3_instruction(c, 0x0083dd44u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0083dd44 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dd49u, 5u, 0x222096e8ull, 0x0ull);
    {   /* 0083dd49 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x83dd4eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0083dd4eu);
L_0083dd4e: ;
    s3_instruction(c, 0x0083dd4eu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0083dd4e MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0083dd50u, 5u, 0xffc47cf0e8ull, 0x0ull);
    {   /* 0083dd50 CALL 0x485a45 */
        c->r[4] -= 4; wr32(c->r[4], 0x83dd55u);
        recomp_call(c, 0x485a45u);
    }
    s3_verify_return(c, 0x0083dd55u);
L_0083dd55: ;
    s3_instruction(c, 0x0083dd55u, 2u, 0x36aull, 0x0ull);
    {   /* 0083dd55 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dd57u, 2u, 0x16aull, 0x0ull);
    {   /* 0083dd57 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dd59u, 1u, 0x5eull, 0x0ull);
    {   /* 0083dd59 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0083dd5au, 1u, 0x56ull, 0x0ull);
    {   /* 0083dd5a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dd5bu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 0083dd5b LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0083dd61u, 5u, 0xffbc5245e8ull, 0x0ull);
    {   /* 0083dd61 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x83dd66u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0083dd66u);
    s3_instruction(c, 0x0083dd66u, 3u, 0x87d39ull, 0x0ull);
    {   /* 0083dd66 CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083dd69u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0083dd69 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0083dd6du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0083dd79; }  /* 0083dd6d JNE 0x83dd79 */
    s3_instruction(c, 0x0083dd6fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0083dd6f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dd74u, 5u, 0x22206be8ull, 0x0ull);
    {   /* 0083dd74 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x83dd79u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0083dd79u);
L_0083dd79: ;
    s3_instruction(c, 0x0083dd79u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0083dd79 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0083dd7cu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 0083dd7c LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0083dd82u, 1u, 0x50ull, 0x0ull);
    {   /* 0083dd82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dd83u, 5u, 0xd568ull, 0x0ull);
    {   /* 0083dd83 PUSH 0xd5 */
        uint32_t v_ = 0xd5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dd88u, 5u, 0x10768ull, 0x0ull);
    {   /* 0083dd88 PUSH 0x107 */
        uint32_t v_ = 0x107u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dd8du, 2u, 0x7c6aull, 0x0ull);
    {   /* 0083dd8d PUSH 0x7c */
        uint32_t v_ = 0x7cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dd8fu, 2u, 0x126aull, 0x0ull);
    {   /* 0083dd8f PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dd91u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 0083dd91 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x0083dd97u, 1u, 0x50ull, 0x0ull);
    {   /* 0083dd97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dd98u, 5u, 0xffd7fdbfe8ull, 0x0ull);
    {   /* 0083dd98 CALL 0x5bdb5c */
        c->r[4] -= 4; wr32(c->r[4], 0x83dd9du);
        recomp_call(c, 0x5bdb5cu);
    }
    s3_verify_return(c, 0x0083dd9du);
    s3_instruction(c, 0x0083dd9du, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 0083dd9d LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0083dda3u, 1u, 0x50ull, 0x0ull);
    {   /* 0083dda3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dda4u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0083dda4 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0083dda8u, 5u, 0xffbc4b70e8ull, 0x0ull);
    {   /* 0083dda8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x83ddadu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0083ddadu);
    s3_instruction(c, 0x0083ddadu, 2u, 0xc73bull, 0x0ull);
    {   /* 0083ddad CMP EAX,EDI */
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
    s3_instruction(c, 0x0083ddafu, 1u, 0x59ull, 0x0ull);
    {   /* 0083ddaf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0083ddb0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083ddb8; }  /* 0083ddb0 JGE 0x83ddb8 */
    s3_instruction(c, 0x0083ddb2u, 1u, 0x50ull, 0x0ull);
    {   /* 0083ddb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083ddb3u, 5u, 0x22202ce8ull, 0x0ull);
    {   /* 0083ddb3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x83ddb8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0083ddb8u);
L_0083ddb8: ;
    s3_instruction(c, 0x0083ddb8u, 6u, 0x9c838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x9cu));  /* 0083ddb8 MOV EAX,dword ptr [EBX + 0x9c] */
    s3_instruction(c, 0x0083ddbeu, 2u, 0xd233ull, 0x0ull);
    {   /* 0083ddbe XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083ddc0u, 3u, 0xa84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 0083ddc0 MOV dword ptr [EBP + -0x58],EAX */
    s3_instruction(c, 0x0083ddc3u, 5u, 0xd705ull, 0x0ull);
    {   /* 0083ddc3 ADD EAX,0xd7 */
        uint32_t a_ = c->r[0], b_ = 0xd7u;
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
    s3_instruction(c, 0x0083ddc8u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 0083ddc8 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x0083ddcbu, 3u, 0xa45589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[2]));  /* 0083ddcb MOV dword ptr [EBP + -0x5c],EDX */
    s3_instruction(c, 0x0083ddceu, 3u, 0xac7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[6]));  /* 0083ddce MOV dword ptr [EBP + -0x54],ESI */
    s3_instruction(c, 0x0083ddd1u, 3u, 0xb04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[0]));  /* 0083ddd1 MOV dword ptr [EBP + -0x50],EAX */
    s3_instruction(c, 0x0083ddd4u, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 0083ddd4 MOV dword ptr [EBP + -0x14],EDX */
L_0083ddd7: ;
    s3_instruction(c, 0x0083ddd7u, 3u, 0x78438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x78u));  /* 0083ddd7 MOV EAX,dword ptr [EBX + 0x78] */
    s3_instruction(c, 0x0083dddau, 3u, 0x1c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x1cu));  /* 0083ddda MOV ECX,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x0083ddddu, 2u, 0xc985ull, 0x0ull);
    {   /* 0083dddd TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083dddfu, 6u, 0x230840full, 0x0ull);
    if (c->eflags_zf) { goto L_0083e015; }  /* 0083dddf JE 0x83e015 */
    s3_instruction(c, 0x0083dde5u, 3u, 0xfc513bull, 0x0ull);
    {   /* 0083dde5 CMP EDX,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083dde8u, 6u, 0x227830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0083e015; }  /* 0083dde8 JAE 0x83e015 */
    s3_instruction(c, 0x0083ddeeu, 3u, 0x20408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x20u));  /* 0083ddee MOV EAX,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x0083ddf1u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 0083ddf1 MOV ESI,EDX */
    s3_instruction(c, 0x0083ddf3u, 3u, 0x2e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x2u);  /* 0083ddf3 SHL ESI,0x2 */
    s3_instruction(c, 0x0083ddf6u, 3u, 0x30048bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[6]));  /* 0083ddf6 MOV EAX,dword ptr [EAX + ESI*0x1] */
    s3_instruction(c, 0x0083ddf9u, 2u, 0xc703ull, 0x0ull);
    {   /* 0083ddf9 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x0083ddfbu, 1u, 0x50ull, 0x0ull);
    {   /* 0083ddfb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083ddfcu, 2u, 0x16aull, 0x0ull);
    {   /* 0083ddfc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083ddfeu, 1u, 0x57ull, 0x0ull);
    {   /* 0083ddfe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083ddffu, 2u, 0x6aull, 0x0ull);
    {   /* 0083ddff PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083de01u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0083de01 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0083de04u, 1u, 0x50ull, 0x0ull);
    {   /* 0083de04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083de05u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 0083de05 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x83de0bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0083de0bu);
    s3_instruction(c, 0x0083de0bu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0083de0b LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0083de0eu, 1u, 0x50ull, 0x0ull);
    {   /* 0083de0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083de0fu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0083de0f LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0083de12u, 1u, 0x50ull, 0x0ull);
    {   /* 0083de12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083de13u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0083de13 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0083de16u, 1u, 0x50ull, 0x0ull);
    {   /* 0083de16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083de17u, 6u, 0xbf04a815ffull, 0x0ull);
    {   /* 0083de17 CALL dword ptr [0xbf04a8] */
        uint32_t t_ = rd32(0xbf04a8u);
        c->r[4] -= 4; wr32(c->r[4], 0x83de1du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0083de1du);
    s3_instruction(c, 0x0083de1du, 2u, 0xc085ull, 0x0ull);
    {   /* 0083de1d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083de1fu, 6u, 0x1d9840full, 0x0ull);
    if (c->eflags_zf) { goto L_0083dffe; }  /* 0083de1f JE 0x83dffe */
    s3_instruction(c, 0x0083de25u, 4u, 0xe06583ull, 0x0ull);
    {   /* 0083de25 AND dword ptr [EBP + -0x20],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083de29u, 4u, 0xdc6583ull, 0x0ull);
    {   /* 0083de29 AND dword ptr [EBP + -0x24],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0083de2d: ;
    s3_instruction(c, 0x0083de2du, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 0083de2d MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0083de30u, 3u, 0x784b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x78u));  /* 0083de30 MOV ECX,dword ptr [EBX + 0x78] */
    s3_instruction(c, 0x0083de33u, 3u, 0x24418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x24u));  /* 0083de33 MOV EAX,dword ptr [ECX + 0x24] */
    s3_instruction(c, 0x0083de36u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 0083de36 MOV ESI,EDX */
    s3_instruction(c, 0x0083de38u, 3u, 0x2e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x2u);  /* 0083de38 SHL ESI,0x2 */
    s3_instruction(c, 0x0083de3bu, 2u, 0xc603ull, 0x0ull);
    {   /* 0083de3b ADD EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x0083de3du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0083de3d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0083de3fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0083de3f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083de41u, 6u, 0x1b7840full, 0x0ull);
    if (c->eflags_zf) { goto L_0083dffe; }  /* 0083de41 JE 0x83dffe */
    s3_instruction(c, 0x0083de47u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 0083de47 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0083de4au, 3u, 0xfc503bull, 0x0ull);
    {   /* 0083de4a CMP EDX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083de4du, 6u, 0x1ab830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0083dffe; }  /* 0083de4d JAE 0x83dffe */
    s3_instruction(c, 0x0083de53u, 3u, 0x24418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x24u));  /* 0083de53 MOV EAX,dword ptr [ECX + 0x24] */
    s3_instruction(c, 0x0083de56u, 3u, 0x30348bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + c->r[6]));  /* 0083de56 MOV ESI,dword ptr [EAX + ESI*0x1] */
    s3_instruction(c, 0x0083de59u, 3u, 0xdc7503ull, 0x0ull);
    {   /* 0083de59 ADD ESI,dword ptr [EBP + -0x24] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xffffffdcu));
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
    s3_instruction(c, 0x0083de5cu, 3u, 0x1c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 0083de5c MOV EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x0083de5fu, 6u, 0x9c832bull, 0x0ull);
    {   /* 0083de5f SUB EAX,dword ptr [EBX + 0x9c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x9cu));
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
    s3_instruction(c, 0x0083de65u, 2u, 0xc703ull, 0x0ull);
    {   /* 0083de65 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x0083de67u, 3u, 0xd0f883ull, 0x0ull);
    {   /* 0083de67 CMP EAX,-0x30 */
        uint32_t a_ = c->r[0], b_ = 0xffffffd0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083de6au, 6u, 0xac8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0083df1c; }  /* 0083de6a JL 0x83df1c */
    s3_instruction(c, 0x0083de70u, 5u, 0xef3dull, 0x0ull);
    {   /* 0083de70 CMP EAX,0xef */
        uint32_t a_ = c->r[0], b_ = 0xefu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083de75u, 6u, 0xa18d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083df1c; }  /* 0083de75 JGE 0x83df1c */
    s3_instruction(c, 0x0083de7bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0083de7b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0083de7du, 3u, 0xe883ull, 0x0ull);
    {   /* 0083de7d SUB EAX,0x0 */
        uint32_t a_ = c->r[0], b_ = 0x0u;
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
    s3_instruction(c, 0x0083de80u, 6u, 0xa2840full, 0x0ull);
    if (c->eflags_zf) { goto L_0083df28; }  /* 0083de80 JE 0x83df28 */
    s3_instruction(c, 0x0083de86u, 1u, 0x48ull, 0x0ull);
    {   /* 0083de86 DEC EAX */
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
    s3_instruction(c, 0x0083de87u, 6u, 0x8f850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0083df1c; }  /* 0083de87 JNE 0x83df1c */
    s3_instruction(c, 0x0083de8du, 2u, 0x36aull, 0x0ull);
    {   /* 0083de8d PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083de8fu, 5u, 0xff68ull, 0x0ull);
    {   /* 0083de8f PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083de94u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 0083de94 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0083de97u, 5u, 0xffbc510fe8ull, 0x0ull);
    {   /* 0083de97 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x83de9cu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0083de9cu);
    s3_instruction(c, 0x0083de9cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0083de9c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0083de9fu, 2u, 0xc985ull, 0x0ull);
    {   /* 0083de9f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083dea1u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 0083dea1 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0083dea4u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0083dea4 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0083dea8u, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 0083dea8 MOV dword ptr [EBP + -0x48],EAX */
    s3_instruction(c, 0x0083deabu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0083deba; }  /* 0083deab JNE 0x83deba */
    s3_instruction(c, 0x0083deadu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0083dead PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083deb2u, 5u, 0x221f2de8ull, 0x0ull);
    {   /* 0083deb2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x83deb7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0083deb7u);
    s3_instruction(c, 0x0083deb7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0083deb7 MOV ECX,dword ptr [EBP + 0x8] */
L_0083deba: ;
    s3_instruction(c, 0x0083debau, 3u, 0x1c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 0083deba MOV EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x0083debdu, 6u, 0x9c832bull, 0x0ull);
    {   /* 0083debd SUB EAX,dword ptr [EBX + 0x9c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x9cu));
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
    s3_instruction(c, 0x0083dec3u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 0083dec3 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x0083dec5u, 4u, 0x7b38448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] + 0x7bu);  /* 0083dec5 LEA EAX,dword ptr [EAX + EDI*0x1 + 0x7b] */
    s3_instruction(c, 0x0083dec9u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0083dec9 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0083deccu, 3u, 0xb44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[0]));  /* 0083decc MOV dword ptr [EBP + -0x4c],EAX */
    s3_instruction(c, 0x0083decfu, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 0083decf MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0083ded2u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0083ded2 MOV EDI,ESP */
    s3_instruction(c, 0x0083ded4u, 3u, 0xb875ffull, 0x0ull);
    {   /* 0083ded4 PUSH dword ptr [EBP + -0x48] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083ded7u, 3u, 0x84758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff84u);  /* 0083ded7 LEA ESI,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0083dedau, 3u, 0xb475ffull, 0x0ull);
    {   /* 0083deda PUSH dword ptr [EBP + -0x4c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083deddu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0083dedd MOVSD */
    s3_instruction(c, 0x0083dedeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0083dede MOVSD */
    s3_instruction(c, 0x0083dedfu, 3u, 0x11c083ull, 0x0ull);
    {   /* 0083dedf ADD EAX,0x11 */
        uint32_t a_ = c->r[0], b_ = 0x11u;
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
    s3_instruction(c, 0x0083dee2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0083dee2 MOVSD */
    s3_instruction(c, 0x0083dee3u, 1u, 0x50ull, 0x0ull);
    {   /* 0083dee3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dee4u, 1u, 0x51ull, 0x0ull);
    {   /* 0083dee4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dee5u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0083dee5 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0083dee8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0083dee8 MOVSD */
    s3_instruction(c, 0x0083dee9u, 6u, 0x8092ffull, 0x0ull);
    {   /* 0083dee9 CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x83deefu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0083deefu);
    s3_instruction(c, 0x0083deefu, 2u, 0xc085ull, 0x0ull);
    {   /* 0083deef TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083def1u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083df01; }  /* 0083def1 JGE 0x83df01 */
    s3_instruction(c, 0x0083def3u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0083def3 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083def8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0083def8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083defbu, 1u, 0x50ull, 0x0ull);
    {   /* 0083defb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083defcu, 5u, 0x221ef1e8ull, 0x0ull);
    {   /* 0083defc CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x83df01u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0083df01u);
L_0083df01: ;
    s3_instruction(c, 0x0083df01u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0083df01 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0083df04u, 1u, 0x50ull, 0x0ull);
    {   /* 0083df04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083df05u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0083df05 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0083df09u, 5u, 0xffbc4a0fe8ull, 0x0ull);
    {   /* 0083df09 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x83df0eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0083df0eu);
    s3_instruction(c, 0x0083df0eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0083df0e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083df10u, 1u, 0x59ull, 0x0ull);
    {   /* 0083df10 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0083df11u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083df19; }  /* 0083df11 JGE 0x83df19 */
    s3_instruction(c, 0x0083df13u, 1u, 0x50ull, 0x0ull);
    {   /* 0083df13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083df14u, 5u, 0x221ecbe8ull, 0x0ull);
    {   /* 0083df14 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x83df19u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0083df19u);
L_0083df19: ;
    s3_instruction(c, 0x0083df19u, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 0083df19 MOV EDI,dword ptr [EBP + -0x1c] */
L_0083df1c: ;
    s3_instruction(c, 0x0083df1cu, 3u, 0xe045ffull, 0x0ull);
    {   /* 0083df1c INC dword ptr [EBP + -0x20] */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x0083df1fu, 4u, 0x44dc4583ull, 0x0ull);
    {   /* 0083df1f ADD dword ptr [EBP + -0x24],0x44 */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
        uint32_t a_ = rd32(ad_), b_ = 0x44u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083df23u, 5u, 0xffffff05e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0083de2d;  /* 0083df23 JMP 0x83de2d */
L_0083df28: ;
    s3_instruction(c, 0x0083df28u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0083df28 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0083df2bu, 1u, 0x50ull, 0x0ull);
    {   /* 0083df2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083df2cu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0083df2c CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x83df32u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0083df32u);
    s3_instruction(c, 0x0083df32u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0083df32 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0083df35u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0083df35 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083df3au, 1u, 0x50ull, 0x0ull);
    {   /* 0083df3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083df3bu, 5u, 0xffbc4c4ce8ull, 0x0ull);
    {   /* 0083df3b CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x83df40u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0083df40u);
    s3_instruction(c, 0x0083df40u, 2u, 0xc085ull, 0x0ull);
    {   /* 0083df40 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083df42u, 1u, 0x59ull, 0x0ull);
    {   /* 0083df42 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0083df43u, 1u, 0x59ull, 0x0ull);
    {   /* 0083df43 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0083df44u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083df4c; }  /* 0083df44 JGE 0x83df4c */
    s3_instruction(c, 0x0083df46u, 1u, 0x50ull, 0x0ull);
    {   /* 0083df46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083df47u, 5u, 0x221e98e8ull, 0x0ull);
    {   /* 0083df47 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x83df4cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0083df4cu);
L_0083df4c: ;
    s3_instruction(c, 0x0083df4cu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0083df4c LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0083df4fu, 1u, 0x50ull, 0x0ull);
    {   /* 0083df4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083df50u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0083df50 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0083df54u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0083df54 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x83df5au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0083df5au);
    s3_instruction(c, 0x0083df5au, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0083df5a LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0083df5du, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0083df5d PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083df62u, 1u, 0x50ull, 0x0ull);
    {   /* 0083df62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083df63u, 5u, 0xffbc4c24e8ull, 0x0ull);
    {   /* 0083df63 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x83df68u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0083df68u);
    s3_instruction(c, 0x0083df68u, 2u, 0xc085ull, 0x0ull);
    {   /* 0083df68 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083df6au, 1u, 0x59ull, 0x0ull);
    {   /* 0083df6a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0083df6bu, 1u, 0x59ull, 0x0ull);
    {   /* 0083df6b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0083df6cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083df74; }  /* 0083df6c JGE 0x83df74 */
    s3_instruction(c, 0x0083df6eu, 1u, 0x50ull, 0x0ull);
    {   /* 0083df6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083df6fu, 5u, 0x221e70e8ull, 0x0ull);
    {   /* 0083df6f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x83df74u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0083df74u);
L_0083df74: ;
    s3_instruction(c, 0x0083df74u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0083df74 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0083df77u, 1u, 0x50ull, 0x0ull);
    {   /* 0083df77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083df78u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0083df78 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0083df7bu, 1u, 0x50ull, 0x0ull);
    {   /* 0083df7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083df7cu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0083df7c LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0083df7fu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0083df7f MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0083df83u, 5u, 0xffbea51de8ull, 0x0ull);
    {   /* 0083df83 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x83df88u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0083df88u);
    s3_instruction(c, 0x0083df88u, 1u, 0x50ull, 0x0ull);
    {   /* 0083df88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083df89u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0083df89 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0083df8cu, 5u, 0xffbea295e8ull, 0x0ull);
    {   /* 0083df8c CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x83df91u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0083df91u);
    s3_instruction(c, 0x0083df91u, 1u, 0x51ull, 0x0ull);
    {   /* 0083df91 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083df92u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0083df92 MOV ECX,ESP */
    s3_instruction(c, 0x0083df94u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0083df94 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0083df97u, 1u, 0x50ull, 0x0ull);
    {   /* 0083df97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083df98u, 5u, 0xffbe7b40e8ull, 0x0ull);
    {   /* 0083df98 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x83df9du);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0083df9du);
    s3_instruction(c, 0x0083df9du, 3u, 0x1c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 0083df9d MOV EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x0083dfa0u, 6u, 0x9c832bull, 0x0ull);
    {   /* 0083dfa0 SUB EAX,dword ptr [EBX + 0x9c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x9cu));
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
    s3_instruction(c, 0x0083dfa6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0083dfa6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0083dfa9u, 4u, 0x7b38448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] + 0x7bu);  /* 0083dfa9 LEA EAX,dword ptr [EAX + EDI*0x1 + 0x7b] */
    s3_instruction(c, 0x0083dfadu, 1u, 0x50ull, 0x0ull);
    {   /* 0083dfad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dfaeu, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 0083dfae MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0083dfb1u, 3u, 0x11c083ull, 0x0ull);
    {   /* 0083dfb1 ADD EAX,0x11 */
        uint32_t a_ = c->r[0], b_ = 0x11u;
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
    s3_instruction(c, 0x0083dfb4u, 1u, 0x50ull, 0x0ull);
    {   /* 0083dfb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dfb5u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0083dfb5 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0083dfb9u, 5u, 0xffbd65b8e8ull, 0x0ull);
    {   /* 0083dfb9 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x83dfbeu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0083dfbeu);
    s3_instruction(c, 0x0083dfbeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0083dfbe MOV ECX,EAX */
    s3_instruction(c, 0x0083dfc0u, 5u, 0xffbe97e8e8ull, 0x0ull);
    {   /* 0083dfc0 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x83dfc5u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0083dfc5u);
    s3_instruction(c, 0x0083dfc5u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0083dfc5 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0083dfc8u, 1u, 0x50ull, 0x0ull);
    {   /* 0083dfc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dfc9u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0083dfc9 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0083dfcdu, 5u, 0xffbc494be8ull, 0x0ull);
    {   /* 0083dfcd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x83dfd2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0083dfd2u);
    s3_instruction(c, 0x0083dfd2u, 2u, 0xc085ull, 0x0ull);
    {   /* 0083dfd2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083dfd4u, 1u, 0x59ull, 0x0ull);
    {   /* 0083dfd4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0083dfd5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083dfdd; }  /* 0083dfd5 JGE 0x83dfdd */
    s3_instruction(c, 0x0083dfd7u, 1u, 0x50ull, 0x0ull);
    {   /* 0083dfd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dfd8u, 5u, 0x221e07e8ull, 0x0ull);
    {   /* 0083dfd8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x83dfddu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0083dfddu);
L_0083dfdd: ;
    s3_instruction(c, 0x0083dfddu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0083dfdd LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0083dfe0u, 1u, 0x50ull, 0x0ull);
    {   /* 0083dfe0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dfe1u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0083dfe1 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0083dfe5u, 5u, 0xffbc4933e8ull, 0x0ull);
    {   /* 0083dfe5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x83dfeau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0083dfeau);
    s3_instruction(c, 0x0083dfeau, 2u, 0xc085ull, 0x0ull);
    {   /* 0083dfea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083dfecu, 1u, 0x59ull, 0x0ull);
    {   /* 0083dfec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0083dfedu, 6u, 0xffffff298d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0083df1c; }  /* 0083dfed JGE 0x83df1c */
    s3_instruction(c, 0x0083dff3u, 1u, 0x50ull, 0x0ull);
    {   /* 0083dff3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083dff4u, 5u, 0x221debe8ull, 0x0ull);
    {   /* 0083dff4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x83dff9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0083dff9u);
    s3_instruction(c, 0x0083dff9u, 5u, 0xffffff1ee9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0083df1c;  /* 0083dff9 JMP 0x83df1c */
L_0083dffe: ;
    s3_instruction(c, 0x0083dffeu, 3u, 0x78438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x78u));  /* 0083dffe MOV EAX,dword ptr [EBX + 0x78] */
    s3_instruction(c, 0x0083e001u, 3u, 0x20408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x20u));  /* 0083e001 MOV EAX,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x0083e004u, 3u, 0x303c03ull, 0x0ull);
    {   /* 0083e004 ADD EDI,dword ptr [EAX + ESI*0x1] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[0] + c->r[6]));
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
    s3_instruction(c, 0x0083e007u, 3u, 0xec45ffull, 0x0ull);
    {   /* 0083e007 INC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0083e00au, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 0083e00a MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0083e00du, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 0083e00d MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x0083e010u, 5u, 0xfffffdc2e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0083ddd7;  /* 0083e010 JMP 0x83ddd7 */
L_0083e015: ;
    s3_instruction(c, 0x0083e015u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 0083e015 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x0083e01bu, 1u, 0x50ull, 0x0ull);
    {   /* 0083e01b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083e01cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0083e01c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0083e020u, 5u, 0xffbc48f8e8ull, 0x0ull);
    {   /* 0083e020 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x83e025u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0083e025u);
    s3_instruction(c, 0x0083e025u, 2u, 0xc085ull, 0x0ull);
    {   /* 0083e025 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083e027u, 1u, 0x59ull, 0x0ull);
    {   /* 0083e027 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0083e028u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083e030; }  /* 0083e028 JGE 0x83e030 */
    s3_instruction(c, 0x0083e02au, 1u, 0x50ull, 0x0ull);
    {   /* 0083e02a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083e02bu, 5u, 0x221db4e8ull, 0x0ull);
    {   /* 0083e02b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x83e030u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0083e030u);
L_0083e030: ;
    s3_instruction(c, 0x0083e030u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0083e030 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083e034u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0083e034 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0083e037u, 5u, 0xffbc82a3e8ull, 0x0ull);
    {   /* 0083e037 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x83e03cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0083e03cu);
    s3_instruction(c, 0x0083e03cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0083e03c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0083e03fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0083e03f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083e043u, 2u, 0xc085ull, 0x0ull);
    {   /* 0083e043 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083e045u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0083e04d; }  /* 0083e045 JE 0x83e04d */
    s3_instruction(c, 0x0083e047u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0083e047 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0083e049u, 1u, 0x50ull, 0x0ull);
    {   /* 0083e049 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083e04au, 3u, 0x851ffull, 0x0ull);
    {   /* 0083e04a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x83e04du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0083e04du);
L_0083e04d: ;
    s3_instruction(c, 0x0083e04du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0083e04d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0083e050u, 1u, 0x5full, 0x0ull);
    {   /* 0083e050 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0083e051u, 1u, 0x5eull, 0x0ull);
    {   /* 0083e051 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0083e052u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0083e052 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0083e059u, 1u, 0x5bull, 0x0ull);
    {   /* 0083e059 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0083e05au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0083e05a LEAVE */
    s3_instruction(c, 0x0083e05bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0083e05b RET 0x4 */
}
void fn_0083f71d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0083f71du, 1u, 0x53ull, 0x0ull);
    {   /* 0083f71d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083f71eu, 1u, 0x56ull, 0x0ull);
    {   /* 0083f71e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083f71fu, 1u, 0x57ull, 0x0ull);
    {   /* 0083f71f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083f720u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0083f720 MOV EDI,ECX */
    s3_instruction(c, 0x0083f722u, 5u, 0x1a0f57e8ull, 0x0ull);
    {   /* 0083f722 CALL 0x9e067e */
        c->r[4] -= 4; wr32(c->r[4], 0x83f727u);
        CALL_FN(009e067e);
    }
    s3_verify_return(c, 0x0083f727u);
    s3_instruction(c, 0x0083f727u, 6u, 0xaf034415ffull, 0x0ull);
    {   /* 0083f727 CALL dword ptr [0xaf0344] */
        uint32_t t_ = rd32(0xaf0344u);
        c->r[4] -= 4; wr32(c->r[4], 0x83f72du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0083f72du);
    s3_instruction(c, 0x0083f72du, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0083f72d MOV EBX,EAX */
    s3_instruction(c, 0x0083f72fu, 6u, 0xbc878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xbcu));  /* 0083f72f MOV EAX,dword ptr [EDI + 0xbc] */
    s3_instruction(c, 0x0083f735u, 6u, 0xbcb78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xbcu);  /* 0083f735 LEA ESI,dword ptr [EDI + 0xbc] */
    s3_instruction(c, 0x0083f73bu, 5u, 0x1f405ull, 0x0ull);
    {   /* 0083f73b ADD EAX,0x1f4 */
        uint32_t a_ = c->r[0], b_ = 0x1f4u;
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
    s3_instruction(c, 0x0083f740u, 2u, 0xc33bull, 0x0ull);
    {   /* 0083f740 CMP EAX,EBX */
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
    s3_instruction(c, 0x0083f742u, 2u, 0x97dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083f74d; }  /* 0083f742 JGE 0x83f74d */
    s3_instruction(c, 0x0083f744u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0083f744 MOV ECX,EDI */
    s3_instruction(c, 0x0083f746u, 5u, 0x5a0e8ull, 0x0ull);
    {   /* 0083f746 CALL 0x83fceb */
        c->r[4] -= 4; wr32(c->r[4], 0x83f74bu);
        recomp_call(c, 0x83fcebu);
    }
    s3_verify_return(c, 0x0083f74bu);
    s3_instruction(c, 0x0083f74bu, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 0083f74b MOV dword ptr [ESI],EBX */
L_0083f74d: ;
    s3_instruction(c, 0x0083f74du, 1u, 0x5full, 0x0ull);
    {   /* 0083f74d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0083f74eu, 1u, 0x5eull, 0x0ull);
    {   /* 0083f74e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0083f74fu, 1u, 0x5bull, 0x0ull);
    {   /* 0083f74f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0083f750u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083f750 RET */
}
void fn_0083fec6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0083fec6u, 5u, 0xac4a94b8ull, 0x0ull);
    c->r[0] = 0xac4a94u;  /* 0083fec6 MOV EAX,0xac4a94 */
    s3_instruction(c, 0x0083fecbu, 5u, 0x220cc8e8ull, 0x0ull);
    {   /* 0083fecb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x83fed0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0083fed0u);
    s3_instruction(c, 0x0083fed0u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0083fed0 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0083fed3u, 1u, 0x53ull, 0x0ull);
    {   /* 0083fed3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083fed4u, 1u, 0x56ull, 0x0ull);
    {   /* 0083fed4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083fed5u, 1u, 0x57ull, 0x0ull);
    {   /* 0083fed5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083fed6u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0083fed6 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083fed9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0083fed9 MOV ESI,ECX */
    s3_instruction(c, 0x0083fedbu, 3u, 0x875ffull, 0x0ull);
    {   /* 0083fedb PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083fedeu, 6u, 0x5d4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5d4u);  /* 0083fede LEA EAX,dword ptr [ESI + 0x5d4] */
    s3_instruction(c, 0x0083fee4u, 1u, 0x50ull, 0x0ull);
    {   /* 0083fee4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083fee5u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0083fee5 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x83feebu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0083feebu);
    s3_instruction(c, 0x0083feebu, 2u, 0xc085ull, 0x0ull);
    {   /* 0083feeb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083feedu, 2u, 0x6b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0083ff5a; }  /* 0083feed JE 0x83ff5a */
    s3_instruction(c, 0x0083feefu, 2u, 0xff33ull, 0x0ull);
    {   /* 0083feef XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083fef1u, 1u, 0x57ull, 0x0ull);
    {   /* 0083fef1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083fef2u, 2u, 0x16aull, 0x0ull);
    {   /* 0083fef2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083fef4u, 1u, 0x57ull, 0x0ull);
    {   /* 0083fef4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083fef5u, 1u, 0x57ull, 0x0ull);
    {   /* 0083fef5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083fef6u, 1u, 0x57ull, 0x0ull);
    {   /* 0083fef6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083fef7u, 1u, 0x57ull, 0x0ull);
    {   /* 0083fef7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083fef8u, 1u, 0x51ull, 0x0ull);
    {   /* 0083fef8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083fef9u, 2u, 0xdc8bull, 0x0ull);
    c->r[3] = c->r[4];  /* 0083fef9 MOV EBX,ESP */
    s3_instruction(c, 0x0083fefbu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0083fefb MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0083fefeu, 2u, 0xff6aull, 0x0ull);
    {   /* 0083fefe PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083ff00u, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 0083ff00 LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x0083ff03u, 5u, 0x56b0e8ull, 0x0ull);
    {   /* 0083ff03 CALL 0x8455b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x83ff08u);
        recomp_call(c, 0x8455b8u);
    }
    s3_verify_return(c, 0x0083ff08u);
    s3_instruction(c, 0x0083ff08u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0083ff08 MOV ECX,EAX */
    s3_instruction(c, 0x0083ff0au, 3u, 0x18c183ull, 0x0ull);
    {   /* 0083ff0a ADD ECX,0x18 */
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
    s3_instruction(c, 0x0083ff0du, 5u, 0xffbe8314e8ull, 0x0ull);
    {   /* 0083ff0d CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x83ff12u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0083ff12u);
    s3_instruction(c, 0x0083ff12u, 1u, 0x50ull, 0x0ull);
    {   /* 0083ff12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083ff13u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0083ff13 MOV ECX,EBX */
    s3_instruction(c, 0x0083ff15u, 5u, 0xffbe8e99e8ull, 0x0ull);
    {   /* 0083ff15 CALL 0x428db3 */
        c->r[4] -= 4; wr32(c->r[4], 0x83ff1au);
        recomp_call(c, 0x428db3u);
    }
    s3_verify_return(c, 0x0083ff1au);
    s3_instruction(c, 0x0083ff1au, 1u, 0x51ull, 0x0ull);
    {   /* 0083ff1a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083ff1bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0083ff1b MOV ECX,ESP */
    s3_instruction(c, 0x0083ff1du, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0083ff1d MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0083ff20u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0083ff20 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0083ff23u, 5u, 0xffc69db6e8ull, 0x0ull);
    {   /* 0083ff23 CALL 0x4a9cde */
        c->r[4] -= 4; wr32(c->r[4], 0x83ff28u);
        recomp_call(c, 0x4a9cdeu);
    }
    s3_verify_return(c, 0x0083ff28u);
    s3_instruction(c, 0x0083ff28u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0083ff28 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0083ff2au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0083ff2a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083ff2eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0083ff2e MOV ECX,ESI */
    s3_instruction(c, 0x0083ff30u, 3u, 0x3050ffull, 0x0ull);
    {   /* 0083ff30 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x83ff33u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0083ff33u);
    s3_instruction(c, 0x0083ff33u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0083ff33 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0083ff36u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 0083ff36 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x0083ff3au, 1u, 0x50ull, 0x0ull);
    {   /* 0083ff3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083ff3bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0083ff3b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0083ff3du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0083ff3d MOV ECX,ESI */
    s3_instruction(c, 0x0083ff3fu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 0083ff3f CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x83ff42u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0083ff42u);
    s3_instruction(c, 0x0083ff42u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0083ff42 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0083ff45u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 0083ff45 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x0083ff49u, 1u, 0x50ull, 0x0ull);
    {   /* 0083ff49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083ff4au, 6u, 0xc08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc0u);  /* 0083ff4a LEA ECX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x0083ff50u, 5u, 0xa71fbe8ull, 0x0ull);
    {   /* 0083ff50 CALL 0x8e7150 */
        c->r[4] -= 4; wr32(c->r[4], 0x83ff55u);
        recomp_call(c, 0x8e7150u);
    }
    s3_verify_return(c, 0x0083ff55u);
    s3_instruction(c, 0x0083ff55u, 5u, 0xe7e9ull, 0x0ull);
    goto L_00840041;  /* 0083ff55 JMP 0x840041 */
L_0083ff5a: ;
    s3_instruction(c, 0x0083ff5au, 3u, 0xc75ffull, 0x0ull);
    {   /* 0083ff5a PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083ff5du, 6u, 0x5e4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5e4u);  /* 0083ff5d LEA EAX,dword ptr [ESI + 0x5e4] */
    s3_instruction(c, 0x0083ff63u, 3u, 0x875ffull, 0x0ull);
    {   /* 0083ff63 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083ff66u, 1u, 0x50ull, 0x0ull);
    {   /* 0083ff66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083ff67u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0083ff67 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x83ff6du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0083ff6du);
    s3_instruction(c, 0x0083ff6du, 2u, 0xc085ull, 0x0ull);
    {   /* 0083ff6d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083ff6fu, 6u, 0xd1840full, 0x0ull);
    if (c->eflags_zf) { goto L_00840046; }  /* 0083ff6f JE 0x840046 */
    s3_instruction(c, 0x0083ff75u, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 0083ff75 LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x0083ff78u, 5u, 0x563be8ull, 0x0ull);
    {   /* 0083ff78 CALL 0x8455b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x83ff7du);
        recomp_call(c, 0x8455b8u);
    }
    s3_verify_return(c, 0x0083ff7du);
    s3_instruction(c, 0x0083ff7du, 1u, 0x51ull, 0x0ull);
    {   /* 0083ff7d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083ff7eu, 3u, 0x10c083ull, 0x0ull);
    {   /* 0083ff7e ADD EAX,0x10 */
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
    s3_instruction(c, 0x0083ff81u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0083ff81 MOV ECX,ESP */
    s3_instruction(c, 0x0083ff83u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0083ff83 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0083ff86u, 2u, 0xff33ull, 0x0ull);
    {   /* 0083ff86 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083ff88u, 1u, 0x50ull, 0x0ull);
    {   /* 0083ff88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083ff89u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 0083ff89 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x0083ff8bu, 5u, 0xffbd8239e8ull, 0x0ull);
    {   /* 0083ff8b CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x83ff90u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0083ff90u);
    s3_instruction(c, 0x0083ff90u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0083ff90 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083ff94u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0083ff94 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0083ff97u, 1u, 0x50ull, 0x0ull);
    {   /* 0083ff97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083ff98u, 5u, 0xffcf8ce9e8ull, 0x0ull);
    {   /* 0083ff98 CALL 0x538c86 */
        c->r[4] -= 4; wr32(c->r[4], 0x83ff9du);
        recomp_call(c, 0x538c86u);
    }
    s3_verify_return(c, 0x0083ff9du);
    s3_instruction(c, 0x0083ff9du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0083ff9d MOV ECX,EAX */
    s3_instruction(c, 0x0083ff9fu, 5u, 0xfffff501e8ull, 0x0ull);
    {   /* 0083ff9f CALL 0x83f4a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x83ffa4u);
        recomp_call(c, 0x83f4a5u);
    }
    s3_verify_return(c, 0x0083ffa4u);
    s3_instruction(c, 0x0083ffa4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0083ffa4 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0083ffa6u, 2u, 0xc73bull, 0x0ull);
    {   /* 0083ffa6 CMP EAX,EDI */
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
    s3_instruction(c, 0x0083ffa8u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0083ffaf; }  /* 0083ffa8 JNE 0x83ffaf */
    s3_instruction(c, 0x0083ffaau, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0083ffaa MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x0083ffadu, 2u, 0x6ebull, 0x0ull);
    goto L_0083ffb5;  /* 0083ffad JMP 0x83ffb5 */
L_0083ffaf: ;
    s3_instruction(c, 0x0083ffafu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0083ffaf MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0083ffb2u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0083ffb2 MOV dword ptr [EBP + -0x14],EAX */
L_0083ffb5: ;
    s3_instruction(c, 0x0083ffb5u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0083ffb5 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0083ffb8u, 5u, 0xffcc0f29e8ull, 0x0ull);
    {   /* 0083ffb8 CALL 0x500ee6 */
        c->r[4] -= 4; wr32(c->r[4], 0x83ffbdu);
        recomp_call(c, 0x500ee6u);
    }
    s3_verify_return(c, 0x0083ffbdu);
    s3_instruction(c, 0x0083ffbdu, 3u, 0x74468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x74u));  /* 0083ffbd MOV EAX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x0083ffc0u, 3u, 0x2c588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x2cu));  /* 0083ffc0 MOV EBX,dword ptr [EAX + 0x2c] */
    s3_instruction(c, 0x0083ffc3u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0083ffc3 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0083ffc6u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0083ffc6 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0083ffc9u, 5u, 0x119168ull, 0x0ull);
    {   /* 0083ffc9 PUSH 0x1191 */
        uint32_t v_ = 0x1191u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083ffceu, 1u, 0x50ull, 0x0ull);
    {   /* 0083ffce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083ffcfu, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 0083ffcf MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0083ffd6u, 5u, 0xfff5e82ae8ull, 0x0ull);
    {   /* 0083ffd6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x83ffdbu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0083ffdbu);
    s3_instruction(c, 0x0083ffdbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0083ffdb MOV ECX,EAX */
    s3_instruction(c, 0x0083ffddu, 5u, 0xffbc6473e8ull, 0x0ull);
    {   /* 0083ffdd CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x83ffe2u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0083ffe2u);
    s3_instruction(c, 0x0083ffe2u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0083ffe2 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083ffe5u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0083ffe5 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0083ffe9u, 1u, 0x53ull, 0x0ull);
    {   /* 0083ffe9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083ffeau, 2u, 0x30ffull, 0x0ull);
    {   /* 0083ffea PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083ffecu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0083ffec LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0083ffefu, 5u, 0xb39a3c68ull, 0x0ull);
    {   /* 0083ffef PUSH 0xb39a3c */
        uint32_t v_ = 0xb39a3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083fff4u, 1u, 0x50ull, 0x0ull);
    {   /* 0083fff4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083fff5u, 5u, 0xffc05b51e8ull, 0x0ull);
    {   /* 0083fff5 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x83fffau);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0083fffau);
    s3_instruction(c, 0x0083fffau, 3u, 0x14c483ull, 0x0ull);
    {   /* 0083fffa ADD ESP,0x14 */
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
    s3_instruction(c, 0x0083fffdu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0083fffd LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00840000u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00840000 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00840004u, 5u, 0xffbc62d6e8ull, 0x0ull);
    {   /* 00840004 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x840009u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00840009u);
    s3_instruction(c, 0x00840009u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00840009 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084000cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0084000c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0084000eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084000e MOV ECX,ESI */
    s3_instruction(c, 0x00840010u, 3u, 0x3050ffull, 0x0ull);
    {   /* 00840010 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x840013u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00840013u);
    s3_instruction(c, 0x00840013u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00840013 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00840016u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 00840016 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x0084001au, 1u, 0x50ull, 0x0ull);
    {   /* 0084001a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084001bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0084001b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0084001du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084001d MOV ECX,ESI */
    s3_instruction(c, 0x0084001fu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 0084001f CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x840022u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00840022u);
    s3_instruction(c, 0x00840022u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00840022 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00840025u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 00840025 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x00840029u, 1u, 0x50ull, 0x0ull);
    {   /* 00840029 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084002au, 6u, 0xc08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc0u);  /* 0084002a LEA ECX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x00840030u, 5u, 0xa6e48e8ull, 0x0ull);
    {   /* 00840030 CALL 0x8e6e7d */
        c->r[4] -= 4; wr32(c->r[4], 0x840035u);
        recomp_call(c, 0x8e6e7du);
    }
    s3_verify_return(c, 0x00840035u);
    s3_instruction(c, 0x00840035u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00840035 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00840039u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00840039 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084003cu, 5u, 0xffbc629ee8ull, 0x0ull);
    {   /* 0084003c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x840041u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00840041u);
L_00840041: ;
    s3_instruction(c, 0x00840041u, 2u, 0x16aull, 0x0ull);
    {   /* 00840041 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840043u, 1u, 0x58ull, 0x0ull);
    {   /* 00840043 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00840044u, 2u, 0xdebull, 0x0ull);
    goto L_00840053;  /* 00840044 JMP 0x840053 */
L_00840046: ;
    s3_instruction(c, 0x00840046u, 6u, 0xc08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc0u);  /* 00840046 LEA ECX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x0084004cu, 5u, 0xa6dd2e8ull, 0x0ull);
    {   /* 0084004c CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x840051u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x00840051u);
    s3_instruction(c, 0x00840051u, 2u, 0xc033ull, 0x0ull);
    {   /* 00840051 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00840053: ;
    s3_instruction(c, 0x00840053u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00840053 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00840056u, 1u, 0x5full, 0x0ull);
    {   /* 00840056 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00840057u, 1u, 0x5eull, 0x0ull);
    {   /* 00840057 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00840058u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00840058 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0084005fu, 1u, 0x5bull, 0x0ull);
    {   /* 0084005f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00840060u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00840060 LEAVE */
    s3_instruction(c, 0x00840061u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00840061 RET 0x8 */
}
