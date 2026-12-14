#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00589306(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00589306u, 1u, 0x56ull, 0x0ull);
    {   /* 00589306 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00589307u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00589307 MOV ESI,ECX */
    s3_instruction(c, 0x00589309u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00589309 CALL 0x589326 */
        c->r[4] -= 4; wr32(c->r[4], 0x58930eu);
        CALL_FN(00589326);
    }
    s3_verify_return(c, 0x0058930eu);
    s3_instruction(c, 0x0058930eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0058930e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00589313u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00589320; }  /* 00589313 JE 0x589320 */
    s3_instruction(c, 0x00589315u, 1u, 0x56ull, 0x0ull);
    {   /* 00589315 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00589316u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00589316 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0058931bu, 5u, 0xffe79ecde8ull, 0x0ull);
    {   /* 0058931b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x589320u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00589320u);
L_00589320: ;
    s3_instruction(c, 0x00589320u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00589320 MOV EAX,ESI */
    s3_instruction(c, 0x00589322u, 1u, 0x5eull, 0x0ull);
    {   /* 00589322 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00589323u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00589323 RET 0x4 */
}
void fn_00589326(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00589326u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 00589326 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x0058932cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0058932c RET */
}
