#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006951eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006951ebu, 1u, 0x56ull, 0x0ull);
    {   /* 006951eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006951ecu, 2u, 0x16aull, 0x0ull);
    {   /* 006951ec PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006951eeu, 2u, 0x16aull, 0x0ull);
    {   /* 006951ee PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006951f0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006951f0 MOV ESI,ECX */
    s3_instruction(c, 0x006951f2u, 5u, 0x6d6768ull, 0x0ull);
    {   /* 006951f2 PUSH 0x6d67 */
        uint32_t v_ = 0x6d67u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006951f7u, 5u, 0xffffc2ece8ull, 0x0ull);
    {   /* 006951f7 CALL 0x6914e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6951fcu);
        recomp_call(c, 0x6914e8u);
    }
    s3_verify_return(c, 0x006951fcu);
    s3_instruction(c, 0x006951fcu, 2u, 0x286aull, 0x0ull);
    {   /* 006951fc PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006951feu, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 006951fe LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00695201u, 2u, 0x6aull, 0x0ull);
    {   /* 00695201 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00695203u, 1u, 0x50ull, 0x0ull);
    {   /* 00695203 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00695204u, 6u, 0xaf894806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8948u));  /* 00695204 MOV dword ptr [ESI],0xaf8948 */
    s3_instruction(c, 0x0069520au, 5u, 0x3cbe31e8ull, 0x0ull);
    {   /* 0069520a CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x69520fu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0069520fu);
    s3_instruction(c, 0x0069520fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0069520f ADD ESP,0xc */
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
    s3_instruction(c, 0x00695212u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00695212 MOV EAX,ESI */
    s3_instruction(c, 0x00695214u, 1u, 0x5eull, 0x0ull);
    {   /* 00695214 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00695215u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00695215 RET */
}
