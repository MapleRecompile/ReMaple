#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00495494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00495494u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00495494 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00495497u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00495497 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0049549bu, 5u, 0xfff70e3fe8ull, 0x0ull);
    {   /* 0049549b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4954a0u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004954a0u);
    s3_instruction(c, 0x004954a0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004954a0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004954a4u, 4u, 0xe07d83ull, 0x0ull);
    {   /* 004954a4 CMP dword ptr [EBP + -0x20],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x004954a8u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004954b4; }  /* 004954a8 JE 0x4954b4 */
    s3_instruction(c, 0x004954aau, 2u, 0x6aull, 0x0ull);
    {   /* 004954aa PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004954acu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 004954ac LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004954afu, 5u, 0x1777e8ull, 0x0ull);
    {   /* 004954af CALL 0x496c2b */
        c->r[4] -= 4; wr32(c->r[4], 0x4954b4u);
        recomp_call(c, 0x496c2bu);
    }
    s3_verify_return(c, 0x004954b4u);
L_004954b4: ;
    s3_instruction(c, 0x004954b4u, 2u, 0xc033ull, 0x0ull);
    {   /* 004954b4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4954b4u; recomp_jump(c, 0x4954b6u); return;
}
