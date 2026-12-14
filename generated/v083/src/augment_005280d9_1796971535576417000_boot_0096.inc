#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00964849(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00964849u, 1u, 0x56ull, 0x0ull);
    {   /* 00964849 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096484au, 2u, 0x6aull, 0x0ull);
    {   /* 0096484a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096484cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0096484c MOV ESI,ECX */
    s3_instruction(c, 0x0096484eu, 5u, 0x2238e8ull, 0x0ull);
    {   /* 0096484e CALL 0x966a8b */
        c->r[4] -= 4; wr32(c->r[4], 0x964853u);
        CALL_FN(00966a8b);
    }
    s3_verify_return(c, 0x00964853u);
    s3_instruction(c, 0x00964853u, 1u, 0x59ull, 0x0ull);
    {   /* 00964853 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00964854u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 00964854 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00964858u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00964858 MOV EDX,ECX */
    s3_instruction(c, 0x0096485au, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0096485a ADD ECX,-0x10 */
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
    s3_instruction(c, 0x0096485du, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0096485d NEG EDX */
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
    s3_instruction(c, 0x0096485fu, 2u, 0xd21bull, 0x0ull);
    {   /* 0096485f SBB EDX,EDX */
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
    s3_instruction(c, 0x00964861u, 2u, 0xd123ull, 0x0ull);
    {   /* 00964861 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00964863u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 00964863 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00964867u, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 00964867 MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x0096486au, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0096486a MOV EDX,ECX */
    s3_instruction(c, 0x0096486cu, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0096486c ADD ECX,-0x10 */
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
    s3_instruction(c, 0x0096486fu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0096486f NEG EDX */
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
    s3_instruction(c, 0x00964871u, 2u, 0xd21bull, 0x0ull);
    {   /* 00964871 SBB EDX,EDX */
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
    s3_instruction(c, 0x00964873u, 2u, 0xd123ull, 0x0ull);
    {   /* 00964873 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00964875u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00964875 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00964878u, 3u, 0x846ffull, 0x0ull);
    {   /* 00964878 INC dword ptr [ESI + 0x8] */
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
    s3_instruction(c, 0x0096487bu, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 0096487b LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0096487eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0096487e NEG EAX */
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
    s3_instruction(c, 0x00964880u, 2u, 0xc01bull, 0x0ull);
    {   /* 00964880 SBB EAX,EAX */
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
    s3_instruction(c, 0x00964882u, 2u, 0xc123ull, 0x0ull);
    {   /* 00964882 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00964884u, 1u, 0x5eull, 0x0ull);
    {   /* 00964884 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00964885u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00964885 RET 0x8 */
}
void fn_00966a8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00966a8bu, 5u, 0xadf75ab8ull, 0x0ull);
    c->r[0] = 0xadf75au;  /* 00966a8b MOV EAX,0xadf75a */
    s3_instruction(c, 0x00966a90u, 5u, 0xfa103e8ull, 0x0ull);
    {   /* 00966a90 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x966a95u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00966a95u);
    s3_instruction(c, 0x00966a95u, 1u, 0x51ull, 0x0ull);
    {   /* 00966a95 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00966a96u, 6u, 0xbf69240d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6924u);  /* 00966a96 MOV ECX,dword ptr [0xbf6924] */
    s3_instruction(c, 0x00966a9cu, 5u, 0x313e8ull, 0x0ull);
    {   /* 00966a9c CALL 0x966db4 */
        c->r[4] -= 4; wr32(c->r[4], 0x966aa1u);
        CALL_FN(00966db4);
    }
    s3_verify_return(c, 0x00966aa1u);
    s3_instruction(c, 0x00966aa1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00966aa1 MOV ECX,EAX */
    s3_instruction(c, 0x00966aa3u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00966aa3 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00966aa6u, 2u, 0xc033ull, 0x0ull);
    {   /* 00966aa6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00966aa8u, 2u, 0xc83bull, 0x0ull);
    {   /* 00966aa8 CMP ECX,EAX */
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
    s3_instruction(c, 0x00966aaau, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00966aaa MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00966aadu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00966ab4; }  /* 00966aad JE 0x966ab4 */
    s3_instruction(c, 0x00966aafu, 5u, 0x127e8ull, 0x0ull);
    {   /* 00966aaf CALL 0x966bdb */
        c->r[4] -= 4; wr32(c->r[4], 0x966ab4u);
        CALL_FN(00966bdb);
    }
    s3_verify_return(c, 0x00966ab4u);
L_00966ab4: ;
    s3_instruction(c, 0x00966ab4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00966ab4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00966ab7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00966ab7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00966abeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00966abe LEAVE */
    s3_instruction(c, 0x00966abfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00966abf RET */
}
void fn_00966bdb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00966bdbu, 1u, 0x56ull, 0x0ull);
    {   /* 00966bdb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00966bdcu, 2u, 0xc6aull, 0x0ull);
    {   /* 00966bdc PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00966bdeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00966bde MOV ESI,ECX */
    s3_instruction(c, 0x00966be0u, 2u, 0x6aull, 0x0ull);
    {   /* 00966be0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00966be2u, 1u, 0x56ull, 0x0ull);
    {   /* 00966be2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00966be3u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00966be3 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00966be9u, 5u, 0xfa452e8ull, 0x0ull);
    {   /* 00966be9 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x966beeu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00966beeu);
    s3_instruction(c, 0x00966beeu, 7u, 0xb3d6380c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xb3d638u));  /* 00966bee MOV dword ptr [ESI + 0xc],0xb3d638 */
    s3_instruction(c, 0x00966bf5u, 4u, 0x106683ull, 0x0ull);
    {   /* 00966bf5 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00966bf9u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00966bf9 ADD ESP,0xc */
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
    s3_instruction(c, 0x00966bfcu, 6u, 0xb3d63406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d634u));  /* 00966bfc MOV dword ptr [ESI],0xb3d634 */
    s3_instruction(c, 0x00966c02u, 7u, 0xb3d6300c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xb3d630u));  /* 00966c02 MOV dword ptr [ESI + 0xc],0xb3d630 */
    s3_instruction(c, 0x00966c09u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00966c09 MOV EAX,ESI */
    s3_instruction(c, 0x00966c0bu, 1u, 0x5eull, 0x0ull);
    {   /* 00966c0b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00966c0cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00966c0c RET */
}
void fn_00966db4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00966db4u, 5u, 0xadf7bcb8ull, 0x0ull);
    c->r[0] = 0xadf7bcu;  /* 00966db4 MOV EAX,0xadf7bc */
    s3_instruction(c, 0x00966db9u, 5u, 0xf9ddae8ull, 0x0ull);
    {   /* 00966db9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x966dbeu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00966dbeu);
    s3_instruction(c, 0x00966dbeu, 1u, 0x51ull, 0x0ull);
    {   /* 00966dbe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00966dbfu, 1u, 0x56ull, 0x0ull);
    {   /* 00966dbf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00966dc0u, 1u, 0x57ull, 0x0ull);
    {   /* 00966dc0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00966dc1u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00966dc1 MOV EDI,ECX */
    s3_instruction(c, 0x00966dc3u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00966dc3 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00966dc6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00966dc6 MOV ECX,ESI */
    s3_instruction(c, 0x00966dc8u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00966dc8 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00966dcbu, 5u, 0xffa9c396e8ull, 0x0ull);
    {   /* 00966dcb CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x966dd0u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00966dd0u);
    s3_instruction(c, 0x00966dd0u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00966dd0 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00966dd4u, 3u, 0x14c783ull, 0x0ull);
    {   /* 00966dd4 ADD EDI,0x14 */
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
    s3_instruction(c, 0x00966dd7u, 3u, 0x3f83ull, 0x0ull);
    {   /* 00966dd7 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x00966ddau, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00966de9; }  /* 00966dda JNE 0x966de9 */
    s3_instruction(c, 0x00966ddcu, 2u, 0x106aull, 0x0ull);
    {   /* 00966ddc PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00966ddeu, 2u, 0x186aull, 0x0ull);
    {   /* 00966dde PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00966de0u, 5u, 0xffa9c3b1e8ull, 0x0ull);
    {   /* 00966de0 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x966de5u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x00966de5u);
    s3_instruction(c, 0x00966de5u, 1u, 0x59ull, 0x0ull);
    {   /* 00966de5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00966de6u, 1u, 0x59ull, 0x0ull);
    {   /* 00966de6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00966de7u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00966de7 MOV dword ptr [EDI],EAX */
L_00966de9: ;
    s3_instruction(c, 0x00966de9u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00966de9 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00966debu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00966deb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00966dedu, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 00966ded MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x00966defu, 3u, 0x44effull, 0x0ull);
    {   /* 00966def DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00966df2u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00966df7; }  /* 00966df2 JNE 0x966df7 */
    s3_instruction(c, 0x00966df4u, 3u, 0x2683ull, 0x0ull);
    {   /* 00966df4 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00966df7: ;
    s3_instruction(c, 0x00966df7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00966df7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00966dfau, 1u, 0x5full, 0x0ull);
    {   /* 00966dfa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00966dfbu, 1u, 0x5eull, 0x0ull);
    {   /* 00966dfb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00966dfcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00966dfc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00966e03u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00966e03 LEAVE */
    s3_instruction(c, 0x00966e04u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00966e04 RET */
}
