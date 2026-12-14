#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009ad306(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ad306u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 009ad306 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x009ad30au, 1u, 0x55ull, 0x0ull);
    {   /* 009ad30a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ad30bu, 1u, 0x56ull, 0x0ull);
    {   /* 009ad30b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ad30cu, 3u, 0xc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xcu));  /* 009ad30c MOV ESI,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x009ad30fu, 2u, 0xf685ull, 0x0ull);
    {   /* 009ad30f TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad311u, 2u, 0xe98bull, 0x0ull);
    c->r[5] = c->r[1];  /* 009ad311 MOV EBP,ECX */
    s3_instruction(c, 0x009ad313u, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ad351; }  /* 009ad313 JE 0x9ad351 */
    s3_instruction(c, 0x009ad315u, 1u, 0x53ull, 0x0ull);
    {   /* 009ad315 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ad316u, 1u, 0x57ull, 0x0ull);
    {   /* 009ad316 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009ad317: ;
    s3_instruction(c, 0x009ad317u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009ad317 MOV EAX,ESI */
    s3_instruction(c, 0x009ad319u, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 009ad319 MOV EDI,ESI */
    s3_instruction(c, 0x009ad31bu, 3u, 0xf0c683ull, 0x0ull);
    {   /* 009ad31b ADD ESI,-0x10 */
        uint32_t a_ = c->r[6], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x009ad31eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009ad31e NEG EAX */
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
    s3_instruction(c, 0x009ad320u, 2u, 0xc01bull, 0x0ull);
    {   /* 009ad320 SBB EAX,EAX */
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
    s3_instruction(c, 0x009ad322u, 2u, 0xc623ull, 0x0ull);
    {   /* 009ad322 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad324u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 009ad324 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009ad327u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ad327 MOV ECX,EAX */
    s3_instruction(c, 0x009ad329u, 3u, 0x10c083ull, 0x0ull);
    {   /* 009ad329 ADD EAX,0x10 */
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
    s3_instruction(c, 0x009ad32cu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 009ad32c NEG ECX */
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
    s3_instruction(c, 0x009ad32eu, 2u, 0xc91bull, 0x0ull);
    {   /* 009ad32e SBB ECX,ECX */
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
    s3_instruction(c, 0x009ad330u, 2u, 0xc823ull, 0x0ull);
    {   /* 009ad330 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad332u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009ad332 MOV ESI,ECX */
    s3_instruction(c, 0x009ad334u, 2u, 0xcd8bull, 0x0ull);
    c->r[1] = c->r[5];  /* 009ad334 MOV ECX,EBP */
    s3_instruction(c, 0x009ad336u, 5u, 0xffb1a41ae8ull, 0x0ull);
    {   /* 009ad336 CALL 0x4c7755 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ad33bu);
        recomp_call(c, 0x4c7755u);
    }
    s3_verify_return(c, 0x009ad33bu);
    s3_instruction(c, 0x009ad33bu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 009ad33b MOV EBX,EAX */
    s3_instruction(c, 0x009ad33du, 1u, 0x57ull, 0x0ull);
    {   /* 009ad33d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ad33eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009ad33e MOV ECX,EBX */
    s3_instruction(c, 0x009ad340u, 5u, 0xffa6ae84e8ull, 0x0ull);
    {   /* 009ad340 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ad345u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009ad345u);
    s3_instruction(c, 0x009ad345u, 2u, 0xf685ull, 0x0ull);
    {   /* 009ad345 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad347u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 009ad347 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009ad34au, 3u, 0x44389ull, 0x0ull);
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[0]));  /* 009ad34a MOV dword ptr [EBX + 0x4],EAX */
    s3_instruction(c, 0x009ad34du, 2u, 0xc875ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009ad317; }  /* 009ad34d JNE 0x9ad317 */
    s3_instruction(c, 0x009ad34fu, 1u, 0x5full, 0x0ull);
    {   /* 009ad34f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009ad350u, 1u, 0x5bull, 0x0ull);
    {   /* 009ad350 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_009ad351: ;
    s3_instruction(c, 0x009ad351u, 1u, 0x5eull, 0x0ull);
    {   /* 009ad351 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009ad352u, 1u, 0x5dull, 0x0ull);
    {   /* 009ad352 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x009ad353u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009ad353 RET 0x4 */
}
