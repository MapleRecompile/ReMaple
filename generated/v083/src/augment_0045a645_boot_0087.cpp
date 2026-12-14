#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_008704e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008704e9u, 5u, 0xac933cb8ull, 0x0ull);
    c->r[0] = 0xac933cu;  /* 008704e9 MOV EAX,0xac933c */
    s3_instruction(c, 0x008704eeu, 5u, 0x1f06a5e8ull, 0x0ull);
    {   /* 008704ee CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8704f3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008704f3u);
    s3_instruction(c, 0x008704f3u, 1u, 0x56ull, 0x0ull);
    {   /* 008704f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008704f4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008704f4 MOV ESI,ECX */
    s3_instruction(c, 0x008704f6u, 7u, 0x5f4be83ull, 0x0ull);
    {   /* 008704f6 CMP dword ptr [ESI + 0x5f4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x5f4u);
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
    s3_instruction(c, 0x008704fdu, 1u, 0x57ull, 0x0ull);
    {   /* 008704fd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008704feu, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00870517; }  /* 008704fe JE 0x870517 */
    s3_instruction(c, 0x00870500u, 4u, 0x87d83ull, 0x0ull);
    {   /* 00870500 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x00870504u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00870517; }  /* 00870504 JE 0x870517 */
    s3_instruction(c, 0x00870506u, 6u, 0x5e0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5e0u));  /* 00870506 MOV EAX,dword ptr [ESI + 0x5e0] */
    s3_instruction(c, 0x0087050cu, 1u, 0x40ull, 0x0ull);
    {   /* 0087050c INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087050du, 2u, 0x36aull, 0x0ull);
    {   /* 0087050d PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087050fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0087050f CDQ */
    s3_instruction(c, 0x00870510u, 1u, 0x59ull, 0x0ull);
    {   /* 00870510 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00870511u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x870511u);  /* 00870511 IDIV ECX */
    s3_instruction(c, 0x00870513u, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 00870513 MOV EDI,EDX */
    s3_instruction(c, 0x00870515u, 2u, 0x6ebull, 0x0ull);
    goto L_0087051d;  /* 00870515 JMP 0x87051d */
L_00870517: ;
    s3_instruction(c, 0x00870517u, 6u, 0x5e0be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x5e0u));  /* 00870517 MOV EDI,dword ptr [ESI + 0x5e0] */
L_0087051d: ;
    s3_instruction(c, 0x0087051du, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0087051d LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00870520u, 5u, 0x4cf68ull, 0x0ull);
    {   /* 00870520 PUSH 0x4cf */
        uint32_t v_ = 0x4cfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870525u, 1u, 0x50ull, 0x0ull);
    {   /* 00870525 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870526u, 5u, 0xfff2e2dae8ull, 0x0ull);
    {   /* 00870526 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87052bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087052bu);
    s3_instruction(c, 0x0087052bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087052b MOV ECX,EAX */
    s3_instruction(c, 0x0087052du, 5u, 0xffb95d44e8ull, 0x0ull);
    {   /* 0087052d CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x870532u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00870532u);
    s3_instruction(c, 0x00870532u, 2u, 0x30ffull, 0x0ull);
    {   /* 00870532 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870534u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00870534 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870538u, 5u, 0x11904be8ull, 0x0ull);
    {   /* 00870538 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x87053du);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x0087053du);
    s3_instruction(c, 0x0087053du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0087053d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870541u, 1u, 0x59ull, 0x0ull);
    {   /* 00870541 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00870542u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00870542 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00870545u, 5u, 0xffb92114e8ull, 0x0ull);
    {   /* 00870545 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x87054au);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0087054au);
    s3_instruction(c, 0x0087054au, 6u, 0x5b88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5b8u));  /* 0087054a MOV ECX,dword ptr [ESI + 0x5b8] */
    s3_instruction(c, 0x00870550u, 1u, 0x57ull, 0x0ull);
    {   /* 00870550 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870551u, 5u, 0xffc6df4be8ull, 0x0ull);
    {   /* 00870551 CALL 0x4de4a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x870556u);
        recomp_call(c, 0x4de4a1u);
    }
    s3_verify_return(c, 0x00870556u);
    s3_instruction(c, 0x00870556u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00870556 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00870559u, 1u, 0x5full, 0x0ull);
    {   /* 00870559 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0087055au, 1u, 0x5eull, 0x0ull);
    {   /* 0087055a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0087055bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0087055b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00870562u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00870562 LEAVE */
    s3_instruction(c, 0x00870563u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00870563 RET 0x4 */
}
void fn_008706d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008706d3u, 5u, 0xac9374b8ull, 0x0ull);
    c->r[0] = 0xac9374u;  /* 008706d3 MOV EAX,0xac9374 */
    s3_instruction(c, 0x008706d8u, 5u, 0x1f04bbe8ull, 0x0ull);
    {   /* 008706d8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8706ddu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008706ddu);
    s3_instruction(c, 0x008706ddu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008706dd SUB ESP,0x10 */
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
    s3_instruction(c, 0x008706e0u, 1u, 0x56ull, 0x0ull);
    {   /* 008706e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008706e1u, 2u, 0x6aull, 0x0ull);
    {   /* 008706e1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008706e3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008706e3 MOV ESI,ECX */
    s3_instruction(c, 0x008706e5u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 008706e5 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008706ebu, 5u, 0x1f468ull, 0x0ull);
    {   /* 008706eb PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008706f0u, 5u, 0xffc15502e8ull, 0x0ull);
    {   /* 008706f0 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8706f5u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x008706f5u);
    s3_instruction(c, 0x008706f5u, 2u, 0xc085ull, 0x0ull);
    {   /* 008706f5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008706f7u, 2u, 0x6674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087075f; }  /* 008706f7 JE 0x87075f */
    s3_instruction(c, 0x008706f9u, 5u, 0xda68ull, 0x0ull);
    {   /* 008706f9 PUSH 0xda */
        uint32_t v_ = 0xdau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008706feu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008706fe LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00870701u, 5u, 0xffe7c2c8e8ull, 0x0ull);
    {   /* 00870701 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x870706u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00870706u);
    s3_instruction(c, 0x00870706u, 6u, 0x5e0868aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x5e0u))) & 0xffu);  /* 00870706 MOV AL,byte ptr [ESI + 0x5e0] */
    s3_instruction(c, 0x0087070cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0087070c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870710u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00870710 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00870713u, 1u, 0x50ull, 0x0ull);
    {   /* 00870713 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870714u, 5u, 0xffb95e30e8ull, 0x0ull);
    {   /* 00870714 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x870719u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00870719u);
    s3_instruction(c, 0x00870719u, 6u, 0xb5c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb5cu));  /* 00870719 MOV EAX,dword ptr [ESI + 0xb5c] */
    s3_instruction(c, 0x0087071fu, 1u, 0x48ull, 0x0ull);
    {   /* 0087071f DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870720u, 1u, 0x50ull, 0x0ull);
    {   /* 00870720 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870721u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00870721 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00870724u, 5u, 0xffb95e7de8ull, 0x0ull);
    {   /* 00870724 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x870729u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00870729u);
    s3_instruction(c, 0x00870729u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00870729 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0087072fu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087072f LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00870732u, 1u, 0x50ull, 0x0ull);
    {   /* 00870732 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870733u, 5u, 0xffc25c43e8ull, 0x0ull);
    {   /* 00870733 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x870738u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00870738u);
    s3_instruction(c, 0x00870738u, 6u, 0xbe7918358bull, 0x0ull);
    c->r[6] = rd32(0xbe7918u);  /* 00870738 MOV ESI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0087073eu, 10u, 0x1000020a486c7ull, 0x0ull);
    wr32((c->r[6] + 0x20a4u), (uint32_t)(0x1u));  /* 0087073e MOV dword ptr [ESI + 0x20a4],0x1 */
    s3_instruction(c, 0x00870748u, 5u, 0x116b0ae8ull, 0x0ull);
    {   /* 00870748 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x87074du);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0087074du);
    s3_instruction(c, 0x0087074du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0087074d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870751u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00870751 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00870754u, 6u, 0x20a88689ull, 0x0ull);
    wr32((c->r[6] + 0x20a8u), (uint32_t)(c->r[0]));  /* 00870754 MOV dword ptr [ESI + 0x20a8],EAX */
    s3_instruction(c, 0x0087075au, 5u, 0xffbb8592e8ull, 0x0ull);
    {   /* 0087075a CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x87075fu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0087075fu);
L_0087075f: ;
    s3_instruction(c, 0x0087075fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0087075f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00870762u, 1u, 0x5eull, 0x0ull);
    {   /* 00870762 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00870763u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00870763 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0087076au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0087076a LEAVE */
    s3_instruction(c, 0x0087076bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087076b RET */
}
void fn_0087076c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087076cu, 1u, 0x56ull, 0x0ull);
    {   /* 0087076c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087076du, 4u, 0x82474ffull, 0x0ull);
    {   /* 0087076d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870771u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00870771 MOV ESI,ECX */
    s3_instruction(c, 0x00870773u, 6u, 0x5e0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5e0u));  /* 00870773 MOV EAX,dword ptr [ESI + 0x5e0] */
    s3_instruction(c, 0x00870779u, 7u, 0x608868c8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + c->r[0] * 4u + 0x608u));  /* 00870779 MOV ECX,dword ptr [ESI + EAX*0x4 + 0x608] */
    s3_instruction(c, 0x00870780u, 5u, 0xffffcc46e8ull, 0x0ull);
    {   /* 00870780 CALL 0x86d3cb */
        c->r[4] -= 4; wr32(c->r[4], 0x870785u);
        CALL_FN(0086d3cb);
    }
    s3_verify_return(c, 0x00870785u);
    s3_instruction(c, 0x00870785u, 2u, 0xc085ull, 0x0ull);
    {   /* 00870785 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870787u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087079f; }  /* 00870787 JE 0x87079f */
    s3_instruction(c, 0x00870789u, 2u, 0x6aull, 0x0ull);
    {   /* 00870789 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087078bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0087078b MOV ECX,ESI */
    s3_instruction(c, 0x0087078du, 6u, 0xb5c8689ull, 0x0ull);
    wr32((c->r[6] + 0xb5cu), (uint32_t)(c->r[0]));  /* 0087078d MOV dword ptr [ESI + 0xb5c],EAX */
    s3_instruction(c, 0x00870793u, 5u, 0xfffffd51e8ull, 0x0ull);
    {   /* 00870793 CALL 0x8704e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x870798u);
        CALL_FN(008704e9);
    }
    s3_verify_return(c, 0x00870798u);
    s3_instruction(c, 0x00870798u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00870798 MOV ECX,ESI */
    s3_instruction(c, 0x0087079au, 5u, 0xffffff34e8ull, 0x0ull);
    {   /* 0087079a CALL 0x8706d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x87079fu);
        CALL_FN(008706d3);
    }
    s3_verify_return(c, 0x0087079fu);
L_0087079f: ;
    s3_instruction(c, 0x0087079fu, 1u, 0x5eull, 0x0ull);
    {   /* 0087079f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008707a0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008707a0 RET 0x4 */
}
void fn_00870bca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00870bcau, 1u, 0x53ull, 0x0ull);
    {   /* 00870bca PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870bcbu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00870bcb MOV EBX,ECX */
    s3_instruction(c, 0x00870bcdu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00870bcd MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00870bcfu, 2u, 0xc085ull, 0x0ull);
    {   /* 00870bcf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870bd1u, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00870c05; }  /* 00870bd1 JE 0x870c05 */
    s3_instruction(c, 0x00870bd3u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00870bd3 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00870bd6u, 1u, 0x56ull, 0x0ull);
    {   /* 00870bd6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870bd7u, 3u, 0x890c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[1] * 4u);  /* 00870bd7 LEA ECX,dword ptr [ECX + ECX*0x4] */
    s3_instruction(c, 0x00870bdau, 1u, 0x57ull, 0x0ull);
    {   /* 00870bda PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870bdbu, 3u, 0xc83c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[1] * 8u);  /* 00870bdb LEA EDI,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x00870bdeu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00870bde MOV ESI,EAX */
L_00870be0: ;
    s3_instruction(c, 0x00870be0u, 2u, 0xf73bull, 0x0ull);
    {   /* 00870be0 CMP ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870be2u, 2u, 0xc73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00870bf0; }  /* 00870be2 JAE 0x870bf0 */
    s3_instruction(c, 0x00870be4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00870be4 MOV ECX,ESI */
    s3_instruction(c, 0x00870be6u, 5u, 0xffffbed5e8ull, 0x0ull);
    {   /* 00870be6 CALL 0x86cac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x870bebu);
        CALL_FN(0086cac0);
    }
    s3_verify_return(c, 0x00870bebu);
    s3_instruction(c, 0x00870bebu, 3u, 0x28c683ull, 0x0ull);
    {   /* 00870beb ADD ESI,0x28 */
        uint32_t a_ = c->r[6], b_ = 0x28u;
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
    s3_instruction(c, 0x00870beeu, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00870be0;  /* 00870bee JMP 0x870be0 */
L_00870bf0: ;
    s3_instruction(c, 0x00870bf0u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00870bf0 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00870bf2u, 3u, 0x4e883ull, 0x0ull);
    {   /* 00870bf2 SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00870bf5u, 1u, 0x50ull, 0x0ull);
    {   /* 00870bf5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870bf6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00870bf6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00870bfbu, 5u, 0xffb925ede8ull, 0x0ull);
    {   /* 00870bfb CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x870c00u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00870c00u);
    s3_instruction(c, 0x00870c00u, 3u, 0x2383ull, 0x0ull);
    {   /* 00870c00 AND dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870c03u, 1u, 0x5full, 0x0ull);
    {   /* 00870c03 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00870c04u, 1u, 0x5eull, 0x0ull);
    {   /* 00870c04 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00870c05: ;
    s3_instruction(c, 0x00870c05u, 1u, 0x5bull, 0x0ull);
    {   /* 00870c05 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00870c06u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00870c06 RET */
}
void fn_00873b03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00873b03u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00873b03 MOV EAX,ECX */
    s3_instruction(c, 0x00873b05u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 00873b05 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00873b09u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 00873b09 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x00873b0bu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 00873b0b MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x00873b0du, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 00873b0d MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00873b10u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00873b10 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00873b13u, 3u, 0x8518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x8u));  /* 00873b13 MOV EDX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x00873b16u, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 00873b16 MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x00873b19u, 3u, 0xc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xcu));  /* 00873b19 MOV ECX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x00873b1cu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00873b1c MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00873b1fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00873b1f RET 0x4 */
}
void fn_008753dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008753dcu, 1u, 0x56ull, 0x0ull);
    {   /* 008753dc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008753ddu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008753dd MOV ESI,ECX */
    s3_instruction(c, 0x008753dfu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 008753df CALL 0x875400 */
        c->r[4] -= 4; wr32(c->r[4], 0x8753e4u);
        CALL_FN(00875400);
    }
    s3_verify_return(c, 0x008753e4u);
    s3_instruction(c, 0x008753e4u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 008753e4 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008753e9u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008753f9; }  /* 008753e9 JE 0x8753f9 */
    s3_instruction(c, 0x008753ebu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 008753eb LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x008753eeu, 1u, 0x50ull, 0x0ull);
    {   /* 008753ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008753efu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008753ef MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008753f4u, 5u, 0xffb8ddf4e8ull, 0x0ull);
    {   /* 008753f4 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x8753f9u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x008753f9u);
L_008753f9: ;
    s3_instruction(c, 0x008753f9u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 008753f9 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x008753fcu, 1u, 0x5eull, 0x0ull);
    {   /* 008753fc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008753fdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008753fd RET 0x4 */
}
void fn_00875400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00875400u, 5u, 0xac940cb8ull, 0x0ull);
    c->r[0] = 0xac940cu;  /* 00875400 MOV EAX,0xac940c */
    s3_instruction(c, 0x00875405u, 5u, 0x1eb78ee8ull, 0x0ull);
    {   /* 00875405 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x87540au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0087540au);
    s3_instruction(c, 0x0087540au, 1u, 0x51ull, 0x0ull);
    {   /* 0087540a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087540bu, 1u, 0x56ull, 0x0ull);
    {   /* 0087540b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087540cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0087540c MOV ESI,ECX */
    s3_instruction(c, 0x0087540eu, 7u, 0xb3a568f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3a568u));  /* 0087540e MOV dword ptr [ESI + -0x8],0xb3a568 */
    s3_instruction(c, 0x00875415u, 7u, 0xb3a51cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3a51cu));  /* 00875415 MOV dword ptr [ESI + -0x4],0xb3a51c */
    s3_instruction(c, 0x0087541cu, 6u, 0xb3a51806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3a518u));  /* 0087541c MOV dword ptr [ESI],0xb3a518 */
    s3_instruction(c, 0x00875422u, 10u, 0xa4f4000005a886c7ull, 0xb3ull);
    wr32((c->r[6] + 0x5a8u), (uint32_t)(0xb3a4f4u));  /* 00875422 MOV dword ptr [ESI + 0x5a8],0xb3a4f4 */
    s3_instruction(c, 0x0087542cu, 10u, 0xa4b8000005ac86c7ull, 0xb3ull);
    wr32((c->r[6] + 0x5acu), (uint32_t)(0xb3a4b8u));  /* 0087542c MOV dword ptr [ESI + 0x5ac],0xb3a4b8 */
    s3_instruction(c, 0x00875436u, 10u, 0xa470000005b086c7ull, 0xb3ull);
    wr32((c->r[6] + 0x5b0u), (uint32_t)(0xb3a470u));  /* 00875436 MOV dword ptr [ESI + 0x5b0],0xb3a470 */
    s3_instruction(c, 0x00875440u, 10u, 0xa45c000005b486c7ull, 0xb3ull);
    wr32((c->r[6] + 0x5b4u), (uint32_t)(0xb3a45cu));  /* 00875440 MOV dword ptr [ESI + 0x5b4],0xb3a45c */
    s3_instruction(c, 0x0087544au, 10u, 0xa440000005b886c7ull, 0xb3ull);
    wr32((c->r[6] + 0x5b8u), (uint32_t)(0xb3a440u));  /* 0087544a MOV dword ptr [ESI + 0x5b8],0xb3a440 */
    s3_instruction(c, 0x00875454u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00875454 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00875457u, 10u, 0xa438000005bc86c7ull, 0xb3ull);
    wr32((c->r[6] + 0x5bcu), (uint32_t)(0xb3a438u));  /* 00875457 MOV dword ptr [ESI + 0x5bc],0xb3a438 */
    s3_instruction(c, 0x00875461u, 6u, 0x62c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x62cu));  /* 00875461 MOV EAX,dword ptr [ESI + 0x62c] */
    s3_instruction(c, 0x00875467u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00875467 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087546bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0087546b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087546du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00875475; }  /* 0087546d JE 0x875475 */
    s3_instruction(c, 0x0087546fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0087546f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00875471u, 1u, 0x50ull, 0x0ull);
    {   /* 00875471 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875472u, 3u, 0x851ffull, 0x0ull);
    {   /* 00875472 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x875475u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00875475u);
L_00875475: ;
    s3_instruction(c, 0x00875475u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00875475 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00875479u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00875479 MOV ECX,ESI */
    s3_instruction(c, 0x0087547bu, 5u, 0x15f859e8ull, 0x0ull);
    {   /* 0087547b CALL 0x9d4cd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x875480u);
        CALL_FN(009d4cd9);
    }
    s3_verify_return(c, 0x00875480u);
    s3_instruction(c, 0x00875480u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00875480 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00875483u, 1u, 0x5eull, 0x0ull);
    {   /* 00875483 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00875484u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00875484 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0087548bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0087548b LEAVE */
    s3_instruction(c, 0x0087548cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087548c RET */
}
void fn_0087757d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087757du, 6u, 0x5bce981ull, 0x0ull);
    {   /* 0087757d SUB ECX,0x5bc */
        uint32_t a_ = c->r[1], b_ = 0x5bcu;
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
    s3_instruction(c, 0x00877583u, 5u, 0xffffde54e9ull, 0x0ull);
    TAIL_FN(008753dc); return;  /* 00877583 JMP 0x8753dc */
}
void fn_008791c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008791c7u, 1u, 0x55ull, 0x0ull);
    {   /* 008791c7 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008791c8u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 008791c8 MOV EBP,ESP */
    s3_instruction(c, 0x008791cau, 3u, 0x30ec83ull, 0x0ull);
    {   /* 008791ca SUB ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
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
    s3_instruction(c, 0x008791cdu, 1u, 0x53ull, 0x0ull);
    {   /* 008791cd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008791ceu, 1u, 0x56ull, 0x0ull);
    {   /* 008791ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008791cfu, 1u, 0x57ull, 0x0ull);
    {   /* 008791cf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008791d0u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 008791d0 MOV EBX,ECX */
    s3_instruction(c, 0x008791d2u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 008791d2 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008791d8u, 2u, 0xff33ull, 0x0ull);
    {   /* 008791d8 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008791dau, 6u, 0x2ed4b939ull, 0x0ull);
    {   /* 008791da CMP dword ptr [ECX + 0x2ed4],EDI */
        uint32_t ad_ = (c->r[1] + 0x2ed4u);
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
    s3_instruction(c, 0x008791e0u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008791f0; }  /* 008791e0 JE 0x8791f0 */
    s3_instruction(c, 0x008791e2u, 6u, 0x20a0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20a0u));  /* 008791e2 MOV EAX,dword ptr [ECX + 0x20a0] */
    s3_instruction(c, 0x008791e8u, 6u, 0x2f868139ull, 0x0ull);
    {   /* 008791e8 CMP dword ptr [ECX + 0x2f86],EAX */
        uint32_t ad_ = (c->r[1] + 0x2f86u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008791eeu, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00879219; }  /* 008791ee JE 0x879219 */
L_008791f0: ;
    s3_instruction(c, 0x008791f0u, 1u, 0x57ull, 0x0ull);
    {   /* 008791f0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008791f1u, 1u, 0x57ull, 0x0ull);
    {   /* 008791f1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008791f2u, 1u, 0x57ull, 0x0ull);
    {   /* 008791f2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008791f3u, 1u, 0x57ull, 0x0ull);
    {   /* 008791f3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008791f4u, 1u, 0x51ull, 0x0ull);
    {   /* 008791f4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008791f5u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008791f5 MOV EAX,ESP */
    s3_instruction(c, 0x008791f7u, 3u, 0xfc6589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[4]));  /* 008791f7 MOV dword ptr [EBP + -0x4],ESP */
    s3_instruction(c, 0x008791fau, 5u, 0x14368ull, 0x0ull);
    {   /* 008791fa PUSH 0x143 */
        uint32_t v_ = 0x143u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008791ffu, 1u, 0x50ull, 0x0ull);
    {   /* 008791ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879200u, 5u, 0xfff25600e8ull, 0x0ull);
    {   /* 00879200 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x879205u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00879205u);
    s3_instruction(c, 0x00879205u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00879205 MOV ECX,EAX */
    s3_instruction(c, 0x00879207u, 5u, 0xffb8d249e8ull, 0x0ull);
    {   /* 00879207 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x87920cu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0087920cu);
    s3_instruction(c, 0x0087920cu, 5u, 0x1197cce8ull, 0x0ull);
    {   /* 0087920c CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x879211u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00879211u);
    s3_instruction(c, 0x00879211u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00879211 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x00879214u, 5u, 0x146e9ull, 0x0ull);
    goto L_0087935f;  /* 00879214 JMP 0x87935f */
L_00879219: ;
    s3_instruction(c, 0x00879219u, 7u, 0x100003028b983ull, 0x0ull);
    {   /* 00879219 CMP dword ptr [ECX + 0x3028],0x1 */
        uint32_t ad_ = (c->r[1] + 0x3028u);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00879220u, 6u, 0x139840full, 0x0ull);
    if (c->eflags_zf) { goto L_0087935f; }  /* 00879220 JE 0x87935f */
    s3_instruction(c, 0x00879226u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 00879226 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00879229u, 1u, 0x50ull, 0x0ull);
    {   /* 00879229 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087922au, 5u, 0xffbacadce8ull, 0x0ull);
    {   /* 0087922a CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x87922fu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0087922fu);
    s3_instruction(c, 0x0087922fu, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 0087922f MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00879232u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00879232 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00879235u, 5u, 0xffbaf77de8ull, 0x0ull);
    {   /* 00879235 CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x87923au);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x0087923au);
    s3_instruction(c, 0x0087923au, 3u, 0x3576ffull, 0x0ull);
    {   /* 0087923a PUSH dword ptr [ESI + 0x35] */
        uint32_t v_ = rd32((c->r[6] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087923du, 3u, 0x33c683ull, 0x0ull);
    {   /* 0087923d ADD ESI,0x33 */
        uint32_t a_ = c->r[6], b_ = 0x33u;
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
    s3_instruction(c, 0x00879240u, 1u, 0x56ull, 0x0ull);
    {   /* 00879240 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879241u, 5u, 0xffbfb417e8ull, 0x0ull);
    {   /* 00879241 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x879246u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x00879246u);
    s3_instruction(c, 0x00879246u, 1u, 0x59ull, 0x0ull);
    {   /* 00879246 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00879247u, 1u, 0x59ull, 0x0ull);
    {   /* 00879247 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00879248u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00879248 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087924bu, 3u, 0xf0b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[0]);  /* 0087924b MOVZX ESI,AL */
    s3_instruction(c, 0x0087924eu, 5u, 0x1c7078e8ull, 0x0ull);
    {   /* 0087924e CALL 0xa402cb */
        c->r[4] -= 4; wr32(c->r[4], 0x879253u);
        recomp_call(c, 0xa402cbu);
    }
    s3_verify_return(c, 0x00879253u);
    s3_instruction(c, 0x00879253u, 6u, 0x6a88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x6a8u));  /* 00879253 MOV ECX,dword ptr [EBX + 0x6a8] */
    s3_instruction(c, 0x00879259u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 00879259 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0087925cu, 1u, 0x50ull, 0x0ull);
    {   /* 0087925c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087925du, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 0087925d MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x00879260u, 5u, 0xffbf80eee8ull, 0x0ull);
    {   /* 00879260 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x879265u);
        CALL_FN(00471353);
    }
    s3_verify_return(c, 0x00879265u);
    s3_instruction(c, 0x00879265u, 2u, 0x30ffull, 0x0ull);
    {   /* 00879265 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879267u, 5u, 0x1e8053e8ull, 0x0ull);
    {   /* 00879267 CALL 0xa612bf */
        c->r[4] -= 4; wr32(c->r[4], 0x87926cu);
        recomp_call(c, 0xa612bfu);
    }
    s3_verify_return(c, 0x0087926cu);
    s3_instruction(c, 0x0087926cu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0087926c MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0087926fu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0087926f MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00879272u, 2u, 0xc73bull, 0x0ull);
    {   /* 00879272 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00879274u, 1u, 0x59ull, 0x0ull);
    {   /* 00879274 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00879275u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00879281; }  /* 00879275 JE 0x879281 */
    s3_instruction(c, 0x00879277u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00879277 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x0087927au, 1u, 0x50ull, 0x0ull);
    {   /* 0087927a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087927bu, 5u, 0xffbafa93e8ull, 0x0ull);
    {   /* 0087927b CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x879280u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00879280u);
    s3_instruction(c, 0x00879280u, 1u, 0x59ull, 0x0ull);
    {   /* 00879280 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00879281: ;
    s3_instruction(c, 0x00879281u, 6u, 0x6b08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x6b0u));  /* 00879281 MOV ECX,dword ptr [EBX + 0x6b0] */
    s3_instruction(c, 0x00879287u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 00879287 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0087928au, 1u, 0x50ull, 0x0ull);
    {   /* 0087928a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087928bu, 5u, 0xffbf80c3e8ull, 0x0ull);
    {   /* 0087928b CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x879290u);
        CALL_FN(00471353);
    }
    s3_verify_return(c, 0x00879290u);
    s3_instruction(c, 0x00879290u, 2u, 0x30ffull, 0x0ull);
    {   /* 00879290 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879292u, 5u, 0x1e8028e8ull, 0x0ull);
    {   /* 00879292 CALL 0xa612bf */
        c->r[4] -= 4; wr32(c->r[4], 0x879297u);
        recomp_call(c, 0xa612bfu);
    }
    s3_verify_return(c, 0x00879297u);
    s3_instruction(c, 0x00879297u, 1u, 0x59ull, 0x0ull);
    {   /* 00879297 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00879298u, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 00879298 LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0087929bu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0087929b MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0087929eu, 5u, 0xffb8d03ce8ull, 0x0ull);
    {   /* 0087929e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8792a3u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008792a3u);
    s3_instruction(c, 0x008792a3u, 6u, 0x6b88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x6b8u));  /* 008792a3 MOV ECX,dword ptr [EBX + 0x6b8] */
    s3_instruction(c, 0x008792a9u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 008792a9 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x008792acu, 1u, 0x50ull, 0x0ull);
    {   /* 008792ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008792adu, 5u, 0xffbf80a1e8ull, 0x0ull);
    {   /* 008792ad CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x8792b2u);
        CALL_FN(00471353);
    }
    s3_verify_return(c, 0x008792b2u);
    s3_instruction(c, 0x008792b2u, 2u, 0x30ffull, 0x0ull);
    {   /* 008792b2 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008792b4u, 5u, 0x1e8006e8ull, 0x0ull);
    {   /* 008792b4 CALL 0xa612bf */
        c->r[4] -= 4; wr32(c->r[4], 0x8792b9u);
        recomp_call(c, 0xa612bfu);
    }
    s3_verify_return(c, 0x008792b9u);
    s3_instruction(c, 0x008792b9u, 1u, 0x59ull, 0x0ull);
    {   /* 008792b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008792bau, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 008792ba LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x008792bdu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 008792bd MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x008792c0u, 5u, 0xffb8d01ae8ull, 0x0ull);
    {   /* 008792c0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8792c5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008792c5u);
    s3_instruction(c, 0x008792c5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008792c5 MOV ECX,EBX */
    s3_instruction(c, 0x008792c7u, 5u, 0x149e8ull, 0x0ull);
    {   /* 008792c7 CALL 0x879415 */
        c->r[4] -= 4; wr32(c->r[4], 0x8792ccu);
        CALL_FN(00879415);
    }
    s3_verify_return(c, 0x008792ccu);
    s3_instruction(c, 0x008792ccu, 1u, 0x56ull, 0x0ull);
    {   /* 008792cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008792cdu, 3u, 0x14ec83ull, 0x0ull);
    {   /* 008792cd SUB ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x008792d0u, 2u, 0x56aull, 0x0ull);
    {   /* 008792d0 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008792d2u, 1u, 0x59ull, 0x0ull);
    {   /* 008792d2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008792d3u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008792d3 MOV EDI,ESP */
    s3_instruction(c, 0x008792d5u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 008792d5 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x008792d8u, 3u, 0xe4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffe4u);  /* 008792d8 LEA ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008792dbu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 008792db MOVSD.REP */
    s3_instruction(c, 0x008792ddu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008792dd MOV ECX,EBX */
    s3_instruction(c, 0x008792dfu, 5u, 0x15ae8ull, 0x0ull);
    {   /* 008792df CALL 0x87943e */
        c->r[4] -= 4; wr32(c->r[4], 0x8792e4u);
        CALL_FN(0087943e);
    }
    s3_verify_return(c, 0x008792e4u);
    s3_instruction(c, 0x008792e4u, 2u, 0xc085ull, 0x0ull);
    {   /* 008792e4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008792e6u, 2u, 0x7774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087935f; }  /* 008792e6 JE 0x87935f */
    s3_instruction(c, 0x008792e8u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 008792e8 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008792edu, 6u, 0x3014888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x3014u);  /* 008792ed LEA ECX,dword ptr [EAX + 0x3014] */
    s3_instruction(c, 0x008792f3u, 5u, 0x1c6fdfe8ull, 0x0ull);
    {   /* 008792f3 CALL 0xa402d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8792f8u);
        recomp_call(c, 0xa402d7u);
    }
    s3_verify_return(c, 0x008792f8u);
    s3_instruction(c, 0x008792f8u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 008792f8 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008792fdu, 2u, 0x56aull, 0x0ull);
    {   /* 008792fd PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008792ffu, 1u, 0x59ull, 0x0ull);
    {   /* 008792ff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00879300u, 3u, 0xe4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffe4u);  /* 00879300 LEA ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00879303u, 3u, 0xd07d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffd0u);  /* 00879303 LEA EDI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00879306u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00879306 MOVSD.REP */
    s3_instruction(c, 0x00879308u, 2u, 0x56aull, 0x0ull);
    {   /* 00879308 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087930au, 6u, 0x3014b88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x3014u);  /* 0087930a LEA EDI,dword ptr [EAX + 0x3014] */
    s3_instruction(c, 0x00879310u, 1u, 0x59ull, 0x0ull);
    {   /* 00879310 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00879311u, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 00879311 LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00879314u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00879314 MOVSD.REP */
    s3_instruction(c, 0x00879316u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00879316 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0087931bu, 10u, 0x10000302880c7ull, 0x0ull);
    wr32((c->r[0] + 0x3028u), (uint32_t)(0x1u));  /* 0087931b MOV dword ptr [EAX + 0x3028],0x1 */
    s3_instruction(c, 0x00879325u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00879325 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0087932bu, 5u, 0x1989f6e8ull, 0x0ull);
    {   /* 0087932b CALL 0xa11d26 */
        c->r[4] -= 4; wr32(c->r[4], 0x879330u);
        CALL_FN(00a11d26);
    }
    s3_verify_return(c, 0x00879330u);
    s3_instruction(c, 0x00879330u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00879330 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00879335u, 2u, 0x56aull, 0x0ull);
    {   /* 00879335 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879337u, 1u, 0x59ull, 0x0ull);
    {   /* 00879337 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00879338u, 6u, 0x3014b08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x3014u);  /* 00879338 LEA ESI,dword ptr [EAX + 0x3014] */
    s3_instruction(c, 0x0087933eu, 3u, 0xe47d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffe4u);  /* 0087933e LEA EDI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00879341u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00879341 MOVSD.REP */
    s3_instruction(c, 0x00879343u, 3u, 0xf475ffull, 0x0ull);
    {   /* 00879343 PUSH dword ptr [EBP + -0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879346u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00879346 MOV ECX,EAX */
    s3_instruction(c, 0x00879348u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00879348 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087934bu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0087934b PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087934eu, 3u, 0xe875ffull, 0x0ull);
    {   /* 0087934e PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879351u, 5u, 0x1c4f0ee8ull, 0x0ull);
    {   /* 00879351 CALL 0xa3e264 */
        c->r[4] -= 4; wr32(c->r[4], 0x879356u);
        CALL_FN(00a3e264);
    }
    s3_verify_return(c, 0x00879356u);
    s3_instruction(c, 0x00879356u, 2u, 0x6aull, 0x0ull);
    {   /* 00879356 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879358u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00879358 MOV ECX,EBX */
    s3_instruction(c, 0x0087935au, 5u, 0x16716ae8ull, 0x0ull);
    {   /* 0087935a CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x87935fu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0087935fu);
L_0087935f: ;
    s3_instruction(c, 0x0087935fu, 1u, 0x5full, 0x0ull);
    {   /* 0087935f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00879360u, 1u, 0x5eull, 0x0ull);
    {   /* 00879360 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00879361u, 1u, 0x5bull, 0x0ull);
    {   /* 00879361 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00879362u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00879362 LEAVE */
    s3_instruction(c, 0x00879363u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879363 RET */
}
void fn_00879364(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00879364u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00879364 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00879369u, 5u, 0x302805ull, 0x0ull);
    {   /* 00879369 ADD EAX,0x3028 */
        uint32_t a_ = c->r[0], b_ = 0x3028u;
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
    s3_instruction(c, 0x0087936eu, 1u, 0x56ull, 0x0ull);
    {   /* 0087936e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087936fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0087936f MOV ESI,ECX */
    s3_instruction(c, 0x00879371u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00879371 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00879373u, 2u, 0xc985ull, 0x0ull);
    {   /* 00879373 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00879375u, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087939f; }  /* 00879375 JE 0x87939f */
    s3_instruction(c, 0x00879377u, 2u, 0x26aull, 0x0ull);
    {   /* 00879377 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879379u, 1u, 0x5aull, 0x0ull);
    {   /* 00879379 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x0087937au, 2u, 0xca3bull, 0x0ull);
    {   /* 0087937a CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087937cu, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087939f; }  /* 0087937c JE 0x87939f */
    s3_instruction(c, 0x0087937eu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0087937e MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x00879380u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00879380 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00879386u, 5u, 0x198a2ce8ull, 0x0ull);
    {   /* 00879386 CALL 0xa11db7 */
        c->r[4] -= 4; wr32(c->r[4], 0x87938bu);
        CALL_FN(00a11db7);
    }
    s3_verify_return(c, 0x0087938bu);
    s3_instruction(c, 0x0087938bu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0087938b MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00879391u, 5u, 0x1c4f41e8ull, 0x0ull);
    {   /* 00879391 CALL 0xa3e2d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x879396u);
        recomp_call(c, 0xa3e2d7u);
    }
    s3_verify_return(c, 0x00879396u);
    s3_instruction(c, 0x00879396u, 2u, 0x6aull, 0x0ull);
    {   /* 00879396 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879398u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00879398 MOV ECX,ESI */
    s3_instruction(c, 0x0087939au, 5u, 0x16712ae8ull, 0x0ull);
    {   /* 0087939a CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x87939fu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0087939fu);
L_0087939f: ;
    s3_instruction(c, 0x0087939fu, 1u, 0x5eull, 0x0ull);
    {   /* 0087939f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008793a0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008793a0 RET */
}
void fn_00879415(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00879415u, 1u, 0x56ull, 0x0ull);
    {   /* 00879415 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879416u, 2u, 0xc033ull, 0x0ull);
    {   /* 00879416 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00879418u, 1u, 0x57ull, 0x0ull);
    {   /* 00879418 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879419u, 2u, 0xf633ull, 0x0ull);
    {   /* 00879419 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087941bu, 6u, 0x5e0918dull, 0x0ull);
    c->r[2] = (c->r[1] + 0x5e0u);  /* 0087941b LEA EDX,dword ptr [ECX + 0x5e0] */
L_00879421: ;
    s3_instruction(c, 0x00879421u, 2u, 0xa8bull, 0x0ull);
    c->r[1] = rd32(c->r[2]);  /* 00879421 MOV ECX,dword ptr [EDX] */
    s3_instruction(c, 0x00879423u, 4u, 0x487983ull, 0x0ull);
    {   /* 00879423 CMP dword ptr [ECX + 0x48],0x0 */
        uint32_t ad_ = (c->r[1] + 0x48u);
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
    s3_instruction(c, 0x00879427u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00879432; }  /* 00879427 JE 0x879432 */
    s3_instruction(c, 0x00879429u, 2u, 0x16aull, 0x0ull);
    {   /* 00879429 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087942bu, 1u, 0x5full, 0x0ull);
    {   /* 0087942b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0087942cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0087942c MOV ECX,ESI */
    s3_instruction(c, 0x0087942eu, 2u, 0xe7d3ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], (uint32_t)(uint8_t)c->r[1]);  /* 0087942e SHL EDI,CL */
    s3_instruction(c, 0x00879430u, 2u, 0xc70bull, 0x0ull);
    {   /* 00879430 OR EAX,EDI */
        uint32_t r_ = (c->r[0] | c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00879432: ;
    s3_instruction(c, 0x00879432u, 1u, 0x46ull, 0x0ull);
    {   /* 00879432 INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00879433u, 3u, 0x8c283ull, 0x0ull);
    {   /* 00879433 ADD EDX,0x8 */
        uint32_t a_ = c->r[2], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00879436u, 3u, 0x19fe83ull, 0x0ull);
    {   /* 00879436 CMP ESI,0x19 */
        uint32_t a_ = c->r[6], b_ = 0x19u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00879439u, 2u, 0xe67cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00879421; }  /* 00879439 JL 0x879421 */
    s3_instruction(c, 0x0087943bu, 1u, 0x5full, 0x0ull);
    {   /* 0087943b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0087943cu, 1u, 0x5eull, 0x0ull);
    {   /* 0087943c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0087943du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087943d RET */
}
void fn_0087943e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087943eu, 5u, 0xac98ecb8ull, 0x0ull);
    c->r[0] = 0xac98ecu;  /* 0087943e MOV EAX,0xac98ec */
    s3_instruction(c, 0x00879443u, 5u, 0x1e7750e8ull, 0x0ull);
    {   /* 00879443 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x879448u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00879448u);
    s3_instruction(c, 0x00879448u, 1u, 0x51ull, 0x0ull);
    {   /* 00879448 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879449u, 1u, 0x53ull, 0x0ull);
    {   /* 00879449 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087944au, 1u, 0x56ull, 0x0ull);
    {   /* 0087944a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087944bu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0087944b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087944du, 1u, 0x57ull, 0x0ull);
    {   /* 0087944d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087944eu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0087944e MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00879451u, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 00879451 MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00879454u, 6u, 0xc8fe81ull, 0x0ull);
    {   /* 00879454 CMP ESI,0xc8 */
        uint32_t a_ = c->r[6], b_ = 0xc8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087945au, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0087945a MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0087945du, 2u, 0x157eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00879474; }  /* 0087945d JLE 0x879474 */
    s3_instruction(c, 0x0087945fu, 1u, 0x53ull, 0x0ull);
    {   /* 0087945f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879460u, 2u, 0x16aull, 0x0ull);
    {   /* 00879460 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879462u, 1u, 0x53ull, 0x0ull);
    {   /* 00879462 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879463u, 1u, 0x53ull, 0x0ull);
    {   /* 00879463 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879464u, 1u, 0x51ull, 0x0ull);
    {   /* 00879464 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879465u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00879465 MOV EAX,ESP */
    s3_instruction(c, 0x00879467u, 3u, 0x1c6589ull, 0x0ull);
    wr32((c->r[5] + 0x1cu), (uint32_t)(c->r[4]));  /* 00879467 MOV dword ptr [EBP + 0x1c],ESP */
    s3_instruction(c, 0x0087946au, 5u, 0x2dd68ull, 0x0ull);
    {   /* 0087946a PUSH 0x2dd */
        uint32_t v_ = 0x2ddu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087946fu, 5u, 0x13ce9ull, 0x0ull);
    goto L_008795b0;  /* 0087946f JMP 0x8795b0 */
L_00879474: ;
    s3_instruction(c, 0x00879474u, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 00879474 MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00879477u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00879477 MOV EAX,ESI */
    s3_instruction(c, 0x00879479u, 2u, 0xc72bull, 0x0ull);
    {   /* 00879479 SUB EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x0087947bu, 3u, 0x1ef883ull, 0x0ull);
    {   /* 0087947b CMP EAX,0x1e */
        uint32_t a_ = c->r[0], b_ = 0x1eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087947eu, 2u, 0x157eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00879495; }  /* 0087947e JLE 0x879495 */
    s3_instruction(c, 0x00879480u, 1u, 0x53ull, 0x0ull);
    {   /* 00879480 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879481u, 2u, 0x16aull, 0x0ull);
    {   /* 00879481 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879483u, 1u, 0x53ull, 0x0ull);
    {   /* 00879483 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879484u, 1u, 0x53ull, 0x0ull);
    {   /* 00879484 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879485u, 1u, 0x51ull, 0x0ull);
    {   /* 00879485 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879486u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00879486 MOV EAX,ESP */
    s3_instruction(c, 0x00879488u, 3u, 0x1c6589ull, 0x0ull);
    wr32((c->r[5] + 0x1cu), (uint32_t)(c->r[4]));  /* 00879488 MOV dword ptr [EBP + 0x1c],ESP */
    s3_instruction(c, 0x0087948bu, 5u, 0x2dc68ull, 0x0ull);
    {   /* 0087948b PUSH 0x2dc */
        uint32_t v_ = 0x2dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879490u, 5u, 0x11be9ull, 0x0ull);
    goto L_008795b0;  /* 00879490 JMP 0x8795b0 */
L_00879495: ;
    s3_instruction(c, 0x00879495u, 2u, 0xfe3bull, 0x0ull);
    {   /* 00879495 CMP EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00879497u, 2u, 0x427eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008794db; }  /* 00879497 JLE 0x8794db */
    s3_instruction(c, 0x00879499u, 3u, 0x1c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x1cu);  /* 00879499 LEA EAX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x0087949cu, 5u, 0x2df68ull, 0x0ull);
    {   /* 0087949c PUSH 0x2df */
        uint32_t v_ = 0x2dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008794a1u, 1u, 0x50ull, 0x0ull);
    {   /* 008794a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008794a2u, 5u, 0xfff2535ee8ull, 0x0ull);
    {   /* 008794a2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8794a7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008794a7u);
    s3_instruction(c, 0x008794a7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008794a7 MOV ECX,EAX */
    s3_instruction(c, 0x008794a9u, 5u, 0xffb8cfa7e8ull, 0x0ull);
    {   /* 008794a9 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8794aeu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008794aeu);
    s3_instruction(c, 0x008794aeu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008794ae MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008794b0u, 1u, 0x56ull, 0x0ull);
    {   /* 008794b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008794b1u, 1u, 0x57ull, 0x0ull);
    {   /* 008794b1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008794b2u, 1u, 0x50ull, 0x0ull);
    {   /* 008794b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008794b3u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008794b3 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008794b6u, 1u, 0x50ull, 0x0ull);
    {   /* 008794b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008794b7u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008794b7 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008794bbu, 5u, 0xffbcc68be8ull, 0x0ull);
    {   /* 008794bb CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8794c0u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008794c0u);
    s3_instruction(c, 0x008794c0u, 3u, 0x10c483ull, 0x0ull);
    {   /* 008794c0 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x008794c3u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 008794c3 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x008794c6u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008794c6 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008794c9u, 5u, 0xffb8ce11e8ull, 0x0ull);
    {   /* 008794c9 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8794ceu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008794ceu);
    s3_instruction(c, 0x008794ceu, 1u, 0x53ull, 0x0ull);
    {   /* 008794ce PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008794cfu, 2u, 0x16aull, 0x0ull);
    {   /* 008794cf PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008794d1u, 1u, 0x53ull, 0x0ull);
    {   /* 008794d1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008794d2u, 1u, 0x53ull, 0x0ull);
    {   /* 008794d2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008794d3u, 1u, 0x51ull, 0x0ull);
    {   /* 008794d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008794d4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008794d4 MOV ECX,ESP */
    s3_instruction(c, 0x008794d6u, 3u, 0x1c6589ull, 0x0ull);
    wr32((c->r[5] + 0x1cu), (uint32_t)(c->r[4]));  /* 008794d6 MOV dword ptr [EBP + 0x1c],ESP */
    s3_instruction(c, 0x008794d9u, 2u, 0x75ebull, 0x0ull);
    goto L_00879550;  /* 008794d9 JMP 0x879550 */
L_008794db: ;
    s3_instruction(c, 0x008794dbu, 3u, 0x1c7d39ull, 0x0ull);
    {   /* 008794db CMP dword ptr [EBP + 0x1c],EDI */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x008794deu, 6u, 0xbc8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008795a0; }  /* 008794de JL 0x8795a0 */
    s3_instruction(c, 0x008794e4u, 3u, 0x1c7539ull, 0x0ull);
    {   /* 008794e4 CMP dword ptr [EBP + 0x1c],ESI */
        uint32_t ad_ = (c->r[5] + 0x1cu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008794e7u, 6u, 0xb38f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_008795a0; }  /* 008794e7 JG 0x8795a0 */
    s3_instruction(c, 0x008794edu, 3u, 0x14758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x14u));  /* 008794ed MOV ESI,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x008794f0u, 3u, 0x2fe83ull, 0x0ull);
    {   /* 008794f0 CMP ESI,0x2 */
        uint32_t a_ = c->r[6], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008794f3u, 6u, 0x968c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0087958f; }  /* 008794f3 JL 0x87958f */
    s3_instruction(c, 0x008794f9u, 3u, 0x6fe83ull, 0x0ull);
    {   /* 008794f9 CMP ESI,0x6 */
        uint32_t a_ = c->r[6], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008794fcu, 6u, 0x8d8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0087958f; }  /* 008794fc JG 0x87958f */
    s3_instruction(c, 0x00879502u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00879502 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00879508u, 5u, 0x1c6448e8ull, 0x0ull);
    {   /* 00879508 CALL 0xa3f955 */
        c->r[4] -= 4; wr32(c->r[4], 0x87950du);
        recomp_call(c, 0xa3f955u);
    }
    s3_verify_return(c, 0x0087950du);
    s3_instruction(c, 0x0087950du, 2u, 0xf03bull, 0x0ull);
    {   /* 0087950d CMP ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087950fu, 2u, 0x4a7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0087955b; }  /* 0087950f JG 0x87955b */
    s3_instruction(c, 0x00879511u, 3u, 0x1c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x1cu);  /* 00879511 LEA EAX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00879514u, 5u, 0x2db68ull, 0x0ull);
    {   /* 00879514 PUSH 0x2db */
        uint32_t v_ = 0x2dbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879519u, 1u, 0x50ull, 0x0ull);
    {   /* 00879519 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087951au, 5u, 0xfff252e6e8ull, 0x0ull);
    {   /* 0087951a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87951fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087951fu);
    s3_instruction(c, 0x0087951fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087951f MOV ECX,EAX */
    s3_instruction(c, 0x00879521u, 5u, 0xffb8cf2fe8ull, 0x0ull);
    {   /* 00879521 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x879526u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00879526u);
    s3_instruction(c, 0x00879526u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00879526 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00879528u, 1u, 0x56ull, 0x0ull);
    {   /* 00879528 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879529u, 1u, 0x50ull, 0x0ull);
    {   /* 00879529 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087952au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0087952a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0087952du, 1u, 0x50ull, 0x0ull);
    {   /* 0087952d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087952eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0087952e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00879532u, 5u, 0xffbcc614e8ull, 0x0ull);
    {   /* 00879532 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x879537u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00879537u);
    s3_instruction(c, 0x00879537u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00879537 ADD ESP,0xc */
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
    s3_instruction(c, 0x0087953au, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 0087953a LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x0087953du, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0087953d MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00879540u, 5u, 0xffb8cd9ae8ull, 0x0ull);
    {   /* 00879540 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x879545u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00879545u);
    s3_instruction(c, 0x00879545u, 1u, 0x53ull, 0x0ull);
    {   /* 00879545 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879546u, 2u, 0x16aull, 0x0ull);
    {   /* 00879546 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879548u, 1u, 0x53ull, 0x0ull);
    {   /* 00879548 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879549u, 1u, 0x53ull, 0x0ull);
    {   /* 00879549 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087954au, 1u, 0x51ull, 0x0ull);
    {   /* 0087954a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087954bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0087954b MOV ECX,ESP */
    s3_instruction(c, 0x0087954du, 3u, 0x186589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[4]));  /* 0087954d MOV dword ptr [EBP + 0x18],ESP */
L_00879550: ;
    s3_instruction(c, 0x00879550u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00879550 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00879553u, 1u, 0x50ull, 0x0ull);
    {   /* 00879553 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879554u, 5u, 0xffbaecb8e8ull, 0x0ull);
    {   /* 00879554 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x879559u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00879559u);
    s3_instruction(c, 0x00879559u, 2u, 0x62ebull, 0x0ull);
    goto L_008795bd;  /* 00879559 JMP 0x8795bd */
L_0087955b: ;
    s3_instruction(c, 0x0087955bu, 3u, 0x18558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x18u));  /* 0087955b MOV EDX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0087955eu, 2u, 0xd33bull, 0x0ull);
    {   /* 0087955e CMP EDX,EBX */
        uint32_t a_ = c->r[2], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00879560u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00879574; }  /* 00879560 JNE 0x879574 */
    s3_instruction(c, 0x00879562u, 1u, 0x53ull, 0x0ull);
    {   /* 00879562 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879563u, 2u, 0x16aull, 0x0ull);
    {   /* 00879563 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879565u, 1u, 0x53ull, 0x0ull);
    {   /* 00879565 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879566u, 1u, 0x53ull, 0x0ull);
    {   /* 00879566 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879567u, 1u, 0x51ull, 0x0ull);
    {   /* 00879567 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879568u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00879568 MOV EAX,ESP */
    s3_instruction(c, 0x0087956au, 3u, 0x1c6589ull, 0x0ull);
    wr32((c->r[5] + 0x1cu), (uint32_t)(c->r[4]));  /* 0087956a MOV dword ptr [EBP + 0x1c],ESP */
    s3_instruction(c, 0x0087956du, 5u, 0x2e068ull, 0x0ull);
    {   /* 0087956d PUSH 0x2e0 */
        uint32_t v_ = 0x2e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879572u, 2u, 0x3cebull, 0x0ull);
    goto L_008795b0;  /* 00879572 JMP 0x8795b0 */
L_00879574: ;
    s3_instruction(c, 0x00879574u, 3u, 0xffc883ull, 0x0ull);
    {   /* 00879574 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00879577u, 2u, 0xc933ull, 0x0ull);
    {   /* 00879577 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00879579: ;
    s3_instruction(c, 0x00879579u, 2u, 0x16aull, 0x0ull);
    {   /* 00879579 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087957bu, 1u, 0x5eull, 0x0ull);
    {   /* 0087957b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0087957cu, 2u, 0xe6d3ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], (uint32_t)(uint8_t)c->r[1]);  /* 0087957c SHL ESI,CL */
    s3_instruction(c, 0x0087957eu, 2u, 0xc633ull, 0x0ull);
    {   /* 0087957e XOR EAX,ESI */
        uint32_t r_ = (c->r[0] ^ c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00879580u, 1u, 0x41ull, 0x0ull);
    {   /* 00879580 INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00879581u, 3u, 0x19f983ull, 0x0ull);
    {   /* 00879581 CMP ECX,0x19 */
        uint32_t a_ = c->r[1], b_ = 0x19u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00879584u, 2u, 0xf37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00879579; }  /* 00879584 JL 0x879579 */
    s3_instruction(c, 0x00879586u, 2u, 0xc285ull, 0x0ull);
    {   /* 00879586 TEST EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00879588u, 2u, 0x3b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008795c5; }  /* 00879588 JNE 0x8795c5 */
    s3_instruction(c, 0x0087958au, 2u, 0x16aull, 0x0ull);
    {   /* 0087958a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087958cu, 1u, 0x5bull, 0x0ull);
    {   /* 0087958c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0087958du, 2u, 0x36ebull, 0x0ull);
    goto L_008795c5;  /* 0087958d JMP 0x8795c5 */
L_0087958f: ;
    s3_instruction(c, 0x0087958fu, 1u, 0x53ull, 0x0ull);
    {   /* 0087958f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879590u, 1u, 0x53ull, 0x0ull);
    {   /* 00879590 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879591u, 1u, 0x53ull, 0x0ull);
    {   /* 00879591 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879592u, 1u, 0x53ull, 0x0ull);
    {   /* 00879592 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879593u, 1u, 0x51ull, 0x0ull);
    {   /* 00879593 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879594u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00879594 MOV EAX,ESP */
    s3_instruction(c, 0x00879596u, 3u, 0x1c6589ull, 0x0ull);
    wr32((c->r[5] + 0x1cu), (uint32_t)(c->r[4]));  /* 00879596 MOV dword ptr [EBP + 0x1c],ESP */
    s3_instruction(c, 0x00879599u, 5u, 0x2da68ull, 0x0ull);
    {   /* 00879599 PUSH 0x2da */
        uint32_t v_ = 0x2dau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087959eu, 2u, 0x10ebull, 0x0ull);
    goto L_008795b0;  /* 0087959e JMP 0x8795b0 */
L_008795a0: ;
    s3_instruction(c, 0x008795a0u, 1u, 0x53ull, 0x0ull);
    {   /* 008795a0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008795a1u, 2u, 0x16aull, 0x0ull);
    {   /* 008795a1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008795a3u, 1u, 0x53ull, 0x0ull);
    {   /* 008795a3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008795a4u, 1u, 0x53ull, 0x0ull);
    {   /* 008795a4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008795a5u, 1u, 0x51ull, 0x0ull);
    {   /* 008795a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008795a6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008795a6 MOV EAX,ESP */
    s3_instruction(c, 0x008795a8u, 3u, 0x1c6589ull, 0x0ull);
    wr32((c->r[5] + 0x1cu), (uint32_t)(c->r[4]));  /* 008795a8 MOV dword ptr [EBP + 0x1c],ESP */
    s3_instruction(c, 0x008795abu, 5u, 0x2de68ull, 0x0ull);
    {   /* 008795ab PUSH 0x2de */
        uint32_t v_ = 0x2deu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008795b0: ;
    s3_instruction(c, 0x008795b0u, 1u, 0x50ull, 0x0ull);
    {   /* 008795b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008795b1u, 5u, 0xfff2524fe8ull, 0x0ull);
    {   /* 008795b1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8795b6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008795b6u);
    s3_instruction(c, 0x008795b6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008795b6 MOV ECX,EAX */
    s3_instruction(c, 0x008795b8u, 5u, 0xffb8ce98e8ull, 0x0ull);
    {   /* 008795b8 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8795bdu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008795bdu);
L_008795bd: ;
    s3_instruction(c, 0x008795bdu, 5u, 0x11941be8ull, 0x0ull);
    {   /* 008795bd CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8795c2u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x008795c2u);
    s3_instruction(c, 0x008795c2u, 3u, 0x14c483ull, 0x0ull);
    {   /* 008795c2 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
L_008795c5: ;
    s3_instruction(c, 0x008795c5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008795c5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008795c9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008795c9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008795ccu, 5u, 0xffb8cd0ee8ull, 0x0ull);
    {   /* 008795cc CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8795d1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008795d1u);
    s3_instruction(c, 0x008795d1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008795d1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008795d4u, 1u, 0x5full, 0x0ull);
    {   /* 008795d4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008795d5u, 1u, 0x5eull, 0x0ull);
    {   /* 008795d5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008795d6u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 008795d6 MOV EAX,EBX */
    s3_instruction(c, 0x008795d8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008795d8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008795dfu, 1u, 0x5bull, 0x0ull);
    {   /* 008795df POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008795e0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008795e0 LEAVE */
    s3_instruction(c, 0x008795e1u, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 008795e1 RET 0x18 */
}
void fn_008799a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008799a2u, 5u, 0xac992fb8ull, 0x0ull);
    c->r[0] = 0xac992fu;  /* 008799a2 MOV EAX,0xac992f */
    s3_instruction(c, 0x008799a7u, 5u, 0x1e71ece8ull, 0x0ull);
    {   /* 008799a7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8799acu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008799acu);
    s3_instruction(c, 0x008799acu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008799ac SUB ESP,0x10 */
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
    s3_instruction(c, 0x008799afu, 1u, 0x53ull, 0x0ull);
    {   /* 008799af PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008799b0u, 1u, 0x56ull, 0x0ull);
    {   /* 008799b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008799b1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008799b1 MOV ESI,ECX */
    s3_instruction(c, 0x008799b3u, 1u, 0x57ull, 0x0ull);
    {   /* 008799b3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008799b4u, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 008799b4 MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x008799b7u, 5u, 0x1649c7e8ull, 0x0ull);
    {   /* 008799b7 CALL 0x9de383 */
        c->r[4] -= 4; wr32(c->r[4], 0x8799bcu);
        recomp_call(c, 0x9de383u);
    }
    s3_verify_return(c, 0x008799bcu);
    s3_instruction(c, 0x008799bcu, 6u, 0xb3a8d006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3a8d0u));  /* 008799bc MOV dword ptr [ESI],0xb3a8d0 */
    s3_instruction(c, 0x008799c2u, 7u, 0xb3a8840446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb3a884u));  /* 008799c2 MOV dword ptr [ESI + 0x4],0xb3a884 */
    s3_instruction(c, 0x008799c9u, 7u, 0xb3a8800846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb3a880u));  /* 008799c9 MOV dword ptr [ESI + 0x8],0xb3a880 */
    s3_instruction(c, 0x008799d0u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 008799d0 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008799d6u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008799d6 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008799d8u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 008799d8 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x008799dbu, 5u, 0x196d07e8ull, 0x0ull);
    {   /* 008799db CALL 0xa106e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8799e0u);
        CALL_FN(00a106e7);
    }
    s3_verify_return(c, 0x008799e0u);
    s3_instruction(c, 0x008799e0u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 008799e0 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008799e6u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008799e6 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008799e9u, 1u, 0x50ull, 0x0ull);
    {   /* 008799e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008799eau, 5u, 0x91e8ull, 0x0ull);
    {   /* 008799ea CALL 0x879a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x8799efu);
        CALL_FN(00879a80);
    }
    s3_verify_return(c, 0x008799efu);
    s3_instruction(c, 0x008799efu, 3u, 0xf05d39ull, 0x0ull);
    {   /* 008799ef CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x008799f2u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008799f2 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008799f6u, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 008799f6 MOV EDI,0x80004003 */
    s3_instruction(c, 0x008799fbu, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00879a0e; }  /* 008799fb JNE 0x879a0e */
    s3_instruction(c, 0x008799fdu, 1u, 0x57ull, 0x0ull);
    {   /* 008799fd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008799feu, 5u, 0x1e63e1e8ull, 0x0ull);
    {   /* 008799fe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x879a03u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00879a03u);
    s3_instruction(c, 0x00879a03u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 00879a03 CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00879a06u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00879a0e; }  /* 00879a06 JNE 0x879a0e */
    s3_instruction(c, 0x00879a08u, 1u, 0x57ull, 0x0ull);
    {   /* 00879a08 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879a09u, 5u, 0x1e63d6e8ull, 0x0ull);
    {   /* 00879a09 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x879a0eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00879a0eu);
L_00879a0e: ;
    s3_instruction(c, 0x00879a0eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00879a0e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00879a11u, 2u, 0xc33bull, 0x0ull);
    {   /* 00879a11 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00879a13u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00879a13 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00879a16u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00879a1e; }  /* 00879a16 JNE 0x879a1e */
    s3_instruction(c, 0x00879a18u, 1u, 0x57ull, 0x0ull);
    {   /* 00879a18 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879a19u, 5u, 0x1e63c6e8ull, 0x0ull);
    {   /* 00879a19 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x879a1eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00879a1eu);
L_00879a1e: ;
    s3_instruction(c, 0x00879a1eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00879a1e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00879a21u, 2u, 0xc33bull, 0x0ull);
    {   /* 00879a21 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00879a23u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00879a23 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00879a26u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00879a2e; }  /* 00879a26 JNE 0x879a2e */
    s3_instruction(c, 0x00879a28u, 1u, 0x57ull, 0x0ull);
    {   /* 00879a28 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879a29u, 5u, 0x1e63b6e8ull, 0x0ull);
    {   /* 00879a29 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x879a2eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00879a2eu);
L_00879a2e: ;
    s3_instruction(c, 0x00879a2eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00879a2e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00879a31u, 1u, 0x53ull, 0x0ull);
    {   /* 00879a31 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879a32u, 1u, 0x53ull, 0x0ull);
    {   /* 00879a32 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879a33u, 2u, 0x16aull, 0x0ull);
    {   /* 00879a33 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879a35u, 1u, 0x53ull, 0x0ull);
    {   /* 00879a35 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879a36u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00879a36 MOV EDI,ECX */
    s3_instruction(c, 0x00879a38u, 5u, 0xffbc71ede8ull, 0x0ull);
    {   /* 00879a38 CALL 0x440c2a */
        c->r[4] -= 4; wr32(c->r[4], 0x879a3du);
        recomp_call(c, 0x440c2au);
    }
    s3_verify_return(c, 0x00879a3du);
    s3_instruction(c, 0x00879a3du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00879a3d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00879a40u, 1u, 0x50ull, 0x0ull);
    {   /* 00879a40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879a41u, 5u, 0xffbc71bae8ull, 0x0ull);
    {   /* 00879a41 CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x879a46u);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x00879a46u);
    s3_instruction(c, 0x00879a46u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00879a46 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00879a49u, 1u, 0x50ull, 0x0ull);
    {   /* 00879a49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879a4au, 5u, 0xffbac0c7e8ull, 0x0ull);
    {   /* 00879a4a CALL 0x425b16 */
        c->r[4] -= 4; wr32(c->r[4], 0x879a4fu);
        recomp_call(c, 0x425b16u);
    }
    s3_verify_return(c, 0x00879a4fu);
    s3_instruction(c, 0x00879a4fu, 1u, 0x50ull, 0x0ull);
    {   /* 00879a4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879a50u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00879a50 MOV ECX,EDI */
    s3_instruction(c, 0x00879a52u, 5u, 0xffbac098e8ull, 0x0ull);
    {   /* 00879a52 CALL 0x425aef */
        c->r[4] -= 4; wr32(c->r[4], 0x879a57u);
        recomp_call(c, 0x425aefu);
    }
    s3_verify_return(c, 0x00879a57u);
    s3_instruction(c, 0x00879a57u, 1u, 0x50ull, 0x0ull);
    {   /* 00879a57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879a58u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00879a58 MOV ECX,ESI */
    s3_instruction(c, 0x00879a5au, 5u, 0x164a73e8ull, 0x0ull);
    {   /* 00879a5a CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x879a5fu);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x00879a5fu);
    s3_instruction(c, 0x00879a5fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00879a5f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00879a62u, 2u, 0xc33bull, 0x0ull);
    {   /* 00879a62 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00879a64u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00879a64 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00879a67u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00879a6f; }  /* 00879a67 JE 0x879a6f */
    s3_instruction(c, 0x00879a69u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00879a69 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00879a6bu, 1u, 0x50ull, 0x0ull);
    {   /* 00879a6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879a6cu, 3u, 0x851ffull, 0x0ull);
    {   /* 00879a6c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x879a6fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00879a6fu);
L_00879a6f: ;
    s3_instruction(c, 0x00879a6fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00879a6f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00879a72u, 1u, 0x5full, 0x0ull);
    {   /* 00879a72 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00879a73u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00879a73 MOV EAX,ESI */
    s3_instruction(c, 0x00879a75u, 1u, 0x5eull, 0x0ull);
    {   /* 00879a75 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00879a76u, 1u, 0x5bull, 0x0ull);
    {   /* 00879a76 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00879a77u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00879a77 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00879a7eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00879a7e LEAVE */
    s3_instruction(c, 0x00879a7fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879a7f RET */
}
void fn_00879a80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00879a80u, 1u, 0x55ull, 0x0ull);
    {   /* 00879a80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879a81u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00879a81 MOV EBP,ESP */
    s3_instruction(c, 0x00879a83u, 1u, 0x51ull, 0x0ull);
    {   /* 00879a83 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879a84u, 6u, 0x3040818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x3040u));  /* 00879a84 MOV EAX,dword ptr [ECX + 0x3040] */
    s3_instruction(c, 0x00879a8au, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00879a8a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00879a8eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00879a8e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00879a90u, 1u, 0x56ull, 0x0ull);
    {   /* 00879a90 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879a91u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00879a91 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00879a94u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00879a94 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00879a96u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00879a9e; }  /* 00879a96 JE 0x879a9e */
    s3_instruction(c, 0x00879a98u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00879a98 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00879a9au, 1u, 0x50ull, 0x0ull);
    {   /* 00879a9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879a9bu, 3u, 0x451ffull, 0x0ull);
    {   /* 00879a9b CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x879a9eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00879a9eu);
L_00879a9e: ;
    s3_instruction(c, 0x00879a9eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00879a9e MOV EAX,ESI */
    s3_instruction(c, 0x00879aa0u, 1u, 0x5eull, 0x0ull);
    {   /* 00879aa0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00879aa1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00879aa1 LEAVE */
    s3_instruction(c, 0x00879aa2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00879aa2 RET 0x4 */
}
void fn_00879aa5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00879aa5u, 2u, 0xc033ull, 0x0ull);
    {   /* 00879aa5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00879aa7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00879aa7 RET 0x4 */
}
void fn_00879aaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00879aaau, 1u, 0x56ull, 0x0ull);
    {   /* 00879aaa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879aabu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00879aab MOV ESI,ECX */
    s3_instruction(c, 0x00879aadu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00879aad CALL 0x879ace */
        c->r[4] -= 4; wr32(c->r[4], 0x879ab2u);
        CALL_FN(00879ace);
    }
    s3_verify_return(c, 0x00879ab2u);
    s3_instruction(c, 0x00879ab2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00879ab2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00879ab7u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00879ac7; }  /* 00879ab7 JE 0x879ac7 */
    s3_instruction(c, 0x00879ab9u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00879ab9 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00879abcu, 1u, 0x50ull, 0x0ull);
    {   /* 00879abc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879abdu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00879abd MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00879ac2u, 5u, 0xffb89726e8ull, 0x0ull);
    {   /* 00879ac2 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x879ac7u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00879ac7u);
L_00879ac7: ;
    s3_instruction(c, 0x00879ac7u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00879ac7 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00879acau, 1u, 0x5eull, 0x0ull);
    {   /* 00879aca POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00879acbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00879acb RET 0x4 */
}
void fn_00879ace(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00879aceu, 7u, 0xb3a8d0f841c7ull, 0x0ull);
    wr32((c->r[1] + 0xfffffff8u), (uint32_t)(0xb3a8d0u));  /* 00879ace MOV dword ptr [ECX + -0x8],0xb3a8d0 */
    s3_instruction(c, 0x00879ad5u, 7u, 0xb3a884fc41c7ull, 0x0ull);
    wr32((c->r[1] + 0xfffffffcu), (uint32_t)(0xb3a884u));  /* 00879ad5 MOV dword ptr [ECX + -0x4],0xb3a884 */
    s3_instruction(c, 0x00879adcu, 6u, 0xb3a88001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3a880u));  /* 00879adc MOV dword ptr [ECX],0xb3a880 */
    s3_instruction(c, 0x00879ae2u, 5u, 0x164951e9ull, 0x0ull);
    c->eip = 0x879ae2u; recomp_jump(c, 0x9de438u); return;  /* 00879ae2 JMP 0x9de438 */
}
void fn_00879ae7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00879ae7u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00879ae7 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00879aebu, 5u, 0x2022dull, 0x0ull);
    {   /* 00879aeb SUB EAX,0x202 */
        uint32_t a_ = c->r[0], b_ = 0x202u;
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
    s3_instruction(c, 0x00879af0u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00879af0 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00879af6u, 6u, 0x3028918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x3028u));  /* 00879af6 MOV EDX,dword ptr [ECX + 0x3028] */
    s3_instruction(c, 0x00879afcu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00879b0a; }  /* 00879afc JE 0x879b0a */
    s3_instruction(c, 0x00879afeu, 3u, 0x3e883ull, 0x0ull);
    {   /* 00879afe SUB EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x00879b01u, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00879b1c; }  /* 00879b01 JNE 0x879b1c */
    s3_instruction(c, 0x00879b03u, 5u, 0x1985dfe8ull, 0x0ull);
    {   /* 00879b03 CALL 0xa120e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x879b08u);
        recomp_call(c, 0xa120e7u);
    }
    s3_verify_return(c, 0x00879b08u);
    s3_instruction(c, 0x00879b08u, 2u, 0x12ebull, 0x0ull);
    goto L_00879b1c;  /* 00879b08 JMP 0x879b1c */
L_00879b0a: ;
    s3_instruction(c, 0x00879b0au, 1u, 0x4aull, 0x0ull);
    {   /* 00879b0a DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00879b0bu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00879b17; }  /* 00879b0b JE 0x879b17 */
    s3_instruction(c, 0x00879b0du, 1u, 0x4aull, 0x0ull);
    {   /* 00879b0d DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00879b0eu, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00879b1c; }  /* 00879b0e JNE 0x879b1c */
    s3_instruction(c, 0x00879b10u, 5u, 0x19855ee8ull, 0x0ull);
    {   /* 00879b10 CALL 0xa12073 */
        c->r[4] -= 4; wr32(c->r[4], 0x879b15u);
        CALL_FN(00a12073);
    }
    s3_verify_return(c, 0x00879b15u);
    s3_instruction(c, 0x00879b15u, 2u, 0x5ebull, 0x0ull);
    goto L_00879b1c;  /* 00879b15 JMP 0x879b1c */
L_00879b17: ;
    s3_instruction(c, 0x00879b17u, 5u, 0x19859de8ull, 0x0ull);
    {   /* 00879b17 CALL 0xa120b9 */
        c->r[4] -= 4; wr32(c->r[4], 0x879b1cu);
        CALL_FN(00a120b9);
    }
    s3_verify_return(c, 0x00879b1cu);
L_00879b1c: ;
    s3_instruction(c, 0x00879b1cu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00879b1c RET 0x10 */
}
void fn_0087b259(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087b259u, 2u, 0xc033ull, 0x0ull);
    {   /* 0087b259 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b25bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0087b25b RET 0x4 */
}
void fn_0087b25e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087b25eu, 1u, 0x56ull, 0x0ull);
    {   /* 0087b25e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b25fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0087b25f MOV ESI,ECX */
    s3_instruction(c, 0x0087b261u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0087b261 CALL 0x87b282 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b266u);
        CALL_FN(0087b282);
    }
    s3_verify_return(c, 0x0087b266u);
    s3_instruction(c, 0x0087b266u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0087b266 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b26bu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087b27b; }  /* 0087b26b JE 0x87b27b */
    s3_instruction(c, 0x0087b26du, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0087b26d LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0087b270u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b270 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b271u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0087b271 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0087b276u, 5u, 0xffb87f72e8ull, 0x0ull);
    {   /* 0087b276 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x87b27bu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0087b27bu);
L_0087b27b: ;
    s3_instruction(c, 0x0087b27bu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0087b27b LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0087b27eu, 1u, 0x5eull, 0x0ull);
    {   /* 0087b27e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0087b27fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0087b27f RET 0x4 */
}
void fn_0087b282(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087b282u, 5u, 0xac9b3fb8ull, 0x0ull);
    c->r[0] = 0xac9b3fu;  /* 0087b282 MOV EAX,0xac9b3f */
    s3_instruction(c, 0x0087b287u, 5u, 0x1e590ce8ull, 0x0ull);
    {   /* 0087b287 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b28cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0087b28cu);
    s3_instruction(c, 0x0087b28cu, 1u, 0x51ull, 0x0ull);
    {   /* 0087b28c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b28du, 1u, 0x56ull, 0x0ull);
    {   /* 0087b28d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b28eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0087b28e MOV ESI,ECX */
    s3_instruction(c, 0x0087b290u, 7u, 0xb3a968f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3a968u));  /* 0087b290 MOV dword ptr [ESI + -0x8],0xb3a968 */
    s3_instruction(c, 0x0087b297u, 7u, 0xb3a91cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3a91cu));  /* 0087b297 MOV dword ptr [ESI + -0x4],0xb3a91c */
    s3_instruction(c, 0x0087b29eu, 1u, 0x57ull, 0x0ull);
    {   /* 0087b29e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b29fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0087b29f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0087b2a2u, 6u, 0xb3a91806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3a918u));  /* 0087b2a2 MOV dword ptr [ESI],0xb3a918 */
    s3_instruction(c, 0x0087b2a8u, 6u, 0x6048e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x604u);  /* 0087b2a8 LEA ECX,dword ptr [ESI + 0x604] */
    s3_instruction(c, 0x0087b2aeu, 7u, 0x11fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x11u));  /* 0087b2ae MOV dword ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0087b2b5u, 5u, 0xffbe8263e8ull, 0x0ull);
    {   /* 0087b2b5 CALL 0x46351d */
        c->r[4] -= 4; wr32(c->r[4], 0x87b2bau);
        recomp_call(c, 0x46351du);
    }
    s3_verify_return(c, 0x0087b2bau);
    s3_instruction(c, 0x0087b2bau, 6u, 0xd08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd0u);  /* 0087b2ba LEA ECX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x0087b2c0u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0087b2c0 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0087b2c4u, 5u, 0x6b8dae8ull, 0x0ull);
    {   /* 0087b2c4 CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b2c9u);
        CALL_FN(008e6ba3);
    }
    s3_verify_return(c, 0x0087b2c9u);
    s3_instruction(c, 0x0087b2c9u, 6u, 0xcc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xccu));  /* 0087b2c9 MOV EAX,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x0087b2cfu, 2u, 0xc085ull, 0x0ull);
    {   /* 0087b2cf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b2d1u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0087b2d1 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0087b2d5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087b2dd; }  /* 0087b2d5 JE 0x87b2dd */
    s3_instruction(c, 0x0087b2d7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0087b2d7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0087b2d9u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b2d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b2dau, 3u, 0x851ffull, 0x0ull);
    {   /* 0087b2da CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x87b2ddu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087b2ddu);
L_0087b2dd: ;
    s3_instruction(c, 0x0087b2ddu, 6u, 0xc4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc4u));  /* 0087b2dd MOV EAX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x0087b2e3u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087b2e3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b2e5u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0087b2e5 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0087b2e9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087b2f1; }  /* 0087b2e9 JE 0x87b2f1 */
    s3_instruction(c, 0x0087b2ebu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0087b2eb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0087b2edu, 1u, 0x50ull, 0x0ull);
    {   /* 0087b2ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b2eeu, 3u, 0x851ffull, 0x0ull);
    {   /* 0087b2ee CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x87b2f1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087b2f1u);
L_0087b2f1: ;
    s3_instruction(c, 0x0087b2f1u, 6u, 0xc0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc0u));  /* 0087b2f1 MOV EAX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x0087b2f7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087b2f7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b2f9u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0087b2f9 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0087b2fdu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087b305; }  /* 0087b2fd JE 0x87b305 */
    s3_instruction(c, 0x0087b2ffu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0087b2ff MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0087b301u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b301 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b302u, 3u, 0x851ffull, 0x0ull);
    {   /* 0087b302 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x87b305u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087b305u);
L_0087b305: ;
    s3_instruction(c, 0x0087b305u, 6u, 0xbc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xbcu));  /* 0087b305 MOV EAX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x0087b30bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0087b30b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b30du, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0087b30d MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0087b311u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087b319; }  /* 0087b311 JE 0x87b319 */
    s3_instruction(c, 0x0087b313u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0087b313 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0087b315u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b315 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b316u, 3u, 0x851ffull, 0x0ull);
    {   /* 0087b316 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x87b319u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087b319u);
L_0087b319: ;
    s3_instruction(c, 0x0087b319u, 6u, 0xb8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb8u));  /* 0087b319 MOV EAX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x0087b31fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0087b31f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b321u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0087b321 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0087b325u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087b32d; }  /* 0087b325 JE 0x87b32d */
    s3_instruction(c, 0x0087b327u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0087b327 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0087b329u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b329 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b32au, 3u, 0x851ffull, 0x0ull);
    {   /* 0087b32a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x87b32du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087b32du);
L_0087b32d: ;
    s3_instruction(c, 0x0087b32du, 6u, 0xb4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb4u));  /* 0087b32d MOV EAX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x0087b333u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087b333 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b335u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0087b335 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0087b339u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087b341; }  /* 0087b339 JE 0x87b341 */
    s3_instruction(c, 0x0087b33bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0087b33b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0087b33du, 1u, 0x50ull, 0x0ull);
    {   /* 0087b33d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b33eu, 3u, 0x851ffull, 0x0ull);
    {   /* 0087b33e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x87b341u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087b341u);
L_0087b341: ;
    s3_instruction(c, 0x0087b341u, 6u, 0xb0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb0u));  /* 0087b341 MOV EAX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x0087b347u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087b347 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b349u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0087b349 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0087b34du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087b355; }  /* 0087b34d JE 0x87b355 */
    s3_instruction(c, 0x0087b34fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0087b34f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0087b351u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b351 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b352u, 3u, 0x851ffull, 0x0ull);
    {   /* 0087b352 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x87b355u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087b355u);
L_0087b355: ;
    s3_instruction(c, 0x0087b355u, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 0087b355 LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x0087b35bu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0087b35b MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0087b35fu, 5u, 0xffbad5ede8ull, 0x0ull);
    {   /* 0087b35f CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b364u);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x0087b364u);
    s3_instruction(c, 0x0087b364u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 0087b364 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x0087b36au, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0087b36a MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0087b36eu, 5u, 0xffbad5dee8ull, 0x0ull);
    {   /* 0087b36e CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b373u);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x0087b373u);
    s3_instruction(c, 0x0087b373u, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 0087b373 LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x0087b379u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0087b379 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0087b37du, 5u, 0xffbad5a3e8ull, 0x0ull);
    {   /* 0087b37d CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b382u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0087b382u);
    s3_instruction(c, 0x0087b382u, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 0087b382 LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x0087b388u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0087b388 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0087b38cu, 5u, 0xffbad594e8ull, 0x0ull);
    {   /* 0087b38c CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b391u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0087b391u);
    s3_instruction(c, 0x0087b391u, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 0087b391 LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x0087b394u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0087b394 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0087b398u, 5u, 0xffbad588e8ull, 0x0ull);
    {   /* 0087b398 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b39du);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0087b39du);
    s3_instruction(c, 0x0087b39du, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 0087b39d LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x0087b3a0u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0087b3a0 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0087b3a4u, 5u, 0xffbad57ce8ull, 0x0ull);
    {   /* 0087b3a4 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b3a9u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0087b3a9u);
    s3_instruction(c, 0x0087b3a9u, 4u, 0x707e83ull, 0x0ull);
    {   /* 0087b3a9 CMP dword ptr [ESI + 0x70],0x0 */
        uint32_t ad_ = (c->r[6] + 0x70u);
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
    s3_instruction(c, 0x0087b3adu, 3u, 0x6c7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x6cu);  /* 0087b3ad LEA EDI,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x0087b3b0u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0087b3b0 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0087b3b4u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087b3c3; }  /* 0087b3b4 JE 0x87b3c3 */
    s3_instruction(c, 0x0087b3b6u, 2u, 0x6aull, 0x0ull);
    {   /* 0087b3b6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b3b8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0087b3b8 MOV ECX,EDI */
    s3_instruction(c, 0x0087b3bau, 5u, 0xda24e8ull, 0x0ull);
    {   /* 0087b3ba CALL 0x888de3 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b3bfu);
        recomp_call(c, 0x888de3u);
    }
    s3_verify_return(c, 0x0087b3bfu);
    s3_instruction(c, 0x0087b3bfu, 4u, 0x46783ull, 0x0ull);
    {   /* 0087b3bf AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0087b3c3: ;
    s3_instruction(c, 0x0087b3c3u, 3u, 0x644e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x64u);  /* 0087b3c3 LEA ECX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x0087b3c6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0087b3c6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0087b3cau, 5u, 0xd91ce8ull, 0x0ull);
    {   /* 0087b3ca CALL 0x888ceb */
        c->r[4] -= 4; wr32(c->r[4], 0x87b3cfu);
        recomp_call(c, 0x888cebu);
    }
    s3_verify_return(c, 0x0087b3cfu);
    s3_instruction(c, 0x0087b3cfu, 7u, 0xbf0fec2583ull, 0x0ull);
    {   /* 0087b3cf AND dword ptr [0xbf0fec],0x0 */
        uint32_t ad_ = 0xbf0fecu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b3d6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0087b3d6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b3dau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0087b3da MOV ECX,ESI */
    s3_instruction(c, 0x0087b3dcu, 5u, 0x163057e8ull, 0x0ull);
    {   /* 0087b3dc CALL 0x9de438 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b3e1u);
        recomp_call(c, 0x9de438u);
    }
    s3_verify_return(c, 0x0087b3e1u);
    s3_instruction(c, 0x0087b3e1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0087b3e1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0087b3e4u, 1u, 0x5full, 0x0ull);
    {   /* 0087b3e4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0087b3e5u, 1u, 0x5eull, 0x0ull);
    {   /* 0087b3e5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0087b3e6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0087b3e6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0087b3edu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0087b3ed LEAVE */
    s3_instruction(c, 0x0087b3eeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b3ee RET */
}
void fn_0087b3ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087b3efu, 5u, 0xac9c06b8ull, 0x0ull);
    c->r[0] = 0xac9c06u;  /* 0087b3ef MOV EAX,0xac9c06 */
    s3_instruction(c, 0x0087b3f4u, 5u, 0x1e579fe8ull, 0x0ull);
    {   /* 0087b3f4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b3f9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0087b3f9u);
    s3_instruction(c, 0x0087b3f9u, 3u, 0x50ec83ull, 0x0ull);
    {   /* 0087b3f9 SUB ESP,0x50 */
        uint32_t a_ = c->r[4], b_ = 0x50u;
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
    s3_instruction(c, 0x0087b3fcu, 1u, 0x53ull, 0x0ull);
    {   /* 0087b3fc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b3fdu, 1u, 0x56ull, 0x0ull);
    {   /* 0087b3fd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b3feu, 1u, 0x57ull, 0x0ull);
    {   /* 0087b3fe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b3ffu, 2u, 0xff33ull, 0x0ull);
    {   /* 0087b3ff XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b401u, 1u, 0x57ull, 0x0ull);
    {   /* 0087b401 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b402u, 1u, 0x57ull, 0x0ull);
    {   /* 0087b402 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b403u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0087b403 MOV EBX,ECX */
    s3_instruction(c, 0x0087b405u, 1u, 0x51ull, 0x0ull);
    {   /* 0087b405 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b406u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0087b406 MOV EAX,ESP */
    s3_instruction(c, 0x0087b408u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0087b408 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0087b40bu, 5u, 0x76368ull, 0x0ull);
    {   /* 0087b40b PUSH 0x763 */
        uint32_t v_ = 0x763u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b410u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b410 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b411u, 5u, 0xfff233efe8ull, 0x0ull);
    {   /* 0087b411 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b416u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087b416u);
    s3_instruction(c, 0x0087b416u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087b416 MOV ECX,EAX */
    s3_instruction(c, 0x0087b418u, 5u, 0xffb8ae75e8ull, 0x0ull);
    {   /* 0087b418 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b41du);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0087b41du);
    s3_instruction(c, 0x0087b41du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0087b41d MOV ECX,EBX */
    s3_instruction(c, 0x0087b41fu, 5u, 0x16568ee8ull, 0x0ull);
    {   /* 0087b41f CALL 0x9e0ab2 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b424u);
        recomp_call(c, 0x9e0ab2u);
    }
    s3_verify_return(c, 0x0087b424u);
    s3_instruction(c, 0x0087b424u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0087b424 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0087b429u, 1u, 0x56ull, 0x0ull);
    {   /* 0087b429 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b42au, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0087b42a LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0087b42du, 5u, 0xffb87b53e8ull, 0x0ull);
    {   /* 0087b42d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b432u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0087b432u);
    s3_instruction(c, 0x0087b432u, 1u, 0x56ull, 0x0ull);
    {   /* 0087b432 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b433u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0087b433 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0087b436u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0087b436 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0087b439u, 5u, 0xffb87b47e8ull, 0x0ull);
    {   /* 0087b439 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b43eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0087b43eu);
    s3_instruction(c, 0x0087b43eu, 1u, 0x57ull, 0x0ull);
    {   /* 0087b43e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b43fu, 1u, 0x57ull, 0x0ull);
    {   /* 0087b43f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b440u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0087b440 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0087b443u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b443 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b444u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0087b444 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0087b447u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b447 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b448u, 1u, 0x51ull, 0x0ull);
    {   /* 0087b448 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b449u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0087b449 MOV EAX,ESP */
    s3_instruction(c, 0x0087b44bu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0087b44b MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0087b44eu, 5u, 0xca068ull, 0x0ull);
    {   /* 0087b44e PUSH 0xca0 */
        uint32_t v_ = 0xca0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b453u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b453 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b454u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0087b454 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0087b458u, 5u, 0xfff233a8e8ull, 0x0ull);
    {   /* 0087b458 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b45du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087b45du);
    s3_instruction(c, 0x0087b45du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087b45d MOV ECX,EAX */
    s3_instruction(c, 0x0087b45fu, 5u, 0xffb8ae2ee8ull, 0x0ull);
    {   /* 0087b45f CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b464u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0087b464u);
    s3_instruction(c, 0x0087b464u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0087b464 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0087b467u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b467 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b468u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0087b468 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0087b46cu, 5u, 0xffb8b001e8ull, 0x0ull);
    {   /* 0087b46c CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b471u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0087b471u);
    s3_instruction(c, 0x0087b471u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087b471 MOV ECX,EAX */
    s3_instruction(c, 0x0087b473u, 5u, 0xffb87208e8ull, 0x0ull);
    {   /* 0087b473 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b478u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0087b478u);
    s3_instruction(c, 0x0087b478u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087b478 MOV ECX,EAX */
    s3_instruction(c, 0x0087b47au, 5u, 0xffb88614e8ull, 0x0ull);
    {   /* 0087b47a CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b47fu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0087b47fu);
    s3_instruction(c, 0x0087b47fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087b47f MOV ECX,EAX */
    s3_instruction(c, 0x0087b481u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0087b481 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0087b485u, 5u, 0xffb87e28e8ull, 0x0ull);
    {   /* 0087b485 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b48au);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0087b48au);
    s3_instruction(c, 0x0087b48au, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0087b48a MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0087b48du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0087b48d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0087b490u, 6u, 0xb88b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xb8u);  /* 0087b490 LEA ECX,dword ptr [EBX + 0xb8] */
    s3_instruction(c, 0x0087b496u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b496 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b497u, 5u, 0xffb89e11e8ull, 0x0ull);
    {   /* 0087b497 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x87b49cu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0087b49cu);
    s3_instruction(c, 0x0087b49cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0087b49c CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b49eu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087b4ad; }  /* 0087b49e JGE 0x87b4ad */
    s3_instruction(c, 0x0087b4a0u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0087b4a0 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b4a5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087b4ad; }  /* 0087b4a5 JE 0x87b4ad */
    s3_instruction(c, 0x0087b4a7u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b4a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b4a8u, 5u, 0x1e4937e8ull, 0x0ull);
    {   /* 0087b4a8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b4adu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087b4adu);
L_0087b4ad: ;
    s3_instruction(c, 0x0087b4adu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0087b4ad LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0087b4b0u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b4b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b4b1u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0087b4b1 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0087b4b5u, 5u, 0xffb87463e8ull, 0x0ull);
    {   /* 0087b4b5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87b4bau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087b4bau);
    s3_instruction(c, 0x0087b4bau, 2u, 0xc73bull, 0x0ull);
    {   /* 0087b4ba CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b4bcu, 1u, 0x59ull, 0x0ull);
    {   /* 0087b4bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087b4bdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087b4c5; }  /* 0087b4bd JGE 0x87b4c5 */
    s3_instruction(c, 0x0087b4bfu, 1u, 0x50ull, 0x0ull);
    {   /* 0087b4bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b4c0u, 5u, 0x1e491fe8ull, 0x0ull);
    {   /* 0087b4c0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b4c5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087b4c5u);
L_0087b4c5: ;
    s3_instruction(c, 0x0087b4c5u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0087b4c5 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b4c9u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0087b4c9 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0087b4ccu, 1u, 0x50ull, 0x0ull);
    {   /* 0087b4cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b4cdu, 5u, 0xffb8744be8ull, 0x0ull);
    {   /* 0087b4cd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87b4d2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087b4d2u);
    s3_instruction(c, 0x0087b4d2u, 2u, 0xc73bull, 0x0ull);
    {   /* 0087b4d2 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b4d4u, 1u, 0x59ull, 0x0ull);
    {   /* 0087b4d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087b4d5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087b4dd; }  /* 0087b4d5 JGE 0x87b4dd */
    s3_instruction(c, 0x0087b4d7u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b4d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b4d8u, 5u, 0x1e4907e8ull, 0x0ull);
    {   /* 0087b4d8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b4ddu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087b4ddu);
L_0087b4dd: ;
    s3_instruction(c, 0x0087b4ddu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0087b4dd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b4e1u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0087b4e1 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0087b4e4u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b4e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b4e5u, 5u, 0xffb87433e8ull, 0x0ull);
    {   /* 0087b4e5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87b4eau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087b4eau);
    s3_instruction(c, 0x0087b4eau, 2u, 0xc73bull, 0x0ull);
    {   /* 0087b4ea CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b4ecu, 1u, 0x59ull, 0x0ull);
    {   /* 0087b4ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087b4edu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087b4f5; }  /* 0087b4ed JGE 0x87b4f5 */
    s3_instruction(c, 0x0087b4efu, 1u, 0x50ull, 0x0ull);
    {   /* 0087b4ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b4f0u, 5u, 0x1e48efe8ull, 0x0ull);
    {   /* 0087b4f0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b4f5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087b4f5u);
L_0087b4f5: ;
    s3_instruction(c, 0x0087b4f5u, 1u, 0x56ull, 0x0ull);
    {   /* 0087b4f5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b4f6u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0087b4f6 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0087b4f9u, 5u, 0xffb87a87e8ull, 0x0ull);
    {   /* 0087b4f9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b4feu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0087b4feu);
    s3_instruction(c, 0x0087b4feu, 1u, 0x56ull, 0x0ull);
    {   /* 0087b4fe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b4ffu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0087b4ff LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0087b502u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 0087b502 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0087b509u, 5u, 0xffb87a77e8ull, 0x0ull);
    {   /* 0087b509 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b50eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0087b50eu);
    s3_instruction(c, 0x0087b50eu, 1u, 0x57ull, 0x0ull);
    {   /* 0087b50e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b50fu, 1u, 0x57ull, 0x0ull);
    {   /* 0087b50f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b510u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0087b510 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0087b513u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b513 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b514u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0087b514 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0087b517u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b517 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b518u, 1u, 0x51ull, 0x0ull);
    {   /* 0087b518 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b519u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0087b519 MOV EAX,ESP */
    s3_instruction(c, 0x0087b51bu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0087b51b MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0087b51eu, 5u, 0x76868ull, 0x0ull);
    {   /* 0087b51e PUSH 0x768 */
        uint32_t v_ = 0x768u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b523u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b523 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b524u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0087b524 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0087b528u, 5u, 0xfff232d8e8ull, 0x0ull);
    {   /* 0087b528 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b52du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087b52du);
    s3_instruction(c, 0x0087b52du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087b52d MOV ECX,EAX */
    s3_instruction(c, 0x0087b52fu, 5u, 0xffb8ad5ee8ull, 0x0ull);
    {   /* 0087b52f CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b534u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0087b534u);
    s3_instruction(c, 0x0087b534u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0087b534 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0087b537u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b537 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b538u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0087b538 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0087b53cu, 5u, 0xffb8af31e8ull, 0x0ull);
    {   /* 0087b53c CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b541u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0087b541u);
    s3_instruction(c, 0x0087b541u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087b541 MOV ECX,EAX */
    s3_instruction(c, 0x0087b543u, 5u, 0xffb87138e8ull, 0x0ull);
    {   /* 0087b543 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b548u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0087b548u);
    s3_instruction(c, 0x0087b548u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087b548 MOV ECX,EAX */
    s3_instruction(c, 0x0087b54au, 5u, 0xffb88544e8ull, 0x0ull);
    {   /* 0087b54a CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b54fu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0087b54fu);
    s3_instruction(c, 0x0087b54fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087b54f MOV ECX,EAX */
    s3_instruction(c, 0x0087b551u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0087b551 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0087b555u, 5u, 0xffb87d58e8ull, 0x0ull);
    {   /* 0087b555 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b55au);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0087b55au);
    s3_instruction(c, 0x0087b55au, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0087b55a MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0087b55du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0087b55d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0087b560u, 6u, 0xc48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xc4u);  /* 0087b560 LEA ECX,dword ptr [EBX + 0xc4] */
    s3_instruction(c, 0x0087b566u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b566 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b567u, 5u, 0xffba2fbbe8ull, 0x0ull);
    {   /* 0087b567 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b56cu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0087b56cu);
    s3_instruction(c, 0x0087b56cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0087b56c CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b56eu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087b57d; }  /* 0087b56e JGE 0x87b57d */
    s3_instruction(c, 0x0087b570u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0087b570 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b575u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087b57d; }  /* 0087b575 JE 0x87b57d */
    s3_instruction(c, 0x0087b577u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b577 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b578u, 5u, 0x1e4867e8ull, 0x0ull);
    {   /* 0087b578 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b57du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087b57du);
L_0087b57d: ;
    s3_instruction(c, 0x0087b57du, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0087b57d LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0087b580u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b580 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b581u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0087b581 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0087b585u, 5u, 0xffb87393e8ull, 0x0ull);
    {   /* 0087b585 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87b58au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087b58au);
    s3_instruction(c, 0x0087b58au, 2u, 0xc73bull, 0x0ull);
    {   /* 0087b58a CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b58cu, 1u, 0x59ull, 0x0ull);
    {   /* 0087b58c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087b58du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087b595; }  /* 0087b58d JGE 0x87b595 */
    s3_instruction(c, 0x0087b58fu, 1u, 0x50ull, 0x0ull);
    {   /* 0087b58f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b590u, 5u, 0x1e484fe8ull, 0x0ull);
    {   /* 0087b590 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b595u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087b595u);
L_0087b595: ;
    s3_instruction(c, 0x0087b595u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0087b595 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0087b598u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b598 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b599u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0087b599 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0087b59du, 5u, 0xffb8737be8ull, 0x0ull);
    {   /* 0087b59d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87b5a2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087b5a2u);
    s3_instruction(c, 0x0087b5a2u, 2u, 0xc73bull, 0x0ull);
    {   /* 0087b5a2 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b5a4u, 1u, 0x59ull, 0x0ull);
    {   /* 0087b5a4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087b5a5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087b5ad; }  /* 0087b5a5 JGE 0x87b5ad */
    s3_instruction(c, 0x0087b5a7u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b5a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b5a8u, 5u, 0x1e4837e8ull, 0x0ull);
    {   /* 0087b5a8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b5adu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087b5adu);
L_0087b5ad: ;
    s3_instruction(c, 0x0087b5adu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0087b5ad OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b5b1u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0087b5b1 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0087b5b4u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b5b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b5b5u, 5u, 0xffb87363e8ull, 0x0ull);
    {   /* 0087b5b5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87b5bau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087b5bau);
    s3_instruction(c, 0x0087b5bau, 2u, 0xc73bull, 0x0ull);
    {   /* 0087b5ba CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b5bcu, 1u, 0x59ull, 0x0ull);
    {   /* 0087b5bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087b5bdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087b5c5; }  /* 0087b5bd JGE 0x87b5c5 */
    s3_instruction(c, 0x0087b5bfu, 1u, 0x50ull, 0x0ull);
    {   /* 0087b5bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b5c0u, 5u, 0x1e481fe8ull, 0x0ull);
    {   /* 0087b5c0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b5c5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087b5c5u);
L_0087b5c5: ;
    s3_instruction(c, 0x0087b5c5u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0087b5c5 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0087b5c8u, 5u, 0x58268ull, 0x0ull);
    {   /* 0087b5c8 PUSH 0x582 */
        uint32_t v_ = 0x582u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b5cdu, 1u, 0x50ull, 0x0ull);
    {   /* 0087b5cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b5ceu, 5u, 0xfff23232e8ull, 0x0ull);
    {   /* 0087b5ce CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b5d3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087b5d3u);
    s3_instruction(c, 0x0087b5d3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087b5d3 MOV ECX,EAX */
    s3_instruction(c, 0x0087b5d5u, 5u, 0xffb8ac9ce8ull, 0x0ull);
    {   /* 0087b5d5 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b5dau);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0087b5dau);
    s3_instruction(c, 0x0087b5dau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0087b5da MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0087b5dcu, 6u, 0xc88b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xc8u);  /* 0087b5dc LEA ECX,dword ptr [EBX + 0xc8] */
    s3_instruction(c, 0x0087b5e2u, 1u, 0x57ull, 0x0ull);
    {   /* 0087b5e2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b5e3u, 1u, 0x51ull, 0x0ull);
    {   /* 0087b5e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b5e4u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b5e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b5e5u, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 0087b5e5 MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0087b5ecu, 5u, 0xffbe807fe8ull, 0x0ull);
    {   /* 0087b5ec CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b5f1u);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x0087b5f1u);
    s3_instruction(c, 0x0087b5f1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0087b5f1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0087b5f4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0087b5f4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b5f8u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0087b5f8 ADD ESP,0xc */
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
    s3_instruction(c, 0x0087b5fbu, 2u, 0xc73bull, 0x0ull);
    {   /* 0087b5fb CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b5fdu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087b609; }  /* 0087b5fd JE 0x87b609 */
    s3_instruction(c, 0x0087b5ffu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0087b5ff ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x0087b602u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b602 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b603u, 5u, 0xffb87d9fe8ull, 0x0ull);
    {   /* 0087b603 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b608u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0087b608u);
    s3_instruction(c, 0x0087b608u, 1u, 0x59ull, 0x0ull);
    {   /* 0087b608 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0087b609: ;
    s3_instruction(c, 0x0087b609u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0087b609 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0087b60cu, 5u, 0x58268ull, 0x0ull);
    {   /* 0087b60c PUSH 0x582 */
        uint32_t v_ = 0x582u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b611u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b611 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b612u, 5u, 0xfff231eee8ull, 0x0ull);
    {   /* 0087b612 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b617u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087b617u);
    s3_instruction(c, 0x0087b617u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087b617 MOV ECX,EAX */
    s3_instruction(c, 0x0087b619u, 5u, 0xffb8ac58e8ull, 0x0ull);
    {   /* 0087b619 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b61eu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0087b61eu);
    s3_instruction(c, 0x0087b61eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0087b61e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0087b620u, 6u, 0xcc8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xccu);  /* 0087b620 LEA ECX,dword ptr [EBX + 0xcc] */
    s3_instruction(c, 0x0087b626u, 1u, 0x57ull, 0x0ull);
    {   /* 0087b626 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b627u, 1u, 0x51ull, 0x0ull);
    {   /* 0087b627 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b628u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b628 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b629u, 7u, 0x9fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 0087b629 MOV dword ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0087b630u, 5u, 0xffbe803be8ull, 0x0ull);
    {   /* 0087b630 CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b635u);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x0087b635u);
    s3_instruction(c, 0x0087b635u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0087b635 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0087b638u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0087b638 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b63cu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0087b63c ADD ESP,0xc */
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
    s3_instruction(c, 0x0087b63fu, 2u, 0xc73bull, 0x0ull);
    {   /* 0087b63f CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b641u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087b64d; }  /* 0087b641 JE 0x87b64d */
    s3_instruction(c, 0x0087b643u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0087b643 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x0087b646u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b646 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b647u, 5u, 0xffb87d5be8ull, 0x0ull);
    {   /* 0087b647 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b64cu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0087b64cu);
    s3_instruction(c, 0x0087b64cu, 1u, 0x59ull, 0x0ull);
    {   /* 0087b64c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0087b64d: ;
    s3_instruction(c, 0x0087b64du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0087b64d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0087b650u, 5u, 0x58368ull, 0x0ull);
    {   /* 0087b650 PUSH 0x583 */
        uint32_t v_ = 0x583u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b655u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b655 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b656u, 5u, 0xfff231aae8ull, 0x0ull);
    {   /* 0087b656 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b65bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087b65bu);
    s3_instruction(c, 0x0087b65bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087b65b MOV ECX,EAX */
    s3_instruction(c, 0x0087b65du, 5u, 0xffb8ac30e8ull, 0x0ull);
    {   /* 0087b65d CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b662u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0087b662u);
    s3_instruction(c, 0x0087b662u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b662 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b663u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0087b663 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0087b666u, 7u, 0xafc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xau));  /* 0087b666 MOV dword ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0087b66du, 5u, 0xffbe7041e8ull, 0x0ull);
    {   /* 0087b66d CALL 0x4626b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b672u);
        recomp_call(c, 0x4626b3u);
    }
    s3_verify_return(c, 0x0087b672u);
    s3_instruction(c, 0x0087b672u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0087b672 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0087b675u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b675 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b676u, 2u, 0xff6aull, 0x0ull);
    {   /* 0087b676 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b678u, 2u, 0xc6aull, 0x0ull);
    {   /* 0087b678 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b67au, 1u, 0x51ull, 0x0ull);
    {   /* 0087b67a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b67bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0087b67b MOV EAX,ESP */
    s3_instruction(c, 0x0087b67du, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0087b67d MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0087b680u, 5u, 0x159768ull, 0x0ull);
    {   /* 0087b680 PUSH 0x1597 */
        uint32_t v_ = 0x1597u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b685u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b685 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b686u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0087b686 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0087b68au, 5u, 0xfff23176e8ull, 0x0ull);
    {   /* 0087b68a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b68fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087b68fu);
    s3_instruction(c, 0x0087b68fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087b68f MOV ECX,EAX */
    s3_instruction(c, 0x0087b691u, 5u, 0xffb8abfce8ull, 0x0ull);
    {   /* 0087b691 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b696u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0087b696u);
    s3_instruction(c, 0x0087b696u, 6u, 0xc88b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xc8u);  /* 0087b696 LEA ECX,dword ptr [EBX + 0xc8] */
    s3_instruction(c, 0x0087b69cu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0087b69c MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0087b6a0u, 5u, 0xffbace03e8ull, 0x0ull);
    {   /* 0087b6a0 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b6a5u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0087b6a5u);
    s3_instruction(c, 0x0087b6a5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087b6a5 MOV ECX,EAX */
    s3_instruction(c, 0x0087b6a7u, 5u, 0xffbe7d6ee8ull, 0x0ull);
    {   /* 0087b6a7 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x87b6acu);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x0087b6acu);
    s3_instruction(c, 0x0087b6acu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0087b6ac LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0087b6afu, 1u, 0x50ull, 0x0ull);
    {   /* 0087b6af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b6b0u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0087b6b0 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0087b6b4u, 5u, 0xffb87264e8ull, 0x0ull);
    {   /* 0087b6b4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87b6b9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087b6b9u);
    s3_instruction(c, 0x0087b6b9u, 2u, 0xc73bull, 0x0ull);
    {   /* 0087b6b9 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b6bbu, 1u, 0x59ull, 0x0ull);
    {   /* 0087b6bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087b6bcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087b6c4; }  /* 0087b6bc JGE 0x87b6c4 */
    s3_instruction(c, 0x0087b6beu, 1u, 0x50ull, 0x0ull);
    {   /* 0087b6be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b6bfu, 5u, 0x1e4720e8ull, 0x0ull);
    {   /* 0087b6bf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b6c4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087b6c4u);
L_0087b6c4: ;
    s3_instruction(c, 0x0087b6c4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0087b6c4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b6c8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0087b6c8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0087b6cbu, 5u, 0xffb876cae8ull, 0x0ull);
    {   /* 0087b6cb CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x87b6d0u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x0087b6d0u);
    s3_instruction(c, 0x0087b6d0u, 1u, 0x56ull, 0x0ull);
    {   /* 0087b6d0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b6d1u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0087b6d1 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0087b6d4u, 5u, 0xffb878ace8ull, 0x0ull);
    {   /* 0087b6d4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b6d9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0087b6d9u);
    s3_instruction(c, 0x0087b6d9u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0087b6d9 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0087b6dcu, 1u, 0x50ull, 0x0ull);
    {   /* 0087b6dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b6ddu, 2u, 0xff6aull, 0x0ull);
    {   /* 0087b6dd PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b6dfu, 2u, 0xc6aull, 0x0ull);
    {   /* 0087b6df PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b6e1u, 1u, 0x51ull, 0x0ull);
    {   /* 0087b6e1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b6e2u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0087b6e2 MOV EAX,ESP */
    s3_instruction(c, 0x0087b6e4u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0087b6e4 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0087b6e7u, 5u, 0x159768ull, 0x0ull);
    {   /* 0087b6e7 PUSH 0x1597 */
        uint32_t v_ = 0x1597u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b6ecu, 1u, 0x50ull, 0x0ull);
    {   /* 0087b6ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b6edu, 7u, 0xdfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xdu));  /* 0087b6ed MOV dword ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0087b6f4u, 5u, 0xfff2310ce8ull, 0x0ull);
    {   /* 0087b6f4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b6f9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087b6f9u);
    s3_instruction(c, 0x0087b6f9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087b6f9 MOV ECX,EAX */
    s3_instruction(c, 0x0087b6fbu, 5u, 0xffb8ab92e8ull, 0x0ull);
    {   /* 0087b6fb CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b700u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0087b700u);
    s3_instruction(c, 0x0087b700u, 6u, 0xcc8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xccu);  /* 0087b700 LEA ECX,dword ptr [EBX + 0xcc] */
    s3_instruction(c, 0x0087b706u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0087b706 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0087b70au, 5u, 0xffbacd99e8ull, 0x0ull);
    {   /* 0087b70a CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b70fu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0087b70fu);
    s3_instruction(c, 0x0087b70fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087b70f MOV ECX,EAX */
    s3_instruction(c, 0x0087b711u, 5u, 0xffbe7d04e8ull, 0x0ull);
    {   /* 0087b711 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x87b716u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x0087b716u);
    s3_instruction(c, 0x0087b716u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0087b716 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b71au, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0087b71a LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0087b71du, 1u, 0x50ull, 0x0ull);
    {   /* 0087b71d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b71eu, 5u, 0xffb871fae8ull, 0x0ull);
    {   /* 0087b71e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87b723u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087b723u);
    s3_instruction(c, 0x0087b723u, 2u, 0xc73bull, 0x0ull);
    {   /* 0087b723 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b725u, 1u, 0x59ull, 0x0ull);
    {   /* 0087b725 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087b726u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087b72e; }  /* 0087b726 JGE 0x87b72e */
    s3_instruction(c, 0x0087b728u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b728 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b729u, 5u, 0x1e46b6e8ull, 0x0ull);
    {   /* 0087b729 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b72eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087b72eu);
L_0087b72e: ;
    s3_instruction(c, 0x0087b72eu, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 0087b72e MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x0087b731u, 3u, 0xd87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[7]));  /* 0087b731 MOV dword ptr [EBP + -0x28],EDI */
    s3_instruction(c, 0x0087b734u, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 0087b734 MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x0087b737u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0087b737 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0087b73au, 5u, 0xa0168ull, 0x0ull);
    {   /* 0087b73a PUSH 0xa01 */
        uint32_t v_ = 0xa01u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b73fu, 1u, 0x50ull, 0x0ull);
    {   /* 0087b73f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b740u, 7u, 0xffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xfu));  /* 0087b740 MOV dword ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0087b747u, 3u, 0xd47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[7]));  /* 0087b747 MOV dword ptr [EBP + -0x2c],EDI */
    s3_instruction(c, 0x0087b74au, 5u, 0xfff230b6e8ull, 0x0ull);
    {   /* 0087b74a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b74fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087b74fu);
    s3_instruction(c, 0x0087b74fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087b74f MOV ECX,EAX */
    s3_instruction(c, 0x0087b751u, 5u, 0xffb8ab20e8ull, 0x0ull);
    {   /* 0087b751 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b756u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0087b756u);
    s3_instruction(c, 0x0087b756u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b756 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b757u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0087b757 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0087b75au, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0087b75a MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0087b75eu, 5u, 0xffba1830e8ull, 0x0ull);
    {   /* 0087b75e CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b763u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0087b763u);
    s3_instruction(c, 0x0087b763u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0087b763 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0087b766u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0087b766 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0087b76au, 5u, 0xffb86eefe8ull, 0x0ull);
    {   /* 0087b76a CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x87b76fu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0087b76fu);
    s3_instruction(c, 0x0087b76fu, 5u, 0x5a468ull, 0x0ull);
    {   /* 0087b76f PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b774u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0087b774 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0087b779u, 5u, 0xffb878e7e8ull, 0x0ull);
    {   /* 0087b779 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b77eu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0087b77eu);
    TAIL_FN(0087b77e); return;
}
void fn_0087b77e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087b77eu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0087b77e MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0087b781u, 2u, 0xc73bull, 0x0ull);
    {   /* 0087b781 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b783u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0087b783 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0087b787u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087b792; }  /* 0087b787 JE 0x87b792 */
    s3_instruction(c, 0x0087b789u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087b789 MOV ECX,EAX */
    s3_instruction(c, 0x0087b78bu, 5u, 0xffbaa154e8ull, 0x0ull);
    {   /* 0087b78b CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b790u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0087b790u);
    s3_instruction(c, 0x0087b790u, 2u, 0x2ebull, 0x0ull);
    goto L_0087b794;  /* 0087b790 JMP 0x87b794 */
L_0087b792: ;
    s3_instruction(c, 0x0087b792u, 2u, 0xc033ull, 0x0ull);
    {   /* 0087b792 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0087b794: ;
    s3_instruction(c, 0x0087b794u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b794 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b795u, 3u, 0x7c4b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x7cu);  /* 0087b795 LEA ECX,dword ptr [EBX + 0x7c] */
    s3_instruction(c, 0x0087b798u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0087b798 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0087b79cu, 5u, 0xffbacd5ee8ull, 0x0ull);
    {   /* 0087b79c CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x87b7a1u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0087b7a1u);
    s3_instruction(c, 0x0087b7a1u, 6u, 0x808b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x80u));  /* 0087b7a1 MOV ECX,dword ptr [EBX + 0x80] */
    s3_instruction(c, 0x0087b7a7u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0087b7a7 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0087b7a9u, 3u, 0xd4558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 0087b7a9 LEA EDX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0087b7acu, 1u, 0x52ull, 0x0ull);
    {   /* 0087b7ac PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b7adu, 2u, 0x16aull, 0x0ull);
    {   /* 0087b7ad PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b7afu, 2u, 0x66aull, 0x0ull);
    {   /* 0087b7af PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b7b1u, 5u, 0x11d68ull, 0x0ull);
    {   /* 0087b7b1 PUSH 0x11d */
        uint32_t v_ = 0x11du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b7b6u, 5u, 0x7d268ull, 0x0ull);
    {   /* 0087b7b6 PUSH 0x7d2 */
        uint32_t v_ = 0x7d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b7bbu, 1u, 0x53ull, 0x0ull);
    {   /* 0087b7bb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b7bcu, 3u, 0x2050ffull, 0x0ull);
    {   /* 0087b7bc CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x87b7bfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087b7bfu);
    s3_instruction(c, 0x0087b7bfu, 3u, 0x704b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x70u));  /* 0087b7bf MOV ECX,dword ptr [EBX + 0x70] */
    s3_instruction(c, 0x0087b7c2u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087b7c2 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087b7c5u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b7c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b7c6u, 5u, 0x156e8ull, 0x0ull);
    {   /* 0087b7c6 CALL 0x87b921 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b7cbu);
        recomp_call(c, 0x87b921u);
    }
    s3_verify_return(c, 0x0087b7cbu);
    s3_instruction(c, 0x0087b7cbu, 1u, 0x50ull, 0x0ull);
    {   /* 0087b7cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b7ccu, 3u, 0x744b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x74u);  /* 0087b7cc LEA ECX,dword ptr [EBX + 0x74] */
    s3_instruction(c, 0x0087b7cfu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0087b7cf MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0087b7d3u, 5u, 0xd28ae8ull, 0x0ull);
    {   /* 0087b7d3 CALL 0x888a62 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b7d8u);
        recomp_call(c, 0x888a62u);
    }
    s3_verify_return(c, 0x0087b7d8u);
    s3_instruction(c, 0x0087b7d8u, 3u, 0xe87d39ull, 0x0ull);
    {   /* 0087b7d8 CMP dword ptr [EBP + -0x18],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x0087b7dbu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0087b7db MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0087b7dfu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087b7ea; }  /* 0087b7df JE 0x87b7ea */
    s3_instruction(c, 0x0087b7e1u, 1u, 0x57ull, 0x0ull);
    {   /* 0087b7e1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b7e2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0087b7e2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087b7e5u, 5u, 0xd5f9e8ull, 0x0ull);
    {   /* 0087b7e5 CALL 0x888de3 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b7eau);
        recomp_call(c, 0x888de3u);
    }
    s3_verify_return(c, 0x0087b7eau);
L_0087b7ea: ;
    s3_instruction(c, 0x0087b7eau, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0087b7ea MOV ECX,EBX */
    s3_instruction(c, 0x0087b7ecu, 5u, 0xb97e8ull, 0x0ull);
    {   /* 0087b7ec CALL 0x87c388 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b7f1u);
        recomp_call(c, 0x87c388u);
    }
    s3_verify_return(c, 0x0087b7f1u);
    s3_instruction(c, 0x0087b7f1u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0087b7f1 MOV ECX,EBX */
    s3_instruction(c, 0x0087b7f3u, 5u, 0xde9e8ull, 0x0ull);
    {   /* 0087b7f3 CALL 0x87c5e1 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b7f8u);
        recomp_call(c, 0x87c5e1u);
    }
    s3_verify_return(c, 0x0087b7f8u);
    s3_instruction(c, 0x0087b7f8u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0087b7f8 MOV ECX,EBX */
    s3_instruction(c, 0x0087b7fau, 5u, 0x1626e8ull, 0x0ull);
    {   /* 0087b7fa CALL 0x87ce25 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b7ffu);
        recomp_call(c, 0x87ce25u);
    }
    s3_verify_return(c, 0x0087b7ffu);
    s3_instruction(c, 0x0087b7ffu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0087b7ff MOV ECX,EBX */
    s3_instruction(c, 0x0087b801u, 5u, 0x20bfe8ull, 0x0ull);
    {   /* 0087b801 CALL 0x87d8c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b806u);
        recomp_call(c, 0x87d8c5u);
    }
    s3_verify_return(c, 0x0087b806u);
    s3_instruction(c, 0x0087b806u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0087b806 MOV ECX,EBX */
    s3_instruction(c, 0x0087b808u, 5u, 0x249ce8ull, 0x0ull);
    {   /* 0087b808 CALL 0x87dca9 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b80du);
        recomp_call(c, 0x87dca9u);
    }
    s3_verify_return(c, 0x0087b80du);
    s3_instruction(c, 0x0087b80du, 6u, 0xbf0ff00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0ff0u);  /* 0087b80d MOV ECX,dword ptr [0xbf0ff0] */
    s3_instruction(c, 0x0087b813u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0087b813 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0087b816u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b816 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b817u, 5u, 0xffbaade8e8ull, 0x0ull);
    {   /* 0087b817 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b81cu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0087b81cu);
    s3_instruction(c, 0x0087b81cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0087b81c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0087b81eu, 2u, 0x16aull, 0x0ull);
    {   /* 0087b81e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b820u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b820 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b821u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0087b821 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0087b824u, 5u, 0xffb957b6e8ull, 0x0ull);
    {   /* 0087b824 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x87b829u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0087b829u);
    s3_instruction(c, 0x0087b829u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0087b829 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0087b82cu, 1u, 0x50ull, 0x0ull);
    {   /* 0087b82c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b82du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0087b82d MOV ECX,EBX */
    s3_instruction(c, 0x0087b82fu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0087b82f MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0087b833u, 5u, 0xffbaadcce8ull, 0x0ull);
    {   /* 0087b833 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b838u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0087b838u);
    s3_instruction(c, 0x0087b838u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0087b838 MOV ESI,EAX */
    s3_instruction(c, 0x0087b83au, 2u, 0x3e39ull, 0x0ull);
    {   /* 0087b83a CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    TAIL_FN(0087b83c); return;
}
void fn_0087b83c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087b83cu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0087b83c MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0087b840u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0087b84c; }  /* 0087b840 JNE 0x87b84c */
    s3_instruction(c, 0x0087b842u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0087b842 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b847u, 5u, 0x1e4598e8ull, 0x0ull);
    {   /* 0087b847 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b84cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087b84cu);
L_0087b84c: ;
    s3_instruction(c, 0x0087b84cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0087b84c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0087b84eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0087b84e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0087b850u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0087b850 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0087b853u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0087b853 MOV EDI,ESP */
    s3_instruction(c, 0x0087b855u, 3u, 0xb4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb4u);  /* 0087b855 LEA ESI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0087b858u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0087b858 MOVSD */
    s3_instruction(c, 0x0087b859u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0087b859 MOVSD */
    s3_instruction(c, 0x0087b85au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0087b85a MOVSD */
    s3_instruction(c, 0x0087b85bu, 1u, 0x50ull, 0x0ull);
    {   /* 0087b85b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b85cu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0087b85c MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0087b85fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0087b85f MOVSD */
    s3_instruction(c, 0x0087b860u, 6u, 0xfc91ffull, 0x0ull);
    {   /* 0087b860 CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x87b866u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087b866u);
    s3_instruction(c, 0x0087b866u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087b866 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b868u, 5u, 0xbd8358bfull, 0x0ull);
    c->r[7] = 0xbd8358u;  /* 0087b868 MOV EDI,0xbd8358 */
    s3_instruction(c, 0x0087b86du, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087b879; }  /* 0087b86d JGE 0x87b879 */
    s3_instruction(c, 0x0087b86fu, 1u, 0x57ull, 0x0ull);
    {   /* 0087b86f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b870u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0087b870 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b873u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b873 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b874u, 5u, 0x1e4579e8ull, 0x0ull);
    {   /* 0087b874 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b879u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0087b879u);
L_0087b879: ;
    s3_instruction(c, 0x0087b879u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0087b879 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0087b87cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0087b87c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b87eu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0087b87e MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0087b882u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087b88a; }  /* 0087b882 JE 0x87b88a */
    s3_instruction(c, 0x0087b884u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0087b884 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0087b886u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b886 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b887u, 3u, 0x851ffull, 0x0ull);
    {   /* 0087b887 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x87b88au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087b88au);
L_0087b88a: ;
    s3_instruction(c, 0x0087b88au, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0087b88a LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0087b88du, 1u, 0x50ull, 0x0ull);
    {   /* 0087b88d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b88eu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0087b88e MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0087b892u, 5u, 0xffb87086e8ull, 0x0ull);
    {   /* 0087b892 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87b897u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087b897u);
    s3_instruction(c, 0x0087b897u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087b897 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b899u, 1u, 0x59ull, 0x0ull);
    {   /* 0087b899 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087b89au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087b8a2; }  /* 0087b89a JGE 0x87b8a2 */
    s3_instruction(c, 0x0087b89cu, 1u, 0x50ull, 0x0ull);
    {   /* 0087b89c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b89du, 5u, 0x1e4542e8ull, 0x0ull);
    {   /* 0087b89d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b8a2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087b8a2u);
L_0087b8a2: ;
    s3_instruction(c, 0x0087b8a2u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0087b8a2 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0087b8a5u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087b8a5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b8a7u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0087b8a7 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0087b8abu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087b8b3; }  /* 0087b8ab JE 0x87b8b3 */
    s3_instruction(c, 0x0087b8adu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0087b8ad MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0087b8afu, 1u, 0x50ull, 0x0ull);
    {   /* 0087b8af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b8b0u, 3u, 0x851ffull, 0x0ull);
    {   /* 0087b8b0 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x87b8b3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087b8b3u);
L_0087b8b3: ;
    s3_instruction(c, 0x0087b8b3u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0087b8b3 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0087b8b6u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b8b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b8b7u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0087b8b7 MOV ECX,EBX */
    s3_instruction(c, 0x0087b8b9u, 5u, 0xffbaad46e8ull, 0x0ull);
    {   /* 0087b8b9 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b8beu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0087b8beu);
    s3_instruction(c, 0x0087b8beu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0087b8be MOV ESI,EAX */
    s3_instruction(c, 0x0087b8c0u, 3u, 0x3e83ull, 0x0ull);
    {   /* 0087b8c0 CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x0087b8c3u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0087b8c3 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0087b8c7u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0087b8d3; }  /* 0087b8c7 JNE 0x87b8d3 */
    s3_instruction(c, 0x0087b8c9u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0087b8c9 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b8ceu, 5u, 0x1e4511e8ull, 0x0ull);
    {   /* 0087b8ce CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b8d3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087b8d3u);
L_0087b8d3: ;
    s3_instruction(c, 0x0087b8d3u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 0087b8d3 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x0087b8d5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0087b8d5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0087b8d7u, 2u, 0xff6aull, 0x0ull);
    {   /* 0087b8d7 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b8d9u, 1u, 0x56ull, 0x0ull);
    {   /* 0087b8d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b8dau, 6u, 0xb490ffull, 0x0ull);
    {   /* 0087b8da CALL dword ptr [EAX + 0xb4] */
        uint32_t t_ = rd32((c->r[0] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], 0x87b8e0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087b8e0u);
    s3_instruction(c, 0x0087b8e0u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087b8e0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b8e2u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087b8ec; }  /* 0087b8e2 JGE 0x87b8ec */
    s3_instruction(c, 0x0087b8e4u, 1u, 0x57ull, 0x0ull);
    {   /* 0087b8e4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b8e5u, 1u, 0x56ull, 0x0ull);
    {   /* 0087b8e5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b8e6u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b8e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b8e7u, 5u, 0x1e4506e8ull, 0x0ull);
    {   /* 0087b8e7 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b8ecu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0087b8ecu);
L_0087b8ec: ;
    s3_instruction(c, 0x0087b8ecu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0087b8ec MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0087b8efu, 2u, 0xc085ull, 0x0ull);
    {   /* 0087b8ef TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b8f1u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0087b8f1 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0087b8f5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0087b8fd); return; }  /* 0087b8f5 JE 0x87b8fd */
    s3_instruction(c, 0x0087b8f7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0087b8f7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0087b8f9u, 1u, 0x50ull, 0x0ull);
    {   /* 0087b8f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(0087b8fa); return;
}
static void body_0087b8fa(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x87b8fdu: goto L_0087b8fd;
    default: break;
    }
    s3_instruction(c, 0x0087b8fau, 3u, 0x851ffull, 0x0ull);
    {   /* 0087b8fa CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x87b8fdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087b8fdu);
L_0087b8fd: ;
    s3_instruction(c, 0x0087b8fdu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0087b8fd MOV ECX,EBX */
    s3_instruction(c, 0x0087b8ffu, 5u, 0x2456e8ull, 0x0ull);
    {   /* 0087b8ff CALL 0x87dd5a */
        c->r[4] -= 4; wr32(c->r[4], 0x87b904u);
        recomp_call(c, 0x87dd5au);
    }
    s3_verify_return(c, 0x0087b904u);
    s3_instruction(c, 0x0087b904u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0087b904 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b908u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0087b908 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0087b90bu, 5u, 0xffb86d4ee8ull, 0x0ull);
    {   /* 0087b90b CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x87b910u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0087b910u);
    s3_instruction(c, 0x0087b910u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0087b910 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0087b913u, 1u, 0x5full, 0x0ull);
    {   /* 0087b913 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0087b914u, 1u, 0x5eull, 0x0ull);
    {   /* 0087b914 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0087b915u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0087b915 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0087b91cu, 1u, 0x5bull, 0x0ull);
    {   /* 0087b91c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0087b91du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0087b91d LEAVE */
    s3_instruction(c, 0x0087b91eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0087b91e RET 0x4 */
}
void fn_0087b8fa(X86 *RECOMP_CTX c) { body_0087b8fa(c, 0u); }
void fn_0087b8fd(X86 *RECOMP_CTX c) { body_0087b8fa(c, 0x87b8fdu); }
void fn_0087b966(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087b966u, 1u, 0x55ull, 0x0ull);
    {   /* 0087b966 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b967u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0087b967 MOV EBP,ESP */
    s3_instruction(c, 0x0087b969u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0087b969 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087b96cu, 5u, 0x7d02dull, 0x0ull);
    {   /* 0087b96c SUB EAX,0x7d0 */
        uint32_t a_ = c->r[0], b_ = 0x7d0u;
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
    s3_instruction(c, 0x0087b971u, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087b9a6; }  /* 0087b971 JE 0x87b9a6 */
    s3_instruction(c, 0x0087b973u, 1u, 0x48ull, 0x0ull);
    {   /* 0087b973 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b974u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087b986; }  /* 0087b974 JE 0x87b986 */
    s3_instruction(c, 0x0087b976u, 4u, 0x640c7d83ull, 0x0ull);
    {   /* 0087b976 CMP dword ptr [EBP + 0xc],0x64 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x0087b97au, 2u, 0x4f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0087b9cb; }  /* 0087b97a JNE 0x87b9cb */
    s3_instruction(c, 0x0087b97cu, 3u, 0x875ffull, 0x0ull);
    {   /* 0087b97c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b97fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0087b97f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0087b981u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0087b981 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x87b984u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087b984u);
    s3_instruction(c, 0x0087b984u, 2u, 0x45ebull, 0x0ull);
    goto L_0087b9cb;  /* 0087b984 JMP 0x87b9cb */
L_0087b986: ;
    s3_instruction(c, 0x0087b986u, 7u, 0x12c0c7d81ull, 0x0ull);
    {   /* 0087b986 CMP dword ptr [EBP + 0xc],0x12c */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x12cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b98du, 2u, 0x3c72ull, 0x0ull);
    if (c->eflags_cf) { goto L_0087b9cb; }  /* 0087b98d JB 0x87b9cb */
    s3_instruction(c, 0x0087b98fu, 7u, 0x1300c7d81ull, 0x0ull);
    {   /* 0087b98f CMP dword ptr [EBP + 0xc],0x130 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x130u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b996u, 2u, 0x3377ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0087b9cb; }  /* 0087b996 JA 0x87b9cb */
    s3_instruction(c, 0x0087b998u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0087b998 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0087b99bu, 3u, 0x3e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x3u);  /* 0087b99b SHL EAX,0x3 */
    s3_instruction(c, 0x0087b99eu, 6u, 0xb08189ull, 0x0ull);
    wr32((c->r[1] + 0xb0u), (uint32_t)(c->r[0]));  /* 0087b99e MOV dword ptr [ECX + 0xb0],EAX */
    s3_instruction(c, 0x0087b9a4u, 2u, 0x1eebull, 0x0ull);
    goto L_0087b9c4;  /* 0087b9a4 JMP 0x87b9c4 */
L_0087b9a6: ;
    s3_instruction(c, 0x0087b9a6u, 7u, 0x12c0c7d81ull, 0x0ull);
    {   /* 0087b9a6 CMP dword ptr [EBP + 0xc],0x12c */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x12cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b9adu, 2u, 0x1c72ull, 0x0ull);
    if (c->eflags_cf) { goto L_0087b9cb; }  /* 0087b9ad JB 0x87b9cb */
    s3_instruction(c, 0x0087b9afu, 7u, 0x1300c7d81ull, 0x0ull);
    {   /* 0087b9af CMP dword ptr [EBP + 0xc],0x130 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x130u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b9b6u, 2u, 0x1377ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0087b9cb; }  /* 0087b9b6 JA 0x87b9cb */
    s3_instruction(c, 0x0087b9b8u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0087b9b8 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0087b9bbu, 3u, 0x3e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x3u);  /* 0087b9bb SHL EAX,0x3 */
    s3_instruction(c, 0x0087b9beu, 6u, 0xa48189ull, 0x0ull);
    wr32((c->r[1] + 0xa4u), (uint32_t)(c->r[0]));  /* 0087b9be MOV dword ptr [ECX + 0xa4],EAX */
L_0087b9c4: ;
    s3_instruction(c, 0x0087b9c4u, 2u, 0x6aull, 0x0ull);
    {   /* 0087b9c4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b9c6u, 5u, 0x164afee8ull, 0x0ull);
    {   /* 0087b9c6 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b9cbu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0087b9cbu);
L_0087b9cb: ;
    s3_instruction(c, 0x0087b9cbu, 1u, 0x5dull, 0x0ull);
    {   /* 0087b9cb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0087b9ccu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0087b9cc RET 0xc */
}
void fn_0087b9cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087b9cfu, 5u, 0xac9c20b8ull, 0x0ull);
    c->r[0] = 0xac9c20u;  /* 0087b9cf MOV EAX,0xac9c20 */
    s3_instruction(c, 0x0087b9d4u, 5u, 0x1e51bfe8ull, 0x0ull);
    {   /* 0087b9d4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b9d9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0087b9d9u);
    s3_instruction(c, 0x0087b9d9u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0087b9d9 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0087b9dcu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0087b9dc MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087b9dfu, 5u, 0x7d22dull, 0x0ull);
    {   /* 0087b9df SUB EAX,0x7d2 */
        uint32_t a_ = c->r[0], b_ = 0x7d2u;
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
    s3_instruction(c, 0x0087b9e4u, 1u, 0x56ull, 0x0ull);
    {   /* 0087b9e4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b9e5u, 1u, 0x57ull, 0x0ull);
    {   /* 0087b9e5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b9e6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0087b9e6 MOV ESI,ECX */
    s3_instruction(c, 0x0087b9e8u, 6u, 0xc4840full, 0x0ull);
    if (c->eflags_zf) { goto L_0087bab2; }  /* 0087b9e8 JE 0x87bab2 */
    s3_instruction(c, 0x0087b9eeu, 1u, 0x48ull, 0x0ull);
    {   /* 0087b9ee DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b9efu, 2u, 0x6674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087ba57; }  /* 0087b9ef JE 0x87ba57 */
    s3_instruction(c, 0x0087b9f1u, 1u, 0x48ull, 0x0ull);
    {   /* 0087b9f1 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b9f2u, 2u, 0x5a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087ba4e; }  /* 0087b9f2 JE 0x87ba4e */
    s3_instruction(c, 0x0087b9f4u, 1u, 0x48ull, 0x0ull);
    {   /* 0087b9f4 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b9f5u, 6u, 0xc1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0087babc; }  /* 0087b9f5 JNE 0x87babc */
    s3_instruction(c, 0x0087b9fbu, 2u, 0xff33ull, 0x0ull);
    {   /* 0087b9fb XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087b9fdu, 6u, 0xbf0ff43d39ull, 0x0ull);
    {   /* 0087b9fd CMP dword ptr [0xbf0ff4],EDI */
        uint32_t ad_ = 0xbf0ff4u;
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
    s3_instruction(c, 0x0087ba03u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0087ba0a; }  /* 0087ba03 JNE 0x87ba0a */
    s3_instruction(c, 0x0087ba05u, 5u, 0xd0ece8ull, 0x0ull);
    {   /* 0087ba05 CALL 0x888af6 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ba0au);
        recomp_call(c, 0x888af6u);
    }
    s3_verify_return(c, 0x0087ba0au);
L_0087ba0a: ;
    s3_instruction(c, 0x0087ba0au, 3u, 0x704e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x70u));  /* 0087ba0a MOV ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x0087ba0du, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0087ba0d LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0087ba10u, 1u, 0x50ull, 0x0ull);
    {   /* 0087ba10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ba11u, 5u, 0xffffff0be8ull, 0x0ull);
    {   /* 0087ba11 CALL 0x87b921 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ba16u);
        recomp_call(c, 0x87b921u);
    }
    s3_verify_return(c, 0x0087ba16u);
    s3_instruction(c, 0x0087ba16u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0087ba16 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0087ba19u, 3u, 0x8b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 0087ba19 MOV AX,word ptr [EAX] */
    s3_instruction(c, 0x0087ba1cu, 6u, 0xbf0ff40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0ff4u);  /* 0087ba1c MOV ECX,dword ptr [0xbf0ff4] */
    s3_instruction(c, 0x0087ba22u, 1u, 0x57ull, 0x0ull);
    {   /* 0087ba22 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ba23u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0087ba23 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0087ba2au, 1u, 0x50ull, 0x0ull);
    {   /* 0087ba2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ba2bu, 5u, 0x9f6ce8ull, 0x0ull);
    {   /* 0087ba2b CALL 0x88599c */
        c->r[4] -= 4; wr32(c->r[4], 0x87ba30u);
        recomp_call(c, 0x88599cu);
    }
    s3_verify_return(c, 0x0087ba30u);
    s3_instruction(c, 0x0087ba30u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0087ba30 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087ba34u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 0087ba34 CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0087ba37u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087ba45; }  /* 0087ba37 JE 0x87ba45 */
    s3_instruction(c, 0x0087ba39u, 1u, 0x57ull, 0x0ull);
    {   /* 0087ba39 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ba3au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0087ba3a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0087ba3du, 5u, 0xd3a1e8ull, 0x0ull);
    {   /* 0087ba3d CALL 0x888de3 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ba42u);
        recomp_call(c, 0x888de3u);
    }
    s3_verify_return(c, 0x0087ba42u);
    s3_instruction(c, 0x0087ba42u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0087ba42 MOV dword ptr [EBP + -0x10],EDI */
L_0087ba45: ;
    s3_instruction(c, 0x0087ba45u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0087ba45 MOV ECX,ESI */
    s3_instruction(c, 0x0087ba47u, 5u, 0x1e79e8ull, 0x0ull);
    {   /* 0087ba47 CALL 0x87d8c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ba4cu);
        recomp_call(c, 0x87d8c5u);
    }
    s3_verify_return(c, 0x0087ba4cu);
    s3_instruction(c, 0x0087ba4cu, 2u, 0x6eebull, 0x0ull);
    goto L_0087babc;  /* 0087ba4c JMP 0x87babc */
L_0087ba4e: ;
    s3_instruction(c, 0x0087ba4eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0087ba4e MOV ECX,ESI */
    s3_instruction(c, 0x0087ba50u, 5u, 0x2d14e8ull, 0x0ull);
    {   /* 0087ba50 CALL 0x87e769 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ba55u);
        CALL_FN(0087e769);
    }
    s3_verify_return(c, 0x0087ba55u);
    s3_instruction(c, 0x0087ba55u, 2u, 0x65ebull, 0x0ull);
    goto L_0087babc;  /* 0087ba55 JMP 0x87babc */
L_0087ba57: ;
    s3_instruction(c, 0x0087ba57u, 3u, 0x704e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x70u));  /* 0087ba57 MOV ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x0087ba5au, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087ba5a LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087ba5du, 1u, 0x50ull, 0x0ull);
    {   /* 0087ba5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ba5eu, 5u, 0xfffffebee8ull, 0x0ull);
    {   /* 0087ba5e CALL 0x87b921 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ba63u);
        recomp_call(c, 0x87b921u);
    }
    s3_verify_return(c, 0x0087ba63u);
    s3_instruction(c, 0x0087ba63u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0087ba63 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0087ba66u, 2u, 0xff33ull, 0x0ull);
    {   /* 0087ba66 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087ba68u, 2u, 0xc73bull, 0x0ull);
    {   /* 0087ba68 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087ba6au, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0087ba6a MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0087ba6du, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087ba9e; }  /* 0087ba6d JE 0x87ba9e */
    s3_instruction(c, 0x0087ba6fu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0087ba6f MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0087ba75u, 1u, 0x53ull, 0x0ull);
    {   /* 0087ba75 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ba76u, 3u, 0x188b66ull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 0087ba76 MOV BX,word ptr [EAX] */
    s3_instruction(c, 0x0087ba79u, 1u, 0x53ull, 0x0ull);
    {   /* 0087ba79 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ba7au, 5u, 0x1ab428e8ull, 0x0ull);
    {   /* 0087ba7a CALL 0xa26ea7 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ba7fu);
        CALL_FN(00a26ea7);
    }
    s3_verify_return(c, 0x0087ba7fu);
    s3_instruction(c, 0x0087ba7fu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0087ba7f MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0087ba85u, 2u, 0x16aull, 0x0ull);
    {   /* 0087ba85 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ba87u, 1u, 0x53ull, 0x0ull);
    {   /* 0087ba87 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ba88u, 5u, 0x18d069e8ull, 0x0ull);
    {   /* 0087ba88 CALL 0xa08af6 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ba8du);
        recomp_call(c, 0xa08af6u);
    }
    s3_verify_return(c, 0x0087ba8du);
    s3_instruction(c, 0x0087ba8du, 5u, 0x289afb8166ull, 0x0ull);
    {   /* 0087ba8d CMP BX,0x289a */
        uint32_t a_ = (uint16_t)c->r[3], b_ = 0x289au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087ba92u, 1u, 0x5bull, 0x0ull);
    {   /* 0087ba92 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0087ba93u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0087ba9e; }  /* 0087ba93 JNE 0x87ba9e */
    s3_instruction(c, 0x0087ba95u, 3u, 0x704e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x70u));  /* 0087ba95 MOV ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x0087ba98u, 1u, 0x57ull, 0x0ull);
    {   /* 0087ba98 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ba99u, 5u, 0x878ee8ull, 0x0ull);
    {   /* 0087ba99 CALL 0x88422c */
        c->r[4] -= 4; wr32(c->r[4], 0x87ba9eu);
        recomp_call(c, 0x88422cu);
    }
    s3_verify_return(c, 0x0087ba9eu);
L_0087ba9e: ;
    s3_instruction(c, 0x0087ba9eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0087ba9e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087baa2u, 3u, 0xe87d39ull, 0x0ull);
    {   /* 0087baa2 CMP dword ptr [EBP + -0x18],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x0087baa5u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087babc; }  /* 0087baa5 JE 0x87babc */
    s3_instruction(c, 0x0087baa7u, 1u, 0x57ull, 0x0ull);
    {   /* 0087baa7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087baa8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0087baa8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087baabu, 5u, 0xd333e8ull, 0x0ull);
    {   /* 0087baab CALL 0x888de3 */
        c->r[4] -= 4; wr32(c->r[4], 0x87bab0u);
        recomp_call(c, 0x888de3u);
    }
    s3_verify_return(c, 0x0087bab0u);
    s3_instruction(c, 0x0087bab0u, 2u, 0xaebull, 0x0ull);
    goto L_0087babc;  /* 0087bab0 JMP 0x87babc */
L_0087bab2: ;
    s3_instruction(c, 0x0087bab2u, 3u, 0x704e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x70u));  /* 0087bab2 MOV ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x0087bab5u, 2u, 0x6aull, 0x0ull);
    {   /* 0087bab5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bab7u, 5u, 0x8770e8ull, 0x0ull);
    {   /* 0087bab7 CALL 0x88422c */
        c->r[4] -= 4; wr32(c->r[4], 0x87babcu);
        recomp_call(c, 0x88422cu);
    }
    s3_verify_return(c, 0x0087babcu);
L_0087babc: ;
    s3_instruction(c, 0x0087babcu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0087babc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0087babfu, 1u, 0x5full, 0x0ull);
    {   /* 0087babf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0087bac0u, 1u, 0x5eull, 0x0ull);
    {   /* 0087bac0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0087bac1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0087bac1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0087bac8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0087bac8 LEAVE */
    s3_instruction(c, 0x0087bac9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0087bac9 RET 0x4 */
}
void fn_0087bae7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087bae7u, 5u, 0xac9cf8b8ull, 0x0ull);
    c->r[0] = 0xac9cf8u;  /* 0087bae7 MOV EAX,0xac9cf8 */
    s3_instruction(c, 0x0087baecu, 5u, 0x1e50a7e8ull, 0x0ull);
    {   /* 0087baec CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x87baf1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0087baf1u);
    s3_instruction(c, 0x0087baf1u, 6u, 0x9cec81ull, 0x0ull);
    {   /* 0087baf1 SUB ESP,0x9c */
        uint32_t a_ = c->r[4], b_ = 0x9cu;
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
    s3_instruction(c, 0x0087baf7u, 1u, 0x53ull, 0x0ull);
    {   /* 0087baf7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087baf8u, 1u, 0x56ull, 0x0ull);
    {   /* 0087baf8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087baf9u, 1u, 0x57ull, 0x0ull);
    {   /* 0087baf9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bafau, 3u, 0x875ffull, 0x0ull);
    {   /* 0087bafa PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bafdu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0087bafd MOV EBX,ECX */
    s3_instruction(c, 0x0087baffu, 5u, 0x1649fee8ull, 0x0ull);
    {   /* 0087baff CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x87bb04u);
        CALL_FN(009e0502);
    }
    s3_verify_return(c, 0x0087bb04u);
    s3_instruction(c, 0x0087bb04u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0087bb04 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087bb07u, 1u, 0x50ull, 0x0ull);
    {   /* 0087bb07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bb08u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0087bb08 MOV ECX,EBX */
    s3_instruction(c, 0x0087bb0au, 5u, 0xffbaa13de8ull, 0x0ull);
    {   /* 0087bb0a CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x87bb0fu);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x0087bb0fu);
    s3_instruction(c, 0x0087bb0fu, 3u, 0x78438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x78u));  /* 0087bb0f MOV EAX,dword ptr [EBX + 0x78] */
    s3_instruction(c, 0x0087bb12u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0087bb12 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087bb16u, 4u, 0xdc6583ull, 0x0ull);
    {   /* 0087bb16 AND dword ptr [EBP + -0x24],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087bb1au, 3u, 0xcc083ull, 0x0ull);
    {   /* 0087bb1a ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x0087bb1du, 1u, 0x50ull, 0x0ull);
    {   /* 0087bb1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bb1eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0087bb1e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0087bb21u, 5u, 0xffb9c6a3e8ull, 0x0ull);
    {   /* 0087bb21 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x87bb26u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0087bb26u);
    s3_instruction(c, 0x0087bb26u, 5u, 0x9668ull, 0x0ull);
    {   /* 0087bb26 PUSH 0x96 */
        uint32_t v_ = 0x96u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bb2bu, 1u, 0x51ull, 0x0ull);
    {   /* 0087bb2b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bb2cu, 6u, 0xc8bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0xc8u);  /* 0087bb2c LEA EDI,dword ptr [EBX + 0xc8] */
    s3_instruction(c, 0x0087bb32u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0087bb32 MOV ECX,ESP */
    s3_instruction(c, 0x0087bb34u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0087bb34 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0087bb37u, 1u, 0x57ull, 0x0ull);
    {   /* 0087bb37 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bb38u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0087bb38 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0087bb3cu, 3u, 0xac7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[7]));  /* 0087bb3c MOV dword ptr [EBP + -0x54],EDI */
    s3_instruction(c, 0x0087bb3fu, 5u, 0xffbac939e8ull, 0x0ull);
    {   /* 0087bb3f CALL 0x42847d */
        c->r[4] -= 4; wr32(c->r[4], 0x87bb44u);
        recomp_call(c, 0x42847du);
    }
    s3_verify_return(c, 0x0087bb44u);
    s3_instruction(c, 0x0087bb44u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0087bb44 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0087bb47u, 1u, 0x50ull, 0x0ull);
    {   /* 0087bb47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bb48u, 5u, 0x10d1a6e8ull, 0x0ull);
    {   /* 0087bb48 CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x87bb4du);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x0087bb4du);
    s3_instruction(c, 0x0087bb4du, 3u, 0xcc483ull, 0x0ull);
    {   /* 0087bb4d ADD ESP,0xc */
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
    s3_instruction(c, 0x0087bb50u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0087bb50 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0087bb55u, 1u, 0x56ull, 0x0ull);
    {   /* 0087bb55 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bb56u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0087bb56 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0087bb59u, 5u, 0xffb87427e8ull, 0x0ull);
    {   /* 0087bb59 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x87bb5eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0087bb5eu);
    s3_instruction(c, 0x0087bb5eu, 1u, 0x56ull, 0x0ull);
    {   /* 0087bb5e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bb5fu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0087bb5f LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0087bb62u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0087bb62 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0087bb66u, 5u, 0xffb8741ae8ull, 0x0ull);
    {   /* 0087bb66 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x87bb6bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0087bb6bu);
    s3_instruction(c, 0x0087bb6bu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0087bb6b LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0087bb6eu, 1u, 0x50ull, 0x0ull);
    {   /* 0087bb6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bb6fu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0087bb6f LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0087bb72u, 1u, 0x50ull, 0x0ull);
    {   /* 0087bb72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bb73u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0087bb73 MOV ECX,EDI */
    s3_instruction(c, 0x0087bb75u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0087bb75 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0087bb79u, 5u, 0xffbac927e8ull, 0x0ull);
    {   /* 0087bb79 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x87bb7eu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0087bb7eu);
    s3_instruction(c, 0x0087bb7eu, 1u, 0x50ull, 0x0ull);
    {   /* 0087bb7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bb7fu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0087bb7f LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0087bb82u, 5u, 0xffbac69fe8ull, 0x0ull);
    {   /* 0087bb82 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x87bb87u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0087bb87u);
    s3_instruction(c, 0x0087bb87u, 1u, 0x51ull, 0x0ull);
    {   /* 0087bb87 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bb88u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0087bb88 MOV ECX,ESP */
    s3_instruction(c, 0x0087bb8au, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0087bb8a MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0087bb8du, 1u, 0x50ull, 0x0ull);
    {   /* 0087bb8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bb8eu, 5u, 0xffba9f4ae8ull, 0x0ull);
    {   /* 0087bb8e CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x87bb93u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0087bb93u);
    s3_instruction(c, 0x0087bb93u, 2u, 0x286aull, 0x0ull);
    {   /* 0087bb93 PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bb95u, 2u, 0x236aull, 0x0ull);
    {   /* 0087bb95 PUSH 0x23 */
        uint32_t v_ = 0x23u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bb97u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0087bb97 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087bb9au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0087bb9a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0087bb9eu, 5u, 0xffb989d3e8ull, 0x0ull);
    {   /* 0087bb9e CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x87bba3u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0087bba3u);
    s3_instruction(c, 0x0087bba3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087bba3 MOV ECX,EAX */
    s3_instruction(c, 0x0087bba5u, 5u, 0xffbabc03e8ull, 0x0ull);
    {   /* 0087bba5 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x87bbaau);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0087bbaau);
    s3_instruction(c, 0x0087bbaau, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0087bbaa LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0087bbadu, 1u, 0x50ull, 0x0ull);
    {   /* 0087bbad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bbaeu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0087bbae MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0087bbb2u, 5u, 0xffb86d66e8ull, 0x0ull);
    {   /* 0087bbb2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87bbb7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087bbb7u);
    s3_instruction(c, 0x0087bbb7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087bbb7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087bbb9u, 1u, 0x59ull, 0x0ull);
    {   /* 0087bbb9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087bbbau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087bbc2; }  /* 0087bbba JGE 0x87bbc2 */
    s3_instruction(c, 0x0087bbbcu, 1u, 0x50ull, 0x0ull);
    {   /* 0087bbbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bbbdu, 5u, 0x1e4222e8ull, 0x0ull);
    {   /* 0087bbbd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87bbc2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087bbc2u);
L_0087bbc2: ;
    s3_instruction(c, 0x0087bbc2u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0087bbc2 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0087bbc5u, 1u, 0x50ull, 0x0ull);
    {   /* 0087bbc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bbc6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0087bbc6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0087bbcau, 5u, 0xffb86d4ee8ull, 0x0ull);
    {   /* 0087bbca CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87bbcfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087bbcfu);
    s3_instruction(c, 0x0087bbcfu, 2u, 0xc085ull, 0x0ull);
    {   /* 0087bbcf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087bbd1u, 1u, 0x59ull, 0x0ull);
    {   /* 0087bbd1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087bbd2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087bbda; }  /* 0087bbd2 JGE 0x87bbda */
    s3_instruction(c, 0x0087bbd4u, 1u, 0x50ull, 0x0ull);
    {   /* 0087bbd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bbd5u, 5u, 0x1e420ae8ull, 0x0ull);
    {   /* 0087bbd5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87bbdau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087bbdau);
L_0087bbda: ;
    s3_instruction(c, 0x0087bbdau, 3u, 0x78438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x78u));  /* 0087bbda MOV EAX,dword ptr [EBX + 0x78] */
    s3_instruction(c, 0x0087bbddu, 3u, 0x10408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x10u));  /* 0087bbdd MOV EAX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0087bbe0u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087bbe0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087bbe2u, 6u, 0x9c840full, 0x0ull);
    if (c->eflags_zf) { goto L_0087bc84; }  /* 0087bbe2 JE 0x87bc84 */
    s3_instruction(c, 0x0087bbe8u, 3u, 0x3880ull, 0x0ull);
    {   /* 0087bbe8 CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087bbebu, 6u, 0x93840full, 0x0ull);
    if (c->eflags_zf) { goto L_0087bc84; }  /* 0087bbeb JE 0x87bc84 */
    s3_instruction(c, 0x0087bbf1u, 1u, 0x56ull, 0x0ull);
    {   /* 0087bbf1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bbf2u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0087bbf2 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0087bbf5u, 5u, 0xffb8738be8ull, 0x0ull);
    {   /* 0087bbf5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x87bbfau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0087bbfau);
    s3_instruction(c, 0x0087bbfau, 1u, 0x56ull, 0x0ull);
    {   /* 0087bbfa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bbfbu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0087bbfb LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0087bbfeu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0087bbfe MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0087bc02u, 5u, 0xffb8737ee8ull, 0x0ull);
    {   /* 0087bc02 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x87bc07u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0087bc07u);
    s3_instruction(c, 0x0087bc07u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0087bc07 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0087bc0au, 1u, 0x50ull, 0x0ull);
    {   /* 0087bc0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bc0bu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0087bc0b LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0087bc0eu, 1u, 0x50ull, 0x0ull);
    {   /* 0087bc0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bc0fu, 6u, 0xcc8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xccu);  /* 0087bc0f LEA ECX,dword ptr [EBX + 0xcc] */
    s3_instruction(c, 0x0087bc15u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0087bc15 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0087bc19u, 5u, 0xffbac887e8ull, 0x0ull);
    {   /* 0087bc19 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x87bc1eu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0087bc1eu);
    s3_instruction(c, 0x0087bc1eu, 1u, 0x50ull, 0x0ull);
    {   /* 0087bc1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bc1fu, 3u, 0x744b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x74u);  /* 0087bc1f LEA ECX,dword ptr [EBX + 0x74] */
    s3_instruction(c, 0x0087bc22u, 5u, 0xce37e8ull, 0x0ull);
    {   /* 0087bc22 CALL 0x888a5e */
        c->r[4] -= 4; wr32(c->r[4], 0x87bc27u);
        recomp_call(c, 0x888a5eu);
    }
    s3_verify_return(c, 0x0087bc27u);
    s3_instruction(c, 0x0087bc27u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087bc27 MOV ECX,EAX */
    s3_instruction(c, 0x0087bc29u, 3u, 0x10c183ull, 0x0ull);
    {   /* 0087bc29 ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    s3_instruction(c, 0x0087bc2cu, 5u, 0xffbac5f5e8ull, 0x0ull);
    {   /* 0087bc2c CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x87bc31u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0087bc31u);
    s3_instruction(c, 0x0087bc31u, 1u, 0x51ull, 0x0ull);
    {   /* 0087bc31 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bc32u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0087bc32 MOV ECX,ESP */
    s3_instruction(c, 0x0087bc34u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0087bc34 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0087bc37u, 1u, 0x50ull, 0x0ull);
    {   /* 0087bc37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bc38u, 5u, 0xffba9ea0e8ull, 0x0ull);
    {   /* 0087bc38 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x87bc3du);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0087bc3du);
    s3_instruction(c, 0x0087bc3du, 2u, 0x3c6aull, 0x0ull);
    {   /* 0087bc3d PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bc3fu, 2u, 0x176aull, 0x0ull);
    {   /* 0087bc3f PUSH 0x17 */
        uint32_t v_ = 0x17u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bc41u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0087bc41 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087bc44u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0087bc44 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0087bc48u, 5u, 0xffb98929e8ull, 0x0ull);
    {   /* 0087bc48 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x87bc4du);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0087bc4du);
    s3_instruction(c, 0x0087bc4du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087bc4d MOV ECX,EAX */
    s3_instruction(c, 0x0087bc4fu, 5u, 0xffbabb59e8ull, 0x0ull);
    {   /* 0087bc4f CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x87bc54u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0087bc54u);
    s3_instruction(c, 0x0087bc54u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0087bc54 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0087bc57u, 1u, 0x50ull, 0x0ull);
    {   /* 0087bc57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bc58u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0087bc58 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0087bc5cu, 5u, 0xffb86cbce8ull, 0x0ull);
    {   /* 0087bc5c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87bc61u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087bc61u);
    s3_instruction(c, 0x0087bc61u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087bc61 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087bc63u, 1u, 0x59ull, 0x0ull);
    {   /* 0087bc63 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087bc64u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087bc6c; }  /* 0087bc64 JGE 0x87bc6c */
    s3_instruction(c, 0x0087bc66u, 1u, 0x50ull, 0x0ull);
    {   /* 0087bc66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bc67u, 5u, 0x1e4178e8ull, 0x0ull);
    {   /* 0087bc67 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87bc6cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087bc6cu);
L_0087bc6c: ;
    s3_instruction(c, 0x0087bc6cu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0087bc6c LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0087bc6fu, 1u, 0x50ull, 0x0ull);
    {   /* 0087bc6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bc70u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0087bc70 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0087bc74u, 5u, 0xffb86ca4e8ull, 0x0ull);
    {   /* 0087bc74 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87bc79u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087bc79u);
    s3_instruction(c, 0x0087bc79u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087bc79 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087bc7bu, 1u, 0x59ull, 0x0ull);
    {   /* 0087bc7b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087bc7cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087bc84; }  /* 0087bc7c JGE 0x87bc84 */
    s3_instruction(c, 0x0087bc7eu, 1u, 0x50ull, 0x0ull);
    {   /* 0087bc7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bc7fu, 5u, 0x1e4160e8ull, 0x0ull);
    {   /* 0087bc7f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87bc84u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087bc84u);
L_0087bc84: ;
    s3_instruction(c, 0x0087bc84u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0087bc84 MOV ECX,EBX */
    s3_instruction(c, 0x0087bc86u, 5u, 0xfffffe41e8ull, 0x0ull);
    {   /* 0087bc86 CALL 0x87bacc */
        c->r[4] -= 4; wr32(c->r[4], 0x87bc8bu);
        recomp_call(c, 0x87baccu);
    }
    s3_verify_return(c, 0x0087bc8bu);
    s3_instruction(c, 0x0087bc8bu, 2u, 0x36aull, 0x0ull);
    {   /* 0087bc8b PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bc8du, 2u, 0x16aull, 0x0ull);
    {   /* 0087bc8d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bc8fu, 1u, 0x5full, 0x0ull);
    {   /* 0087bc8f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0087bc90u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0087bc90 MOV ESI,EAX */
    s3_instruction(c, 0x0087bc92u, 1u, 0x57ull, 0x0ull);
    {   /* 0087bc92 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bc93u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 0087bc93 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0087bc96u, 3u, 0x987589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[6]));  /* 0087bc96 MOV dword ptr [EBP + -0x68],ESI */
    s3_instruction(c, 0x0087bc99u, 5u, 0xffb8730de8ull, 0x0ull);
    {   /* 0087bc99 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x87bc9eu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0087bc9eu);
    s3_instruction(c, 0x0087bc9eu, 4u, 0x87d83ull, 0x0ull);
    {   /* 0087bc9e CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x0087bca2u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0087bca2 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0087bca6u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0087bcb2; }  /* 0087bca6 JNE 0x87bcb2 */
    s3_instruction(c, 0x0087bca8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0087bca8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bcadu, 5u, 0x1e4132e8ull, 0x0ull);
    {   /* 0087bcad CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87bcb2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087bcb2u);
L_0087bcb2: ;
    s3_instruction(c, 0x0087bcb2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0087bcb2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087bcb5u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0087bcb5 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0087bcb8u, 1u, 0x50ull, 0x0ull);
    {   /* 0087bcb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bcb9u, 3u, 0xfe468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffffeu);  /* 0087bcb9 LEA EAX,dword ptr [ESI + -0x2] */
    s3_instruction(c, 0x0087bcbcu, 1u, 0x50ull, 0x0ull);
    {   /* 0087bcbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bcbdu, 5u, 0x10768ull, 0x0ull);
    {   /* 0087bcbd PUSH 0x107 */
        uint32_t v_ = 0x107u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bcc2u, 2u, 0x7b6aull, 0x0ull);
    {   /* 0087bcc2 PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bcc4u, 2u, 0x126aull, 0x0ull);
    {   /* 0087bcc4 PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bcc6u, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 0087bcc6 LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x0087bcccu, 1u, 0x50ull, 0x0ull);
    {   /* 0087bccc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bccdu, 5u, 0xffd41e8ae8ull, 0x0ull);
    {   /* 0087bccd CALL 0x5bdb5c */
        c->r[4] -= 4; wr32(c->r[4], 0x87bcd2u);
        recomp_call(c, 0x5bdb5cu);
    }
    s3_verify_return(c, 0x0087bcd2u);
    s3_instruction(c, 0x0087bcd2u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0087bcd2 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0087bcd5u, 1u, 0x50ull, 0x0ull);
    {   /* 0087bcd5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bcd6u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0087bcd6 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0087bcdau, 5u, 0xffb86c3ee8ull, 0x0ull);
    {   /* 0087bcda CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87bcdfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087bcdfu);
    s3_instruction(c, 0x0087bcdfu, 2u, 0xc085ull, 0x0ull);
    {   /* 0087bcdf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087bce1u, 1u, 0x59ull, 0x0ull);
    {   /* 0087bce1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087bce2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087bcea; }  /* 0087bce2 JGE 0x87bcea */
    s3_instruction(c, 0x0087bce4u, 1u, 0x50ull, 0x0ull);
    {   /* 0087bce4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bce5u, 5u, 0x1e40fae8ull, 0x0ull);
    {   /* 0087bce5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87bceau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087bceau);
L_0087bcea: ;
    s3_instruction(c, 0x0087bceau, 6u, 0xa4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xa4u));  /* 0087bcea MOV EAX,dword ptr [EBX + 0xa4] */
    s3_instruction(c, 0x0087bcf0u, 4u, 0xf06583ull, 0x0ull);
    {   /* 0087bcf0 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087bcf4u, 4u, 0x9c6583ull, 0x0ull);
    {   /* 0087bcf4 AND dword ptr [EBP + -0x64],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff9cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087bcf8u, 3u, 0xa04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[0]));  /* 0087bcf8 MOV dword ptr [EBP + -0x60],EAX */
    s3_instruction(c, 0x0087bcfbu, 2u, 0xc603ull, 0x0ull);
    {   /* 0087bcfb ADD EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x0087bcfdu, 3u, 0xa47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[7]));  /* 0087bcfd MOV dword ptr [EBP + -0x5c],EDI */
    s3_instruction(c, 0x0087bd00u, 3u, 0xa84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 0087bd00 MOV dword ptr [EBP + -0x58],EAX */
    s3_instruction(c, 0x0087bd03u, 2u, 0xff33ull, 0x0ull);
    {   /* 0087bd03 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0087bd05: ;
    s3_instruction(c, 0x0087bd05u, 3u, 0x78438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x78u));  /* 0087bd05 MOV EAX,dword ptr [EBX + 0x78] */
    s3_instruction(c, 0x0087bd08u, 3u, 0x1c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x1cu));  /* 0087bd08 MOV ECX,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x0087bd0bu, 2u, 0xc985ull, 0x0ull);
    {   /* 0087bd0b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087bd0du, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 0087bd0d MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x0087bd10u, 6u, 0x232840full, 0x0ull);
    if (c->eflags_zf) { goto L_0087bf48; }  /* 0087bd10 JE 0x87bf48 */
    s3_instruction(c, 0x0087bd16u, 3u, 0xfc793bull, 0x0ull);
    {   /* 0087bd16 CMP EDI,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087bd19u, 6u, 0x229830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0087bf48; }  /* 0087bd19 JAE 0x87bf48 */
    s3_instruction(c, 0x0087bd1fu, 3u, 0x20408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x20u));  /* 0087bd1f MOV EAX,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x0087bd22u, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 0087bd22 MOV ESI,EDI */
    s3_instruction(c, 0x0087bd24u, 3u, 0x2e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x2u);  /* 0087bd24 SHL ESI,0x2 */
    s3_instruction(c, 0x0087bd27u, 3u, 0x30048bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[6]));  /* 0087bd27 MOV EAX,dword ptr [EAX + ESI*0x1] */
    s3_instruction(c, 0x0087bd2au, 3u, 0xf04503ull, 0x0ull);
    {   /* 0087bd2a ADD EAX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff0u));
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
    s3_instruction(c, 0x0087bd2du, 1u, 0x50ull, 0x0ull);
    {   /* 0087bd2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bd2eu, 2u, 0x16aull, 0x0ull);
    {   /* 0087bd2e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bd30u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0087bd30 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bd33u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 0087bd33 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x0087bd39u, 2u, 0x6aull, 0x0ull);
    {   /* 0087bd39 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bd3bu, 1u, 0x50ull, 0x0ull);
    {   /* 0087bd3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bd3cu, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 0087bd3c CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x87bd42u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087bd42u);
    s3_instruction(c, 0x0087bd42u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 0087bd42 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x0087bd48u, 1u, 0x50ull, 0x0ull);
    {   /* 0087bd48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bd49u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0087bd49 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0087bd4cu, 1u, 0x50ull, 0x0ull);
    {   /* 0087bd4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bd4du, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 0087bd4d LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x0087bd53u, 1u, 0x50ull, 0x0ull);
    {   /* 0087bd53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bd54u, 6u, 0xbf04a815ffull, 0x0ull);
    {   /* 0087bd54 CALL dword ptr [0xbf04a8] */
        uint32_t t_ = rd32(0xbf04a8u);
        c->r[4] -= 4; wr32(c->r[4], 0x87bd5au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087bd5au);
    s3_instruction(c, 0x0087bd5au, 2u, 0xc085ull, 0x0ull);
    {   /* 0087bd5a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087bd5cu, 6u, 0x1d4840full, 0x0ull);
    if (c->eflags_zf) { goto L_0087bf36; }  /* 0087bd5c JE 0x87bf36 */
    s3_instruction(c, 0x0087bd62u, 4u, 0xe46583ull, 0x0ull);
    {   /* 0087bd62 AND dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087bd66u, 4u, 0xe86583ull, 0x0ull);
    {   /* 0087bd66 AND dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0087bd6a: ;
    s3_instruction(c, 0x0087bd6au, 3u, 0x784b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x78u));  /* 0087bd6a MOV ECX,dword ptr [EBX + 0x78] */
    s3_instruction(c, 0x0087bd6du, 3u, 0x24418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x24u));  /* 0087bd6d MOV EAX,dword ptr [ECX + 0x24] */
    s3_instruction(c, 0x0087bd70u, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 0087bd70 MOV ESI,EDI */
    s3_instruction(c, 0x0087bd72u, 3u, 0x2e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x2u);  /* 0087bd72 SHL ESI,0x2 */
    s3_instruction(c, 0x0087bd75u, 2u, 0xc603ull, 0x0ull);
    {   /* 0087bd75 ADD EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x0087bd77u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0087bd77 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0087bd79u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087bd79 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087bd7bu, 6u, 0x1b5840full, 0x0ull);
    if (c->eflags_zf) { goto L_0087bf36; }  /* 0087bd7b JE 0x87bf36 */
    s3_instruction(c, 0x0087bd81u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 0087bd81 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087bd84u, 3u, 0xfc503bull, 0x0ull);
    {   /* 0087bd84 CMP EDX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087bd87u, 6u, 0x1a9830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0087bf36; }  /* 0087bd87 JAE 0x87bf36 */
    s3_instruction(c, 0x0087bd8du, 3u, 0x24418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x24u));  /* 0087bd8d MOV EAX,dword ptr [ECX + 0x24] */
    s3_instruction(c, 0x0087bd90u, 3u, 0x30348bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + c->r[6]));  /* 0087bd90 MOV ESI,dword ptr [EAX + ESI*0x1] */
    s3_instruction(c, 0x0087bd93u, 3u, 0xe87503ull, 0x0ull);
    {   /* 0087bd93 ADD ESI,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xffffffe8u));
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
    s3_instruction(c, 0x0087bd96u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0087bd96 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0087bd99u, 6u, 0xa4832bull, 0x0ull);
    {   /* 0087bd99 SUB EAX,dword ptr [EBX + 0xa4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0xa4u));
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
    s3_instruction(c, 0x0087bd9fu, 3u, 0x1c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1cu));  /* 0087bd9f MOV ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x0087bda2u, 2u, 0xc103ull, 0x0ull);
    {   /* 0087bda2 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x0087bda4u, 3u, 0xd0f883ull, 0x0ull);
    {   /* 0087bda4 CMP EAX,-0x30 */
        uint32_t a_ = c->r[0], b_ = 0xffffffd0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087bda7u, 6u, 0x17a8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0087bf27; }  /* 0087bda7 JL 0x87bf27 */
    s3_instruction(c, 0x0087bdadu, 3u, 0x984d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff98u));  /* 0087bdad MOV ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0087bdb0u, 3u, 0x18c183ull, 0x0ull);
    {   /* 0087bdb0 ADD ECX,0x18 */
        uint32_t a_ = c->r[1], b_ = 0x18u;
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
    s3_instruction(c, 0x0087bdb3u, 2u, 0xc13bull, 0x0ull);
    {   /* 0087bdb3 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087bdb5u, 6u, 0x16c8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087bf27; }  /* 0087bdb5 JGE 0x87bf27 */
    s3_instruction(c, 0x0087bdbbu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0087bdbb MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0087bdbdu, 3u, 0xe883ull, 0x0ull);
    {   /* 0087bdbd SUB EAX,0x0 */
        uint32_t a_ = c->r[0], b_ = 0x0u;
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
    s3_instruction(c, 0x0087bdc0u, 6u, 0x93840full, 0x0ull);
    if (c->eflags_zf) { goto L_0087be59; }  /* 0087bdc0 JE 0x87be59 */
    s3_instruction(c, 0x0087bdc6u, 1u, 0x48ull, 0x0ull);
    {   /* 0087bdc6 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087bdc7u, 6u, 0x15a850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0087bf27; }  /* 0087bdc7 JNE 0x87bf27 */
    s3_instruction(c, 0x0087bdcdu, 2u, 0x36aull, 0x0ull);
    {   /* 0087bdcd PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bdcfu, 5u, 0xff68ull, 0x0ull);
    {   /* 0087bdcf PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bdd4u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 0087bdd4 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x0087bddau, 5u, 0xffb871cce8ull, 0x0ull);
    {   /* 0087bdda CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x87bddfu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0087bddfu);
    s3_instruction(c, 0x0087bddfu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0087bddf MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087bde2u, 2u, 0xc985ull, 0x0ull);
    {   /* 0087bde2 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087bde4u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 0087bde4 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0087bde7u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0087bde7 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0087bdebu, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 0087bdeb MOV dword ptr [EBP + -0x48],EAX */
    s3_instruction(c, 0x0087bdeeu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0087bdfd; }  /* 0087bdee JNE 0x87bdfd */
    s3_instruction(c, 0x0087bdf0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0087bdf0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bdf5u, 5u, 0x1e3feae8ull, 0x0ull);
    {   /* 0087bdf5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87bdfau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087bdfau);
    s3_instruction(c, 0x0087bdfau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0087bdfa MOV ECX,dword ptr [EBP + 0x8] */
L_0087bdfd: ;
    s3_instruction(c, 0x0087bdfdu, 3u, 0x1c568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x1cu));  /* 0087bdfd MOV EDX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x0087be00u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0087be00 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0087be03u, 6u, 0xa4832bull, 0x0ull);
    {   /* 0087be03 SUB EAX,dword ptr [EBX + 0xa4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0xa4u));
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
    s3_instruction(c, 0x0087be09u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0087be09 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0087be0cu, 4u, 0x7a10448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[2] + 0x7au);  /* 0087be0c LEA EAX,dword ptr [EAX + EDX*0x1 + 0x7a] */
    s3_instruction(c, 0x0087be10u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 0087be10 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x0087be12u, 3u, 0xb04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[0]));  /* 0087be12 MOV dword ptr [EBP + -0x50],EAX */
    s3_instruction(c, 0x0087be15u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 0087be15 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0087be18u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0087be18 MOV EDI,ESP */
    s3_instruction(c, 0x0087be1au, 3u, 0xb875ffull, 0x0ull);
    {   /* 0087be1a PUSH dword ptr [EBP + -0x48] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087be1du, 6u, 0xffffff78b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff78u);  /* 0087be1d LEA ESI,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x0087be23u, 3u, 0xb075ffull, 0x0ull);
    {   /* 0087be23 PUSH dword ptr [EBP + -0x50] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087be26u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0087be26 MOVSD */
    s3_instruction(c, 0x0087be27u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0087be27 MOVSD */
    s3_instruction(c, 0x0087be28u, 3u, 0x11c083ull, 0x0ull);
    {   /* 0087be28 ADD EAX,0x11 */
        uint32_t a_ = c->r[0], b_ = 0x11u;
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
    s3_instruction(c, 0x0087be2bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0087be2b MOVSD */
    s3_instruction(c, 0x0087be2cu, 1u, 0x50ull, 0x0ull);
    {   /* 0087be2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087be2du, 1u, 0x51ull, 0x0ull);
    {   /* 0087be2d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087be2eu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 0087be2e MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x0087be31u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0087be31 MOVSD */
    s3_instruction(c, 0x0087be32u, 6u, 0x8092ffull, 0x0ull);
    {   /* 0087be32 CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x87be38u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087be38u);
    s3_instruction(c, 0x0087be38u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087be38 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087be3au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087be4a; }  /* 0087be3a JGE 0x87be4a */
    s3_instruction(c, 0x0087be3cu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0087be3c PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087be41u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0087be41 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087be44u, 1u, 0x50ull, 0x0ull);
    {   /* 0087be44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087be45u, 5u, 0x1e3fa8e8ull, 0x0ull);
    {   /* 0087be45 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x87be4au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0087be4au);
L_0087be4a: ;
    s3_instruction(c, 0x0087be4au, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0087be4a MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0087be4eu, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 0087be4e LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x0087be54u, 5u, 0xbde9ull, 0x0ull);
    goto L_0087bf16;  /* 0087be54 JMP 0x87bf16 */
L_0087be59: ;
    s3_instruction(c, 0x0087be59u, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 0087be59 MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0087be5fu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0087be5f LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0087be62u, 1u, 0x50ull, 0x0ull);
    {   /* 0087be62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087be63u, 2u, 0xd7ffull, 0x0ull);
    {   /* 0087be63 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x87be65u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087be65u);
    s3_instruction(c, 0x0087be65u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0087be65 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0087be68u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0087be68 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087be6du, 1u, 0x50ull, 0x0ull);
    {   /* 0087be6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087be6eu, 5u, 0xffb86d19e8ull, 0x0ull);
    {   /* 0087be6e CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x87be73u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0087be73u);
    s3_instruction(c, 0x0087be73u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087be73 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087be75u, 1u, 0x59ull, 0x0ull);
    {   /* 0087be75 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087be76u, 1u, 0x59ull, 0x0ull);
    {   /* 0087be76 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087be77u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087be7f; }  /* 0087be77 JGE 0x87be7f */
    s3_instruction(c, 0x0087be79u, 1u, 0x50ull, 0x0ull);
    {   /* 0087be79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087be7au, 5u, 0x1e3f65e8ull, 0x0ull);
    {   /* 0087be7a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87be7fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087be7fu);
L_0087be7f: ;
    s3_instruction(c, 0x0087be7fu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0087be7f LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0087be82u, 1u, 0x50ull, 0x0ull);
    {   /* 0087be82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087be83u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0087be83 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0087be87u, 2u, 0xd7ffull, 0x0ull);
    {   /* 0087be87 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x87be89u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087be89u);
    s3_instruction(c, 0x0087be89u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0087be89 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0087be8cu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0087be8c PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087be91u, 1u, 0x50ull, 0x0ull);
    {   /* 0087be91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087be92u, 5u, 0xffb86cf5e8ull, 0x0ull);
    {   /* 0087be92 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x87be97u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0087be97u);
    s3_instruction(c, 0x0087be97u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087be97 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087be99u, 1u, 0x59ull, 0x0ull);
    {   /* 0087be99 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087be9au, 1u, 0x59ull, 0x0ull);
    {   /* 0087be9a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087be9bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087bea3; }  /* 0087be9b JGE 0x87bea3 */
    s3_instruction(c, 0x0087be9du, 1u, 0x50ull, 0x0ull);
    {   /* 0087be9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087be9eu, 5u, 0x1e3f41e8ull, 0x0ull);
    {   /* 0087be9e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87bea3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087bea3u);
L_0087bea3: ;
    s3_instruction(c, 0x0087bea3u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0087bea3 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0087bea6u, 1u, 0x50ull, 0x0ull);
    {   /* 0087bea6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bea7u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0087bea7 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0087beaau, 1u, 0x50ull, 0x0ull);
    {   /* 0087beaa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087beabu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0087beab LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0087beaeu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0087beae MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0087beb2u, 5u, 0xffbac5eee8ull, 0x0ull);
    {   /* 0087beb2 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x87beb7u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0087beb7u);
    s3_instruction(c, 0x0087beb7u, 1u, 0x50ull, 0x0ull);
    {   /* 0087beb7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087beb8u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0087beb8 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0087bebbu, 5u, 0xffbac366e8ull, 0x0ull);
    {   /* 0087bebb CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x87bec0u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0087bec0u);
    s3_instruction(c, 0x0087bec0u, 1u, 0x51ull, 0x0ull);
    {   /* 0087bec0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bec1u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0087bec1 MOV ECX,ESP */
    s3_instruction(c, 0x0087bec3u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0087bec3 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0087bec6u, 1u, 0x50ull, 0x0ull);
    {   /* 0087bec6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bec7u, 5u, 0xffba9c11e8ull, 0x0ull);
    {   /* 0087bec7 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x87beccu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0087beccu);
    s3_instruction(c, 0x0087beccu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0087becc MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0087becfu, 6u, 0xa4832bull, 0x0ull);
    {   /* 0087becf SUB EAX,dword ptr [EBX + 0xa4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0xa4u));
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
    s3_instruction(c, 0x0087bed5u, 3u, 0x1c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1cu));  /* 0087bed5 MOV ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x0087bed8u, 4u, 0x7a08448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x7au);  /* 0087bed8 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x7a] */
    s3_instruction(c, 0x0087bedcu, 1u, 0x50ull, 0x0ull);
    {   /* 0087bedc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087beddu, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 0087bedd MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0087bee0u, 3u, 0x11c083ull, 0x0ull);
    {   /* 0087bee0 ADD EAX,0x11 */
        uint32_t a_ = c->r[0], b_ = 0x11u;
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
    s3_instruction(c, 0x0087bee3u, 1u, 0x50ull, 0x0ull);
    {   /* 0087bee3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bee4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0087bee4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087bee7u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0087bee7 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0087beebu, 5u, 0xffb98686e8ull, 0x0ull);
    {   /* 0087beeb CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x87bef0u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0087bef0u);
    s3_instruction(c, 0x0087bef0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087bef0 MOV ECX,EAX */
    s3_instruction(c, 0x0087bef2u, 5u, 0xffbab8b6e8ull, 0x0ull);
    {   /* 0087bef2 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x87bef7u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0087bef7u);
    s3_instruction(c, 0x0087bef7u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0087bef7 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0087befau, 1u, 0x50ull, 0x0ull);
    {   /* 0087befa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087befbu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0087befb MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0087beffu, 5u, 0xffb86a19e8ull, 0x0ull);
    {   /* 0087beff CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87bf04u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087bf04u);
    s3_instruction(c, 0x0087bf04u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087bf04 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087bf06u, 1u, 0x59ull, 0x0ull);
    {   /* 0087bf06 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087bf07u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087bf0f; }  /* 0087bf07 JGE 0x87bf0f */
    s3_instruction(c, 0x0087bf09u, 1u, 0x50ull, 0x0ull);
    {   /* 0087bf09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bf0au, 5u, 0x1e3ed5e8ull, 0x0ull);
    {   /* 0087bf0a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87bf0fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087bf0fu);
L_0087bf0f: ;
    s3_instruction(c, 0x0087bf0fu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0087bf0f MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0087bf13u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0087bf13 LEA EAX,dword ptr [EBP + -0x34] */
L_0087bf16: ;
    s3_instruction(c, 0x0087bf16u, 1u, 0x50ull, 0x0ull);
    {   /* 0087bf16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bf17u, 5u, 0xffb86a01e8ull, 0x0ull);
    {   /* 0087bf17 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87bf1cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087bf1cu);
    s3_instruction(c, 0x0087bf1cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0087bf1c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087bf1eu, 1u, 0x59ull, 0x0ull);
    {   /* 0087bf1e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087bf1fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087bf27; }  /* 0087bf1f JGE 0x87bf27 */
    s3_instruction(c, 0x0087bf21u, 1u, 0x50ull, 0x0ull);
    {   /* 0087bf21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bf22u, 5u, 0x1e3ebde8ull, 0x0ull);
    {   /* 0087bf22 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87bf27u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087bf27u);
L_0087bf27: ;
    s3_instruction(c, 0x0087bf27u, 3u, 0xe445ffull, 0x0ull);
    {   /* 0087bf27 INC dword ptr [EBP + -0x1c] */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087bf2au, 4u, 0x44e84583ull, 0x0ull);
    {   /* 0087bf2a ADD dword ptr [EBP + -0x18],0x44 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x44u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087bf2eu, 3u, 0xe07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe0u));  /* 0087bf2e MOV EDI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0087bf31u, 5u, 0xfffffe34e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0087bd6a;  /* 0087bf31 JMP 0x87bd6a */
L_0087bf36: ;
    s3_instruction(c, 0x0087bf36u, 3u, 0x78438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x78u));  /* 0087bf36 MOV EAX,dword ptr [EBX + 0x78] */
    s3_instruction(c, 0x0087bf39u, 3u, 0x20408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x20u));  /* 0087bf39 MOV EAX,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x0087bf3cu, 3u, 0x30048bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[6]));  /* 0087bf3c MOV EAX,dword ptr [EAX + ESI*0x1] */
    s3_instruction(c, 0x0087bf3fu, 3u, 0xf04501ull, 0x0ull);
    {   /* 0087bf3f ADD dword ptr [EBP + -0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087bf42u, 1u, 0x47ull, 0x0ull);
    {   /* 0087bf42 INC EDI */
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
    s3_instruction(c, 0x0087bf43u, 5u, 0xfffffdbde9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0087bd05;  /* 0087bf43 JMP 0x87bd05 */
L_0087bf48: ;
    s3_instruction(c, 0x0087bf48u, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 0087bf48 LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x0087bf4eu, 1u, 0x50ull, 0x0ull);
    {   /* 0087bf4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bf4fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0087bf4f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0087bf53u, 5u, 0xffb869c5e8ull, 0x0ull);
    {   /* 0087bf53 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87bf58u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087bf58u);
    s3_instruction(c, 0x0087bf58u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087bf58 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087bf5au, 1u, 0x59ull, 0x0ull);
    {   /* 0087bf5a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087bf5bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087bf63; }  /* 0087bf5b JGE 0x87bf63 */
    s3_instruction(c, 0x0087bf5du, 1u, 0x50ull, 0x0ull);
    {   /* 0087bf5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bf5eu, 5u, 0x1e3e81e8ull, 0x0ull);
    {   /* 0087bf5e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87bf63u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087bf63u);
L_0087bf63: ;
    s3_instruction(c, 0x0087bf63u, 2u, 0x36aull, 0x0ull);
    {   /* 0087bf63 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bf65u, 2u, 0x16aull, 0x0ull);
    {   /* 0087bf65 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bf67u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 0087bf67 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x0087bf6du, 5u, 0xffb87039e8ull, 0x0ull);
    {   /* 0087bf6d CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x87bf72u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0087bf72u);
    s3_instruction(c, 0x0087bf72u, 4u, 0x87d83ull, 0x0ull);
    {   /* 0087bf72 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x0087bf76u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0087bf76 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0087bf7au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0087bf86; }  /* 0087bf7a JNE 0x87bf86 */
    s3_instruction(c, 0x0087bf7cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0087bf7c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bf81u, 5u, 0x1e3e5ee8ull, 0x0ull);
    {   /* 0087bf81 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87bf86u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087bf86u);
L_0087bf86: ;
    s3_instruction(c, 0x0087bf86u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0087bf86 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087bf89u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 0087bf89 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x0087bf8fu, 1u, 0x50ull, 0x0ull);
    {   /* 0087bf8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bf90u, 2u, 0x6c6aull, 0x0ull);
    {   /* 0087bf90 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bf92u, 5u, 0x10768ull, 0x0ull);
    {   /* 0087bf92 PUSH 0x107 */
        uint32_t v_ = 0x107u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bf97u, 5u, 0xf968ull, 0x0ull);
    {   /* 0087bf97 PUSH 0xf9 */
        uint32_t v_ = 0xf9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bf9cu, 2u, 0x126aull, 0x0ull);
    {   /* 0087bf9c PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bf9eu, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 0087bf9e LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x0087bfa4u, 1u, 0x50ull, 0x0ull);
    {   /* 0087bfa4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bfa5u, 5u, 0xffd41bb2e8ull, 0x0ull);
    {   /* 0087bfa5 CALL 0x5bdb5c */
        c->r[4] -= 4; wr32(c->r[4], 0x87bfaau);
        recomp_call(c, 0x5bdb5cu);
    }
    s3_verify_return(c, 0x0087bfaau);
    s3_instruction(c, 0x0087bfaau, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 0087bfaa LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x0087bfb0u, 1u, 0x50ull, 0x0ull);
    {   /* 0087bfb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bfb1u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0087bfb1 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0087bfb5u, 5u, 0xffb86963e8ull, 0x0ull);
    {   /* 0087bfb5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87bfbau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087bfbau);
    s3_instruction(c, 0x0087bfbau, 2u, 0xc085ull, 0x0ull);
    {   /* 0087bfba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087bfbcu, 1u, 0x59ull, 0x0ull);
    {   /* 0087bfbc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087bfbdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087bfc5; }  /* 0087bfbd JGE 0x87bfc5 */
    s3_instruction(c, 0x0087bfbfu, 1u, 0x50ull, 0x0ull);
    {   /* 0087bfbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087bfc0u, 5u, 0x1e3e1fe8ull, 0x0ull);
    {   /* 0087bfc0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87bfc5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087bfc5u);
L_0087bfc5: ;
    s3_instruction(c, 0x0087bfc5u, 6u, 0xb0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xb0u));  /* 0087bfc5 MOV EAX,dword ptr [EBX + 0xb0] */
    s3_instruction(c, 0x0087bfcbu, 2u, 0xc933ull, 0x0ull);
    {   /* 0087bfcb XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087bfcdu, 2u, 0xff33ull, 0x0ull);
    {   /* 0087bfcd XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087bfcfu, 3u, 0xa04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[0]));  /* 0087bfcf MOV dword ptr [EBP + -0x60],EAX */
    s3_instruction(c, 0x0087bfd2u, 3u, 0x6ec083ull, 0x0ull);
    {   /* 0087bfd2 ADD EAX,0x6e */
        uint32_t a_ = c->r[0], b_ = 0x6eu;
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
    s3_instruction(c, 0x0087bfd5u, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 0087bfd5 MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x0087bfd8u, 3u, 0x9c4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[1]));  /* 0087bfd8 MOV dword ptr [EBP + -0x64],ECX */
    s3_instruction(c, 0x0087bfdbu, 7u, 0x1a445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(0x1u));  /* 0087bfdb MOV dword ptr [EBP + -0x5c],0x1 */
    s3_instruction(c, 0x0087bfe2u, 3u, 0xa84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 0087bfe2 MOV dword ptr [EBP + -0x58],EAX */
    s3_instruction(c, 0x0087bfe5u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0087bfe5 MOV dword ptr [EBP + -0x10],ECX */
L_0087bfe8: ;
    s3_instruction(c, 0x0087bfe8u, 3u, 0x78438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x78u));  /* 0087bfe8 MOV EAX,dword ptr [EBX + 0x78] */
    s3_instruction(c, 0x0087bfebu, 3u, 0x38508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x38u));  /* 0087bfeb MOV EDX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x0087bfeeu, 2u, 0xd285ull, 0x0ull);
    {   /* 0087bfee TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087bff0u, 6u, 0x23f840full, 0x0ull);
    if (c->eflags_zf) { goto L_0087c235; }  /* 0087bff0 JE 0x87c235 */
    s3_instruction(c, 0x0087bff6u, 3u, 0xfc4a3bull, 0x0ull);
    {   /* 0087bff6 CMP ECX,dword ptr [EDX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[2] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087bff9u, 6u, 0x236830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0087c235; }  /* 0087bff9 JAE 0x87c235 */
    s3_instruction(c, 0x0087bfffu, 3u, 0x3c408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x3cu));  /* 0087bfff MOV EAX,dword ptr [EAX + 0x3c] */
    s3_instruction(c, 0x0087c002u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0087c002 MOV ESI,ECX */
    s3_instruction(c, 0x0087c004u, 3u, 0x2e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x2u);  /* 0087c004 SHL ESI,0x2 */
    s3_instruction(c, 0x0087c007u, 3u, 0x30048bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[6]));  /* 0087c007 MOV EAX,dword ptr [EAX + ESI*0x1] */
    s3_instruction(c, 0x0087c00au, 2u, 0xc703ull, 0x0ull);
    {   /* 0087c00a ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x0087c00cu, 1u, 0x50ull, 0x0ull);
    {   /* 0087c00c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c00du, 2u, 0x16aull, 0x0ull);
    {   /* 0087c00d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c00fu, 1u, 0x57ull, 0x0ull);
    {   /* 0087c00f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c010u, 2u, 0x6aull, 0x0ull);
    {   /* 0087c010 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c012u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 0087c012 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x0087c018u, 1u, 0x50ull, 0x0ull);
    {   /* 0087c018 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c019u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 0087c019 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x87c01fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087c01fu);
    s3_instruction(c, 0x0087c01fu, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 0087c01f LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x0087c025u, 1u, 0x50ull, 0x0ull);
    {   /* 0087c025 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c026u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0087c026 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0087c029u, 1u, 0x50ull, 0x0ull);
    {   /* 0087c029 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c02au, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 0087c02a LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x0087c030u, 1u, 0x50ull, 0x0ull);
    {   /* 0087c030 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c031u, 6u, 0xbf04a815ffull, 0x0ull);
    {   /* 0087c031 CALL dword ptr [0xbf04a8] */
        uint32_t t_ = rd32(0xbf04a8u);
        c->r[4] -= 4; wr32(c->r[4], 0x87c037u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087c037u);
    s3_instruction(c, 0x0087c037u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087c037 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087c039u, 6u, 0x1df840full, 0x0ull);
    if (c->eflags_zf) { goto L_0087c21e; }  /* 0087c039 JE 0x87c21e */
    s3_instruction(c, 0x0087c03fu, 4u, 0xe86583ull, 0x0ull);
    {   /* 0087c03f AND dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087c043u, 4u, 0xe46583ull, 0x0ull);
    {   /* 0087c043 AND dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0087c047: ;
    s3_instruction(c, 0x0087c047u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 0087c047 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0087c04au, 3u, 0x784b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x78u));  /* 0087c04a MOV ECX,dword ptr [EBX + 0x78] */
    s3_instruction(c, 0x0087c04du, 3u, 0x40418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x40u));  /* 0087c04d MOV EAX,dword ptr [ECX + 0x40] */
    s3_instruction(c, 0x0087c050u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 0087c050 MOV ESI,EDX */
    s3_instruction(c, 0x0087c052u, 3u, 0x2e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x2u);  /* 0087c052 SHL ESI,0x2 */
    s3_instruction(c, 0x0087c055u, 2u, 0xc603ull, 0x0ull);
    {   /* 0087c055 ADD EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x0087c057u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0087c057 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0087c059u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087c059 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087c05bu, 6u, 0x1bd840full, 0x0ull);
    if (c->eflags_zf) { goto L_0087c21e; }  /* 0087c05b JE 0x87c21e */
    s3_instruction(c, 0x0087c061u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 0087c061 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0087c064u, 3u, 0xfc503bull, 0x0ull);
    {   /* 0087c064 CMP EDX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087c067u, 6u, 0x1b1830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0087c21e; }  /* 0087c067 JAE 0x87c21e */
    s3_instruction(c, 0x0087c06du, 3u, 0x40418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x40u));  /* 0087c06d MOV EAX,dword ptr [ECX + 0x40] */
    s3_instruction(c, 0x0087c070u, 3u, 0x30348bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + c->r[6]));  /* 0087c070 MOV ESI,dword ptr [EAX + ESI*0x1] */
    s3_instruction(c, 0x0087c073u, 3u, 0xe47503ull, 0x0ull);
    {   /* 0087c073 ADD ESI,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xffffffe4u));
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
    s3_instruction(c, 0x0087c076u, 3u, 0x1c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 0087c076 MOV EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x0087c079u, 6u, 0xb0832bull, 0x0ull);
    {   /* 0087c079 SUB EAX,dword ptr [EBX + 0xb0] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0xb0u));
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
    s3_instruction(c, 0x0087c07fu, 2u, 0xc703ull, 0x0ull);
    {   /* 0087c07f ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x0087c081u, 3u, 0xd0f883ull, 0x0ull);
    {   /* 0087c081 CMP EAX,-0x30 */
        uint32_t a_ = c->r[0], b_ = 0xffffffd0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087c084u, 6u, 0xaf8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0087c139; }  /* 0087c084 JL 0x87c139 */
    s3_instruction(c, 0x0087c08au, 5u, 0x863dull, 0x0ull);
    {   /* 0087c08a CMP EAX,0x86 */
        uint32_t a_ = c->r[0], b_ = 0x86u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087c08fu, 6u, 0xa48d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087c139; }  /* 0087c08f JGE 0x87c139 */
    s3_instruction(c, 0x0087c095u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0087c095 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0087c097u, 3u, 0xe883ull, 0x0ull);
    {   /* 0087c097 SUB EAX,0x0 */
        uint32_t a_ = c->r[0], b_ = 0x0u;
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
    s3_instruction(c, 0x0087c09au, 6u, 0xa5840full, 0x0ull);
    if (c->eflags_zf) { goto L_0087c145; }  /* 0087c09a JE 0x87c145 */
    s3_instruction(c, 0x0087c0a0u, 1u, 0x48ull, 0x0ull);
    {   /* 0087c0a0 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087c0a1u, 6u, 0x92850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0087c139; }  /* 0087c0a1 JNE 0x87c139 */
    s3_instruction(c, 0x0087c0a7u, 2u, 0x36aull, 0x0ull);
    {   /* 0087c0a7 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c0a9u, 5u, 0xff68ull, 0x0ull);
    {   /* 0087c0a9 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c0aeu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 0087c0ae LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0087c0b1u, 5u, 0xffb86ef5e8ull, 0x0ull);
    {   /* 0087c0b1 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x87c0b6u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0087c0b6u);
    s3_instruction(c, 0x0087c0b6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0087c0b6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087c0b9u, 2u, 0xc985ull, 0x0ull);
    {   /* 0087c0b9 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087c0bbu, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 0087c0bb MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0087c0beu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0087c0be MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0087c0c2u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0087c0c2 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0087c0c5u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0087c0d4; }  /* 0087c0c5 JNE 0x87c0d4 */
    s3_instruction(c, 0x0087c0c7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0087c0c7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c0ccu, 5u, 0x1e3d13e8ull, 0x0ull);
    {   /* 0087c0cc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87c0d1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087c0d1u);
    s3_instruction(c, 0x0087c0d1u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0087c0d1 MOV ECX,dword ptr [EBP + 0x8] */
L_0087c0d4: ;
    s3_instruction(c, 0x0087c0d4u, 3u, 0x1c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 0087c0d4 MOV EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x0087c0d7u, 6u, 0xb0832bull, 0x0ull);
    {   /* 0087c0d7 SUB EAX,dword ptr [EBX + 0xb0] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0xb0u));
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
    s3_instruction(c, 0x0087c0ddu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 0087c0dd MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x0087c0dfu, 7u, 0xf838848dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] + 0xf8u);  /* 0087c0df LEA EAX,dword ptr [EAX + EDI*0x1 + 0xf8] */
    s3_instruction(c, 0x0087c0e6u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0087c0e6 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0087c0e9u, 3u, 0xb04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[0]));  /* 0087c0e9 MOV dword ptr [EBP + -0x50],EAX */
    s3_instruction(c, 0x0087c0ecu, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 0087c0ec MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0087c0efu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0087c0ef MOV EDI,ESP */
    s3_instruction(c, 0x0087c0f1u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0087c0f1 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c0f4u, 3u, 0x88758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff88u);  /* 0087c0f4 LEA ESI,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0087c0f7u, 3u, 0xb075ffull, 0x0ull);
    {   /* 0087c0f7 PUSH dword ptr [EBP + -0x50] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c0fau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0087c0fa MOVSD */
    s3_instruction(c, 0x0087c0fbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0087c0fb MOVSD */
    s3_instruction(c, 0x0087c0fcu, 3u, 0x11c083ull, 0x0ull);
    {   /* 0087c0fc ADD EAX,0x11 */
        uint32_t a_ = c->r[0], b_ = 0x11u;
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
    s3_instruction(c, 0x0087c0ffu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0087c0ff MOVSD */
    s3_instruction(c, 0x0087c100u, 1u, 0x50ull, 0x0ull);
    {   /* 0087c100 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c101u, 1u, 0x51ull, 0x0ull);
    {   /* 0087c101 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c102u, 3u, 0xb84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[1]));  /* 0087c102 MOV dword ptr [EBP + -0x48],ECX */
    s3_instruction(c, 0x0087c105u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0087c105 MOVSD */
    s3_instruction(c, 0x0087c106u, 6u, 0x8092ffull, 0x0ull);
    {   /* 0087c106 CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x87c10cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087c10cu);
    s3_instruction(c, 0x0087c10cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0087c10c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087c10eu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087c11e; }  /* 0087c10e JGE 0x87c11e */
    s3_instruction(c, 0x0087c110u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0087c110 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c115u, 3u, 0xb875ffull, 0x0ull);
    {   /* 0087c115 PUSH dword ptr [EBP + -0x48] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c118u, 1u, 0x50ull, 0x0ull);
    {   /* 0087c118 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c119u, 5u, 0x1e3cd4e8ull, 0x0ull);
    {   /* 0087c119 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x87c11eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0087c11eu);
L_0087c11e: ;
    s3_instruction(c, 0x0087c11eu, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0087c11e LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0087c121u, 1u, 0x50ull, 0x0ull);
    {   /* 0087c121 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c122u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0087c122 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0087c126u, 5u, 0xffb867f2e8ull, 0x0ull);
    {   /* 0087c126 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87c12bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087c12bu);
    s3_instruction(c, 0x0087c12bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0087c12b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087c12du, 1u, 0x59ull, 0x0ull);
    {   /* 0087c12d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087c12eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087c136; }  /* 0087c12e JGE 0x87c136 */
    s3_instruction(c, 0x0087c130u, 1u, 0x50ull, 0x0ull);
    {   /* 0087c130 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c131u, 5u, 0x1e3caee8ull, 0x0ull);
    {   /* 0087c131 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87c136u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087c136u);
L_0087c136: ;
    s3_instruction(c, 0x0087c136u, 3u, 0xe07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe0u));  /* 0087c136 MOV EDI,dword ptr [EBP + -0x20] */
L_0087c139: ;
    s3_instruction(c, 0x0087c139u, 3u, 0xe845ffull, 0x0ull);
    {   /* 0087c139 INC dword ptr [EBP + -0x18] */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087c13cu, 4u, 0x44e44583ull, 0x0ull);
    {   /* 0087c13c ADD dword ptr [EBP + -0x1c],0x44 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = 0x44u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087c140u, 5u, 0xffffff02e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0087c047;  /* 0087c140 JMP 0x87c047 */
L_0087c145: ;
    s3_instruction(c, 0x0087c145u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0087c145 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0087c148u, 1u, 0x50ull, 0x0ull);
    {   /* 0087c148 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c149u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0087c149 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x87c14fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087c14fu);
    s3_instruction(c, 0x0087c14fu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0087c14f LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0087c152u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0087c152 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c157u, 1u, 0x50ull, 0x0ull);
    {   /* 0087c157 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c158u, 5u, 0xffb86a2fe8ull, 0x0ull);
    {   /* 0087c158 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x87c15du);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0087c15du);
    s3_instruction(c, 0x0087c15du, 2u, 0xc085ull, 0x0ull);
    {   /* 0087c15d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087c15fu, 1u, 0x59ull, 0x0ull);
    {   /* 0087c15f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087c160u, 1u, 0x59ull, 0x0ull);
    {   /* 0087c160 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087c161u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087c169; }  /* 0087c161 JGE 0x87c169 */
    s3_instruction(c, 0x0087c163u, 1u, 0x50ull, 0x0ull);
    {   /* 0087c163 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c164u, 5u, 0x1e3c7be8ull, 0x0ull);
    {   /* 0087c164 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87c169u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087c169u);
L_0087c169: ;
    s3_instruction(c, 0x0087c169u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0087c169 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0087c16cu, 1u, 0x50ull, 0x0ull);
    {   /* 0087c16c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c16du, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0087c16d MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0087c171u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0087c171 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x87c177u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087c177u);
    s3_instruction(c, 0x0087c177u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0087c177 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0087c17au, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0087c17a PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c17fu, 1u, 0x50ull, 0x0ull);
    {   /* 0087c17f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c180u, 5u, 0xffb86a07e8ull, 0x0ull);
    {   /* 0087c180 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x87c185u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0087c185u);
    s3_instruction(c, 0x0087c185u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087c185 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087c187u, 1u, 0x59ull, 0x0ull);
    {   /* 0087c187 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087c188u, 1u, 0x59ull, 0x0ull);
    {   /* 0087c188 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087c189u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087c191; }  /* 0087c189 JGE 0x87c191 */
    s3_instruction(c, 0x0087c18bu, 1u, 0x50ull, 0x0ull);
    {   /* 0087c18b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c18cu, 5u, 0x1e3c53e8ull, 0x0ull);
    {   /* 0087c18c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87c191u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087c191u);
L_0087c191: ;
    s3_instruction(c, 0x0087c191u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0087c191 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0087c194u, 1u, 0x50ull, 0x0ull);
    {   /* 0087c194 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c195u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0087c195 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0087c198u, 1u, 0x50ull, 0x0ull);
    {   /* 0087c198 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c199u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0087c199 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0087c19cu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0087c19c MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0087c1a0u, 5u, 0xffbac300e8ull, 0x0ull);
    {   /* 0087c1a0 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x87c1a5u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0087c1a5u);
    s3_instruction(c, 0x0087c1a5u, 1u, 0x50ull, 0x0ull);
    {   /* 0087c1a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c1a6u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0087c1a6 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0087c1a9u, 5u, 0xffbac078e8ull, 0x0ull);
    {   /* 0087c1a9 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x87c1aeu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0087c1aeu);
    s3_instruction(c, 0x0087c1aeu, 1u, 0x51ull, 0x0ull);
    {   /* 0087c1ae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c1afu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0087c1af MOV ECX,ESP */
    s3_instruction(c, 0x0087c1b1u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0087c1b1 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0087c1b4u, 1u, 0x50ull, 0x0ull);
    {   /* 0087c1b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c1b5u, 5u, 0xffba9923e8ull, 0x0ull);
    {   /* 0087c1b5 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x87c1bau);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0087c1bau);
    s3_instruction(c, 0x0087c1bau, 3u, 0x1c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 0087c1ba MOV EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x0087c1bdu, 6u, 0xb0832bull, 0x0ull);
    {   /* 0087c1bd SUB EAX,dword ptr [EBX + 0xb0] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0xb0u));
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
    s3_instruction(c, 0x0087c1c3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0087c1c3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087c1c6u, 7u, 0xf838848dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] + 0xf8u);  /* 0087c1c6 LEA EAX,dword ptr [EAX + EDI*0x1 + 0xf8] */
    s3_instruction(c, 0x0087c1cdu, 1u, 0x50ull, 0x0ull);
    {   /* 0087c1cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c1ceu, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 0087c1ce MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0087c1d1u, 3u, 0x11c083ull, 0x0ull);
    {   /* 0087c1d1 ADD EAX,0x11 */
        uint32_t a_ = c->r[0], b_ = 0x11u;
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
    s3_instruction(c, 0x0087c1d4u, 1u, 0x50ull, 0x0ull);
    {   /* 0087c1d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c1d5u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0087c1d5 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0087c1d9u, 5u, 0xffb98398e8ull, 0x0ull);
    {   /* 0087c1d9 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x87c1deu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0087c1deu);
    s3_instruction(c, 0x0087c1deu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087c1de MOV ECX,EAX */
    s3_instruction(c, 0x0087c1e0u, 5u, 0xffbab5c8e8ull, 0x0ull);
    {   /* 0087c1e0 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x87c1e5u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0087c1e5u);
    s3_instruction(c, 0x0087c1e5u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0087c1e5 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0087c1e8u, 1u, 0x50ull, 0x0ull);
    {   /* 0087c1e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c1e9u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0087c1e9 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0087c1edu, 5u, 0xffb8672be8ull, 0x0ull);
    {   /* 0087c1ed CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87c1f2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087c1f2u);
    s3_instruction(c, 0x0087c1f2u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087c1f2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087c1f4u, 1u, 0x59ull, 0x0ull);
    {   /* 0087c1f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087c1f5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087c1fd; }  /* 0087c1f5 JGE 0x87c1fd */
    s3_instruction(c, 0x0087c1f7u, 1u, 0x50ull, 0x0ull);
    {   /* 0087c1f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c1f8u, 5u, 0x1e3be7e8ull, 0x0ull);
    {   /* 0087c1f8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87c1fdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087c1fdu);
L_0087c1fd: ;
    s3_instruction(c, 0x0087c1fdu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0087c1fd LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0087c200u, 1u, 0x50ull, 0x0ull);
    {   /* 0087c200 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c201u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0087c201 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0087c205u, 5u, 0xffb86713e8ull, 0x0ull);
    {   /* 0087c205 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87c20au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087c20au);
    s3_instruction(c, 0x0087c20au, 2u, 0xc085ull, 0x0ull);
    {   /* 0087c20a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087c20cu, 1u, 0x59ull, 0x0ull);
    {   /* 0087c20c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087c20du, 6u, 0xffffff268d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0087c139; }  /* 0087c20d JGE 0x87c139 */
    s3_instruction(c, 0x0087c213u, 1u, 0x50ull, 0x0ull);
    {   /* 0087c213 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c214u, 5u, 0x1e3bcbe8ull, 0x0ull);
    {   /* 0087c214 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87c219u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087c219u);
    s3_instruction(c, 0x0087c219u, 5u, 0xffffff1be9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0087c139;  /* 0087c219 JMP 0x87c139 */
L_0087c21e: ;
    s3_instruction(c, 0x0087c21eu, 3u, 0x78438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x78u));  /* 0087c21e MOV EAX,dword ptr [EBX + 0x78] */
    s3_instruction(c, 0x0087c221u, 3u, 0x3c408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x3cu));  /* 0087c221 MOV EAX,dword ptr [EAX + 0x3c] */
    s3_instruction(c, 0x0087c224u, 3u, 0x303c03ull, 0x0ull);
    {   /* 0087c224 ADD EDI,dword ptr [EAX + ESI*0x1] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[0] + c->r[6]));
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
    s3_instruction(c, 0x0087c227u, 3u, 0xf045ffull, 0x0ull);
    {   /* 0087c227 INC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087c22au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0087c22a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0087c22du, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 0087c22d MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x0087c230u, 5u, 0xfffffdb3e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0087bfe8;  /* 0087c230 JMP 0x87bfe8 */
L_0087c235: ;
    s3_instruction(c, 0x0087c235u, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 0087c235 LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x0087c23bu, 1u, 0x50ull, 0x0ull);
    {   /* 0087c23b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c23cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0087c23c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0087c240u, 5u, 0xffb866d8e8ull, 0x0ull);
    {   /* 0087c240 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87c245u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087c245u);
    s3_instruction(c, 0x0087c245u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087c245 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087c247u, 1u, 0x59ull, 0x0ull);
    {   /* 0087c247 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087c248u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087c250; }  /* 0087c248 JGE 0x87c250 */
    s3_instruction(c, 0x0087c24au, 1u, 0x50ull, 0x0ull);
    {   /* 0087c24a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c24bu, 5u, 0x1e3b94e8ull, 0x0ull);
    {   /* 0087c24b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87c250u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087c250u);
L_0087c250: ;
    s3_instruction(c, 0x0087c250u, 3u, 0x78438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x78u));  /* 0087c250 MOV EAX,dword ptr [EBX + 0x78] */
    s3_instruction(c, 0x0087c253u, 3u, 0x8b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 0087c253 MOV AX,word ptr [EAX] */
    s3_instruction(c, 0x0087c256u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0087c256 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0087c25cu, 1u, 0x50ull, 0x0ull);
    {   /* 0087c25c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c25du, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0087c25d LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0087c260u, 1u, 0x50ull, 0x0ull);
    {   /* 0087c260 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c261u, 5u, 0x1a311ce8ull, 0x0ull);
    {   /* 0087c261 CALL 0xa1f382 */
        c->r[4] -= 4; wr32(c->r[4], 0x87c266u);
        recomp_call(c, 0xa1f382u);
    }
    s3_verify_return(c, 0x0087c266u);
    s3_instruction(c, 0x0087c266u, 3u, 0x785b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0x78u));  /* 0087c266 MOV EBX,dword ptr [EBX + 0x78] */
    s3_instruction(c, 0x0087c269u, 5u, 0x11633b8166ull, 0x0ull);
    {   /* 0087c269 CMP word ptr [EBX],0x1163 */
        uint32_t ad_ = c->r[3];
        uint32_t a_ = rd16(ad_), b_ = 0x1163u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087c26eu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0087c26e MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0087c272u, 6u, 0xd6850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0087c34e; }  /* 0087c272 JNE 0x87c34e */
    s3_instruction(c, 0x0087c278u, 5u, 0x9668ull, 0x0ull);
    {   /* 0087c278 PUSH 0x96 */
        uint32_t v_ = 0x96u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c27du, 1u, 0x51ull, 0x0ull);
    {   /* 0087c27d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c27eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0087c27e MOV ECX,ESP */
    s3_instruction(c, 0x0087c280u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0087c280 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0087c283u, 3u, 0xac75ffull, 0x0ull);
    {   /* 0087c283 PUSH dword ptr [EBP + -0x54] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffacu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c286u, 5u, 0xffbac1f2e8ull, 0x0ull);
    {   /* 0087c286 CALL 0x42847d */
        c->r[4] -= 4; wr32(c->r[4], 0x87c28bu);
        recomp_call(c, 0x42847du);
    }
    s3_verify_return(c, 0x0087c28bu);
    s3_instruction(c, 0x0087c28bu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0087c28b LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0087c28eu, 1u, 0x50ull, 0x0ull);
    {   /* 0087c28e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c28fu, 5u, 0x10ca5fe8ull, 0x0ull);
    {   /* 0087c28f CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x87c294u);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x0087c294u);
    s3_instruction(c, 0x0087c294u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 0087c294 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0087c29au, 3u, 0xcc483ull, 0x0ull);
    {   /* 0087c29a ADD ESP,0xc */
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
    s3_instruction(c, 0x0087c29du, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0087c29d LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0087c2a0u, 1u, 0x50ull, 0x0ull);
    {   /* 0087c2a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c2a1u, 2u, 0xd6ffull, 0x0ull);
    {   /* 0087c2a1 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x87c2a3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087c2a3u);
    s3_instruction(c, 0x0087c2a3u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0087c2a3 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0087c2a8u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0087c2a8 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0087c2abu, 1u, 0x57ull, 0x0ull);
    {   /* 0087c2ab PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c2acu, 1u, 0x50ull, 0x0ull);
    {   /* 0087c2ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c2adu, 5u, 0xffb868dae8ull, 0x0ull);
    {   /* 0087c2ad CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x87c2b2u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0087c2b2u);
    s3_instruction(c, 0x0087c2b2u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087c2b2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087c2b4u, 1u, 0x59ull, 0x0ull);
    {   /* 0087c2b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087c2b5u, 1u, 0x59ull, 0x0ull);
    {   /* 0087c2b5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087c2b6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087c2be; }  /* 0087c2b6 JGE 0x87c2be */
    s3_instruction(c, 0x0087c2b8u, 1u, 0x50ull, 0x0ull);
    {   /* 0087c2b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c2b9u, 5u, 0x1e3b26e8ull, 0x0ull);
    {   /* 0087c2b9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87c2beu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087c2beu);
L_0087c2be: ;
    s3_instruction(c, 0x0087c2beu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0087c2be LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0087c2c1u, 1u, 0x50ull, 0x0ull);
    {   /* 0087c2c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c2c2u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0087c2c2 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0087c2c6u, 2u, 0xd6ffull, 0x0ull);
    {   /* 0087c2c6 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x87c2c8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087c2c8u);
    s3_instruction(c, 0x0087c2c8u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0087c2c8 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0087c2cbu, 1u, 0x57ull, 0x0ull);
    {   /* 0087c2cb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c2ccu, 1u, 0x50ull, 0x0ull);
    {   /* 0087c2cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c2cdu, 5u, 0xffb868bae8ull, 0x0ull);
    {   /* 0087c2cd CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x87c2d2u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0087c2d2u);
    s3_instruction(c, 0x0087c2d2u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087c2d2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087c2d4u, 1u, 0x59ull, 0x0ull);
    {   /* 0087c2d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087c2d5u, 1u, 0x59ull, 0x0ull);
    {   /* 0087c2d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087c2d6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087c2de; }  /* 0087c2d6 JGE 0x87c2de */
    s3_instruction(c, 0x0087c2d8u, 1u, 0x50ull, 0x0ull);
    {   /* 0087c2d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c2d9u, 5u, 0x1e3b06e8ull, 0x0ull);
    {   /* 0087c2d9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87c2deu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087c2deu);
L_0087c2de: ;
    s3_instruction(c, 0x0087c2deu, 3u, 0xac4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffacu));  /* 0087c2de MOV ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0087c2e1u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0087c2e1 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0087c2e4u, 1u, 0x50ull, 0x0ull);
    {   /* 0087c2e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c2e5u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0087c2e5 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0087c2e8u, 1u, 0x50ull, 0x0ull);
    {   /* 0087c2e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c2e9u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0087c2e9 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0087c2edu, 5u, 0xffbac1b3e8ull, 0x0ull);
    {   /* 0087c2ed CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x87c2f2u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0087c2f2u);
    s3_instruction(c, 0x0087c2f2u, 1u, 0x50ull, 0x0ull);
    {   /* 0087c2f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c2f3u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0087c2f3 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0087c2f6u, 5u, 0xffbabf2be8ull, 0x0ull);
    {   /* 0087c2f6 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x87c2fbu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0087c2fbu);
    s3_instruction(c, 0x0087c2fbu, 1u, 0x51ull, 0x0ull);
    {   /* 0087c2fb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c2fcu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0087c2fc MOV ECX,ESP */
    s3_instruction(c, 0x0087c2feu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0087c2fe MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0087c301u, 1u, 0x50ull, 0x0ull);
    {   /* 0087c301 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c302u, 5u, 0xffba97d6e8ull, 0x0ull);
    {   /* 0087c302 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x87c307u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0087c307u);
    s3_instruction(c, 0x0087c307u, 2u, 0x2d6aull, 0x0ull);
    {   /* 0087c307 PUSH 0x2d */
        uint32_t v_ = 0x2du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c309u, 2u, 0x236aull, 0x0ull);
    {   /* 0087c309 PUSH 0x23 */
        uint32_t v_ = 0x23u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c30bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0087c30b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087c30eu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0087c30e MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0087c312u, 5u, 0xffb9825fe8ull, 0x0ull);
    {   /* 0087c312 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x87c317u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0087c317u);
    s3_instruction(c, 0x0087c317u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087c317 MOV ECX,EAX */
    s3_instruction(c, 0x0087c319u, 5u, 0xffbab48fe8ull, 0x0ull);
    {   /* 0087c319 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x87c31eu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0087c31eu);
    s3_instruction(c, 0x0087c31eu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0087c31e LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0087c321u, 1u, 0x50ull, 0x0ull);
    {   /* 0087c321 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c322u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0087c322 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0087c326u, 5u, 0xffb865f2e8ull, 0x0ull);
    {   /* 0087c326 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87c32bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087c32bu);
    s3_instruction(c, 0x0087c32bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0087c32b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087c32du, 1u, 0x59ull, 0x0ull);
    {   /* 0087c32d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087c32eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087c336; }  /* 0087c32e JGE 0x87c336 */
    s3_instruction(c, 0x0087c330u, 1u, 0x50ull, 0x0ull);
    {   /* 0087c330 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c331u, 5u, 0x1e3aaee8ull, 0x0ull);
    {   /* 0087c331 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87c336u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087c336u);
L_0087c336: ;
    s3_instruction(c, 0x0087c336u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0087c336 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0087c339u, 1u, 0x50ull, 0x0ull);
    {   /* 0087c339 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c33au, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0087c33a MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0087c33eu, 5u, 0xffb865dae8ull, 0x0ull);
    {   /* 0087c33e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87c343u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087c343u);
    s3_instruction(c, 0x0087c343u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087c343 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087c345u, 1u, 0x59ull, 0x0ull);
    {   /* 0087c345 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087c346u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087c34e; }  /* 0087c346 JGE 0x87c34e */
    s3_instruction(c, 0x0087c348u, 1u, 0x50ull, 0x0ull);
    {   /* 0087c348 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c349u, 5u, 0x1e3a96e8ull, 0x0ull);
    {   /* 0087c349 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87c34eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087c34eu);
L_0087c34e: ;
    s3_instruction(c, 0x0087c34eu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0087c34e LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0087c351u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0087c351 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0087c355u, 5u, 0xffb89f85e8ull, 0x0ull);
    {   /* 0087c355 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x87c35au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0087c35au);
    s3_instruction(c, 0x0087c35au, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0087c35a AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087c35eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0087c35e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0087c361u, 5u, 0xffb89f79e8ull, 0x0ull);
    {   /* 0087c361 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x87c366u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0087c366u);
    s3_instruction(c, 0x0087c366u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0087c366 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087c369u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0087c369 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087c36du, 2u, 0xc085ull, 0x0ull);
    {   /* 0087c36d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087c36fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087c377; }  /* 0087c36f JE 0x87c377 */
    s3_instruction(c, 0x0087c371u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0087c371 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0087c373u, 1u, 0x50ull, 0x0ull);
    {   /* 0087c373 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087c374u, 3u, 0x851ffull, 0x0ull);
    {   /* 0087c374 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x87c377u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087c377u);
L_0087c377: ;
    s3_instruction(c, 0x0087c377u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0087c377 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0087c37au, 1u, 0x5full, 0x0ull);
    {   /* 0087c37a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0087c37bu, 1u, 0x5eull, 0x0ull);
    {   /* 0087c37b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0087c37cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0087c37c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0087c383u, 1u, 0x5bull, 0x0ull);
    {   /* 0087c383 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0087c384u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0087c384 LEAVE */
    s3_instruction(c, 0x0087c385u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0087c385 RET 0x4 */
}
void fn_0087dc75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087dc75u, 1u, 0x53ull, 0x0ull);
    {   /* 0087dc75 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087dc76u, 1u, 0x56ull, 0x0ull);
    {   /* 0087dc76 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087dc77u, 1u, 0x57ull, 0x0ull);
    {   /* 0087dc77 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087dc78u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0087dc78 MOV EDI,ECX */
    s3_instruction(c, 0x0087dc7au, 5u, 0x1629ffe8ull, 0x0ull);
    {   /* 0087dc7a CALL 0x9e067e */
        c->r[4] -= 4; wr32(c->r[4], 0x87dc7fu);
        CALL_FN(009e067e);
    }
    s3_verify_return(c, 0x0087dc7fu);
    s3_instruction(c, 0x0087dc7fu, 6u, 0xaf034415ffull, 0x0ull);
    {   /* 0087dc7f CALL dword ptr [0xaf0344] */
        uint32_t t_ = rd32(0xaf0344u);
        c->r[4] -= 4; wr32(c->r[4], 0x87dc85u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087dc85u);
    s3_instruction(c, 0x0087dc85u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0087dc85 MOV EBX,EAX */
    s3_instruction(c, 0x0087dc87u, 6u, 0xd0878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xd0u));  /* 0087dc87 MOV EAX,dword ptr [EDI + 0xd0] */
    s3_instruction(c, 0x0087dc8du, 6u, 0xd0b78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xd0u);  /* 0087dc8d LEA ESI,dword ptr [EDI + 0xd0] */
    s3_instruction(c, 0x0087dc93u, 5u, 0x1f405ull, 0x0ull);
    {   /* 0087dc93 ADD EAX,0x1f4 */
        uint32_t a_ = c->r[0], b_ = 0x1f4u;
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
    s3_instruction(c, 0x0087dc98u, 2u, 0xc33bull, 0x0ull);
    {   /* 0087dc98 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087dc9au, 2u, 0x97dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087dca5; }  /* 0087dc9a JGE 0x87dca5 */
    s3_instruction(c, 0x0087dc9cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0087dc9c MOV ECX,EDI */
    s3_instruction(c, 0x0087dc9eu, 5u, 0x5b4e8ull, 0x0ull);
    {   /* 0087dc9e CALL 0x87e257 */
        c->r[4] -= 4; wr32(c->r[4], 0x87dca3u);
        recomp_call(c, 0x87e257u);
    }
    s3_verify_return(c, 0x0087dca3u);
    s3_instruction(c, 0x0087dca3u, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 0087dca3 MOV dword ptr [ESI],EBX */
L_0087dca5: ;
    s3_instruction(c, 0x0087dca5u, 1u, 0x5full, 0x0ull);
    {   /* 0087dca5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0087dca6u, 1u, 0x5eull, 0x0ull);
    {   /* 0087dca6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0087dca7u, 1u, 0x5bull, 0x0ull);
    {   /* 0087dca7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0087dca8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dca8 RET */
}
void fn_0087e432(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087e432u, 5u, 0xaca0ecb8ull, 0x0ull);
    c->r[0] = 0xaca0ecu;  /* 0087e432 MOV EAX,0xaca0ec */
    s3_instruction(c, 0x0087e437u, 5u, 0x1e275ce8ull, 0x0ull);
    {   /* 0087e437 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x87e43cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0087e43cu);
    s3_instruction(c, 0x0087e43cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0087e43c SUB ESP,0x10 */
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
    s3_instruction(c, 0x0087e43fu, 1u, 0x53ull, 0x0ull);
    {   /* 0087e43f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e440u, 1u, 0x56ull, 0x0ull);
    {   /* 0087e440 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e441u, 1u, 0x57ull, 0x0ull);
    {   /* 0087e441 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e442u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0087e442 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e445u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0087e445 MOV ESI,ECX */
    s3_instruction(c, 0x0087e447u, 3u, 0x875ffull, 0x0ull);
    {   /* 0087e447 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e44au, 6u, 0x5e8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5e8u);  /* 0087e44a LEA EAX,dword ptr [ESI + 0x5e8] */
    s3_instruction(c, 0x0087e450u, 1u, 0x50ull, 0x0ull);
    {   /* 0087e450 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e451u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0087e451 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x87e457u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087e457u);
    s3_instruction(c, 0x0087e457u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087e457 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087e459u, 2u, 0x6b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087e4c6; }  /* 0087e459 JE 0x87e4c6 */
    s3_instruction(c, 0x0087e45bu, 2u, 0xff33ull, 0x0ull);
    {   /* 0087e45b XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087e45du, 1u, 0x57ull, 0x0ull);
    {   /* 0087e45d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e45eu, 2u, 0x16aull, 0x0ull);
    {   /* 0087e45e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e460u, 1u, 0x57ull, 0x0ull);
    {   /* 0087e460 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e461u, 1u, 0x57ull, 0x0ull);
    {   /* 0087e461 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e462u, 1u, 0x57ull, 0x0ull);
    {   /* 0087e462 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e463u, 1u, 0x57ull, 0x0ull);
    {   /* 0087e463 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e464u, 1u, 0x51ull, 0x0ull);
    {   /* 0087e464 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e465u, 2u, 0xdc8bull, 0x0ull);
    c->r[3] = c->r[4];  /* 0087e465 MOV EBX,ESP */
    s3_instruction(c, 0x0087e467u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0087e467 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0087e46au, 2u, 0xff6aull, 0x0ull);
    {   /* 0087e46a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e46cu, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 0087e46c LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x0087e46fu, 5u, 0xa5eae8ull, 0x0ull);
    {   /* 0087e46f CALL 0x888a5e */
        c->r[4] -= 4; wr32(c->r[4], 0x87e474u);
        recomp_call(c, 0x888a5eu);
    }
    s3_verify_return(c, 0x0087e474u);
    s3_instruction(c, 0x0087e474u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087e474 MOV ECX,EAX */
    s3_instruction(c, 0x0087e476u, 3u, 0x14c183ull, 0x0ull);
    {   /* 0087e476 ADD ECX,0x14 */
        uint32_t a_ = c->r[1], b_ = 0x14u;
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
    s3_instruction(c, 0x0087e479u, 5u, 0xffba9da8e8ull, 0x0ull);
    {   /* 0087e479 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x87e47eu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0087e47eu);
    s3_instruction(c, 0x0087e47eu, 1u, 0x50ull, 0x0ull);
    {   /* 0087e47e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e47fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0087e47f MOV ECX,EBX */
    s3_instruction(c, 0x0087e481u, 5u, 0xffbaa92de8ull, 0x0ull);
    {   /* 0087e481 CALL 0x428db3 */
        c->r[4] -= 4; wr32(c->r[4], 0x87e486u);
        recomp_call(c, 0x428db3u);
    }
    s3_verify_return(c, 0x0087e486u);
    s3_instruction(c, 0x0087e486u, 1u, 0x51ull, 0x0ull);
    {   /* 0087e486 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e487u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0087e487 MOV ECX,ESP */
    s3_instruction(c, 0x0087e489u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0087e489 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0087e48cu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0087e48c MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0087e48fu, 5u, 0xffc2b84ae8ull, 0x0ull);
    {   /* 0087e48f CALL 0x4a9cde */
        c->r[4] -= 4; wr32(c->r[4], 0x87e494u);
        recomp_call(c, 0x4a9cdeu);
    }
    s3_verify_return(c, 0x0087e494u);
    s3_instruction(c, 0x0087e494u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0087e494 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0087e496u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0087e496 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087e49au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0087e49a MOV ECX,ESI */
    s3_instruction(c, 0x0087e49cu, 3u, 0x3050ffull, 0x0ull);
    {   /* 0087e49c CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x87e49fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087e49fu);
    s3_instruction(c, 0x0087e49fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0087e49f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0087e4a2u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 0087e4a2 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x0087e4a6u, 1u, 0x50ull, 0x0ull);
    {   /* 0087e4a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e4a7u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0087e4a7 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0087e4a9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0087e4a9 MOV ECX,ESI */
    s3_instruction(c, 0x0087e4abu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 0087e4ab CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x87e4aeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087e4aeu);
    s3_instruction(c, 0x0087e4aeu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0087e4ae MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087e4b1u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 0087e4b1 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x0087e4b5u, 1u, 0x50ull, 0x0ull);
    {   /* 0087e4b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e4b6u, 6u, 0xd48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd4u);  /* 0087e4b6 LEA ECX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x0087e4bcu, 5u, 0x68c8fe8ull, 0x0ull);
    {   /* 0087e4bc CALL 0x8e7150 */
        c->r[4] -= 4; wr32(c->r[4], 0x87e4c1u);
        recomp_call(c, 0x8e7150u);
    }
    s3_verify_return(c, 0x0087e4c1u);
    s3_instruction(c, 0x0087e4c1u, 5u, 0xe7e9ull, 0x0ull);
    goto L_0087e5ad;  /* 0087e4c1 JMP 0x87e5ad */
L_0087e4c6: ;
    s3_instruction(c, 0x0087e4c6u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0087e4c6 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e4c9u, 6u, 0x5f8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5f8u);  /* 0087e4c9 LEA EAX,dword ptr [ESI + 0x5f8] */
    s3_instruction(c, 0x0087e4cfu, 3u, 0x875ffull, 0x0ull);
    {   /* 0087e4cf PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e4d2u, 1u, 0x50ull, 0x0ull);
    {   /* 0087e4d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e4d3u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0087e4d3 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x87e4d9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087e4d9u);
    s3_instruction(c, 0x0087e4d9u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087e4d9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087e4dbu, 6u, 0xd1840full, 0x0ull);
    if (c->eflags_zf) { goto L_0087e5b2; }  /* 0087e4db JE 0x87e5b2 */
    s3_instruction(c, 0x0087e4e1u, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 0087e4e1 LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x0087e4e4u, 5u, 0xa575e8ull, 0x0ull);
    {   /* 0087e4e4 CALL 0x888a5e */
        c->r[4] -= 4; wr32(c->r[4], 0x87e4e9u);
        recomp_call(c, 0x888a5eu);
    }
    s3_verify_return(c, 0x0087e4e9u);
    s3_instruction(c, 0x0087e4e9u, 1u, 0x51ull, 0x0ull);
    {   /* 0087e4e9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e4eau, 3u, 0xcc083ull, 0x0ull);
    {   /* 0087e4ea ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x0087e4edu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0087e4ed MOV ECX,ESP */
    s3_instruction(c, 0x0087e4efu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0087e4ef MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0087e4f2u, 2u, 0xff33ull, 0x0ull);
    {   /* 0087e4f2 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087e4f4u, 1u, 0x50ull, 0x0ull);
    {   /* 0087e4f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e4f5u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 0087e4f5 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x0087e4f7u, 5u, 0xffb99ccde8ull, 0x0ull);
    {   /* 0087e4f7 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x87e4fcu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0087e4fcu);
    s3_instruction(c, 0x0087e4fcu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0087e4fc OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087e500u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0087e500 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0087e503u, 1u, 0x50ull, 0x0ull);
    {   /* 0087e503 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e504u, 5u, 0xffcba77de8ull, 0x0ull);
    {   /* 0087e504 CALL 0x538c86 */
        c->r[4] -= 4; wr32(c->r[4], 0x87e509u);
        recomp_call(c, 0x538c86u);
    }
    s3_verify_return(c, 0x0087e509u);
    s3_instruction(c, 0x0087e509u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087e509 MOV ECX,EAX */
    s3_instruction(c, 0x0087e50bu, 5u, 0xfffc0f95e8ull, 0x0ull);
    {   /* 0087e50b CALL 0x83f4a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x87e510u);
        recomp_call(c, 0x83f4a5u);
    }
    s3_verify_return(c, 0x0087e510u);
    s3_instruction(c, 0x0087e510u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0087e510 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0087e512u, 2u, 0xc73bull, 0x0ull);
    {   /* 0087e512 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087e514u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0087e51b; }  /* 0087e514 JNE 0x87e51b */
    s3_instruction(c, 0x0087e516u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0087e516 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x0087e519u, 2u, 0x6ebull, 0x0ull);
    goto L_0087e521;  /* 0087e519 JMP 0x87e521 */
L_0087e51b: ;
    s3_instruction(c, 0x0087e51bu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0087e51b MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0087e51eu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0087e51e MOV dword ptr [EBP + -0x14],EAX */
L_0087e521: ;
    s3_instruction(c, 0x0087e521u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0087e521 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0087e524u, 5u, 0xffc829bde8ull, 0x0ull);
    {   /* 0087e524 CALL 0x500ee6 */
        c->r[4] -= 4; wr32(c->r[4], 0x87e529u);
        recomp_call(c, 0x500ee6u);
    }
    s3_verify_return(c, 0x0087e529u);
    s3_instruction(c, 0x0087e529u, 3u, 0x74468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x74u));  /* 0087e529 MOV EAX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x0087e52cu, 3u, 0x2c588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x2cu));  /* 0087e52c MOV EBX,dword ptr [EAX + 0x2c] */
    s3_instruction(c, 0x0087e52fu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0087e52f MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0087e532u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087e532 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087e535u, 5u, 0x119168ull, 0x0ull);
    {   /* 0087e535 PUSH 0x1191 */
        uint32_t v_ = 0x1191u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e53au, 1u, 0x50ull, 0x0ull);
    {   /* 0087e53a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e53bu, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 0087e53b MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0087e542u, 5u, 0xfff202bee8ull, 0x0ull);
    {   /* 0087e542 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87e547u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087e547u);
    s3_instruction(c, 0x0087e547u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087e547 MOV ECX,EAX */
    s3_instruction(c, 0x0087e549u, 5u, 0xffb87f07e8ull, 0x0ull);
    {   /* 0087e549 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x87e54eu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0087e54eu);
    s3_instruction(c, 0x0087e54eu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0087e54e PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e551u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0087e551 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0087e555u, 1u, 0x53ull, 0x0ull);
    {   /* 0087e555 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e556u, 2u, 0x30ffull, 0x0ull);
    {   /* 0087e556 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e558u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0087e558 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0087e55bu, 5u, 0xb39a3c68ull, 0x0ull);
    {   /* 0087e55b PUSH 0xb39a3c */
        uint32_t v_ = 0xb39a3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e560u, 1u, 0x50ull, 0x0ull);
    {   /* 0087e560 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e561u, 5u, 0xffbc75e5e8ull, 0x0ull);
    {   /* 0087e561 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x87e566u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0087e566u);
    s3_instruction(c, 0x0087e566u, 3u, 0x14c483ull, 0x0ull);
    {   /* 0087e566 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x0087e569u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0087e569 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087e56cu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0087e56c MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0087e570u, 5u, 0xffb87d6ae8ull, 0x0ull);
    {   /* 0087e570 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x87e575u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0087e575u);
    s3_instruction(c, 0x0087e575u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0087e575 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e578u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0087e578 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0087e57au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0087e57a MOV ECX,ESI */
    s3_instruction(c, 0x0087e57cu, 3u, 0x3050ffull, 0x0ull);
    {   /* 0087e57c CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x87e57fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087e57fu);
    s3_instruction(c, 0x0087e57fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0087e57f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0087e582u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 0087e582 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x0087e586u, 1u, 0x50ull, 0x0ull);
    {   /* 0087e586 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e587u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0087e587 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0087e589u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0087e589 MOV ECX,ESI */
    s3_instruction(c, 0x0087e58bu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 0087e58b CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x87e58eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087e58eu);
    s3_instruction(c, 0x0087e58eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0087e58e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087e591u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 0087e591 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x0087e595u, 1u, 0x50ull, 0x0ull);
    {   /* 0087e595 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e596u, 6u, 0xd48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd4u);  /* 0087e596 LEA ECX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x0087e59cu, 5u, 0x688dce8ull, 0x0ull);
    {   /* 0087e59c CALL 0x8e6e7d */
        c->r[4] -= 4; wr32(c->r[4], 0x87e5a1u);
        recomp_call(c, 0x8e6e7du);
    }
    s3_verify_return(c, 0x0087e5a1u);
    s3_instruction(c, 0x0087e5a1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0087e5a1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087e5a5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0087e5a5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0087e5a8u, 5u, 0xffb87d32e8ull, 0x0ull);
    {   /* 0087e5a8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x87e5adu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0087e5adu);
L_0087e5ad: ;
    s3_instruction(c, 0x0087e5adu, 2u, 0x16aull, 0x0ull);
    {   /* 0087e5ad PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e5afu, 1u, 0x58ull, 0x0ull);
    {   /* 0087e5af POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0087e5b0u, 2u, 0xdebull, 0x0ull);
    goto L_0087e5bf;  /* 0087e5b0 JMP 0x87e5bf */
L_0087e5b2: ;
    s3_instruction(c, 0x0087e5b2u, 6u, 0xd48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd4u);  /* 0087e5b2 LEA ECX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x0087e5b8u, 5u, 0x68866e8ull, 0x0ull);
    {   /* 0087e5b8 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x87e5bdu);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x0087e5bdu);
    s3_instruction(c, 0x0087e5bdu, 2u, 0xc033ull, 0x0ull);
    {   /* 0087e5bd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0087e5bf: ;
    s3_instruction(c, 0x0087e5bfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0087e5bf MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0087e5c2u, 1u, 0x5full, 0x0ull);
    {   /* 0087e5c2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0087e5c3u, 1u, 0x5eull, 0x0ull);
    {   /* 0087e5c3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0087e5c4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0087e5c4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0087e5cbu, 1u, 0x5bull, 0x0ull);
    {   /* 0087e5cb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0087e5ccu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0087e5cc LEAVE */
    s3_instruction(c, 0x0087e5cdu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0087e5cd RET 0x8 */
}
void fn_0087e5d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087e5d0u, 1u, 0x55ull, 0x0ull);
    {   /* 0087e5d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e5d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0087e5d1 MOV EBP,ESP */
    s3_instruction(c, 0x0087e5d3u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 0087e5d3 SUB ESP,0x18 */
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
    s3_instruction(c, 0x0087e5d6u, 1u, 0x53ull, 0x0ull);
    {   /* 0087e5d6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e5d7u, 1u, 0x56ull, 0x0ull);
    {   /* 0087e5d7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e5d8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0087e5d8 MOV ESI,ECX */
    s3_instruction(c, 0x0087e5dau, 7u, 0xb8be83ull, 0x0ull);
    {   /* 0087e5da CMP dword ptr [ESI + 0xb8],0x0 */
        uint32_t ad_ = (c->r[6] + 0xb8u);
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
    s3_instruction(c, 0x0087e5e1u, 1u, 0x57ull, 0x0ull);
    {   /* 0087e5e1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e5e2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0087e5ee; }  /* 0087e5e2 JNE 0x87e5ee */
    s3_instruction(c, 0x0087e5e4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0087e5e4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e5e9u, 5u, 0x1e17f6e8ull, 0x0ull);
    {   /* 0087e5e9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87e5eeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087e5eeu);
L_0087e5ee: ;
    s3_instruction(c, 0x0087e5eeu, 6u, 0xb88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb8u));  /* 0087e5ee MOV ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x0087e5f4u, 5u, 0xffbc2607e8ull, 0x0ull);
    {   /* 0087e5f4 CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x87e5f9u);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x0087e5f9u);
    s3_instruction(c, 0x0087e5f9u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0087e5f9 CDQ */
    s3_instruction(c, 0x0087e5fau, 2u, 0xc22bull, 0x0ull);
    {   /* 0087e5fa SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x0087e5fcu, 5u, 0xf2bfull, 0x0ull);
    c->r[7] = 0xf2u;  /* 0087e5fc MOV EDI,0xf2 */
    s3_instruction(c, 0x0087e601u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 0087e601 SAR EAX,0x1 */
    s3_instruction(c, 0x0087e603u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0087e603 MOV ECX,EDI */
    s3_instruction(c, 0x0087e605u, 2u, 0xc82bull, 0x0ull);
    {   /* 0087e605 SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x0087e607u, 7u, 0xb8be83ull, 0x0ull);
    {   /* 0087e607 CMP dword ptr [ESI + 0xb8],0x0 */
        uint32_t ad_ = (c->r[6] + 0xb8u);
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
    s3_instruction(c, 0x0087e60eu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 0087e60e MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x0087e611u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0087e61d; }  /* 0087e611 JNE 0x87e61d */
    s3_instruction(c, 0x0087e613u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0087e613 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e618u, 5u, 0x1e17c7e8ull, 0x0ull);
    {   /* 0087e618 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87e61du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087e61du);
L_0087e61d: ;
    s3_instruction(c, 0x0087e61du, 6u, 0xb88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb8u));  /* 0087e61d MOV ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x0087e623u, 5u, 0xffbc2602e8ull, 0x0ull);
    {   /* 0087e623 CALL 0x440c2a */
        c->r[4] -= 4; wr32(c->r[4], 0x87e628u);
        recomp_call(c, 0x440c2au);
    }
    s3_verify_return(c, 0x0087e628u);
    s3_instruction(c, 0x0087e628u, 2u, 0x646aull, 0x0ull);
    {   /* 0087e628 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e62au, 1u, 0x5bull, 0x0ull);
    {   /* 0087e62a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0087e62bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0087e62b MOV ECX,EBX */
    s3_instruction(c, 0x0087e62du, 2u, 0xc82bull, 0x0ull);
    {   /* 0087e62d SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x0087e62fu, 7u, 0xb8be83ull, 0x0ull);
    {   /* 0087e62f CMP dword ptr [ESI + 0xb8],0x0 */
        uint32_t ad_ = (c->r[6] + 0xb8u);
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
    s3_instruction(c, 0x0087e636u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 0087e636 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x0087e639u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0087e645; }  /* 0087e639 JNE 0x87e645 */
    s3_instruction(c, 0x0087e63bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0087e63b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e640u, 5u, 0x1e179fe8ull, 0x0ull);
    {   /* 0087e640 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87e645u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087e645u);
L_0087e645: ;
    s3_instruction(c, 0x0087e645u, 6u, 0xb88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb8u));  /* 0087e645 MOV ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x0087e64bu, 5u, 0xffbc25b0e8ull, 0x0ull);
    {   /* 0087e64b CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x87e650u);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x0087e650u);
    s3_instruction(c, 0x0087e650u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0087e650 CDQ */
    s3_instruction(c, 0x0087e651u, 2u, 0xc22bull, 0x0ull);
    {   /* 0087e651 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x0087e653u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 0087e653 SAR EAX,0x1 */
    s3_instruction(c, 0x0087e655u, 2u, 0xc703ull, 0x0ull);
    {   /* 0087e655 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x0087e657u, 7u, 0x203087d81ull, 0x0ull);
    {   /* 0087e657 CMP dword ptr [EBP + 0x8],0x203 */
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
    s3_instruction(c, 0x0087e65eu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0087e65e MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0087e661u, 3u, 0xf45d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[3]));  /* 0087e661 MOV dword ptr [EBP + -0xc],EBX */
    s3_instruction(c, 0x0087e664u, 6u, 0xf8850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0087e762; }  /* 0087e664 JNE 0x87e762 */
    s3_instruction(c, 0x0087e66au, 3u, 0x1475ffull, 0x0ull);
    {   /* 0087e66a PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e66du, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0087e66d LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0087e670u, 3u, 0x1075ffull, 0x0ull);
    {   /* 0087e670 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e673u, 1u, 0x50ull, 0x0ull);
    {   /* 0087e673 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e674u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0087e674 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x87e67au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087e67au);
    s3_instruction(c, 0x0087e67au, 2u, 0xc085ull, 0x0ull);
    {   /* 0087e67a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087e67cu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087e698; }  /* 0087e67c JE 0x87e698 */
    s3_instruction(c, 0x0087e67eu, 3u, 0x6c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6cu));  /* 0087e67e MOV EAX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x0087e681u, 6u, 0x5c0808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x5c0u));  /* 0087e681 MOV EAX,dword ptr [EAX + 0x5c0] */
    s3_instruction(c, 0x0087e687u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087e687 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087e689u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087e690; }  /* 0087e689 JE 0x87e690 */
    s3_instruction(c, 0x0087e68bu, 3u, 0x1f883ull, 0x0ull);
    {   /* 0087e68b CMP EAX,0x1 */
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
    s3_instruction(c, 0x0087e68eu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0087e698; }  /* 0087e68e JNE 0x87e698 */
L_0087e690: ;
    s3_instruction(c, 0x0087e690u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0087e690 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0087e693u, 5u, 0xd1e8ull, 0x0ull);
    {   /* 0087e693 CALL 0x87e769 */
        c->r[4] -= 4; wr32(c->r[4], 0x87e698u);
        CALL_FN(0087e769);
    }
    s3_verify_return(c, 0x0087e698u);
L_0087e698: ;
    s3_instruction(c, 0x0087e698u, 2u, 0xff33ull, 0x0ull);
    {   /* 0087e698 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087e69au, 2u, 0xd233ull, 0x0ull);
    {   /* 0087e69a XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0087e69c: ;
    s3_instruction(c, 0x0087e69cu, 3u, 0x74468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x74u));  /* 0087e69c MOV EAX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x0087e69fu, 3u, 0x1cc083ull, 0x0ull);
    {   /* 0087e69f ADD EAX,0x1c */
        uint32_t a_ = c->r[0], b_ = 0x1cu;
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
    s3_instruction(c, 0x0087e6a2u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0087e6a2 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0087e6a4u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087e6a4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087e6a6u, 3u, 0xf85589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[2]));  /* 0087e6a6 MOV dword ptr [EBP + -0x8],EDX */
    s3_instruction(c, 0x0087e6a9u, 6u, 0xb3840full, 0x0ull);
    if (c->eflags_zf) { goto L_0087e762; }  /* 0087e6a9 JE 0x87e762 */
    s3_instruction(c, 0x0087e6afu, 3u, 0xfc503bull, 0x0ull);
    {   /* 0087e6af CMP EDX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087e6b2u, 6u, 0xaa830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0087e762; }  /* 0087e6b2 JAE 0x87e762 */
    s3_instruction(c, 0x0087e6b8u, 4u, 0x86583ull, 0x0ull);
    {   /* 0087e6b8 AND dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087e6bcu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0087e6bc AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0087e6c0: ;
    s3_instruction(c, 0x0087e6c0u, 3u, 0x74468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x74u));  /* 0087e6c0 MOV EAX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x0087e6c3u, 3u, 0x24408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x24u));  /* 0087e6c3 MOV EAX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x0087e6c6u, 3u, 0x900c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[2] * 4u);  /* 0087e6c6 LEA ECX,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x0087e6c9u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0087e6c9 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0087e6cbu, 2u, 0xc085ull, 0x0ull);
    {   /* 0087e6cb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087e6cdu, 6u, 0x80840full, 0x0ull);
    if (c->eflags_zf) { goto L_0087e753; }  /* 0087e6cd JE 0x87e753 */
    s3_instruction(c, 0x0087e6d3u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0087e6d3 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087e6d6u, 3u, 0xfc583bull, 0x0ull);
    {   /* 0087e6d6 CMP EBX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087e6d9u, 2u, 0x7873ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0087e753; }  /* 0087e6d9 JAE 0x87e753 */
    s3_instruction(c, 0x0087e6dbu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0087e6db MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0087e6deu, 2u, 0x103ull, 0x0ull);
    {   /* 0087e6de ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x0087e6e0u, 3u, 0x18488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x18u));  /* 0087e6e0 MOV ECX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x0087e6e3u, 3u, 0x11518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0x11u);  /* 0087e6e3 LEA EDX,dword ptr [ECX + 0x11] */
    s3_instruction(c, 0x0087e6e6u, 3u, 0x10553bull, 0x0ull);
    {   /* 0087e6e6 CMP EDX,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087e6e9u, 2u, 0x597dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087e744; }  /* 0087e6e9 JGE 0x87e744 */
    s3_instruction(c, 0x0087e6ebu, 3u, 0x20508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x20u));  /* 0087e6eb MOV EDX,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x0087e6eeu, 4u, 0x190a4c8dull, 0x0ull);
    c->r[1] = (c->r[2] + c->r[1] + 0x19u);  /* 0087e6ee LEA ECX,dword ptr [EDX + ECX*0x1 + 0x19] */
    s3_instruction(c, 0x0087e6f2u, 3u, 0x104d39ull, 0x0ull);
    {   /* 0087e6f2 CMP dword ptr [EBP + 0x10],ECX */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x0087e6f5u, 2u, 0x4d7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087e744; }  /* 0087e6f5 JGE 0x87e744 */
    s3_instruction(c, 0x0087e6f7u, 3u, 0x1c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x1cu));  /* 0087e6f7 MOV ECX,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x0087e6fau, 6u, 0xa0968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0xa0u));  /* 0087e6fa MOV EDX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x0087e700u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0087e700 MOV EBX,ECX */
    s3_instruction(c, 0x0087e702u, 2u, 0xda2bull, 0x0ull);
    {   /* 0087e702 SUB EBX,EDX */
        uint32_t a_ = c->r[3], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087e704u, 4u, 0x7a3b5c8dull, 0x0ull);
    c->r[3] = (c->r[3] + c->r[7] + 0x7au);  /* 0087e704 LEA EBX,dword ptr [EBX + EDI*0x1 + 0x7a] */
    s3_instruction(c, 0x0087e708u, 3u, 0x145d3bull, 0x0ull);
    {   /* 0087e708 CMP EBX,dword ptr [EBP + 0x14] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087e70bu, 2u, 0x377dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087e744; }  /* 0087e70b JGE 0x87e744 */
    s3_instruction(c, 0x0087e70du, 3u, 0x24588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x24u));  /* 0087e70d MOV EBX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x0087e710u, 2u, 0xda2bull, 0x0ull);
    {   /* 0087e710 SUB EBX,EDX */
        uint32_t a_ = c->r[3], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087e712u, 2u, 0xd903ull, 0x0ull);
    {   /* 0087e712 ADD EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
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
    s3_instruction(c, 0x0087e714u, 4u, 0x7a3b4c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[7] + 0x7au);  /* 0087e714 LEA ECX,dword ptr [EBX + EDI*0x1 + 0x7a] */
    s3_instruction(c, 0x0087e718u, 3u, 0x144d39ull, 0x0ull);
    {   /* 0087e718 CMP dword ptr [EBP + 0x14],ECX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x0087e71bu, 2u, 0x277dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087e744; }  /* 0087e71b JGE 0x87e744 */
    s3_instruction(c, 0x0087e71du, 3u, 0x3c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x3cu));  /* 0087e71d MOV ECX,dword ptr [EAX + 0x3c] */
    s3_instruction(c, 0x0087e720u, 2u, 0xc985ull, 0x0ull);
    {   /* 0087e720 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087e722u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087e734; }  /* 0087e722 JE 0x87e734 */
    s3_instruction(c, 0x0087e724u, 6u, 0xb08e89ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[1]));  /* 0087e724 MOV dword ptr [ESI + 0xb0],ECX */
    s3_instruction(c, 0x0087e72au, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0087e72a LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0087e72du, 5u, 0x37e8ull, 0x0ull);
    {   /* 0087e72d CALL 0x87e769 */
        c->r[4] -= 4; wr32(c->r[4], 0x87e732u);
        CALL_FN(0087e769);
    }
    s3_verify_return(c, 0x0087e732u);
    s3_instruction(c, 0x0087e732u, 2u, 0x10ebull, 0x0ull);
    goto L_0087e744;  /* 0087e732 JMP 0x87e744 */
L_0087e734: ;
    s3_instruction(c, 0x0087e734u, 3u, 0x40408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x40u));  /* 0087e734 MOV EAX,dword ptr [EAX + 0x40] */
    s3_instruction(c, 0x0087e737u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087e737 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087e739u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087e744; }  /* 0087e739 JE 0x87e744 */
    s3_instruction(c, 0x0087e73bu, 1u, 0x50ull, 0x0ull);
    {   /* 0087e73b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e73cu, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0087e73c LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0087e73fu, 5u, 0xc5e8ull, 0x0ull);
    {   /* 0087e73f CALL 0x87e809 */
        c->r[4] -= 4; wr32(c->r[4], 0x87e744u);
        CALL_FN(0087e809);
    }
    s3_verify_return(c, 0x0087e744u);
L_0087e744: ;
    s3_instruction(c, 0x0087e744u, 3u, 0x845ffull, 0x0ull);
    {   /* 0087e744 INC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087e747u, 4u, 0x44fc4583ull, 0x0ull);
    {   /* 0087e747 ADD dword ptr [EBP + -0x4],0x44 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x44u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087e74bu, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 0087e74b MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0087e74eu, 5u, 0xffffff6de9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0087e6c0;  /* 0087e74e JMP 0x87e6c0 */
L_0087e753: ;
    s3_instruction(c, 0x0087e753u, 3u, 0x74468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x74u));  /* 0087e753 MOV EAX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x0087e756u, 3u, 0x20408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x20u));  /* 0087e756 MOV EAX,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x0087e759u, 3u, 0x903c03ull, 0x0ull);
    {   /* 0087e759 ADD EDI,dword ptr [EAX + EDX*0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[0] + c->r[2] * 4u));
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
    s3_instruction(c, 0x0087e75cu, 1u, 0x42ull, 0x0ull);
    {   /* 0087e75c INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087e75du, 5u, 0xffffff3ae9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0087e69c;  /* 0087e75d JMP 0x87e69c */
L_0087e762: ;
    s3_instruction(c, 0x0087e762u, 1u, 0x5full, 0x0ull);
    {   /* 0087e762 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0087e763u, 1u, 0x5eull, 0x0ull);
    {   /* 0087e763 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0087e764u, 1u, 0x5bull, 0x0ull);
    {   /* 0087e764 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0087e765u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0087e765 LEAVE */
    s3_instruction(c, 0x0087e766u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0087e766 RET 0x10 */
}
void fn_0087e769(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087e769u, 5u, 0xaca103b8ull, 0x0ull);
    c->r[0] = 0xaca103u;  /* 0087e769 MOV EAX,0xaca103 */
    s3_instruction(c, 0x0087e76eu, 5u, 0x1e2425e8ull, 0x0ull);
    {   /* 0087e76e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x87e773u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0087e773u);
    s3_instruction(c, 0x0087e773u, 6u, 0x5c8ec81ull, 0x0ull);
    {   /* 0087e773 SUB ESP,0x5c8 */
        uint32_t a_ = c->r[4], b_ = 0x5c8u;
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
    s3_instruction(c, 0x0087e779u, 1u, 0x53ull, 0x0ull);
    {   /* 0087e779 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e77au, 1u, 0x56ull, 0x0ull);
    {   /* 0087e77a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e77bu, 1u, 0x57ull, 0x0ull);
    {   /* 0087e77b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e77cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0087e77c MOV EDI,ECX */
    s3_instruction(c, 0x0087e77eu, 5u, 0xffbb9289e8ull, 0x0ull);
    {   /* 0087e77e CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x87e783u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x0087e783u);
    s3_instruction(c, 0x0087e783u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0087e783 MOV ESI,EAX */
    s3_instruction(c, 0x0087e785u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0087e785 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087e787u, 2u, 0xf33bull, 0x0ull);
    {   /* 0087e787 CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087e789u, 2u, 0x6f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087e7fa; }  /* 0087e789 JE 0x87e7fa */
    s3_instruction(c, 0x0087e78bu, 6u, 0xfffffa2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa2cu);  /* 0087e78b LEA ECX,dword ptr [EBP + -0x5d4] */
    s3_instruction(c, 0x0087e791u, 5u, 0x16b08de8ull, 0x0ull);
    {   /* 0087e791 CALL 0x9e9823 */
        c->r[4] -= 4; wr32(c->r[4], 0x87e796u);
        CALL_FN(009e9823);
    }
    s3_verify_return(c, 0x0087e796u);
    s3_instruction(c, 0x0087e796u, 6u, 0x1388e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x138u);  /* 0087e796 LEA ECX,dword ptr [ESI + 0x138] */
    s3_instruction(c, 0x0087e79cu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0087e79c MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0087e79fu, 5u, 0xffcba6b2e8ull, 0x0ull);
    {   /* 0087e79f CALL 0x538e56 */
        c->r[4] -= 4; wr32(c->r[4], 0x87e7a4u);
        recomp_call(c, 0x538e56u);
    }
    s3_verify_return(c, 0x0087e7a4u);
    s3_instruction(c, 0x0087e7a4u, 6u, 0xb4b7ffull, 0x0ull);
    {   /* 0087e7a4 PUSH dword ptr [EDI + 0xb4] */
        uint32_t v_ = rd32((c->r[7] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e7aau, 6u, 0xfffffa2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa2cu);  /* 0087e7aa LEA ECX,dword ptr [EBP + -0x5d4] */
    s3_instruction(c, 0x0087e7b0u, 1u, 0x50ull, 0x0ull);
    {   /* 0087e7b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e7b1u, 5u, 0x16cbb0e8ull, 0x0ull);
    {   /* 0087e7b1 CALL 0x9eb366 */
        c->r[4] -= 4; wr32(c->r[4], 0x87e7b6u);
        CALL_FN(009eb366);
    }
    s3_verify_return(c, 0x0087e7b6u);
    s3_instruction(c, 0x0087e7b6u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087e7b6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087e7b8u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087e7c7; }  /* 0087e7b8 JE 0x87e7c7 */
    s3_instruction(c, 0x0087e7bau, 6u, 0xfffffa2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa2cu);  /* 0087e7ba LEA ECX,dword ptr [EBP + -0x5d4] */
    s3_instruction(c, 0x0087e7c0u, 5u, 0xffc6f3dce8ull, 0x0ull);
    {   /* 0087e7c0 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x87e7c5u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x0087e7c5u);
    s3_instruction(c, 0x0087e7c5u, 2u, 0x24ebull, 0x0ull);
    goto L_0087e7eb;  /* 0087e7c5 JMP 0x87e7eb */
L_0087e7c7: ;
    s3_instruction(c, 0x0087e7c7u, 1u, 0x53ull, 0x0ull);
    {   /* 0087e7c7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e7c8u, 1u, 0x53ull, 0x0ull);
    {   /* 0087e7c8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e7c9u, 1u, 0x53ull, 0x0ull);
    {   /* 0087e7c9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e7cau, 1u, 0x53ull, 0x0ull);
    {   /* 0087e7ca PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e7cbu, 1u, 0x51ull, 0x0ull);
    {   /* 0087e7cb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e7ccu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0087e7cc MOV EAX,ESP */
    s3_instruction(c, 0x0087e7ceu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0087e7ce MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0087e7d1u, 5u, 0x10e68ull, 0x0ull);
    {   /* 0087e7d1 PUSH 0x10e */
        uint32_t v_ = 0x10eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e7d6u, 1u, 0x50ull, 0x0ull);
    {   /* 0087e7d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e7d7u, 5u, 0xfff20029e8ull, 0x0ull);
    {   /* 0087e7d7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87e7dcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087e7dcu);
    s3_instruction(c, 0x0087e7dcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087e7dc MOV ECX,EAX */
    s3_instruction(c, 0x0087e7deu, 5u, 0xffb87c72e8ull, 0x0ull);
    {   /* 0087e7de CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x87e7e3u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0087e7e3u);
    s3_instruction(c, 0x0087e7e3u, 5u, 0x1141f5e8ull, 0x0ull);
    {   /* 0087e7e3 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x87e7e8u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0087e7e8u);
    s3_instruction(c, 0x0087e7e8u, 3u, 0x14c483ull, 0x0ull);
    {   /* 0087e7e8 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
L_0087e7eb: ;
    s3_instruction(c, 0x0087e7ebu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0087e7eb OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087e7efu, 6u, 0xfffffa348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa34u);  /* 0087e7ef LEA ECX,dword ptr [EBP + -0x5cc] */
    s3_instruction(c, 0x0087e7f5u, 5u, 0x16b0ece8ull, 0x0ull);
    {   /* 0087e7f5 CALL 0x9e98e6 */
        c->r[4] -= 4; wr32(c->r[4], 0x87e7fau);
        CALL_FN(009e98e6);
    }
    s3_verify_return(c, 0x0087e7fau);
L_0087e7fa: ;
    s3_instruction(c, 0x0087e7fau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0087e7fa MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0087e7fdu, 1u, 0x5full, 0x0ull);
    {   /* 0087e7fd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0087e7feu, 1u, 0x5eull, 0x0ull);
    {   /* 0087e7fe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0087e7ffu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0087e7ff MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0087e806u, 1u, 0x5bull, 0x0ull);
    {   /* 0087e806 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0087e807u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0087e807 LEAVE */
    s3_instruction(c, 0x0087e808u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087e808 RET */
}
void fn_0087e809(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087e809u, 5u, 0xaca11bb8ull, 0x0ull);
    c->r[0] = 0xaca11bu;  /* 0087e809 MOV EAX,0xaca11b */
    s3_instruction(c, 0x0087e80eu, 5u, 0x1e2385e8ull, 0x0ull);
    {   /* 0087e80e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x87e813u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0087e813u);
    s3_instruction(c, 0x0087e813u, 6u, 0x5c4ec81ull, 0x0ull);
    {   /* 0087e813 SUB ESP,0x5c4 */
        uint32_t a_ = c->r[4], b_ = 0x5c4u;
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
    s3_instruction(c, 0x0087e819u, 1u, 0x56ull, 0x0ull);
    {   /* 0087e819 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e81au, 6u, 0xfffffa308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa30u);  /* 0087e81a LEA ECX,dword ptr [EBP + -0x5d0] */
    s3_instruction(c, 0x0087e820u, 5u, 0x16affee8ull, 0x0ull);
    {   /* 0087e820 CALL 0x9e9823 */
        c->r[4] -= 4; wr32(c->r[4], 0x87e825u);
        CALL_FN(009e9823);
    }
    s3_verify_return(c, 0x0087e825u);
    s3_instruction(c, 0x0087e825u, 2u, 0xf633ull, 0x0ull);
    {   /* 0087e825 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087e827u, 1u, 0x56ull, 0x0ull);
    {   /* 0087e827 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e828u, 3u, 0x875ffull, 0x0ull);
    {   /* 0087e828 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e82bu, 6u, 0xfffffa308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa30u);  /* 0087e82b LEA ECX,dword ptr [EBP + -0x5d0] */
    s3_instruction(c, 0x0087e831u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0087e831 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0087e834u, 5u, 0x16cb2de8ull, 0x0ull);
    {   /* 0087e834 CALL 0x9eb366 */
        c->r[4] -= 4; wr32(c->r[4], 0x87e839u);
        CALL_FN(009eb366);
    }
    s3_verify_return(c, 0x0087e839u);
    s3_instruction(c, 0x0087e839u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087e839 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087e83bu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087e84a; }  /* 0087e83b JE 0x87e84a */
    s3_instruction(c, 0x0087e83du, 6u, 0xfffffa308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa30u);  /* 0087e83d LEA ECX,dword ptr [EBP + -0x5d0] */
    s3_instruction(c, 0x0087e843u, 5u, 0xffc6f359e8ull, 0x0ull);
    {   /* 0087e843 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x87e848u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x0087e848u);
    s3_instruction(c, 0x0087e848u, 2u, 0x24ebull, 0x0ull);
    goto L_0087e86e;  /* 0087e848 JMP 0x87e86e */
L_0087e84a: ;
    s3_instruction(c, 0x0087e84au, 1u, 0x56ull, 0x0ull);
    {   /* 0087e84a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e84bu, 1u, 0x56ull, 0x0ull);
    {   /* 0087e84b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e84cu, 1u, 0x56ull, 0x0ull);
    {   /* 0087e84c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e84du, 1u, 0x56ull, 0x0ull);
    {   /* 0087e84d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e84eu, 1u, 0x51ull, 0x0ull);
    {   /* 0087e84e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e84fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0087e84f MOV EAX,ESP */
    s3_instruction(c, 0x0087e851u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0087e851 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0087e854u, 5u, 0x10e68ull, 0x0ull);
    {   /* 0087e854 PUSH 0x10e */
        uint32_t v_ = 0x10eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e859u, 1u, 0x50ull, 0x0ull);
    {   /* 0087e859 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087e85au, 5u, 0xfff1ffa6e8ull, 0x0ull);
    {   /* 0087e85a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87e85fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087e85fu);
    s3_instruction(c, 0x0087e85fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087e85f MOV ECX,EAX */
    s3_instruction(c, 0x0087e861u, 5u, 0xffb87befe8ull, 0x0ull);
    {   /* 0087e861 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x87e866u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0087e866u);
    s3_instruction(c, 0x0087e866u, 5u, 0x114172e8ull, 0x0ull);
    {   /* 0087e866 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x87e86bu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0087e86bu);
    s3_instruction(c, 0x0087e86bu, 3u, 0x14c483ull, 0x0ull);
    {   /* 0087e86b ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
L_0087e86e: ;
    s3_instruction(c, 0x0087e86eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0087e86e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087e872u, 6u, 0xfffffa388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa38u);  /* 0087e872 LEA ECX,dword ptr [EBP + -0x5c8] */
    s3_instruction(c, 0x0087e878u, 5u, 0x16b069e8ull, 0x0ull);
    {   /* 0087e878 CALL 0x9e98e6 */
        c->r[4] -= 4; wr32(c->r[4], 0x87e87du);
        CALL_FN(009e98e6);
    }
    s3_verify_return(c, 0x0087e87du);
    s3_instruction(c, 0x0087e87du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0087e87d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0087e880u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0087e880 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0087e887u, 1u, 0x5eull, 0x0ull);
    {   /* 0087e887 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0087e888u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0087e888 LEAVE */
    s3_instruction(c, 0x0087e889u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0087e889 RET 0x4 */
}
void fn_0087eae7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087eae7u, 1u, 0x56ull, 0x0ull);
    {   /* 0087eae7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087eae8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0087eae8 MOV ESI,ECX */
    s3_instruction(c, 0x0087eaeau, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0087eaea CALL 0x87eb0b */
        c->r[4] -= 4; wr32(c->r[4], 0x87eaefu);
        CALL_FN(0087eb0b);
    }
    s3_verify_return(c, 0x0087eaefu);
    s3_instruction(c, 0x0087eaefu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0087eaef TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087eaf4u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087eb04; }  /* 0087eaf4 JE 0x87eb04 */
    s3_instruction(c, 0x0087eaf6u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0087eaf6 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0087eaf9u, 1u, 0x50ull, 0x0ull);
    {   /* 0087eaf9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087eafau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0087eafa MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0087eaffu, 5u, 0xffb846e9e8ull, 0x0ull);
    {   /* 0087eaff CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x87eb04u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0087eb04u);
L_0087eb04: ;
    s3_instruction(c, 0x0087eb04u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0087eb04 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0087eb07u, 1u, 0x5eull, 0x0ull);
    {   /* 0087eb07 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0087eb08u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0087eb08 RET 0x4 */
}
void fn_0087eb0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087eb0bu, 5u, 0xaca315b8ull, 0x0ull);
    c->r[0] = 0xaca315u;  /* 0087eb0b MOV EAX,0xaca315 */
    s3_instruction(c, 0x0087eb10u, 5u, 0x1e2083e8ull, 0x0ull);
    {   /* 0087eb10 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x87eb15u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0087eb15u);
    s3_instruction(c, 0x0087eb15u, 1u, 0x51ull, 0x0ull);
    {   /* 0087eb15 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087eb16u, 1u, 0x53ull, 0x0ull);
    {   /* 0087eb16 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087eb17u, 1u, 0x56ull, 0x0ull);
    {   /* 0087eb17 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087eb18u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0087eb18 MOV ESI,ECX */
    s3_instruction(c, 0x0087eb1au, 7u, 0xb3a9ecf846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3a9ecu));  /* 0087eb1a MOV dword ptr [ESI + -0x8],0xb3a9ec */
    s3_instruction(c, 0x0087eb21u, 7u, 0xb3a9a0fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3a9a0u));  /* 0087eb21 MOV dword ptr [ESI + -0x4],0xb3a9a0 */
    s3_instruction(c, 0x0087eb28u, 1u, 0x57ull, 0x0ull);
    {   /* 0087eb28 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087eb29u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0087eb29 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0087eb2cu, 6u, 0xb3a99c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3a99cu));  /* 0087eb2c MOV dword ptr [ESI],0xb3a99c */
    s3_instruction(c, 0x0087eb32u, 6u, 0x6288e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x628u);  /* 0087eb32 LEA ECX,dword ptr [ESI + 0x628] */
    s3_instruction(c, 0x0087eb38u, 7u, 0xcfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xcu));  /* 0087eb38 MOV dword ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0087eb3fu, 6u, 0xaf207401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2074u));  /* 0087eb3f MOV dword ptr [ECX],0xaf2074 */
    s3_instruction(c, 0x0087eb45u, 5u, 0xffbf5c78e8ull, 0x0ull);
    {   /* 0087eb45 CALL 0x4747c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x87eb4au);
        recomp_call(c, 0x4747c2u);
    }
    s3_verify_return(c, 0x0087eb4au);
    s3_instruction(c, 0x0087eb4au, 5u, 0x757681bfull, 0x0ull);
    c->r[7] = 0x757681u;  /* 0087eb4a MOV EDI,0x757681 */
    s3_instruction(c, 0x0087eb4fu, 1u, 0x57ull, 0x0ull);
    {   /* 0087eb4f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087eb50u, 2u, 0x36aull, 0x0ull);
    {   /* 0087eb50 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087eb52u, 2u, 0x46aull, 0x0ull);
    {   /* 0087eb52 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087eb54u, 1u, 0x5bull, 0x0ull);
    {   /* 0087eb54 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0087eb55u, 1u, 0x53ull, 0x0ull);
    {   /* 0087eb55 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087eb56u, 6u, 0x61c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x61cu);  /* 0087eb56 LEA EAX,dword ptr [ESI + 0x61c] */
    s3_instruction(c, 0x0087eb5cu, 1u, 0x50ull, 0x0ull);
    {   /* 0087eb5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087eb5du, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0087eb5d MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0087eb61u, 5u, 0x1e2532e8ull, 0x0ull);
    {   /* 0087eb61 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x87eb66u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0087eb66u);
    s3_instruction(c, 0x0087eb66u, 1u, 0x57ull, 0x0ull);
    {   /* 0087eb66 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087eb67u, 2u, 0x36aull, 0x0ull);
    {   /* 0087eb67 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087eb69u, 1u, 0x53ull, 0x0ull);
    {   /* 0087eb69 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087eb6au, 6u, 0x610868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x610u);  /* 0087eb6a LEA EAX,dword ptr [ESI + 0x610] */
    s3_instruction(c, 0x0087eb70u, 1u, 0x50ull, 0x0ull);
    {   /* 0087eb70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087eb71u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0087eb71 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0087eb75u, 5u, 0x1e251ee8ull, 0x0ull);
    {   /* 0087eb75 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x87eb7au);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0087eb7au);
    s3_instruction(c, 0x0087eb7au, 6u, 0x6088e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x608u);  /* 0087eb7a LEA ECX,dword ptr [ESI + 0x608] */
    s3_instruction(c, 0x0087eb80u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0087eb80 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0087eb84u, 5u, 0xa1dee8ull, 0x0ull);
    {   /* 0087eb84 CALL 0x888d67 */
        c->r[4] -= 4; wr32(c->r[4], 0x87eb89u);
        recomp_call(c, 0x888d67u);
    }
    s3_verify_return(c, 0x0087eb89u);
    s3_instruction(c, 0x0087eb89u, 5u, 0x888a9f68ull, 0x0ull);
    {   /* 0087eb89 PUSH 0x888a9f */
        uint32_t v_ = 0x888a9fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087eb8eu, 2u, 0x36aull, 0x0ull);
    {   /* 0087eb8e PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087eb90u, 1u, 0x53ull, 0x0ull);
    {   /* 0087eb90 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087eb91u, 6u, 0x5fc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5fcu);  /* 0087eb91 LEA EAX,dword ptr [ESI + 0x5fc] */
    s3_instruction(c, 0x0087eb97u, 1u, 0x50ull, 0x0ull);
    {   /* 0087eb97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087eb98u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0087eb98 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0087eb9cu, 5u, 0x1e24f7e8ull, 0x0ull);
    {   /* 0087eb9c CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x87eba1u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0087eba1u);
    s3_instruction(c, 0x0087eba1u, 6u, 0x5f88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5f8u);  /* 0087eba1 LEA ECX,dword ptr [ESI + 0x5f8] */
    s3_instruction(c, 0x0087eba7u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0087eba7 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0087ebabu, 5u, 0xffbb588ce8ull, 0x0ull);
    {   /* 0087ebab CALL 0x43443c */
        c->r[4] -= 4; wr32(c->r[4], 0x87ebb0u);
        recomp_call(c, 0x43443cu);
    }
    s3_verify_return(c, 0x0087ebb0u);
    s3_instruction(c, 0x0087ebb0u, 6u, 0x5f48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5f4u);  /* 0087ebb0 LEA ECX,dword ptr [ESI + 0x5f4] */
    s3_instruction(c, 0x0087ebb6u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0087ebb6 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0087ebbau, 5u, 0xffbe495ee8ull, 0x0ull);
    {   /* 0087ebba CALL 0x46351d */
        c->r[4] -= 4; wr32(c->r[4], 0x87ebbfu);
        recomp_call(c, 0x46351du);
    }
    s3_verify_return(c, 0x0087ebbfu);
    s3_instruction(c, 0x0087ebbfu, 5u, 0x42849868ull, 0x0ull);
    {   /* 0087ebbf PUSH 0x428498 */
        uint32_t v_ = 0x428498u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ebc4u, 1u, 0x53ull, 0x0ull);
    {   /* 0087ebc4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ebc5u, 1u, 0x53ull, 0x0ull);
    {   /* 0087ebc5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ebc6u, 6u, 0x5e4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5e4u);  /* 0087ebc6 LEA EAX,dword ptr [ESI + 0x5e4] */
    s3_instruction(c, 0x0087ebccu, 1u, 0x50ull, 0x0ull);
    {   /* 0087ebcc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ebcdu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0087ebcd MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0087ebd1u, 5u, 0x1e24c2e8ull, 0x0ull);
    {   /* 0087ebd1 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ebd6u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0087ebd6u);
    s3_instruction(c, 0x0087ebd6u, 5u, 0x41456968ull, 0x0ull);
    {   /* 0087ebd6 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ebdbu, 1u, 0x53ull, 0x0ull);
    {   /* 0087ebdb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ebdcu, 1u, 0x53ull, 0x0ull);
    {   /* 0087ebdc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ebddu, 6u, 0x5d4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5d4u);  /* 0087ebdd LEA EAX,dword ptr [ESI + 0x5d4] */
    s3_instruction(c, 0x0087ebe3u, 1u, 0x50ull, 0x0ull);
    {   /* 0087ebe3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ebe4u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0087ebe4 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0087ebe7u, 5u, 0x1e24ace8ull, 0x0ull);
    {   /* 0087ebe7 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ebecu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0087ebecu);
    s3_instruction(c, 0x0087ebecu, 6u, 0x5d0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5d0u));  /* 0087ebec MOV EAX,dword ptr [ESI + 0x5d0] */
    s3_instruction(c, 0x0087ebf2u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087ebf2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087ebf4u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0087ebf4 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0087ebf8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087ec00; }  /* 0087ebf8 JE 0x87ec00 */
    s3_instruction(c, 0x0087ebfau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0087ebfa MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0087ebfcu, 1u, 0x50ull, 0x0ull);
    {   /* 0087ebfc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ebfdu, 3u, 0x851ffull, 0x0ull);
    {   /* 0087ebfd CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x87ec00u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087ec00u);
L_0087ec00: ;
    s3_instruction(c, 0x0087ec00u, 6u, 0x5b08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b0u);  /* 0087ec00 LEA ECX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x0087ec06u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0087ec06 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0087ec0au, 5u, 0xffba9d42e8ull, 0x0ull);
    {   /* 0087ec0a CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ec0fu);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x0087ec0fu);
    s3_instruction(c, 0x0087ec0fu, 6u, 0x5a88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5a8u);  /* 0087ec0f LEA ECX,dword ptr [ESI + 0x5a8] */
    s3_instruction(c, 0x0087ec15u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0087ec15 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0087ec19u, 5u, 0xffba9d1de8ull, 0x0ull);
    {   /* 0087ec19 CALL 0x42893b */
        c->r[4] -= 4; wr32(c->r[4], 0x87ec1eu);
        CALL_FN(0042893b);
    }
    s3_verify_return(c, 0x0087ec1eu);
    s3_instruction(c, 0x0087ec1eu, 7u, 0xbf0ff02583ull, 0x0ull);
    {   /* 0087ec1e AND dword ptr [0xbf0ff0],0x0 */
        uint32_t ad_ = 0xbf0ff0u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087ec25u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0087ec25 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087ec29u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0087ec29 MOV ECX,ESI */
    s3_instruction(c, 0x0087ec2bu, 5u, 0xad642e8ull, 0x0ull);
    {   /* 0087ec2b CALL 0x92c272 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ec30u);
        CALL_FN(0092c272);
    }
    s3_verify_return(c, 0x0087ec30u);
    s3_instruction(c, 0x0087ec30u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0087ec30 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0087ec33u, 1u, 0x5full, 0x0ull);
    {   /* 0087ec33 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0087ec34u, 1u, 0x5eull, 0x0ull);
    {   /* 0087ec34 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0087ec35u, 1u, 0x5bull, 0x0ull);
    {   /* 0087ec35 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0087ec36u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0087ec36 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0087ec3du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0087ec3d LEAVE */
    s3_instruction(c, 0x0087ec3eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ec3e RET */
}
void fn_0087fb86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087fb86u, 5u, 0xaca560b8ull, 0x0ull);
    c->r[0] = 0xaca560u;  /* 0087fb86 MOV EAX,0xaca560 */
    s3_instruction(c, 0x0087fb8bu, 5u, 0x1e1008e8ull, 0x0ull);
    {   /* 0087fb8b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x87fb90u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0087fb90u);
    s3_instruction(c, 0x0087fb90u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 0087fb90 SUB ESP,0x18 */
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
    s3_instruction(c, 0x0087fb93u, 1u, 0x53ull, 0x0ull);
    {   /* 0087fb93 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fb94u, 1u, 0x56ull, 0x0ull);
    {   /* 0087fb94 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fb95u, 1u, 0x57ull, 0x0ull);
    {   /* 0087fb95 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fb96u, 3u, 0x147d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x14u));  /* 0087fb96 MOV EDI,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0087fb99u, 3u, 0x28ff83ull, 0x0ull);
    {   /* 0087fb99 CMP EDI,0x28 */
        uint32_t a_ = c->r[7], b_ = 0x28u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087fb9cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0087fb9c MOV ESI,ECX */
    s3_instruction(c, 0x0087fb9eu, 6u, 0x19a8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0087fd3e; }  /* 0087fb9e JL 0x87fd3e */
    s3_instruction(c, 0x0087fba4u, 6u, 0x5bc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5bcu));  /* 0087fba4 MOV EAX,dword ptr [ESI + 0x5bc] */
    s3_instruction(c, 0x0087fbaau, 7u, 0x60086848dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] * 4u + 0x600u);  /* 0087fbaa LEA EAX,dword ptr [ESI + EAX*0x4 + 0x600] */
    s3_instruction(c, 0x0087fbb1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0087fbb1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0087fbb3u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0087fbb3 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087fbb5u, 2u, 0xc33bull, 0x0ull);
    {   /* 0087fbb5 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087fbb7u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0087fbbd; }  /* 0087fbb7 JNE 0x87fbbd */
    s3_instruction(c, 0x0087fbb9u, 2u, 0xc033ull, 0x0ull);
    {   /* 0087fbb9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087fbbbu, 2u, 0x3ebull, 0x0ull);
    goto L_0087fbc0;  /* 0087fbbb JMP 0x87fbc0 */
L_0087fbbd: ;
    s3_instruction(c, 0x0087fbbdu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0087fbbd MOV EAX,dword ptr [EAX + -0x4] */
L_0087fbc0: ;
    s3_instruction(c, 0x0087fbc0u, 6u, 0x5b88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5b8u));  /* 0087fbc0 MOV ECX,dword ptr [ESI + 0x5b8] */
    s3_instruction(c, 0x0087fbc6u, 3u, 0x38412bull, 0x0ull);
    {   /* 0087fbc6 SUB EAX,dword ptr [ECX + 0x38] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x38u));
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
    s3_instruction(c, 0x0087fbc9u, 1u, 0x57ull, 0x0ull);
    {   /* 0087fbc9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fbcau, 3u, 0x16c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x16u);  /* 0087fbca IMUL EAX,EAX,0x16 */
    s3_instruction(c, 0x0087fbcdu, 3u, 0x32c083ull, 0x0ull);
    {   /* 0087fbcd ADD EAX,0x32 */
        uint32_t a_ = c->r[0], b_ = 0x32u;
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
    s3_instruction(c, 0x0087fbd0u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0087fbd0 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0087fbd3u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0087fbd3 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0087fbd6u, 1u, 0x50ull, 0x0ull);
    {   /* 0087fbd6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fbd7u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0087fbd7 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0087fbdau, 1u, 0x50ull, 0x0ull);
    {   /* 0087fbda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fbdbu, 7u, 0xddc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0xdu));  /* 0087fbdb MOV dword ptr [EBP + -0x24],0xd */
    s3_instruction(c, 0x0087fbe2u, 7u, 0x32e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x32u));  /* 0087fbe2 MOV dword ptr [EBP + -0x20],0x32 */
    s3_instruction(c, 0x0087fbe9u, 7u, 0xdfe445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0xdfu));  /* 0087fbe9 MOV dword ptr [EBP + -0x1c],0xdf */
    s3_instruction(c, 0x0087fbf0u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0087fbf0 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x87fbf6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087fbf6u);
    s3_instruction(c, 0x0087fbf6u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087fbf6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087fbf8u, 6u, 0x11c840full, 0x0ull);
    if (c->eflags_zf) { goto L_0087fd1a; }  /* 0087fbf8 JE 0x87fd1a */
    s3_instruction(c, 0x0087fbfeu, 6u, 0x5b8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5b8u));  /* 0087fbfe MOV EAX,dword ptr [ESI + 0x5b8] */
    s3_instruction(c, 0x0087fc04u, 3u, 0x38488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x38u));  /* 0087fc04 MOV ECX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x0087fc07u, 3u, 0xce478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xffffffceu);  /* 0087fc07 LEA EAX,dword ptr [EDI + -0x32] */
    s3_instruction(c, 0x0087fc0au, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0087fc0a CDQ */
    s3_instruction(c, 0x0087fc0bu, 2u, 0x166aull, 0x0ull);
    {   /* 0087fc0b PUSH 0x16 */
        uint32_t v_ = 0x16u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fc0du, 1u, 0x5full, 0x0ull);
    {   /* 0087fc0d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0087fc0eu, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x87fc0eu);  /* 0087fc0e IDIV EDI */
    s3_instruction(c, 0x0087fc10u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0087fc10 MOV EDI,EAX */
    s3_instruction(c, 0x0087fc12u, 6u, 0x5bc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5bcu));  /* 0087fc12 MOV EAX,dword ptr [ESI + 0x5bc] */
    s3_instruction(c, 0x0087fc18u, 7u, 0x60086848bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0] * 4u + 0x600u));  /* 0087fc18 MOV EAX,dword ptr [ESI + EAX*0x4 + 0x600] */
    s3_instruction(c, 0x0087fc1fu, 2u, 0xf903ull, 0x0ull);
    {   /* 0087fc1f ADD EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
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
    s3_instruction(c, 0x0087fc21u, 3u, 0xf8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] * 8u);  /* 0087fc21 LEA EAX,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x0087fc24u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0087fc24 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0087fc27u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0087fc27 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0087fc2au, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0087fc2a MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0087fc2du, 5u, 0x9102e8ull, 0x0ull);
    {   /* 0087fc2d CALL 0x888d34 */
        c->r[4] -= 4; wr32(c->r[4], 0x87fc32u);
        recomp_call(c, 0x888d34u);
    }
    s3_verify_return(c, 0x0087fc32u);
    s3_instruction(c, 0x0087fc32u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0087fc32 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0087fc35u, 1u, 0x51ull, 0x0ull);
    {   /* 0087fc35 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fc36u, 1u, 0x51ull, 0x0ull);
    {   /* 0087fc36 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fc37u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0087fc37 MOV ECX,ESP */
    s3_instruction(c, 0x0087fc39u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0087fc39 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0087fc3cu, 3u, 0x146589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[4]));  /* 0087fc3c MOV dword ptr [EBP + 0x14],ESP */
    s3_instruction(c, 0x0087fc3fu, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 0087fc3f MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x0087fc42u, 5u, 0x90ede8ull, 0x0ull);
    {   /* 0087fc42 CALL 0x888d34 */
        c->r[4] -= 4; wr32(c->r[4], 0x87fc47u);
        recomp_call(c, 0x888d34u);
    }
    s3_verify_return(c, 0x0087fc47u);
    s3_instruction(c, 0x0087fc47u, 3u, 0xfc5e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0xfffffffcu);  /* 0087fc47 LEA EBX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0087fc4au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0087fc4a MOV ECX,EBX */
    s3_instruction(c, 0x0087fc4cu, 5u, 0x31f5e8ull, 0x0ull);
    {   /* 0087fc4c CALL 0x882e46 */
        c->r[4] -= 4; wr32(c->r[4], 0x87fc51u);
        CALL_FN(00882e46);
    }
    s3_verify_return(c, 0x0087fc51u);
    s3_instruction(c, 0x0087fc51u, 2u, 0xd233ull, 0x0ull);
    {   /* 0087fc51 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087fc53u, 2u, 0xc23bull, 0x0ull);
    {   /* 0087fc53 CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087fc55u, 2u, 0x6374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087fcba; }  /* 0087fc55 JE 0x87fcba */
    s3_instruction(c, 0x0087fc57u, 7u, 0x201087d81ull, 0x0ull);
    {   /* 0087fc57 CMP dword ptr [EBP + 0x8],0x201 */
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
    s3_instruction(c, 0x0087fc5eu, 2u, 0x4875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0087fca8; }  /* 0087fc5e JNE 0x87fca8 */
    s3_instruction(c, 0x0087fc60u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0087fc60 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0087fc63u, 3u, 0x8b70full, 0x0ull);
    c->r[1] = (uint32_t)(rd16(c->r[0]));  /* 0087fc63 MOVZX ECX,word ptr [EAX] */
    s3_instruction(c, 0x0087fc66u, 6u, 0x5bc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5bcu));  /* 0087fc66 MOV EAX,dword ptr [ESI + 0x5bc] */
    s3_instruction(c, 0x0087fc6cu, 7u, 0x61486bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + c->r[0] * 4u + 0x614u));  /* 0087fc6c MOV EDI,dword ptr [ESI + EAX*0x4 + 0x614] */
    s3_instruction(c, 0x0087fc73u, 4u, 0x4cf5439ull, 0x0ull);
    {   /* 0087fc73 CMP dword ptr [EDI + ECX*0x8 + 0x4],EDX */
        uint32_t ad_ = (c->r[7] + c->r[1] * 8u + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087fc77u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087fc89; }  /* 0087fc77 JE 0x87fc89 */
    s3_instruction(c, 0x0087fc79u, 2u, 0x138bull, 0x0ull);
    c->r[2] = rd32(c->r[3]);  /* 0087fc79 MOV EDX,dword ptr [EBX] */
    s3_instruction(c, 0x0087fc7bu, 6u, 0x3e8c181ull, 0x0ull);
    {   /* 0087fc7b ADD ECX,0x3e8 */
        uint32_t a_ = c->r[1], b_ = 0x3e8u;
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
    s3_instruction(c, 0x0087fc81u, 3u, 0x48048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 2u);  /* 0087fc81 LEA EAX,dword ptr [EAX + ECX*0x2] */
    s3_instruction(c, 0x0087fc84u, 2u, 0xc803ull, 0x0ull);
    {   /* 0087fc84 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x0087fc86u, 1u, 0x51ull, 0x0ull);
    {   /* 0087fc86 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fc87u, 2u, 0x1aebull, 0x0ull);
    goto L_0087fca3;  /* 0087fc87 JMP 0x87fca3 */
L_0087fc89: ;
    s3_instruction(c, 0x0087fc89u, 7u, 0x62086b48bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + c->r[0] * 4u + 0x620u));  /* 0087fc89 MOV ESI,dword ptr [ESI + EAX*0x4 + 0x620] */
    s3_instruction(c, 0x0087fc90u, 4u, 0x4ce5439ull, 0x0ull);
    {   /* 0087fc90 CMP dword ptr [ESI + ECX*0x8 + 0x4],EDX */
        uint32_t ad_ = (c->r[6] + c->r[1] * 8u + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087fc94u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087fca8; }  /* 0087fc94 JE 0x87fca8 */
    s3_instruction(c, 0x0087fc96u, 2u, 0x138bull, 0x0ull);
    c->r[2] = rd32(c->r[3]);  /* 0087fc96 MOV EDX,dword ptr [EBX] */
    s3_instruction(c, 0x0087fc98u, 3u, 0x48048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 2u);  /* 0087fc98 LEA EAX,dword ptr [EAX + ECX*0x2] */
    s3_instruction(c, 0x0087fc9bu, 7u, 0xfa001848dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] + 0xfa0u);  /* 0087fc9b LEA EAX,dword ptr [ECX + EAX*0x1 + 0xfa0] */
    s3_instruction(c, 0x0087fca2u, 1u, 0x50ull, 0x0ull);
    {   /* 0087fca2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0087fca3: ;
    s3_instruction(c, 0x0087fca3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0087fca3 MOV ECX,EBX */
    s3_instruction(c, 0x0087fca5u, 3u, 0x2052ffull, 0x0ull);
    {   /* 0087fca5 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x87fca8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087fca8u);
L_0087fca8: ;
    s3_instruction(c, 0x0087fca8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0087fca8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087fcacu, 4u, 0xf07d83ull, 0x0ull);
    {   /* 0087fcac CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0087fcb0u, 6u, 0x88840full, 0x0ull);
    if (c->eflags_zf) { goto L_0087fd3e; }  /* 0087fcb0 JE 0x87fd3e */
    s3_instruction(c, 0x0087fcb6u, 2u, 0x6aull, 0x0ull);
    {   /* 0087fcb6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fcb8u, 2u, 0x56ebull, 0x0ull);
    goto L_0087fd10;  /* 0087fcb8 JMP 0x87fd10 */
L_0087fcba: ;
    s3_instruction(c, 0x0087fcbau, 6u, 0x5c0be39ull, 0x0ull);
    {   /* 0087fcba CMP dword ptr [ESI + 0x5c0],EDI */
        uint32_t ad_ = (c->r[6] + 0x5c0u);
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
    s3_instruction(c, 0x0087fcc0u, 2u, 0x4474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087fd06; }  /* 0087fcc0 JE 0x87fd06 */
    s3_instruction(c, 0x0087fcc2u, 1u, 0x57ull, 0x0ull);
    {   /* 0087fcc2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fcc3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0087fcc3 MOV ECX,EBX */
    s3_instruction(c, 0x0087fcc5u, 5u, 0x4a28e8ull, 0x0ull);
    {   /* 0087fcc5 CALL 0x8846f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x87fccau);
        CALL_FN(008846f2);
    }
    s3_verify_return(c, 0x0087fccau);
    s3_instruction(c, 0x0087fccau, 2u, 0xff33ull, 0x0ull);
    {   /* 0087fcca XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087fcccu, 6u, 0x5c8be39ull, 0x0ull);
    {   /* 0087fccc CMP dword ptr [ESI + 0x5c8],EDI */
        uint32_t ad_ = (c->r[6] + 0x5c8u);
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
    s3_instruction(c, 0x0087fcd2u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087fce9; }  /* 0087fcd2 JE 0x87fce9 */
    s3_instruction(c, 0x0087fcd4u, 6u, 0x5ccbe39ull, 0x0ull);
    {   /* 0087fcd4 CMP dword ptr [ESI + 0x5cc],EDI */
        uint32_t ad_ = (c->r[6] + 0x5ccu);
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
    s3_instruction(c, 0x0087fcdau, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087fcf2; }  /* 0087fcda JE 0x87fcf2 */
    s3_instruction(c, 0x0087fcdcu, 6u, 0x6108e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x610u));  /* 0087fcdc MOV ECX,dword ptr [ESI + 0x610] */
    s3_instruction(c, 0x0087fce2u, 5u, 0xffffc82ee8ull, 0x0ull);
    {   /* 0087fce2 CALL 0x87c515 */
        c->r[4] -= 4; wr32(c->r[4], 0x87fce7u);
        recomp_call(c, 0x87c515u);
    }
    s3_verify_return(c, 0x0087fce7u);
    s3_instruction(c, 0x0087fce7u, 2u, 0x9ebull, 0x0ull);
    goto L_0087fcf2;  /* 0087fce7 JMP 0x87fcf2 */
L_0087fce9: ;
    s3_instruction(c, 0x0087fce9u, 2u, 0x16aull, 0x0ull);
    {   /* 0087fce9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fcebu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0087fceb MOV ECX,EBX */
    s3_instruction(c, 0x0087fcedu, 5u, 0x453ae8ull, 0x0ull);
    {   /* 0087fced CALL 0x88422c */
        c->r[4] -= 4; wr32(c->r[4], 0x87fcf2u);
        recomp_call(c, 0x88422cu);
    }
    s3_verify_return(c, 0x0087fcf2u);
L_0087fcf2: ;
    s3_instruction(c, 0x0087fcf2u, 1u, 0x57ull, 0x0ull);
    {   /* 0087fcf2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fcf3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0087fcf3 MOV ECX,EBX */
    s3_instruction(c, 0x0087fcf5u, 5u, 0x1607cfe8ull, 0x0ull);
    {   /* 0087fcf5 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x87fcfau);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0087fcfau);
    s3_instruction(c, 0x0087fcfau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0087fcfa OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087fcfeu, 3u, 0xf07d39ull, 0x0ull);
    {   /* 0087fcfe CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0087fd01u, 2u, 0x3b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087fd3e; }  /* 0087fd01 JE 0x87fd3e */
    s3_instruction(c, 0x0087fd03u, 1u, 0x57ull, 0x0ull);
    {   /* 0087fd03 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fd04u, 2u, 0xaebull, 0x0ull);
    goto L_0087fd10;  /* 0087fd04 JMP 0x87fd10 */
L_0087fd06: ;
    s3_instruction(c, 0x0087fd06u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0087fd06 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087fd0au, 3u, 0xf05539ull, 0x0ull);
    {   /* 0087fd0a CMP dword ptr [EBP + -0x10],EDX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087fd0du, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087fd3e; }  /* 0087fd0d JE 0x87fd3e */
    s3_instruction(c, 0x0087fd0fu, 1u, 0x52ull, 0x0ull);
    {   /* 0087fd0f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0087fd10: ;
    s3_instruction(c, 0x0087fd10u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0087fd10 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0087fd13u, 5u, 0x90cbe8ull, 0x0ull);
    {   /* 0087fd13 CALL 0x888de3 */
        c->r[4] -= 4; wr32(c->r[4], 0x87fd18u);
        recomp_call(c, 0x888de3u);
    }
    s3_verify_return(c, 0x0087fd18u);
    s3_instruction(c, 0x0087fd18u, 2u, 0x24ebull, 0x0ull);
    goto L_0087fd3e;  /* 0087fd18 JMP 0x87fd3e */
L_0087fd1a: ;
    s3_instruction(c, 0x0087fd1au, 6u, 0x5c09e39ull, 0x0ull);
    {   /* 0087fd1a CMP dword ptr [ESI + 0x5c0],EBX */
        uint32_t ad_ = (c->r[6] + 0x5c0u);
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
    s3_instruction(c, 0x0087fd20u, 6u, 0x5c0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5c0u);  /* 0087fd20 LEA EAX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x0087fd26u, 2u, 0x167cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0087fd3e; }  /* 0087fd26 JL 0x87fd3e */
    s3_instruction(c, 0x0087fd28u, 3u, 0xff0883ull, 0x0ull);
    {   /* 0087fd28 OR dword ptr [EAX],0xffffffff */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087fd2bu, 3u, 0xfcc683ull, 0x0ull);
    {   /* 0087fd2b ADD ESI,-0x4 */
        uint32_t a_ = c->r[6], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x0087fd2eu, 1u, 0x53ull, 0x0ull);
    {   /* 0087fd2e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fd2fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0087fd2f MOV ECX,ESI */
    s3_instruction(c, 0x0087fd31u, 5u, 0x44f6e8ull, 0x0ull);
    {   /* 0087fd31 CALL 0x88422c */
        c->r[4] -= 4; wr32(c->r[4], 0x87fd36u);
        recomp_call(c, 0x88422cu);
    }
    s3_verify_return(c, 0x0087fd36u);
    s3_instruction(c, 0x0087fd36u, 1u, 0x53ull, 0x0ull);
    {   /* 0087fd36 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fd37u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0087fd37 MOV ECX,ESI */
    s3_instruction(c, 0x0087fd39u, 5u, 0x16078be8ull, 0x0ull);
    {   /* 0087fd39 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x87fd3eu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0087fd3eu);
L_0087fd3e: ;
    s3_instruction(c, 0x0087fd3eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0087fd3e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0087fd41u, 1u, 0x5full, 0x0ull);
    {   /* 0087fd41 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0087fd42u, 1u, 0x5eull, 0x0ull);
    {   /* 0087fd42 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0087fd43u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0087fd43 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0087fd4au, 1u, 0x5bull, 0x0ull);
    {   /* 0087fd4a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0087fd4bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0087fd4b LEAVE */
    s3_instruction(c, 0x0087fd4cu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0087fd4c RET 0x10 */
}
