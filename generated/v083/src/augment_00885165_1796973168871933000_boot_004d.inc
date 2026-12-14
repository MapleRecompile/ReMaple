#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004db366(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004db366u, 5u, 0xa8634eb8ull, 0x0ull);
    c->r[0] = 0xa8634eu;  /* 004db366 MOV EAX,0xa8634e */
    s3_instruction(c, 0x004db36bu, 5u, 0x585828e8ull, 0x0ull);
    {   /* 004db36b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4db370u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004db370u);
    s3_instruction(c, 0x004db370u, 1u, 0x51ull, 0x0ull);
    {   /* 004db370 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004db371u, 1u, 0x56ull, 0x0ull);
    {   /* 004db371 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004db372u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004db372 MOV ESI,ECX */
    s3_instruction(c, 0x004db374u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004db374 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004db377u, 5u, 0x4788e8ull, 0x0ull);
    {   /* 004db377 CALL 0x4dfb04 */
        c->r[4] -= 4; wr32(c->r[4], 0x4db37cu);
        recomp_call(c, 0x4dfb04u);
    }
    s3_verify_return(c, 0x004db37cu);
    s3_instruction(c, 0x004db37cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004db37c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004db380u, 4u, 0x506683ull, 0x0ull);
    {   /* 004db380 AND dword ptr [ESI + 0x50],0x0 */
        uint32_t ad_ = (c->r[6] + 0x50u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004db384u, 5u, 0x41456968ull, 0x0ull);
    {   /* 004db384 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004db389u, 5u, 0x46341468ull, 0x0ull);
    {   /* 004db389 PUSH 0x463414 */
        uint32_t v_ = 0x463414u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004db38eu, 2u, 0x46aull, 0x0ull);
    {   /* 004db38e PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004db390u, 2u, 0x46aull, 0x0ull);
    {   /* 004db390 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004db392u, 3u, 0x54468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x54u);  /* 004db392 LEA EAX,dword ptr [ESI + 0x54] */
    s3_instruction(c, 0x004db395u, 1u, 0x50ull, 0x0ull);
    {   /* 004db395 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004db396u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004db396 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004db39au, 5u, 0x58669fe8ull, 0x0ull);
    {   /* 004db39a CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x4db39fu);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x004db39fu);
    s3_instruction(c, 0x004db39fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004db39f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004db3a2u, 6u, 0xaf2f8406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf2f84u));  /* 004db3a2 MOV dword ptr [ESI],0xaf2f84 */
    s3_instruction(c, 0x004db3a8u, 7u, 0xaf2f380446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf2f38u));  /* 004db3a8 MOV dword ptr [ESI + 0x4],0xaf2f38 */
    s3_instruction(c, 0x004db3afu, 7u, 0xaf2f340846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf2f34u));  /* 004db3af MOV dword ptr [ESI + 0x8],0xaf2f34 */
    s3_instruction(c, 0x004db3b6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004db3b6 MOV EAX,ESI */
    s3_instruction(c, 0x004db3b8u, 1u, 0x5eull, 0x0ull);
    {   /* 004db3b8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004db3b9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004db3b9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004db3c0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004db3c0 LEAVE */
    s3_instruction(c, 0x004db3c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004db3c1 RET */
}
void fn_004dc370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004dc370u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 004dc370 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x004dc374u, 1u, 0x56ull, 0x0ull);
    {   /* 004dc374 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dc375u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004dc375 MOV ESI,ECX */
    s3_instruction(c, 0x004dc377u, 4u, 0x447e83ull, 0x0ull);
    {   /* 004dc377 CMP dword ptr [ESI + 0x44],0x0 */
        uint32_t ad_ = (c->r[6] + 0x44u);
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
    s3_instruction(c, 0x004dc37bu, 3u, 0x344689ull, 0x0ull);
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[0]));  /* 004dc37b MOV dword ptr [ESI + 0x34],EAX */
    s3_instruction(c, 0x004dc37eu, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004dc39b; }  /* 004dc37e JE 0x4dc39b */
    s3_instruction(c, 0x004dc380u, 4u, 0x446683ull, 0x0ull);
    {   /* 004dc380 AND dword ptr [ESI + 0x44],0x0 */
        uint32_t ad_ = (c->r[6] + 0x44u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004dc384u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004dc384 MOV EAX,ESI */
    s3_instruction(c, 0x004dc386u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004dc386 NEG EAX */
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
    s3_instruction(c, 0x004dc388u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 004dc388 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004dc38bu, 2u, 0xc01bull, 0x0ull);
    {   /* 004dc38b SBB EAX,EAX */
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
    s3_instruction(c, 0x004dc38du, 2u, 0xc123ull, 0x0ull);
    {   /* 004dc38d AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004dc38fu, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 004dc38f MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x004dc395u, 1u, 0x50ull, 0x0ull);
    {   /* 004dc395 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dc396u, 5u, 0x507097e8ull, 0x0ull);
    {   /* 004dc396 CALL 0x9e3432 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dc39bu);
        recomp_call(c, 0x9e3432u);
    }
    s3_verify_return(c, 0x004dc39bu);
L_004dc39b: ;
    s3_instruction(c, 0x004dc39bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004dc39b MOV ECX,ESI */
    s3_instruction(c, 0x004dc39du, 5u, 0x3d7ee8ull, 0x0ull);
    {   /* 004dc39d CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dc3a2u);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004dc3a2u);
    s3_instruction(c, 0x004dc3a2u, 1u, 0x5eull, 0x0ull);
    {   /* 004dc3a2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004dc3a3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004dc3a3 RET 0x4 */
}
void fn_004dc3a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004dc3a6u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 004dc3a6 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x004dc3aau, 1u, 0x56ull, 0x0ull);
    {   /* 004dc3aa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dc3abu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004dc3ab MOV ESI,ECX */
    s3_instruction(c, 0x004dc3adu, 3u, 0x344e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x34u));  /* 004dc3ad MOV ECX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x004dc3b0u, 3u, 0x384689ull, 0x0ull);
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[0]));  /* 004dc3b0 MOV dword ptr [ESI + 0x38],EAX */
    s3_instruction(c, 0x004dc3b3u, 1u, 0x48ull, 0x0ull);
    {   /* 004dc3b3 DEC EAX */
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
    s3_instruction(c, 0x004dc3b4u, 2u, 0xc83bull, 0x0ull);
    {   /* 004dc3b4 CMP ECX,EAX */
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
    s3_instruction(c, 0x004dc3b6u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004dc3ba; }  /* 004dc3b6 JGE 0x4dc3ba */
    s3_instruction(c, 0x004dc3b8u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 004dc3b8 MOV EAX,ECX */
L_004dc3ba: ;
    s3_instruction(c, 0x004dc3bau, 4u, 0x447e83ull, 0x0ull);
    {   /* 004dc3ba CMP dword ptr [ESI + 0x44],0x0 */
        uint32_t ad_ = (c->r[6] + 0x44u);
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
    s3_instruction(c, 0x004dc3beu, 3u, 0x344689ull, 0x0ull);
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[0]));  /* 004dc3be MOV dword ptr [ESI + 0x34],EAX */
    s3_instruction(c, 0x004dc3c1u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004dc3de; }  /* 004dc3c1 JE 0x4dc3de */
    s3_instruction(c, 0x004dc3c3u, 4u, 0x446683ull, 0x0ull);
    {   /* 004dc3c3 AND dword ptr [ESI + 0x44],0x0 */
        uint32_t ad_ = (c->r[6] + 0x44u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004dc3c7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004dc3c7 MOV EAX,ESI */
    s3_instruction(c, 0x004dc3c9u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004dc3c9 NEG EAX */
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
    s3_instruction(c, 0x004dc3cbu, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 004dc3cb LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004dc3ceu, 2u, 0xc01bull, 0x0ull);
    {   /* 004dc3ce SBB EAX,EAX */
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
    s3_instruction(c, 0x004dc3d0u, 2u, 0xc123ull, 0x0ull);
    {   /* 004dc3d0 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004dc3d2u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 004dc3d2 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x004dc3d8u, 1u, 0x50ull, 0x0ull);
    {   /* 004dc3d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dc3d9u, 5u, 0x507054e8ull, 0x0ull);
    {   /* 004dc3d9 CALL 0x9e3432 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dc3deu);
        recomp_call(c, 0x9e3432u);
    }
    s3_verify_return(c, 0x004dc3deu);
L_004dc3de: ;
    s3_instruction(c, 0x004dc3deu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004dc3de MOV ECX,ESI */
    s3_instruction(c, 0x004dc3e0u, 5u, 0x3d3be8ull, 0x0ull);
    {   /* 004dc3e0 CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dc3e5u);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004dc3e5u);
    s3_instruction(c, 0x004dc3e5u, 1u, 0x5eull, 0x0ull);
    {   /* 004dc3e5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004dc3e6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004dc3e6 RET 0x4 */
}
