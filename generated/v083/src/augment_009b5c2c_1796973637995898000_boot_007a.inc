#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007a718b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a718bu, 5u, 0xab76f8b8ull, 0x0ull);
    c->r[0] = 0xab76f8u;  /* 007a718b MOV EAX,0xab76f8 */
    s3_instruction(c, 0x007a7190u, 5u, 0x2b9a03e8ull, 0x0ull);
    {   /* 007a7190 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a7195u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007a7195u);
    s3_instruction(c, 0x007a7195u, 3u, 0xcec83ull, 0x0ull);
    {   /* 007a7195 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x007a7198u, 1u, 0x53ull, 0x0ull);
    {   /* 007a7198 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a7199u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007a7199 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a719bu, 1u, 0x56ull, 0x0ull);
    {   /* 007a719b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a719cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007a719c MOV ESI,ECX */
    s3_instruction(c, 0x007a719eu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007a719e MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x007a71a1u, 3u, 0x85d39ull, 0x0ull);
    {   /* 007a71a1 CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a71a4u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007a71a4 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007a71a7u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a71d6; }  /* 007a71a7 JNE 0x7a71d6 */
    s3_instruction(c, 0x007a71a9u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007a71a9 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007a71acu, 5u, 0xb3668ull, 0x0ull);
    {   /* 007a71ac PUSH 0xb36 */
        uint32_t v_ = 0xb36u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a71b1u, 1u, 0x50ull, 0x0ull);
    {   /* 007a71b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a71b2u, 5u, 0xffff764ee8ull, 0x0ull);
    {   /* 007a71b2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a71b7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007a71b7u);
    s3_instruction(c, 0x007a71b7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007a71b7 MOV ECX,EAX */
    s3_instruction(c, 0x007a71b9u, 5u, 0xffc5f0b8e8ull, 0x0ull);
    {   /* 007a71b9 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a71beu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007a71beu);
    s3_instruction(c, 0x007a71beu, 1u, 0x50ull, 0x0ull);
    {   /* 007a71be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a71bfu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007a71bf LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007a71c2u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007a71c2 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007a71c6u, 5u, 0xffc75dc8e8ull, 0x0ull);
    {   /* 007a71c6 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a71cbu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x007a71cbu);
    s3_instruction(c, 0x007a71cbu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007a71cb LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007a71ceu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007a71ce MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007a71d1u, 5u, 0xffc5b488e8ull, 0x0ull);
    {   /* 007a71d1 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7a71d6u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007a71d6u);
L_007a71d6: ;
    s3_instruction(c, 0x007a71d6u, 5u, 0xc00614a468ull, 0x0ull);
    {   /* 007a71d6 PUSH 0xc00614a4 */
        uint32_t v_ = 0xc00614a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a71dbu, 1u, 0x51ull, 0x0ull);
    {   /* 007a71db PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a71dcu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007a71dc MOV ECX,ESP */
    s3_instruction(c, 0x007a71deu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007a71de MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007a71e1u, 1u, 0x53ull, 0x0ull);
    {   /* 007a71e1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a71e2u, 5u, 0xffc8ba29e8ull, 0x0ull);
    {   /* 007a71e2 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a71e7u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x007a71e7u);
    s3_instruction(c, 0x007a71e7u, 1u, 0x53ull, 0x0ull);
    {   /* 007a71e7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a71e8u, 1u, 0x53ull, 0x0ull);
    {   /* 007a71e8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a71e9u, 1u, 0x51ull, 0x0ull);
    {   /* 007a71e9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a71eau, 6u, 0x14cc681ull, 0x0ull);
    {   /* 007a71ea ADD ESI,0x14c */
        uint32_t a_ = c->r[6], b_ = 0x14cu;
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
    s3_instruction(c, 0x007a71f0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007a71f0 MOV ECX,ESP */
    s3_instruction(c, 0x007a71f2u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 007a71f2 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x007a71f5u, 1u, 0x56ull, 0x0ull);
    {   /* 007a71f5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a71f6u, 5u, 0xffc9dcffe8ull, 0x0ull);
    {   /* 007a71f6 CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x7a71fbu);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x007a71fbu);
    s3_instruction(c, 0x007a71fbu, 1u, 0x53ull, 0x0ull);
    {   /* 007a71fb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a71fcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007a71fc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007a71ffu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007a71ff MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007a7202u, 5u, 0xffc6d485e8ull, 0x0ull);
    {   /* 007a7202 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x7a7207u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x007a7207u);
    s3_instruction(c, 0x007a7207u, 1u, 0x50ull, 0x0ull);
    {   /* 007a7207 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a7208u, 5u, 0xffc8baafe8ull, 0x0ull);
    {   /* 007a7208 CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x7a720du);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x007a720du);
    s3_instruction(c, 0x007a720du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007a720d MOV ECX,EAX */
    s3_instruction(c, 0x007a720fu, 5u, 0xffc9253ce8ull, 0x0ull);
    {   /* 007a720f CALL 0x439750 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a7214u);
        recomp_call(c, 0x439750u);
    }
    s3_verify_return(c, 0x007a7214u);
    s3_instruction(c, 0x007a7214u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007a7214 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a7218u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007a7218 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007a721bu, 5u, 0xffc5b43ee8ull, 0x0ull);
    {   /* 007a721b CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7a7220u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007a7220u);
    s3_instruction(c, 0x007a7220u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007a7220 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007a7223u, 1u, 0x5eull, 0x0ull);
    {   /* 007a7223 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007a7224u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007a7224 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007a722bu, 1u, 0x5bull, 0x0ull);
    {   /* 007a722b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007a722cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007a722c LEAVE */
    s3_instruction(c, 0x007a722du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007a722d RET 0x4 */
}
