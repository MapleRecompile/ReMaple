#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00450073(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00450073u, 1u, 0x56ull, 0x0ull);
    {   /* 00450073 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00450074u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00450074 MOV ESI,ECX */
    s3_instruction(c, 0x00450076u, 5u, 0xa1e8ull, 0x0ull);
    {   /* 00450076 CALL 0x45011c */
        c->r[4] -= 4; wr32(c->r[4], 0x45007bu);
        recomp_call(c, 0x45011cu);
    }
    s3_verify_return(c, 0x0045007bu);
    s3_instruction(c, 0x0045007bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0045007b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00450080u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0045008d; }  /* 00450080 JE 0x45008d */
    s3_instruction(c, 0x00450082u, 1u, 0x56ull, 0x0ull);
    {   /* 00450082 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00450083u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00450083 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00450088u, 5u, 0xfffb3160e8ull, 0x0ull);
    {   /* 00450088 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x45008du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0045008du);
L_0045008d: ;
    s3_instruction(c, 0x0045008du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0045008d MOV EAX,ESI */
    s3_instruction(c, 0x0045008fu, 1u, 0x5eull, 0x0ull);
    {   /* 0045008f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00450090u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00450090 RET 0x4 */
}
