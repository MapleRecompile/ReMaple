#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004787cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004787ccu, 1u, 0x56ull, 0x0ull);
    {   /* 004787cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004787cdu, 1u, 0x57ull, 0x0ull);
    {   /* 004787cd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004787ceu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004787ce MOV EDI,ECX */
    s3_instruction(c, 0x004787d0u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004787d0 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004787d3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004787d3 MOV ECX,ESI */
    s3_instruction(c, 0x004787d5u, 5u, 0xfff8a98ce8ull, 0x0ull);
    {   /* 004787d5 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4787dau);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004787dau);
    s3_instruction(c, 0x004787dau, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 004787da MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x004787ddu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 004787dd MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004787e1u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004787e1 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004787e3u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 004787e3 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x004787e6u, 3u, 0x44effull, 0x0ull);
    {   /* 004787e6 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x004787e9u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004787ee; }  /* 004787e9 JNE 0x4787ee */
    s3_instruction(c, 0x004787ebu, 3u, 0x2683ull, 0x0ull);
    {   /* 004787eb AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004787ee: ;
    s3_instruction(c, 0x004787eeu, 1u, 0x5full, 0x0ull);
    {   /* 004787ee POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004787efu, 1u, 0x5eull, 0x0ull);
    {   /* 004787ef POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004787f0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004787f0 RET 0x4 */
}
void fn_00478a8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00478a8fu, 1u, 0x56ull, 0x0ull);
    {   /* 00478a8f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478a90u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00478a90 MOV ESI,ECX */
    s3_instruction(c, 0x00478a92u, 5u, 0x19e8ull, 0x0ull);
    {   /* 00478a92 CALL 0x478ab0 */
        c->r[4] -= 4; wr32(c->r[4], 0x478a97u);
        CALL_FN(00478ab0);
    }
    s3_verify_return(c, 0x00478a97u);
    s3_instruction(c, 0x00478a97u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00478a97 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00478a9cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00478aaa; }  /* 00478a9c JE 0x478aaa */
    s3_instruction(c, 0x00478a9eu, 6u, 0xbf68d00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68d0u);  /* 00478a9e MOV ECX,dword ptr [0xbf68d0] */
    s3_instruction(c, 0x00478aa4u, 1u, 0x56ull, 0x0ull);
    {   /* 00478aa4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478aa5u, 5u, 0xfffffd22e8ull, 0x0ull);
    {   /* 00478aa5 CALL 0x4787cc */
        c->r[4] -= 4; wr32(c->r[4], 0x478aaau);
        CALL_FN(004787cc);
    }
    s3_verify_return(c, 0x00478aaau);
L_00478aaa: ;
    s3_instruction(c, 0x00478aaau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00478aaa MOV EAX,ESI */
    s3_instruction(c, 0x00478aacu, 1u, 0x5eull, 0x0ull);
    {   /* 00478aac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00478aadu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00478aad RET 0x4 */
}
void fn_00478ab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00478ab0u, 5u, 0xa7eed8b8ull, 0x0ull);
    c->r[0] = 0xa7eed8u;  /* 00478ab0 MOV EAX,0xa7eed8 */
    s3_instruction(c, 0x00478ab5u, 5u, 0x5e80dee8ull, 0x0ull);
    {   /* 00478ab5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x478abau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00478abau);
    s3_instruction(c, 0x00478abau, 1u, 0x51ull, 0x0ull);
    {   /* 00478aba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478abbu, 1u, 0x56ull, 0x0ull);
    {   /* 00478abb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478abcu, 1u, 0x57ull, 0x0ull);
    {   /* 00478abc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478abdu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00478abd MOV EDI,ECX */
    s3_instruction(c, 0x00478abfu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00478abf MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00478ac2u, 4u, 0x147f83ull, 0x0ull);
    {   /* 00478ac2 CMP dword ptr [EDI + 0x14],0x0 */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x00478ac6u, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 00478ac6 LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x00478ac9u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00478ac9 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00478ad0u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00478adf; }  /* 00478ad0 JE 0x478adf */
    s3_instruction(c, 0x00478ad2u, 2u, 0x6aull, 0x0ull);
    {   /* 00478ad2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478ad4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00478ad4 MOV ECX,ESI */
    s3_instruction(c, 0x00478ad6u, 5u, 0xffffb4c3e8ull, 0x0ull);
    {   /* 00478ad6 CALL 0x473f9e */
        c->r[4] -= 4; wr32(c->r[4], 0x478adbu);
        recomp_call(c, 0x473f9eu);
    }
    s3_verify_return(c, 0x00478adbu);
    s3_instruction(c, 0x00478adbu, 4u, 0x46683ull, 0x0ull);
    {   /* 00478adb AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00478adf: ;
    s3_instruction(c, 0x00478adfu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00478adf MOV EAX,EDI */
    s3_instruction(c, 0x00478ae1u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00478ae1 NEG EAX */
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
    s3_instruction(c, 0x00478ae3u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 00478ae3 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00478ae6u, 2u, 0xc01bull, 0x0ull);
    {   /* 00478ae6 SBB EAX,EAX */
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
    s3_instruction(c, 0x00478ae8u, 2u, 0xc123ull, 0x0ull);
    {   /* 00478ae8 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00478aeau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00478aea MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00478aedu, 6u, 0xaf226000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf2260u));  /* 00478aed MOV dword ptr [EAX],0xaf2260 */
    s3_instruction(c, 0x00478af3u, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 00478af3 MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x00478af9u, 1u, 0x5full, 0x0ull);
    {   /* 00478af9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00478afau, 1u, 0x5eull, 0x0ull);
    {   /* 00478afa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00478afbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00478afb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00478b02u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00478b02 LEAVE */
    s3_instruction(c, 0x00478b03u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00478b03 RET */
}
void fn_0047cf27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0047cf27u, 1u, 0x56ull, 0x0ull);
    {   /* 0047cf27 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0047cf28u, 1u, 0x57ull, 0x0ull);
    {   /* 0047cf28 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0047cf29u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0047cf29 MOV EDI,ECX */
    s3_instruction(c, 0x0047cf2bu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0047cf2b LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0047cf2eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0047cf2e MOV ECX,ESI */
    s3_instruction(c, 0x0047cf30u, 5u, 0xfff86231e8ull, 0x0ull);
    {   /* 0047cf30 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x47cf35u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0047cf35u);
    s3_instruction(c, 0x0047cf35u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0047cf35 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0047cf38u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0047cf38 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0047cf3cu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0047cf3c MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0047cf3eu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0047cf3e MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0047cf41u, 3u, 0x44effull, 0x0ull);
    {   /* 0047cf41 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0047cf44u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0047cf49; }  /* 0047cf44 JNE 0x47cf49 */
    s3_instruction(c, 0x0047cf46u, 3u, 0x2683ull, 0x0ull);
    {   /* 0047cf46 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0047cf49: ;
    s3_instruction(c, 0x0047cf49u, 1u, 0x5full, 0x0ull);
    {   /* 0047cf49 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0047cf4au, 1u, 0x5eull, 0x0ull);
    {   /* 0047cf4a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0047cf4bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0047cf4b RET 0x4 */
}
void fn_0047e5f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0047e5f9u, 1u, 0x56ull, 0x0ull);
    {   /* 0047e5f9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0047e5fau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0047e5fa MOV ESI,ECX */
    s3_instruction(c, 0x0047e5fcu, 5u, 0x19e8ull, 0x0ull);
    {   /* 0047e5fc CALL 0x47e61a */
        c->r[4] -= 4; wr32(c->r[4], 0x47e601u);
        CALL_FN(0047e61a);
    }
    s3_verify_return(c, 0x0047e601u);
    s3_instruction(c, 0x0047e601u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0047e601 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0047e606u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0047e614; }  /* 0047e606 JE 0x47e614 */
    s3_instruction(c, 0x0047e608u, 6u, 0xbf6bf80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bf8u);  /* 0047e608 MOV ECX,dword ptr [0xbf6bf8] */
    s3_instruction(c, 0x0047e60eu, 1u, 0x56ull, 0x0ull);
    {   /* 0047e60e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0047e60fu, 5u, 0xffffe913e8ull, 0x0ull);
    {   /* 0047e60f CALL 0x47cf27 */
        c->r[4] -= 4; wr32(c->r[4], 0x47e614u);
        CALL_FN(0047cf27);
    }
    s3_verify_return(c, 0x0047e614u);
L_0047e614: ;
    s3_instruction(c, 0x0047e614u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0047e614 MOV EAX,ESI */
    s3_instruction(c, 0x0047e616u, 1u, 0x5eull, 0x0ull);
    {   /* 0047e616 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0047e617u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0047e617 RET 0x4 */
}
void fn_0047e61a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0047e61au, 6u, 0xaf235801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2358u));  /* 0047e61a MOV dword ptr [ECX],0xaf2358 */
    s3_instruction(c, 0x0047e620u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0047e620 RET */
}
