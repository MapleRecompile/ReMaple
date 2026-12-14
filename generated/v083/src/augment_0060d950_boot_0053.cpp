#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005311c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005311c1u, 5u, 0xa8b5f0b8ull, 0x0ull);
    c->r[0] = 0xa8b5f0u;  /* 005311c1 MOV EAX,0xa8b5f0 */
    s3_instruction(c, 0x005311c6u, 5u, 0x52f9cde8ull, 0x0ull);
    {   /* 005311c6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5311cbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005311cbu);
    s3_instruction(c, 0x005311cbu, 3u, 0x38ec83ull, 0x0ull);
    {   /* 005311cb SUB ESP,0x38 */
        uint32_t a_ = c->r[4], b_ = 0x38u;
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
    s3_instruction(c, 0x005311ceu, 1u, 0x56ull, 0x0ull);
    {   /* 005311ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005311cfu, 1u, 0x57ull, 0x0ull);
    {   /* 005311cf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005311d0u, 2u, 0x86aull, 0x0ull);
    {   /* 005311d0 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005311d2u, 1u, 0x59ull, 0x0ull);
    {   /* 005311d2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005311d3u, 2u, 0xc033ull, 0x0ull);
    {   /* 005311d3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005311d5u, 2u, 0xf633ull, 0x0ull);
    {   /* 005311d5 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005311d7u, 3u, 0xbc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[6]));  /* 005311d7 MOV dword ptr [EBP + -0x44],ESI */
    s3_instruction(c, 0x005311dau, 3u, 0xc07d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffc0u);  /* 005311da LEA EDI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x005311ddu, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 005311dd STOSD.REP */
    s3_instruction(c, 0x005311dfu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 005311df MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x005311e5u, 2u, 0xab66ull, 0x0ull);
    stosw(c);  /* 005311e5 STOSW */
    s3_instruction(c, 0x005311e7u, 1u, 0xaaull, 0x0ull);
    stosb(c);  /* 005311e7 STOSB */
    s3_instruction(c, 0x005311e8u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 005311e8 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x005311ebu, 1u, 0x50ull, 0x0ull);
    {   /* 005311eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005311ecu, 3u, 0x875ffull, 0x0ull);
    {   /* 005311ec PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005311efu, 5u, 0x50e85de8ull, 0x0ull);
    {   /* 005311ef CALL 0xa3fa51 */
        c->r[4] -= 4; wr32(c->r[4], 0x5311f4u);
        CALL_FN(00a3fa51);
    }
    s3_verify_return(c, 0x005311f4u);
    s3_instruction(c, 0x005311f4u, 3u, 0xbc7539ull, 0x0ull);
    {   /* 005311f4 CMP dword ptr [EBP + -0x44],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffbcu);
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
    s3_instruction(c, 0x005311f7u, 2u, 0x2775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00531220; }  /* 005311f7 JNE 0x531220 */
    s3_instruction(c, 0x005311f9u, 1u, 0x56ull, 0x0ull);
    {   /* 005311f9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005311fau, 2u, 0x16aull, 0x0ull);
    {   /* 005311fa PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005311fcu, 1u, 0x56ull, 0x0ull);
    {   /* 005311fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005311fdu, 1u, 0x56ull, 0x0ull);
    {   /* 005311fd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005311feu, 1u, 0x51ull, 0x0ull);
    {   /* 005311fe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005311ffu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005311ff MOV EAX,ESP */
    s3_instruction(c, 0x00531201u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00531201 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00531204u, 5u, 0x17168ull, 0x0ull);
    {   /* 00531204 PUSH 0x171 */
        uint32_t v_ = 0x171u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00531209u, 1u, 0x50ull, 0x0ull);
    {   /* 00531209 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053120au, 5u, 0x26d5f6e8ull, 0x0ull);
    {   /* 0053120a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x53120fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0053120fu);
    s3_instruction(c, 0x0053120fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0053120f MOV ECX,EAX */
    s3_instruction(c, 0x00531211u, 5u, 0xffed523fe8ull, 0x0ull);
    {   /* 00531211 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x531216u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00531216u);
    s3_instruction(c, 0x00531216u, 5u, 0x4617c2e8ull, 0x0ull);
    {   /* 00531216 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x53121bu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0053121bu);
    s3_instruction(c, 0x0053121bu, 3u, 0x14c483ull, 0x0ull);
    {   /* 0053121b ADD ESP,0x14 */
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
    s3_instruction(c, 0x0053121eu, 2u, 0x40ebull, 0x0ull);
    goto L_00531260;  /* 0053121e JMP 0x531260 */
L_00531220: ;
    s3_instruction(c, 0x00531220u, 5u, 0x8268ull, 0x0ull);
    {   /* 00531220 PUSH 0x82 */
        uint32_t v_ = 0x82u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00531225u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00531225 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00531228u, 5u, 0x1bb7a1e8ull, 0x0ull);
    {   /* 00531228 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x53122du);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0053122du);
    s3_instruction(c, 0x0053122du, 2u, 0x36aull, 0x0ull);
    {   /* 0053122d PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053122fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0053122f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00531232u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00531232 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00531235u, 5u, 0xffed530fe8ull, 0x0ull);
    {   /* 00531235 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x53123au);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0053123au);
    s3_instruction(c, 0x0053123au, 3u, 0x875ffull, 0x0ull);
    {   /* 0053123a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053123du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0053123d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00531240u, 5u, 0xffed5361e8ull, 0x0ull);
    {   /* 00531240 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x531245u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00531245u);
    s3_instruction(c, 0x00531245u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00531245 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0053124bu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0053124b LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0053124eu, 1u, 0x50ull, 0x0ull);
    {   /* 0053124e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053124fu, 5u, 0xfff65127e8ull, 0x0ull);
    {   /* 0053124f CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x531254u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00531254u);
    s3_instruction(c, 0x00531254u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00531254 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00531258u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00531258 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0053125bu, 5u, 0xffef7a91e8ull, 0x0ull);
    {   /* 0053125b CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x531260u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00531260u);
L_00531260: ;
    s3_instruction(c, 0x00531260u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00531260 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00531263u, 1u, 0x5full, 0x0ull);
    {   /* 00531263 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00531264u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00531264 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0053126bu, 1u, 0x5eull, 0x0ull);
    {   /* 0053126b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0053126cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0053126c LEAVE */
    s3_instruction(c, 0x0053126du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0053126d RET 0x4 */
}
