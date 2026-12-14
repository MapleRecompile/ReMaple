#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009d54ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d54eeu, 7u, 0x614b983ull, 0x0ull);
    {   /* 009d54ee CMP dword ptr [ECX + 0x614],0x0 */
        uint32_t ad_ = (c->r[1] + 0x614u);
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
    s3_instruction(c, 0x009d54f5u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d54fb; }  /* 009d54f5 JE 0x9d54fb */
    s3_instruction(c, 0x009d54f7u, 2u, 0xc033ull, 0x0ull);
    {   /* 009d54f7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d54f9u, 2u, 0x7aebull, 0x0ull);
    goto L_009d5575;  /* 009d54f9 JMP 0x9d5575 */
L_009d54fb: ;
    s3_instruction(c, 0x009d54fbu, 5u, 0x4247c83ull, 0x0ull);
    {   /* 009d54fb CMP dword ptr [ESP + 0x4],0x0 */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x009d5500u, 1u, 0x56ull, 0x0ull);
    {   /* 009d5500 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5501u, 1u, 0x57ull, 0x0ull);
    {   /* 009d5501 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5502u, 6u, 0x5ccb18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x5ccu);  /* 009d5502 LEA ESI,dword ptr [ECX + 0x5cc] */
    s3_instruction(c, 0x009d5508u, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d5537; }  /* 009d5508 JE 0x9d5537 */
    s3_instruction(c, 0x009d550au, 6u, 0xaf02f43d8bull, 0x0ull);
    c->r[7] = rd32(0xaf02f4u);  /* 009d550a MOV EDI,dword ptr [0xaf02f4] */
    s3_instruction(c, 0x009d5510u, 2u, 0x16aull, 0x0ull);
    {   /* 009d5510 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5512u, 2u, 0x36ffull, 0x0ull);
    {   /* 009d5512 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5514u, 2u, 0xd7ffull, 0x0ull);
    {   /* 009d5514 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x9d5516u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5516u);
    s3_instruction(c, 0x009d5516u, 2u, 0x56aull, 0x0ull);
    {   /* 009d5516 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5518u, 2u, 0x36ffull, 0x0ull);
    {   /* 009d5518 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d551au, 6u, 0xaf02c0358bull, 0x0ull);
    c->r[6] = rd32(0xaf02c0u);  /* 009d551a MOV ESI,dword ptr [0xaf02c0] */
    s3_instruction(c, 0x009d5520u, 2u, 0xd6ffull, 0x0ull);
    {   /* 009d5520 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x9d5522u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5522u);
    s3_instruction(c, 0x009d5522u, 2u, 0x56aull, 0x0ull);
    {   /* 009d5522 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5524u, 1u, 0x50ull, 0x0ull);
    {   /* 009d5524 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5525u, 2u, 0xd6ffull, 0x0ull);
    {   /* 009d5525 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x9d5527u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5527u);
    s3_instruction(c, 0x009d5527u, 2u, 0x56aull, 0x0ull);
    {   /* 009d5527 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5529u, 1u, 0x50ull, 0x0ull);
    {   /* 009d5529 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d552au, 2u, 0xd6ffull, 0x0ull);
    {   /* 009d552a CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x9d552cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d552cu);
    s3_instruction(c, 0x009d552cu, 2u, 0xc085ull, 0x0ull);
    {   /* 009d552c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d552eu, 2u, 0x4074ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d5570; }  /* 009d552e JE 0x9d5570 */
    s3_instruction(c, 0x009d5530u, 2u, 0x16aull, 0x0ull);
    {   /* 009d5530 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5532u, 1u, 0x50ull, 0x0ull);
    {   /* 009d5532 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5533u, 2u, 0xd7ffull, 0x0ull);
    {   /* 009d5533 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x9d5535u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5535u);
    s3_instruction(c, 0x009d5535u, 2u, 0x39ebull, 0x0ull);
    goto L_009d5570;  /* 009d5535 JMP 0x9d5570 */
L_009d5537: ;
    s3_instruction(c, 0x009d5537u, 6u, 0xaf02f43d8bull, 0x0ull);
    c->r[7] = rd32(0xaf02f4u);  /* 009d5537 MOV EDI,dword ptr [0xaf02f4] */
    s3_instruction(c, 0x009d553du, 2u, 0x6aull, 0x0ull);
    {   /* 009d553d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d553fu, 2u, 0x36ffull, 0x0ull);
    {   /* 009d553f PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5541u, 2u, 0xd7ffull, 0x0ull);
    {   /* 009d5541 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x9d5543u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5543u);
    s3_instruction(c, 0x009d5543u, 2u, 0x56aull, 0x0ull);
    {   /* 009d5543 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5545u, 2u, 0x36ffull, 0x0ull);
    {   /* 009d5545 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5547u, 6u, 0xaf02c0358bull, 0x0ull);
    c->r[6] = rd32(0xaf02c0u);  /* 009d5547 MOV ESI,dword ptr [0xaf02c0] */
    s3_instruction(c, 0x009d554du, 2u, 0xd6ffull, 0x0ull);
    {   /* 009d554d CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x9d554fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d554fu);
    s3_instruction(c, 0x009d554fu, 2u, 0x56aull, 0x0ull);
    {   /* 009d554f PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5551u, 1u, 0x50ull, 0x0ull);
    {   /* 009d5551 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5552u, 2u, 0xd6ffull, 0x0ull);
    {   /* 009d5552 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x9d5554u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5554u);
    s3_instruction(c, 0x009d5554u, 2u, 0x56aull, 0x0ull);
    {   /* 009d5554 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5556u, 1u, 0x50ull, 0x0ull);
    {   /* 009d5556 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5557u, 2u, 0xd6ffull, 0x0ull);
    {   /* 009d5557 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x9d5559u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5559u);
    s3_instruction(c, 0x009d5559u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d5559 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d555bu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d5562; }  /* 009d555b JE 0x9d5562 */
    s3_instruction(c, 0x009d555du, 2u, 0x6aull, 0x0ull);
    {   /* 009d555d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d555fu, 1u, 0x50ull, 0x0ull);
    {   /* 009d555f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5560u, 2u, 0xd7ffull, 0x0ull);
    {   /* 009d5560 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x9d5562u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5562u);
L_009d5562: ;
    s3_instruction(c, 0x009d5562u, 5u, 0xbe7b38a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7b38u);  /* 009d5562 MOV EAX,dword ptr [0xbe7b38] */
    s3_instruction(c, 0x009d5567u, 3u, 0x470ffull, 0x0ull);
    {   /* 009d5567 PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d556au, 6u, 0xbf046415ffull, 0x0ull);
    {   /* 009d556a CALL dword ptr [0xbf0464] */
        uint32_t t_ = rd32(0xbf0464u);
        c->r[4] -= 4; wr32(c->r[4], 0x9d5570u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5570u);
L_009d5570: ;
    s3_instruction(c, 0x009d5570u, 2u, 0x16aull, 0x0ull);
    {   /* 009d5570 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5572u, 1u, 0x58ull, 0x0ull);
    {   /* 009d5572 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009d5573u, 1u, 0x5full, 0x0ull);
    {   /* 009d5573 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009d5574u, 1u, 0x5eull, 0x0ull);
    {   /* 009d5574 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_009d5575: ;
    s3_instruction(c, 0x009d5575u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009d5575 RET 0x4 */
}
void fn_009d8212(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d8212u, 8u, 0x20104247c81ull, 0x0ull);
    {   /* 009d8212 CMP dword ptr [ESP + 0x4],0x201 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x201u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d821au, 1u, 0x56ull, 0x0ull);
    {   /* 009d821a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d821bu, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d823c; }  /* 009d821b JNE 0x9d823c */
    s3_instruction(c, 0x009d821du, 4u, 0x142474ffull, 0x0ull);
    {   /* 009d821d PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8221u, 3u, 0xfc718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0xfffffffcu);  /* 009d8221 LEA ESI,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x009d8224u, 4u, 0x142474ffull, 0x0ull);
    {   /* 009d8224 PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8228u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009d8228 MOV ECX,ESI */
    s3_instruction(c, 0x009d822au, 5u, 0x38e8ull, 0x0ull);
    {   /* 009d822a CALL 0x9d8267 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d822fu);
        CALL_FN(009d8267);
    }
    s3_verify_return(c, 0x009d822fu);
    s3_instruction(c, 0x009d822fu, 2u, 0xc085ull, 0x0ull);
    {   /* 009d822f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8231u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d823c; }  /* 009d8231 JE 0x9d823c */
    s3_instruction(c, 0x009d8233u, 2u, 0x6aull, 0x0ull);
    {   /* 009d8233 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8235u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009d8235 MOV ECX,ESI */
    s3_instruction(c, 0x009d8237u, 5u, 0x828de8ull, 0x0ull);
    {   /* 009d8237 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d823cu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x009d823cu);
L_009d823c: ;
    s3_instruction(c, 0x009d823cu, 1u, 0x5eull, 0x0ull);
    {   /* 009d823c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d823du, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 009d823d RET 0x10 */
}
void fn_009d8267(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d8267u, 1u, 0x55ull, 0x0ull);
    {   /* 009d8267 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8268u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009d8268 MOV EBP,ESP */
    s3_instruction(c, 0x009d826au, 3u, 0x18ec83ull, 0x0ull);
    {   /* 009d826a SUB ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x009d826du, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 009d826d MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009d8270u, 1u, 0x53ull, 0x0ull);
    {   /* 009d8270 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8271u, 1u, 0x56ull, 0x0ull);
    {   /* 009d8271 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8272u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d8272 MOV ESI,ECX */
    s3_instruction(c, 0x009d8274u, 1u, 0x57ull, 0x0ull);
    {   /* 009d8274 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8275u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009d8275 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x009d8278u, 2u, 0xff33ull, 0x0ull);
    {   /* 009d8278 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d827au, 6u, 0xb09e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0xb0u);  /* 009d827a LEA EBX,dword ptr [ESI + 0xb0] */
L_009d8280: ;
    s3_instruction(c, 0x009d8280u, 6u, 0xa4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa4u));  /* 009d8280 MOV EAX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x009d8286u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d8286 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8288u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d828f; }  /* 009d8288 JE 0x9d828f */
    s3_instruction(c, 0x009d828au, 3u, 0x38488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x38u));  /* 009d828a MOV ECX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x009d828du, 2u, 0x2ebull, 0x0ull);
    goto L_009d8291;  /* 009d828d JMP 0x9d8291 */
L_009d828f: ;
    s3_instruction(c, 0x009d828fu, 2u, 0xc933ull, 0x0ull);
    {   /* 009d828f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009d8291: ;
    s3_instruction(c, 0x009d8291u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 009d8291 MOV EAX,EDI */
    s3_instruction(c, 0x009d8293u, 2u, 0xc12bull, 0x0ull);
    {   /* 009d8293 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x009d8295u, 3u, 0xc0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 8u);  /* 009d8295 LEA EAX,dword ptr [EAX + EAX*0x8] */
    s3_instruction(c, 0x009d8298u, 4u, 0x5600448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] + 0x56u);  /* 009d8298 LEA EAX,dword ptr [EAX + EAX*0x1 + 0x56] */
    s3_instruction(c, 0x009d829cu, 3u, 0xf488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfu);  /* 009d829c LEA ECX,dword ptr [EAX + 0xf] */
    s3_instruction(c, 0x009d829fu, 1u, 0x51ull, 0x0ull);
    {   /* 009d829f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d82a0u, 5u, 0x9d68ull, 0x0ull);
    {   /* 009d82a0 PUSH 0x9d */
        uint32_t v_ = 0x9du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d82a5u, 1u, 0x50ull, 0x0ull);
    {   /* 009d82a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d82a6u, 2u, 0x76aull, 0x0ull);
    {   /* 009d82a6 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d82a8u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009d82a8 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009d82abu, 1u, 0x50ull, 0x0ull);
    {   /* 009d82ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d82acu, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 009d82ac CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x9d82b2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d82b2u);
    s3_instruction(c, 0x009d82b2u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 009d82b2 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d82b5u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009d82b5 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009d82b8u, 3u, 0x875ffull, 0x0ull);
    {   /* 009d82b8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d82bbu, 1u, 0x50ull, 0x0ull);
    {   /* 009d82bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d82bcu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 009d82bc CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x9d82c2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d82c2u);
    s3_instruction(c, 0x009d82c2u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d82c2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d82c4u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d82df; }  /* 009d82c4 JE 0x9d82df */
    s3_instruction(c, 0x009d82c6u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009d82c6 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009d82c8u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d82c8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d82cau, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d82d1; }  /* 009d82ca JE 0x9d82d1 */
    s3_instruction(c, 0x009d82ccu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 009d82cc MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x009d82cfu, 2u, 0x2ebull, 0x0ull);
    goto L_009d82d3;  /* 009d82cf JMP 0x9d82d3 */
L_009d82d1: ;
    s3_instruction(c, 0x009d82d1u, 2u, 0xc033ull, 0x0ull);
    {   /* 009d82d1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009d82d3: ;
    s3_instruction(c, 0x009d82d3u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d82d3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d82d5u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d82df; }  /* 009d82d5 JE 0x9d82df */
    s3_instruction(c, 0x009d82d7u, 6u, 0xa8be39ull, 0x0ull);
    {   /* 009d82d7 CMP dword ptr [ESI + 0xa8],EDI */
        uint32_t ad_ = (c->r[6] + 0xa8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d82ddu, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d82f1; }  /* 009d82dd JNE 0x9d82f1 */
L_009d82df: ;
    s3_instruction(c, 0x009d82dfu, 1u, 0x47ull, 0x0ull);
    {   /* 009d82df INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d82e0u, 3u, 0x4c383ull, 0x0ull);
    {   /* 009d82e0 ADD EBX,0x4 */
        uint32_t a_ = c->r[3], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d82e3u, 3u, 0xaff83ull, 0x0ull);
    {   /* 009d82e3 CMP EDI,0xa */
        uint32_t a_ = c->r[7], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d82e6u, 2u, 0x987cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_009d8280; }  /* 009d82e6 JL 0x9d8280 */
    s3_instruction(c, 0x009d82e8u, 2u, 0xc033ull, 0x0ull);
    {   /* 009d82e8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009d82ea: ;
    s3_instruction(c, 0x009d82eau, 1u, 0x5full, 0x0ull);
    {   /* 009d82ea POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009d82ebu, 1u, 0x5eull, 0x0ull);
    {   /* 009d82eb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d82ecu, 1u, 0x5bull, 0x0ull);
    {   /* 009d82ec POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009d82edu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009d82ed LEAVE */
    s3_instruction(c, 0x009d82eeu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009d82ee RET 0x8 */
L_009d82f1: ;
    s3_instruction(c, 0x009d82f1u, 6u, 0x8c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8cu));  /* 009d82f1 MOV EAX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x009d82f7u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 009d82f7 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009d82fau, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009d82fa MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009d82fcu, 3u, 0x2050ffull, 0x0ull);
    {   /* 009d82fc CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d82ffu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d82ffu);
    s3_instruction(c, 0x009d82ffu, 2u, 0xc085ull, 0x0ull);
    {   /* 009d82ff TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8301u, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d8313; }  /* 009d8301 JNE 0x9d8313 */
    s3_instruction(c, 0x009d8303u, 6u, 0x8c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8cu));  /* 009d8303 MOV EAX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x009d8309u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 009d8309 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009d830cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009d830c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009d830eu, 2u, 0x16aull, 0x0ull);
    {   /* 009d830e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8310u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 009d8310 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9d8313u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d8313u);
L_009d8313: ;
    s3_instruction(c, 0x009d8313u, 6u, 0x8c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8cu));  /* 009d8313 MOV EAX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x009d8319u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d8319 MOV ECX,EAX */
    s3_instruction(c, 0x009d831bu, 3u, 0x4c083ull, 0x0ull);
    {   /* 009d831b ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x009d831eu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 009d831e NEG ECX */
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
    s3_instruction(c, 0x009d8320u, 2u, 0xc91bull, 0x0ull);
    {   /* 009d8320 SBB ECX,ECX */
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
    s3_instruction(c, 0x009d8322u, 2u, 0xc823ull, 0x0ull);
    {   /* 009d8322 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8324u, 1u, 0x51ull, 0x0ull);
    {   /* 009d8324 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8325u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 009d8325 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x009d832bu, 5u, 0xaf34e8ull, 0x0ull);
    {   /* 009d832b CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8330u);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x009d8330u);
    s3_instruction(c, 0x009d8330u, 2u, 0x16aull, 0x0ull);
    {   /* 009d8330 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8332u, 6u, 0xa8be89ull, 0x0ull);
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[7]));  /* 009d8332 MOV dword ptr [ESI + 0xa8],EDI */
    s3_instruction(c, 0x009d8338u, 1u, 0x58ull, 0x0ull);
    {   /* 009d8338 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009d8339u, 2u, 0xafebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009d82ea;  /* 009d8339 JMP 0x9d82ea */
}
void fn_009d8373(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d8373u, 5u, 0xd04247c83ull, 0x0ull);
    {   /* 009d8373 CMP dword ptr [ESP + 0x4],0xd */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8378u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d8390; }  /* 009d8378 JE 0x9d8390 */
    s3_instruction(c, 0x009d837au, 5u, 0x1b04247c83ull, 0x0ull);
    {   /* 009d837a CMP dword ptr [ESP + 0x4],0x1b */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x1bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d837fu, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d8398; }  /* 009d837f JE 0x9d8398 */
    s3_instruction(c, 0x009d8381u, 4u, 0x82474ffull, 0x0ull);
    {   /* 009d8381 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8385u, 4u, 0x82474ffull, 0x0ull);
    {   /* 009d8385 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8389u, 5u, 0xffb15993e8ull, 0x0ull);
    {   /* 009d8389 CALL 0x4edd21 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d838eu);
        recomp_call(c, 0x4edd21u);
    }
    s3_verify_return(c, 0x009d838eu);
    s3_instruction(c, 0x009d838eu, 2u, 0x8ebull, 0x0ull);
    goto L_009d8398;  /* 009d838e JMP 0x9d8398 */
L_009d8390: ;
    s3_instruction(c, 0x009d8390u, 3u, 0xfcc183ull, 0x0ull);
    {   /* 009d8390 ADD ECX,-0x4 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8393u, 5u, 0xdbe8ull, 0x0ull);
    {   /* 009d8393 CALL 0x9d8473 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8398u);
        recomp_call(c, 0x9d8473u);
    }
    s3_verify_return(c, 0x009d8398u);
L_009d8398: ;
    s3_instruction(c, 0x009d8398u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009d8398 RET 0x8 */
}
void fn_009d86d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d86d7u, 1u, 0x55ull, 0x0ull);
    {   /* 009d86d7 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d86d8u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009d86d8 MOV EBP,ESP */
    s3_instruction(c, 0x009d86dau, 1u, 0x51ull, 0x0ull);
    {   /* 009d86da PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d86dbu, 1u, 0x56ull, 0x0ull);
    {   /* 009d86db PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d86dcu, 1u, 0x57ull, 0x0ull);
    {   /* 009d86dc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d86ddu, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 009d86dd MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009d86e0u, 3u, 0xc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xcu);  /* 009d86e0 LEA EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009d86e3u, 1u, 0x52ull, 0x0ull);
    {   /* 009d86e3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d86e4u, 3u, 0xfc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffffffcu);  /* 009d86e4 LEA EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009d86e7u, 1u, 0x52ull, 0x0ull);
    {   /* 009d86e7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d86e8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d86e8 MOV ESI,ECX */
    s3_instruction(c, 0x009d86eau, 3u, 0xfc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfffffffcu));  /* 009d86ea MOV EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x009d86edu, 1u, 0x57ull, 0x0ull);
    {   /* 009d86ed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d86eeu, 3u, 0x875ffull, 0x0ull);
    {   /* 009d86ee PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d86f1u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 009d86f1 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x009d86f4u, 3u, 0x4850ffull, 0x0ull);
    {   /* 009d86f4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d86f7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d86f7u);
    s3_instruction(c, 0x009d86f7u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d86f7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d86f9u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d870a; }  /* 009d86f9 JNE 0x9d870a */
    s3_instruction(c, 0x009d86fbu, 6u, 0xdc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xdcu);  /* 009d86fb LEA ECX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x009d8701u, 5u, 0xfff0e71de8ull, 0x0ull);
    {   /* 009d8701 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8706u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x009d8706u);
    s3_instruction(c, 0x009d8706u, 2u, 0xc033ull, 0x0ull);
    {   /* 009d8706 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8708u, 2u, 0x50ebull, 0x0ull);
    goto L_009d875a;  /* 009d8708 JMP 0x9d875a */
L_009d870a: ;
    s3_instruction(c, 0x009d870au, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 009d870a MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009d870du, 2u, 0xc933ull, 0x0ull);
    {   /* 009d870d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d870fu, 3u, 0xfc4d39ull, 0x0ull);
    {   /* 009d870f CMP dword ptr [EBP + -0x4],ECX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8712u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d871f; }  /* 009d8712 JE 0x9d871f */
    s3_instruction(c, 0x009d8714u, 6u, 0xac968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0xacu));  /* 009d8714 MOV EDX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x009d871au, 3u, 0x1cc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1cu);  /* 009d871a IMUL EAX,EAX,0x1c */
    s3_instruction(c, 0x009d871du, 2u, 0x9ebull, 0x0ull);
    goto L_009d8728;  /* 009d871d JMP 0x9d8728 */
L_009d871f: ;
    s3_instruction(c, 0x009d871fu, 6u, 0xb0968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0xb0u));  /* 009d871f MOV EDX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x009d8725u, 3u, 0x1cc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1cu);  /* 009d8725 IMUL EAX,EAX,0x1c */
L_009d8728: ;
    s3_instruction(c, 0x009d8728u, 1u, 0x51ull, 0x0ull);
    {   /* 009d8728 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8729u, 1u, 0x51ull, 0x0ull);
    {   /* 009d8729 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d872au, 1u, 0x51ull, 0x0ull);
    {   /* 009d872a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d872bu, 1u, 0x51ull, 0x0ull);
    {   /* 009d872b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d872cu, 4u, 0x1402448dull, 0x0ull);
    c->r[0] = (c->r[2] + c->r[0] + 0x14u);  /* 009d872c LEA EAX,dword ptr [EDX + EAX*0x1 + 0x14] */
    s3_instruction(c, 0x009d8730u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 009d8730 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009d8733u, 1u, 0x51ull, 0x0ull);
    {   /* 009d8733 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8734u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8734 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8735u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009d8735 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009d8737u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009d8737 MOV ECX,ESI */
    s3_instruction(c, 0x009d8739u, 3u, 0x3050ffull, 0x0ull);
    {   /* 009d8739 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d873cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d873cu);
    s3_instruction(c, 0x009d873cu, 4u, 0x1438448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] + 0x14u);  /* 009d873c LEA EAX,dword ptr [EAX + EDI*0x1 + 0x14] */
    s3_instruction(c, 0x009d8740u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8740 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8741u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009d8741 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009d8743u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009d8743 MOV ECX,ESI */
    s3_instruction(c, 0x009d8745u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 009d8745 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9d8748u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d8748u);
    s3_instruction(c, 0x009d8748u, 3u, 0x84503ull, 0x0ull);
    {   /* 009d8748 ADD EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x009d874bu, 6u, 0xdc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xdcu);  /* 009d874b LEA ECX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x009d8751u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8751 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8752u, 5u, 0xfff1d3c9e8ull, 0x0ull);
    {   /* 009d8752 CALL 0x8f5b20 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8757u);
        recomp_call(c, 0x8f5b20u);
    }
    s3_verify_return(c, 0x009d8757u);
    s3_instruction(c, 0x009d8757u, 2u, 0x16aull, 0x0ull);
    {   /* 009d8757 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8759u, 1u, 0x58ull, 0x0ull);
    {   /* 009d8759 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_009d875a: ;
    s3_instruction(c, 0x009d875au, 1u, 0x5full, 0x0ull);
    {   /* 009d875a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009d875bu, 1u, 0x5eull, 0x0ull);
    {   /* 009d875b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d875cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009d875c LEAVE */
    s3_instruction(c, 0x009d875du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009d875d RET 0x8 */
}
void fn_009d8760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d8760u, 1u, 0x56ull, 0x0ull);
    {   /* 009d8760 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8761u, 4u, 0x82474ffull, 0x0ull);
    {   /* 009d8761 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8765u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d8765 MOV ESI,ECX */
    s3_instruction(c, 0x009d8767u, 5u, 0x7a5ce8ull, 0x0ull);
    {   /* 009d8767 CALL 0x9e01c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d876cu);
        recomp_call(c, 0x9e01c8u);
    }
    s3_verify_return(c, 0x009d876cu);
    s3_instruction(c, 0x009d876cu, 6u, 0xdc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xdcu);  /* 009d876c LEA ECX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x009d8772u, 5u, 0xfff0e6ace8ull, 0x0ull);
    {   /* 009d8772 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8777u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x009d8777u);
    s3_instruction(c, 0x009d8777u, 1u, 0x5eull, 0x0ull);
    {   /* 009d8777 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d8778u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009d8778 RET 0x4 */
}
void fn_009d9bae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d9baeu, 1u, 0x55ull, 0x0ull);
    {   /* 009d9bae PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9bafu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009d9baf MOV EBP,ESP */
    s3_instruction(c, 0x009d9bb1u, 7u, 0x201087d81ull, 0x0ull);
    {   /* 009d9bb1 CMP dword ptr [EBP + 0x8],0x201 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x201u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9bb8u, 1u, 0x56ull, 0x0ull);
    {   /* 009d9bb8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9bb9u, 1u, 0x57ull, 0x0ull);
    {   /* 009d9bb9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9bbau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d9bba MOV ESI,ECX */
    s3_instruction(c, 0x009d9bbcu, 2u, 0x5075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d9c0e; }  /* 009d9bbc JNE 0x9d9c0e */
    s3_instruction(c, 0x009d9bbeu, 3u, 0xfc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfffffffcu));  /* 009d9bbe MOV EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x009d9bc1u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009d9bc1 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d9bc4u, 1u, 0x51ull, 0x0ull);
    {   /* 009d9bc4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9bc5u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 009d9bc5 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x009d9bc8u, 1u, 0x51ull, 0x0ull);
    {   /* 009d9bc8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9bc9u, 3u, 0x1475ffull, 0x0ull);
    {   /* 009d9bc9 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9bccu, 3u, 0xfc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfffffffcu);  /* 009d9bcc LEA EDI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x009d9bcfu, 3u, 0x1075ffull, 0x0ull);
    {   /* 009d9bcf PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9bd2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009d9bd2 MOV ECX,EDI */
    s3_instruction(c, 0x009d9bd4u, 3u, 0x4850ffull, 0x0ull);
    {   /* 009d9bd4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d9bd7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d9bd7u);
    s3_instruction(c, 0x009d9bd7u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d9bd7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9bd9u, 2u, 0x7174ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d9c4c; }  /* 009d9bd9 JE 0x9d9c4c */
    s3_instruction(c, 0x009d9bdbu, 4u, 0x147d83ull, 0x0ull);
    {   /* 009d9bdb CMP dword ptr [EBP + 0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x009d9bdfu, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d9bf3; }  /* 009d9bdf JE 0x9d9bf3 */
    s3_instruction(c, 0x009d9be1u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009d9be1 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d9be4u, 6u, 0xc88689ull, 0x0ull);
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[0]));  /* 009d9be4 MOV dword ptr [ESI + 0xc8],EAX */
    s3_instruction(c, 0x009d9beau, 7u, 0xff000000cc8e83ull, 0x0ull);
    {   /* 009d9bea OR dword ptr [ESI + 0xcc],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0xccu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9bf1u, 2u, 0x10ebull, 0x0ull);
    goto L_009d9c03;  /* 009d9bf1 JMP 0x9d9c03 */
L_009d9bf3: ;
    s3_instruction(c, 0x009d9bf3u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009d9bf3 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d9bf6u, 7u, 0xff000000c88e83ull, 0x0ull);
    {   /* 009d9bf6 OR dword ptr [ESI + 0xc8],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0xc8u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9bfdu, 6u, 0xcc8689ull, 0x0ull);
    wr32((c->r[6] + 0xccu), (uint32_t)(c->r[0]));  /* 009d9bfd MOV dword ptr [ESI + 0xcc],EAX */
L_009d9c03: ;
    s3_instruction(c, 0x009d9c03u, 2u, 0x6aull, 0x0ull);
    {   /* 009d9c03 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9c05u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009d9c05 MOV ECX,EDI */
    s3_instruction(c, 0x009d9c07u, 5u, 0x68bde8ull, 0x0ull);
    {   /* 009d9c07 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9c0cu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x009d9c0cu);
    s3_instruction(c, 0x009d9c0cu, 2u, 0x3eebull, 0x0ull);
    goto L_009d9c4c;  /* 009d9c0c JMP 0x9d9c4c */
L_009d9c0e: ;
    s3_instruction(c, 0x009d9c0eu, 7u, 0x203087d81ull, 0x0ull);
    {   /* 009d9c0e CMP dword ptr [EBP + 0x8],0x203 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x203u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9c15u, 2u, 0x3575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d9c4c; }  /* 009d9c15 JNE 0x9d9c4c */
    s3_instruction(c, 0x009d9c17u, 3u, 0xfc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfffffffcu));  /* 009d9c17 MOV EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x009d9c1au, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 009d9c1a LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x009d9c1du, 1u, 0x51ull, 0x0ull);
    {   /* 009d9c1d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9c1eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009d9c1e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d9c21u, 1u, 0x51ull, 0x0ull);
    {   /* 009d9c21 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9c22u, 3u, 0x1475ffull, 0x0ull);
    {   /* 009d9c22 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9c25u, 3u, 0xfc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfffffffcu);  /* 009d9c25 LEA EDI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x009d9c28u, 3u, 0x1075ffull, 0x0ull);
    {   /* 009d9c28 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9c2bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009d9c2b MOV ECX,EDI */
    s3_instruction(c, 0x009d9c2du, 3u, 0x4850ffull, 0x0ull);
    {   /* 009d9c2d CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d9c30u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d9c30u);
    s3_instruction(c, 0x009d9c30u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d9c30 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9c32u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d9c4c; }  /* 009d9c32 JE 0x9d9c4c */
    s3_instruction(c, 0x009d9c34u, 4u, 0x87d83ull, 0x0ull);
    {   /* 009d9c34 CMP dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x009d9c38u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d9c4c; }  /* 009d9c38 JNE 0x9d9c4c */
    s3_instruction(c, 0x009d9c3au, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 009d9c3a MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x009d9c3du, 6u, 0xcc863bull, 0x0ull);
    {   /* 009d9c3d CMP EAX,dword ptr [ESI + 0xcc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0xccu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9c43u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d9c4c; }  /* 009d9c43 JNE 0x9d9c4c */
    s3_instruction(c, 0x009d9c45u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009d9c45 MOV ECX,EDI */
    s3_instruction(c, 0x009d9c47u, 5u, 0x736e8ull, 0x0ull);
    {   /* 009d9c47 CALL 0x9da382 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9c4cu);
        recomp_call(c, 0x9da382u);
    }
    s3_verify_return(c, 0x009d9c4cu);
L_009d9c4c: ;
    s3_instruction(c, 0x009d9c4cu, 1u, 0x5full, 0x0ull);
    {   /* 009d9c4c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009d9c4du, 1u, 0x5eull, 0x0ull);
    {   /* 009d9c4d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d9c4eu, 1u, 0x5dull, 0x0ull);
    {   /* 009d9c4e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x009d9c4fu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 009d9c4f RET 0x10 */
}
void fn_009da9d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009da9d9u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 009da9d9 RET 0x10 */
}
void fn_009da9df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009da9dfu, 6u, 0xdcc181ull, 0x0ull);
    {   /* 009da9df ADD ECX,0xdc */
        uint32_t a_ = c->r[1], b_ = 0xdcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da9e5u, 5u, 0xfff0c439e9ull, 0x0ull);
    c->eip = 0x9da9e5u; recomp_jump(c, 0x8e6e23u); return;  /* 009da9e5 JMP 0x8e6e23 */
}
void fn_009daa02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009daa02u, 5u, 0xbf15fcb8ull, 0x0ull);
    c->r[0] = 0xbf15fcu;  /* 009daa02 MOV EAX,0xbf15fc */
    s3_instruction(c, 0x009daa07u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009daa07 RET */
}
void fn_009daa08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009daa08u, 5u, 0xbf15fcb8ull, 0x0ull);
    c->r[0] = 0xbf15fcu;  /* 009daa08 MOV EAX,0xbf15fc */
    s3_instruction(c, 0x009daa0du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009daa0d MOV ECX,EAX */
    s3_instruction(c, 0x009daa0fu, 2u, 0xc985ull, 0x0ull);
    {   /* 009daa0f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009daa11u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009daa1f; }  /* 009daa11 JE 0x9daa1f */
L_009daa13: ;
    s3_instruction(c, 0x009daa13u, 4u, 0x424443bull, 0x0ull);
    {   /* 009daa13 CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009daa17u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009daa24; }  /* 009daa17 JE 0x9daa24 */
    s3_instruction(c, 0x009daa19u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009daa19 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009daa1bu, 2u, 0xc085ull, 0x0ull);
    {   /* 009daa1b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009daa1du, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009daa13; }  /* 009daa1d JNE 0x9daa13 */
L_009daa1f: ;
    s3_instruction(c, 0x009daa1fu, 2u, 0xc033ull, 0x0ull);
    {   /* 009daa1f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009daa21: ;
    s3_instruction(c, 0x009daa21u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009daa21 RET 0x4 */
L_009daa24: ;
    s3_instruction(c, 0x009daa24u, 2u, 0x16aull, 0x0ull);
    {   /* 009daa24 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009daa26u, 1u, 0x58ull, 0x0ull);
    {   /* 009daa26 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009daa27u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009daa21;  /* 009daa27 JMP 0x9daa21 */
}
void fn_009daa4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009daa4du, 5u, 0xbf15f8b8ull, 0x0ull);
    c->r[0] = 0xbf15f8u;  /* 009daa4d MOV EAX,0xbf15f8 */
    s3_instruction(c, 0x009daa52u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009daa52 RET */
}
void fn_009daa53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009daa53u, 5u, 0xbf15f8b8ull, 0x0ull);
    c->r[0] = 0xbf15f8u;  /* 009daa53 MOV EAX,0xbf15f8 */
    s3_instruction(c, 0x009daa58u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009daa58 MOV ECX,EAX */
    s3_instruction(c, 0x009daa5au, 2u, 0xc985ull, 0x0ull);
    {   /* 009daa5a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009daa5cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009daa6a; }  /* 009daa5c JE 0x9daa6a */
L_009daa5e: ;
    s3_instruction(c, 0x009daa5eu, 4u, 0x424443bull, 0x0ull);
    {   /* 009daa5e CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009daa62u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009daa6f; }  /* 009daa62 JE 0x9daa6f */
    s3_instruction(c, 0x009daa64u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009daa64 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009daa66u, 2u, 0xc085ull, 0x0ull);
    {   /* 009daa66 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009daa68u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009daa5e; }  /* 009daa68 JNE 0x9daa5e */
L_009daa6a: ;
    s3_instruction(c, 0x009daa6au, 2u, 0xc033ull, 0x0ull);
    {   /* 009daa6a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009daa6c: ;
    s3_instruction(c, 0x009daa6cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009daa6c RET 0x4 */
L_009daa6f: ;
    s3_instruction(c, 0x009daa6fu, 2u, 0x16aull, 0x0ull);
    {   /* 009daa6f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009daa71u, 1u, 0x58ull, 0x0ull);
    {   /* 009daa71 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009daa72u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009daa6c;  /* 009daa72 JMP 0x9daa6c */
}
void fn_009dac38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009dac38u, 5u, 0xbf15f4b8ull, 0x0ull);
    c->r[0] = 0xbf15f4u;  /* 009dac38 MOV EAX,0xbf15f4 */
    s3_instruction(c, 0x009dac3du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009dac3d RET */
}
void fn_009dac3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009dac3eu, 5u, 0xbf15f4b8ull, 0x0ull);
    c->r[0] = 0xbf15f4u;  /* 009dac3e MOV EAX,0xbf15f4 */
    s3_instruction(c, 0x009dac43u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009dac43 MOV ECX,EAX */
    s3_instruction(c, 0x009dac45u, 2u, 0xc985ull, 0x0ull);
    {   /* 009dac45 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dac47u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009dac55; }  /* 009dac47 JE 0x9dac55 */
L_009dac49: ;
    s3_instruction(c, 0x009dac49u, 4u, 0x424443bull, 0x0ull);
    {   /* 009dac49 CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dac4du, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009dac5a; }  /* 009dac4d JE 0x9dac5a */
    s3_instruction(c, 0x009dac4fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009dac4f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009dac51u, 2u, 0xc085ull, 0x0ull);
    {   /* 009dac51 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dac53u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009dac49; }  /* 009dac53 JNE 0x9dac49 */
L_009dac55: ;
    s3_instruction(c, 0x009dac55u, 2u, 0xc033ull, 0x0ull);
    {   /* 009dac55 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009dac57: ;
    s3_instruction(c, 0x009dac57u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009dac57 RET 0x4 */
L_009dac5a: ;
    s3_instruction(c, 0x009dac5au, 2u, 0x16aull, 0x0ull);
    {   /* 009dac5a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dac5cu, 1u, 0x58ull, 0x0ull);
    {   /* 009dac5c POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009dac5du, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009dac57;  /* 009dac5d JMP 0x9dac57 */
}
void fn_009db856(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009db856u, 1u, 0x55ull, 0x0ull);
    {   /* 009db856 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db857u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009db857 MOV EBP,ESP */
    s3_instruction(c, 0x009db859u, 7u, 0x201087d81ull, 0x0ull);
    {   /* 009db859 CMP dword ptr [EBP + 0x8],0x201 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x201u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009db860u, 1u, 0x56ull, 0x0ull);
    {   /* 009db860 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db861u, 1u, 0x57ull, 0x0ull);
    {   /* 009db861 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db862u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009db862 MOV ESI,ECX */
    s3_instruction(c, 0x009db864u, 2u, 0x5075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009db8b6; }  /* 009db864 JNE 0x9db8b6 */
    s3_instruction(c, 0x009db866u, 3u, 0xfc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfffffffcu));  /* 009db866 MOV EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x009db869u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009db869 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009db86cu, 1u, 0x51ull, 0x0ull);
    {   /* 009db86c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db86du, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 009db86d LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x009db870u, 1u, 0x51ull, 0x0ull);
    {   /* 009db870 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db871u, 3u, 0x1475ffull, 0x0ull);
    {   /* 009db871 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db874u, 3u, 0xfc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfffffffcu);  /* 009db874 LEA EDI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x009db877u, 3u, 0x1075ffull, 0x0ull);
    {   /* 009db877 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db87au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009db87a MOV ECX,EDI */
    s3_instruction(c, 0x009db87cu, 3u, 0x4850ffull, 0x0ull);
    {   /* 009db87c CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x9db87fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009db87fu);
    s3_instruction(c, 0x009db87fu, 2u, 0xc085ull, 0x0ull);
    {   /* 009db87f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009db881u, 2u, 0x7174ull, 0x0ull);
    if (c->eflags_zf) { goto L_009db8f4; }  /* 009db881 JE 0x9db8f4 */
    s3_instruction(c, 0x009db883u, 4u, 0x147d83ull, 0x0ull);
    {   /* 009db883 CMP dword ptr [EBP + 0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x009db887u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_009db89b; }  /* 009db887 JE 0x9db89b */
    s3_instruction(c, 0x009db889u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009db889 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009db88cu, 6u, 0xc88689ull, 0x0ull);
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[0]));  /* 009db88c MOV dword ptr [ESI + 0xc8],EAX */
    s3_instruction(c, 0x009db892u, 7u, 0xff000000cc8e83ull, 0x0ull);
    {   /* 009db892 OR dword ptr [ESI + 0xcc],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0xccu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009db899u, 2u, 0x10ebull, 0x0ull);
    goto L_009db8ab;  /* 009db899 JMP 0x9db8ab */
L_009db89b: ;
    s3_instruction(c, 0x009db89bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009db89b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009db89eu, 7u, 0xff000000c88e83ull, 0x0ull);
    {   /* 009db89e OR dword ptr [ESI + 0xc8],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0xc8u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009db8a5u, 6u, 0xcc8689ull, 0x0ull);
    wr32((c->r[6] + 0xccu), (uint32_t)(c->r[0]));  /* 009db8a5 MOV dword ptr [ESI + 0xcc],EAX */
L_009db8ab: ;
    s3_instruction(c, 0x009db8abu, 2u, 0x6aull, 0x0ull);
    {   /* 009db8ab PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db8adu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009db8ad MOV ECX,EDI */
    s3_instruction(c, 0x009db8afu, 5u, 0x4c15e8ull, 0x0ull);
    {   /* 009db8af CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db8b4u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x009db8b4u);
    s3_instruction(c, 0x009db8b4u, 2u, 0x3eebull, 0x0ull);
    goto L_009db8f4;  /* 009db8b4 JMP 0x9db8f4 */
L_009db8b6: ;
    s3_instruction(c, 0x009db8b6u, 7u, 0x203087d81ull, 0x0ull);
    {   /* 009db8b6 CMP dword ptr [EBP + 0x8],0x203 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x203u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009db8bdu, 2u, 0x3575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009db8f4; }  /* 009db8bd JNE 0x9db8f4 */
    s3_instruction(c, 0x009db8bfu, 3u, 0xfc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfffffffcu));  /* 009db8bf MOV EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x009db8c2u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 009db8c2 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x009db8c5u, 1u, 0x51ull, 0x0ull);
    {   /* 009db8c5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db8c6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009db8c6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009db8c9u, 1u, 0x51ull, 0x0ull);
    {   /* 009db8c9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db8cau, 3u, 0x1475ffull, 0x0ull);
    {   /* 009db8ca PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db8cdu, 3u, 0xfc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfffffffcu);  /* 009db8cd LEA EDI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x009db8d0u, 3u, 0x1075ffull, 0x0ull);
    {   /* 009db8d0 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db8d3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009db8d3 MOV ECX,EDI */
    s3_instruction(c, 0x009db8d5u, 3u, 0x4850ffull, 0x0ull);
    {   /* 009db8d5 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x9db8d8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009db8d8u);
    s3_instruction(c, 0x009db8d8u, 2u, 0xc085ull, 0x0ull);
    {   /* 009db8d8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009db8dau, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_009db8f4; }  /* 009db8da JE 0x9db8f4 */
    s3_instruction(c, 0x009db8dcu, 4u, 0x87d83ull, 0x0ull);
    {   /* 009db8dc CMP dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x009db8e0u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_009db8f4; }  /* 009db8e0 JE 0x9db8f4 */
    s3_instruction(c, 0x009db8e2u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 009db8e2 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x009db8e5u, 6u, 0xc8863bull, 0x0ull);
    {   /* 009db8e5 CMP EAX,dword ptr [ESI + 0xc8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0xc8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009db8ebu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009db8f4; }  /* 009db8eb JNE 0x9db8f4 */
    s3_instruction(c, 0x009db8edu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009db8ed MOV ECX,EDI */
    s3_instruction(c, 0x009db8efu, 5u, 0x50ee8ull, 0x0ull);
    {   /* 009db8ef CALL 0x9dbe02 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db8f4u);
        recomp_call(c, 0x9dbe02u);
    }
    s3_verify_return(c, 0x009db8f4u);
L_009db8f4: ;
    s3_instruction(c, 0x009db8f4u, 1u, 0x5full, 0x0ull);
    {   /* 009db8f4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009db8f5u, 1u, 0x5eull, 0x0ull);
    {   /* 009db8f5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009db8f6u, 1u, 0x5dull, 0x0ull);
    {   /* 009db8f6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x009db8f7u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 009db8f7 RET 0x10 */
}
