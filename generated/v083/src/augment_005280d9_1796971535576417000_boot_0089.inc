#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_008901ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008901ffu, 1u, 0x56ull, 0x0ull);
    {   /* 008901ff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890200u, 2u, 0xc6aull, 0x0ull);
    {   /* 00890200 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890202u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00890202 MOV ESI,ECX */
    s3_instruction(c, 0x00890204u, 2u, 0x6aull, 0x0ull);
    {   /* 00890204 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890206u, 1u, 0x56ull, 0x0ull);
    {   /* 00890206 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890207u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00890207 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0089020du, 5u, 0x1d0e2ee8ull, 0x0ull);
    {   /* 0089020d CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x890212u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00890212u);
    s3_instruction(c, 0x00890212u, 7u, 0xb3ad400c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xb3ad40u));  /* 00890212 MOV dword ptr [ESI + 0xc],0xb3ad40 */
    s3_instruction(c, 0x00890219u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00890219 ADD ESP,0xc */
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
    s3_instruction(c, 0x0089021cu, 6u, 0xb3ad3c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3ad3cu));  /* 0089021c MOV dword ptr [ESI],0xb3ad3c */
    s3_instruction(c, 0x00890222u, 7u, 0xb3ad380c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xb3ad38u));  /* 00890222 MOV dword ptr [ESI + 0xc],0xb3ad38 */
    s3_instruction(c, 0x00890229u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00890229 MOV EAX,ESI */
    s3_instruction(c, 0x0089022bu, 1u, 0x5eull, 0x0ull);
    {   /* 0089022b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0089022cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0089022c RET */
}
void fn_00890288(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00890288u, 5u, 0xacbcb0b8ull, 0x0ull);
    c->r[0] = 0xacbcb0u;  /* 00890288 MOV EAX,0xacbcb0 */
    s3_instruction(c, 0x0089028du, 5u, 0x1d0906e8ull, 0x0ull);
    {   /* 0089028d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x890292u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00890292u);
    s3_instruction(c, 0x00890292u, 1u, 0x51ull, 0x0ull);
    {   /* 00890292 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890293u, 1u, 0x56ull, 0x0ull);
    {   /* 00890293 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890294u, 1u, 0x57ull, 0x0ull);
    {   /* 00890294 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890295u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00890295 MOV EDI,ECX */
    s3_instruction(c, 0x00890297u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00890297 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0089029au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0089029a MOV ECX,ESI */
    s3_instruction(c, 0x0089029cu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0089029c MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0089029fu, 5u, 0xffb72ec2e8ull, 0x0ull);
    {   /* 0089029f CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x8902a4u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x008902a4u);
    s3_instruction(c, 0x008902a4u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 008902a4 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008902a8u, 3u, 0x14c783ull, 0x0ull);
    {   /* 008902a8 ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008902abu, 3u, 0x3f83ull, 0x0ull);
    {   /* 008902ab CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x008902aeu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008902bd; }  /* 008902ae JNE 0x8902bd */
    s3_instruction(c, 0x008902b0u, 2u, 0x106aull, 0x0ull);
    {   /* 008902b0 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008902b2u, 2u, 0x1c6aull, 0x0ull);
    {   /* 008902b2 PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008902b4u, 5u, 0xffb72edde8ull, 0x0ull);
    {   /* 008902b4 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x8902b9u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x008902b9u);
    s3_instruction(c, 0x008902b9u, 1u, 0x59ull, 0x0ull);
    {   /* 008902b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008902bau, 1u, 0x59ull, 0x0ull);
    {   /* 008902ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008902bbu, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 008902bb MOV dword ptr [EDI],EAX */
L_008902bd: ;
    s3_instruction(c, 0x008902bdu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 008902bd MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x008902bfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008902bf MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008902c1u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 008902c1 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x008902c3u, 3u, 0x44effull, 0x0ull);
    {   /* 008902c3 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x008902c6u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008902cb; }  /* 008902c6 JNE 0x8902cb */
    s3_instruction(c, 0x008902c8u, 3u, 0x2683ull, 0x0ull);
    {   /* 008902c8 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008902cb: ;
    s3_instruction(c, 0x008902cbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008902cb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008902ceu, 1u, 0x5full, 0x0ull);
    {   /* 008902ce POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008902cfu, 1u, 0x5eull, 0x0ull);
    {   /* 008902cf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008902d0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008902d0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008902d7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008902d7 LEAVE */
    s3_instruction(c, 0x008902d8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008902d8 RET */
}
