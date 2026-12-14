#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005c28d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005c28d1u, 8u, 0x3e804247c81ull, 0x0ull);
    {   /* 005c28d1 CMP dword ptr [ESP + 0x4],0x3e8 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c28d9u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005c28e2; }  /* 005c28d9 JNE 0x5c28e2 */
    s3_instruction(c, 0x005c28dbu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005c28db MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005c28ddu, 2u, 0x26aull, 0x0ull);
    {   /* 005c28dd PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c28dfu, 3u, 0x3450ffull, 0x0ull);
    {   /* 005c28df CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x5c28e2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005c28e2u);
L_005c28e2: ;
    s3_instruction(c, 0x005c28e2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005c28e2 RET 0x4 */
}
void fn_005c305b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005c305bu, 5u, 0xffe613a8e9ull, 0x0ull);
    c->eip = 0x5c305bu; recomp_jump(c, 0x424408u); return;  /* 005c305b JMP 0x424408 */
}
void fn_005c3060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005c3060u, 5u, 0x6408247c83ull, 0x0ull);
    {   /* 005c3060 CMP dword ptr [ESP + 0x8],0x64 */
        uint32_t ad_ = (c->r[4] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c3065u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005c3070; }  /* 005c3065 JNE 0x5c3070 */
    s3_instruction(c, 0x005c3067u, 4u, 0x42474ffull, 0x0ull);
    {   /* 005c3067 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c306bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005c306b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005c306du, 3u, 0x2050ffull, 0x0ull);
    {   /* 005c306d CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x5c3070u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005c3070u);
L_005c3070: ;
    s3_instruction(c, 0x005c3070u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 005c3070 RET 0xc */
}
void fn_005ca659(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ca659u, 5u, 0xa92f6cb8ull, 0x0ull);
    c->r[0] = 0xa92f6cu;  /* 005ca659 MOV EAX,0xa92f6c */
    s3_instruction(c, 0x005ca65eu, 5u, 0x496535e8ull, 0x0ull);
    {   /* 005ca65e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca663u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005ca663u);
    s3_instruction(c, 0x005ca663u, 1u, 0x53ull, 0x0ull);
    {   /* 005ca663 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca664u, 1u, 0x56ull, 0x0ull);
    {   /* 005ca664 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca665u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ca665 MOV ESI,ECX */
    s3_instruction(c, 0x005ca667u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 005ca667 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x005ca66au, 2u, 0xa6aull, 0x0ull);
    {   /* 005ca66a PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca66cu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 005ca66c CDQ */
    s3_instruction(c, 0x005ca66du, 1u, 0x59ull, 0x0ull);
    {   /* 005ca66d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ca66eu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x5ca66eu);  /* 005ca66e IDIV ECX */
    s3_instruction(c, 0x005ca670u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 005ca670 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005ca673u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005ca673 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca677u, 2u, 0xc985ull, 0x0ull);
    {   /* 005ca677 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca679u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 005ca679 MOV EBX,EAX */
    s3_instruction(c, 0x005ca67bu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ca682; }  /* 005ca67b JNE 0x5ca682 */
    s3_instruction(c, 0x005ca67du, 5u, 0x8ae9ull, 0x0ull);
    goto L_005ca70c;  /* 005ca67d JMP 0x5ca70c */
L_005ca682: ;
    s3_instruction(c, 0x005ca682u, 1u, 0x51ull, 0x0ull);
    {   /* 005ca682 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca683u, 1u, 0x51ull, 0x0ull);
    {   /* 005ca683 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca684u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005ca684 MOV EAX,ESP */
    s3_instruction(c, 0x005ca686u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 005ca686 MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x005ca689u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 005ca689 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005ca68cu, 2u, 0xc085ull, 0x0ull);
    {   /* 005ca68c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca68eu, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 005ca68e MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x005ca691u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ca69d; }  /* 005ca691 JE 0x5ca69d */
    s3_instruction(c, 0x005ca693u, 3u, 0x4c083ull, 0x0ull);
    {   /* 005ca693 ADD EAX,0x4 */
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
    s3_instruction(c, 0x005ca696u, 1u, 0x50ull, 0x0ull);
    {   /* 005ca696 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca697u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 005ca697 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x5ca69du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005ca69du);
L_005ca69d: ;
    s3_instruction(c, 0x005ca69du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005ca69d MOV ECX,ESI */
    s3_instruction(c, 0x005ca69fu, 5u, 0xfffffb14e8ull, 0x0ull);
    {   /* 005ca69f CALL 0x5ca1b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca6a4u);
        recomp_call(c, 0x5ca1b8u);
    }
    s3_verify_return(c, 0x005ca6a4u);
    s3_instruction(c, 0x005ca6a4u, 3u, 0xfff883ull, 0x0ull);
    {   /* 005ca6a4 CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca6a7u, 5u, 0x96b9ull, 0x0ull);
    c->r[1] = 0x96u;  /* 005ca6a7 MOV ECX,0x96 */
    s3_instruction(c, 0x005ca6acu, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ca6d6; }  /* 005ca6ac JE 0x5ca6d6 */
    s3_instruction(c, 0x005ca6aeu, 2u, 0xc085ull, 0x0ull);
    {   /* 005ca6ae TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca6b0u, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ca6d9; }  /* 005ca6b0 JE 0x5ca6d9 */
    s3_instruction(c, 0x005ca6b2u, 3u, 0x1f883ull, 0x0ull);
    {   /* 005ca6b2 CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca6b5u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ca6cf; }  /* 005ca6b5 JE 0x5ca6cf */
    s3_instruction(c, 0x005ca6b7u, 3u, 0x2f883ull, 0x0ull);
    {   /* 005ca6b7 CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca6bau, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ca6c8; }  /* 005ca6ba JE 0x5ca6c8 */
    s3_instruction(c, 0x005ca6bcu, 3u, 0x3f883ull, 0x0ull);
    {   /* 005ca6bc CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca6bfu, 2u, 0x1875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ca6d9; }  /* 005ca6bf JNE 0x5ca6d9 */
    s3_instruction(c, 0x005ca6c1u, 5u, 0x12cb9ull, 0x0ull);
    c->r[1] = 0x12cu;  /* 005ca6c1 MOV ECX,0x12c */
    s3_instruction(c, 0x005ca6c6u, 2u, 0x11ebull, 0x0ull);
    goto L_005ca6d9;  /* 005ca6c6 JMP 0x5ca6d9 */
L_005ca6c8: ;
    s3_instruction(c, 0x005ca6c8u, 5u, 0xfab9ull, 0x0ull);
    c->r[1] = 0xfau;  /* 005ca6c8 MOV ECX,0xfa */
    s3_instruction(c, 0x005ca6cdu, 2u, 0xaebull, 0x0ull);
    goto L_005ca6d9;  /* 005ca6cd JMP 0x5ca6d9 */
L_005ca6cf: ;
    s3_instruction(c, 0x005ca6cfu, 5u, 0xc8b9ull, 0x0ull);
    c->r[1] = 0xc8u;  /* 005ca6cf MOV ECX,0xc8 */
    s3_instruction(c, 0x005ca6d4u, 2u, 0x3ebull, 0x0ull);
    goto L_005ca6d9;  /* 005ca6d4 JMP 0x5ca6d9 */
L_005ca6d6: ;
    s3_instruction(c, 0x005ca6d6u, 2u, 0x646aull, 0x0ull);
    {   /* 005ca6d6 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca6d8u, 1u, 0x59ull, 0x0ull);
    {   /* 005ca6d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005ca6d9: ;
    s3_instruction(c, 0x005ca6d9u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 005ca6d9 MOV EAX,EBX */
    s3_instruction(c, 0x005ca6dbu, 3u, 0xc1af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[1]);  /* 005ca6db IMUL EAX,ECX */
    s3_instruction(c, 0x005ca6deu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 005ca6de CDQ */
    s3_instruction(c, 0x005ca6dfu, 2u, 0x646aull, 0x0ull);
    {   /* 005ca6df PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca6e1u, 1u, 0x59ull, 0x0ull);
    {   /* 005ca6e1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ca6e2u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x5ca6e2u);  /* 005ca6e2 IDIV ECX */
    s3_instruction(c, 0x005ca6e4u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 005ca6e4 MOV ECX,0x3e8 */
    s3_instruction(c, 0x005ca6e9u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 005ca6e9 MOV ESI,EAX */
    s3_instruction(c, 0x005ca6ebu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 005ca6eb CDQ */
    s3_instruction(c, 0x005ca6ecu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x5ca6ecu);  /* 005ca6ec IDIV ECX */
    s3_instruction(c, 0x005ca6eeu, 2u, 0xd285ull, 0x0ull);
    {   /* 005ca6ee TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca6f0u, 2u, 0x27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_005ca6f4; }  /* 005ca6f0 JG 0x5ca6f4 */
    s3_instruction(c, 0x005ca6f2u, 2u, 0xd233ull, 0x0ull);
    {   /* 005ca6f2 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005ca6f4: ;
    s3_instruction(c, 0x005ca6f4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005ca6f4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca6f8u, 2u, 0xf22bull, 0x0ull);
    {   /* 005ca6f8 SUB ESI,EDX */
        uint32_t a_ = c->r[6], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca6fau, 4u, 0xc7d83ull, 0x0ull);
    {   /* 005ca6fa CMP dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x005ca6feu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ca70a; }  /* 005ca6fe JE 0x5ca70a */
    s3_instruction(c, 0x005ca700u, 2u, 0x6aull, 0x0ull);
    {   /* 005ca700 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca702u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005ca702 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005ca705u, 5u, 0xffe5e346e8ull, 0x0ull);
    {   /* 005ca705 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca70au);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x005ca70au);
L_005ca70a: ;
    s3_instruction(c, 0x005ca70au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005ca70a MOV EAX,ESI */
L_005ca70c: ;
    s3_instruction(c, 0x005ca70cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005ca70c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005ca70fu, 1u, 0x5eull, 0x0ull);
    {   /* 005ca70f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ca710u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005ca710 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005ca717u, 1u, 0x5bull, 0x0ull);
    {   /* 005ca717 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005ca718u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005ca718 LEAVE */
    s3_instruction(c, 0x005ca719u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 005ca719 RET 0xc */
}
