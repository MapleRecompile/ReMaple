#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0058e03c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058e03cu, 5u, 0xa8f450b8ull, 0x0ull);
    c->r[0] = 0xa8f450u;  /* 0058e03c MOV EAX,0xa8f450 */
    s3_instruction(c, 0x0058e041u, 5u, 0x4d2b52e8ull, 0x0ull);
    {   /* 0058e041 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x58e046u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0058e046u);
    s3_instruction(c, 0x0058e046u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0058e046 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0058e049u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0058e049 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0058e04cu, 1u, 0x56ull, 0x0ull);
    {   /* 0058e04c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058e04du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0058e04d MOV ESI,ECX */
    s3_instruction(c, 0x0058e04fu, 5u, 0x8768ull, 0x0ull);
    {   /* 0058e04f PUSH 0x87 */
        uint32_t v_ = 0x87u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058e054u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0058e054 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0058e057u, 6u, 0x3c08689ull, 0x0ull);
    wr32((c->r[6] + 0x3c0u), (uint32_t)(c->r[0]));  /* 0058e057 MOV dword ptr [ESI + 0x3c0],EAX */
    s3_instruction(c, 0x0058e05du, 5u, 0x15e96ce8ull, 0x0ull);
    {   /* 0058e05d CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x58e062u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0058e062u);
    s3_instruction(c, 0x0058e062u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0058e062 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058e066u, 2u, 0x16aull, 0x0ull);
    {   /* 0058e066 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058e068u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0058e068 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0058e06bu, 5u, 0xffe78536e8ull, 0x0ull);
    {   /* 0058e06b CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x58e070u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0058e070u);
    s3_instruction(c, 0x0058e070u, 6u, 0x3c0b6ffull, 0x0ull);
    {   /* 0058e070 PUSH dword ptr [ESI + 0x3c0] */
        uint32_t v_ = rd32((c->r[6] + 0x3c0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058e076u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0058e076 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0058e079u, 5u, 0xffe78528e8ull, 0x0ull);
    {   /* 0058e079 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x58e07eu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0058e07eu);
    s3_instruction(c, 0x0058e07eu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0058e07e MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0058e084u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0058e084 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0058e087u, 1u, 0x50ull, 0x0ull);
    {   /* 0058e087 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058e088u, 5u, 0xfff082eee8ull, 0x0ull);
    {   /* 0058e088 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x58e08du);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0058e08du);
    s3_instruction(c, 0x0058e08du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0058e08d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058e091u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0058e091 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0058e094u, 5u, 0xffe9ac58e8ull, 0x0ull);
    {   /* 0058e094 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x58e099u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0058e099u);
    s3_instruction(c, 0x0058e099u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0058e099 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0058e09cu, 1u, 0x5eull, 0x0ull);
    {   /* 0058e09c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0058e09du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0058e09d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0058e0a4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0058e0a4 LEAVE */
    s3_instruction(c, 0x0058e0a5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0058e0a5 RET 0x4 */
}
void fn_0058e0a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058e0a8u, 5u, 0xa8f464b8ull, 0x0ull);
    c->r[0] = 0xa8f464u;  /* 0058e0a8 MOV EAX,0xa8f464 */
    s3_instruction(c, 0x0058e0adu, 5u, 0x4d2ae6e8ull, 0x0ull);
    {   /* 0058e0ad CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x58e0b2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0058e0b2u);
    s3_instruction(c, 0x0058e0b2u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0058e0b2 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0058e0b5u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0058e0b5 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0058e0b8u, 1u, 0x56ull, 0x0ull);
    {   /* 0058e0b8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058e0b9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0058e0b9 MOV ESI,ECX */
    s3_instruction(c, 0x0058e0bbu, 5u, 0x8768ull, 0x0ull);
    {   /* 0058e0bb PUSH 0x87 */
        uint32_t v_ = 0x87u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058e0c0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0058e0c0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0058e0c3u, 6u, 0x3c48689ull, 0x0ull);
    wr32((c->r[6] + 0x3c4u), (uint32_t)(c->r[0]));  /* 0058e0c3 MOV dword ptr [ESI + 0x3c4],EAX */
    s3_instruction(c, 0x0058e0c9u, 5u, 0x15e900e8ull, 0x0ull);
    {   /* 0058e0c9 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x58e0ceu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0058e0ceu);
    s3_instruction(c, 0x0058e0ceu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0058e0ce AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058e0d2u, 2u, 0x26aull, 0x0ull);
    {   /* 0058e0d2 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058e0d4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0058e0d4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0058e0d7u, 5u, 0xffe784cae8ull, 0x0ull);
    {   /* 0058e0d7 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x58e0dcu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0058e0dcu);
    s3_instruction(c, 0x0058e0dcu, 6u, 0x3c4b6ffull, 0x0ull);
    {   /* 0058e0dc PUSH dword ptr [ESI + 0x3c4] */
        uint32_t v_ = rd32((c->r[6] + 0x3c4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058e0e2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0058e0e2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0058e0e5u, 5u, 0xffe784bce8ull, 0x0ull);
    {   /* 0058e0e5 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x58e0eau);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0058e0eau);
    s3_instruction(c, 0x0058e0eau, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0058e0ea MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0058e0f0u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0058e0f0 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0058e0f3u, 1u, 0x50ull, 0x0ull);
    {   /* 0058e0f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058e0f4u, 5u, 0xfff08282e8ull, 0x0ull);
    {   /* 0058e0f4 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x58e0f9u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0058e0f9u);
    s3_instruction(c, 0x0058e0f9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0058e0f9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058e0fdu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0058e0fd LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0058e100u, 5u, 0xffe9abece8ull, 0x0ull);
    {   /* 0058e100 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x58e105u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0058e105u);
    s3_instruction(c, 0x0058e105u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0058e105 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0058e108u, 1u, 0x5eull, 0x0ull);
    {   /* 0058e108 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0058e109u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0058e109 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0058e110u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0058e110 LEAVE */
    s3_instruction(c, 0x0058e111u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0058e111 RET 0x4 */
}
