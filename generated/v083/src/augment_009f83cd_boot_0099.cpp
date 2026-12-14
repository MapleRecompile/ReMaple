#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0099dadb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099dadbu, 1u, 0x56ull, 0x0ull);
    {   /* 0099dadb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099dadcu, 1u, 0x57ull, 0x0ull);
    {   /* 0099dadc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099daddu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0099dadd MOV EDI,ECX */
    s3_instruction(c, 0x0099dadfu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0099dadf LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0099dae2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0099dae2 MOV ECX,ESI */
    s3_instruction(c, 0x0099dae4u, 5u, 0xffa6567de8ull, 0x0ull);
    {   /* 0099dae4 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x99dae9u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0099dae9u);
    s3_instruction(c, 0x0099dae9u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0099dae9 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0099daecu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0099daec MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0099daf0u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0099daf0 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0099daf2u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0099daf2 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0099daf5u, 3u, 0x44effull, 0x0ull);
    {   /* 0099daf5 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0099daf8u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0099dafd; }  /* 0099daf8 JNE 0x99dafd */
    s3_instruction(c, 0x0099dafau, 3u, 0x2683ull, 0x0ull);
    {   /* 0099dafa AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0099dafd: ;
    s3_instruction(c, 0x0099dafdu, 1u, 0x5full, 0x0ull);
    {   /* 0099dafd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0099dafeu, 1u, 0x5eull, 0x0ull);
    {   /* 0099dafe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0099daffu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0099daff RET 0x4 */
}
void fn_0099db52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099db52u, 1u, 0x56ull, 0x0ull);
    {   /* 0099db52 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099db53u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0099db53 MOV ESI,ECX */
    s3_instruction(c, 0x0099db55u, 5u, 0x19e8ull, 0x0ull);
    {   /* 0099db55 CALL 0x99db73 */
        c->r[4] -= 4; wr32(c->r[4], 0x99db5au);
        CALL_FN(0099db73);
    }
    s3_verify_return(c, 0x0099db5au);
    s3_instruction(c, 0x0099db5au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0099db5a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099db5fu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099db6d; }  /* 0099db5f JE 0x99db6d */
    s3_instruction(c, 0x0099db61u, 6u, 0xbf69980d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6998u);  /* 0099db61 MOV ECX,dword ptr [0xbf6998] */
    s3_instruction(c, 0x0099db67u, 1u, 0x56ull, 0x0ull);
    {   /* 0099db67 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099db68u, 5u, 0xffffff6ee8ull, 0x0ull);
    {   /* 0099db68 CALL 0x99dadb */
        c->r[4] -= 4; wr32(c->r[4], 0x99db6du);
        CALL_FN(0099dadb);
    }
    s3_verify_return(c, 0x0099db6du);
L_0099db6d: ;
    s3_instruction(c, 0x0099db6du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0099db6d MOV EAX,ESI */
    s3_instruction(c, 0x0099db6fu, 1u, 0x5eull, 0x0ull);
    {   /* 0099db6f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0099db70u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0099db70 RET 0x4 */
}
void fn_0099db73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099db73u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0099db73 MOV EAX,ECX */
    s3_instruction(c, 0x0099db75u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0099db75 NEG EAX */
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
    s3_instruction(c, 0x0099db77u, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 0099db77 LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x0099db7au, 2u, 0xc01bull, 0x0ull);
    {   /* 0099db7a SBB EAX,EAX */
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
    s3_instruction(c, 0x0099db7cu, 2u, 0xc223ull, 0x0ull);
    {   /* 0099db7c AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099db7eu, 6u, 0xb3df8400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3df84u));  /* 0099db7e MOV dword ptr [EAX],0xb3df84 */
    s3_instruction(c, 0x0099db84u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 0099db84 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x0099db8au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0099db8a RET */
}
