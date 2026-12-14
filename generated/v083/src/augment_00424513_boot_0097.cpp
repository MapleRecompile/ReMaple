#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00971658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00971658u, 5u, 0xadfd16b8ull, 0x0ull);
    c->r[0] = 0xadfd16u;  /* 00971658 MOV EAX,0xadfd16 */
    s3_instruction(c, 0x0097165du, 5u, 0xef536e8ull, 0x0ull);
    {   /* 0097165d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x971662u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00971662u);
    s3_instruction(c, 0x00971662u, 1u, 0x51ull, 0x0ull);
    {   /* 00971662 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971663u, 1u, 0x53ull, 0x0ull);
    {   /* 00971663 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971664u, 1u, 0x56ull, 0x0ull);
    {   /* 00971664 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971665u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00971665 MOV ESI,ECX */
    s3_instruction(c, 0x00971667u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00971667 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0097166au, 1u, 0x51ull, 0x0ull);
    {   /* 0097166a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097166bu, 1u, 0x51ull, 0x0ull);
    {   /* 0097166b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097166cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0097166c MOV ECX,ESP */
    s3_instruction(c, 0x0097166eu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0097166e XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00971670u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00971670 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00971673u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00971673 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00971676u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00971676 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00971679u, 5u, 0xffab731ce8ull, 0x0ull);
    {   /* 00971679 CALL 0x42899a */
        c->r[4] -= 4; wr32(c->r[4], 0x97167eu);
        recomp_call(c, 0x42899au);
    }
    s3_verify_return(c, 0x0097167eu);
    s3_instruction(c, 0x0097167eu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0097167e MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00971681u, 5u, 0xffab6f97e8ull, 0x0ull);
    {   /* 00971681 CALL 0x42861d */
        c->r[4] -= 4; wr32(c->r[4], 0x971686u);
        recomp_call(c, 0x42861du);
    }
    s3_verify_return(c, 0x00971686u);
    s3_instruction(c, 0x00971686u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00971686 MOV ECX,EAX */
    s3_instruction(c, 0x00971688u, 5u, 0x96ce9e8ull, 0x0ull);
    {   /* 00971688 CALL 0xa08376 */
        c->r[4] -= 4; wr32(c->r[4], 0x97168du);
        recomp_call(c, 0xa08376u);
    }
    s3_verify_return(c, 0x0097168du);
    s3_instruction(c, 0x0097168du, 5u, 0x328068ull, 0x0ull);
    {   /* 0097168d PUSH 0x3280 */
        uint32_t v_ = 0x3280u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971692u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00971692 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00971697u, 5u, 0xffa919c9e8ull, 0x0ull);
    {   /* 00971697 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x97169cu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0097169cu);
    TAIL_FN(0097169c); return;
}
void fn_0097169c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0097169cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0097169c MOV ECX,EAX */
    s3_instruction(c, 0x0097169eu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0097169e MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x009716a1u, 2u, 0xcb3bull, 0x0ull);
    {   /* 009716a1 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009716a3u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009716a3 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009716a7u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009716b5; }  /* 009716a7 JE 0x9716b5 */
    s3_instruction(c, 0x009716a9u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 009716a9 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009716acu, 2u, 0x30ffull, 0x0ull);
    {   /* 009716ac PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009716aeu, 5u, 0xfffd74efe8ull, 0x0ull);
    {   /* 009716ae CALL 0x948ba2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9716b3u);
        CALL_FN(00948ba2);
    }
    s3_verify_return(c, 0x009716b3u);
    s3_instruction(c, 0x009716b3u, 2u, 0x2ebull, 0x0ull);
    goto L_009716b7;  /* 009716b3 JMP 0x9716b7 */
L_009716b5: ;
    s3_instruction(c, 0x009716b5u, 2u, 0xc033ull, 0x0ull);
    {   /* 009716b5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009716b7: ;
    s3_instruction(c, 0x009716b7u, 1u, 0x50ull, 0x0ull);
    {   /* 009716b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009716b8u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 009716b8 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009716bbu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009716bb MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x009716beu, 5u, 0x1c3be8ull, 0x0ull);
    {   /* 009716be CALL 0x9732fe */
        c->r[4] -= 4; wr32(c->r[4], 0x9716c3u);
        CALL_FN(009732fe);
    }
    s3_verify_return(c, 0x009716c3u);
    s3_instruction(c, 0x009716c3u, 3u, 0x84e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 009716c3 MOV ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x009716c6u, 5u, 0xfffd7e48e8ull, 0x0ull);
    {   /* 009716c6 CALL 0x949513 */
        c->r[4] -= 4; wr32(c->r[4], 0x9716cbu);
        CALL_FN(00949513);
    }
    s3_verify_return(c, 0x009716cbu);
    s3_instruction(c, 0x009716cbu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009716cb OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009716cfu, 3u, 0xc5d39ull, 0x0ull);
    {   /* 009716cf CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x009716d2u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009716dd; }  /* 009716d2 JE 0x9716dd */
    s3_instruction(c, 0x009716d4u, 1u, 0x53ull, 0x0ull);
    {   /* 009716d4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009716d5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009716d5 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009716d8u, 5u, 0xffab7567e8ull, 0x0ull);
    {   /* 009716d8 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x9716ddu);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x009716ddu);
L_009716dd: ;
    s3_instruction(c, 0x009716ddu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009716dd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009716e0u, 1u, 0x5eull, 0x0ull);
    {   /* 009716e0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009716e1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009716e1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009716e8u, 1u, 0x5bull, 0x0ull);
    {   /* 009716e8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009716e9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009716e9 LEAVE */
    s3_instruction(c, 0x009716eau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009716ea RET 0x8 */
}
void fn_009732fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009732feu, 1u, 0x55ull, 0x0ull);
    {   /* 009732fe PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009732ffu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009732ff MOV EBP,ESP */
    s3_instruction(c, 0x00973301u, 1u, 0x51ull, 0x0ull);
    {   /* 00973301 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00973302u, 1u, 0x51ull, 0x0ull);
    {   /* 00973302 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00973303u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00973303 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00973306u, 1u, 0x56ull, 0x0ull);
    {   /* 00973306 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00973307u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00973307 MOV ESI,ECX */
    s3_instruction(c, 0x00973309u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00973309 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0097330cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0097330c NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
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
    s3_instruction(c, 0x0097330eu, 2u, 0xc01bull, 0x0ull);
    {   /* 0097330e SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973310u, 2u, 0xc123ull, 0x0ull);
    {   /* 00973310 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00973312u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00973312 MOV ECX,EAX */
    s3_instruction(c, 0x00973314u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00973314 ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x00973317u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00973317 NEG ECX */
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
    s3_instruction(c, 0x00973319u, 2u, 0xc91bull, 0x0ull);
    {   /* 00973319 SBB ECX,ECX */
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
    s3_instruction(c, 0x0097331bu, 2u, 0xc823ull, 0x0ull);
    {   /* 0097331b AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097331du, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0097331d MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00973320u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00973320 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00973323u, 5u, 0xffc69594e8ull, 0x0ull);
    {   /* 00973323 CALL 0x5dc8bc */
        c->r[4] -= 4; wr32(c->r[4], 0x973328u);
        recomp_call(c, 0x5dc8bcu);
    }
    s3_verify_return(c, 0x00973328u);
    s3_instruction(c, 0x00973328u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00973328 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0097332bu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0097332b MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0097332eu, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 0097332e MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x00973331u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00973331 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00973334u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00973334 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00973337u, 5u, 0xffc6959de8ull, 0x0ull);
    {   /* 00973337 CALL 0x5dc8d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x97333cu);
        recomp_call(c, 0x5dc8d9u);
    }
    s3_verify_return(c, 0x0097333cu);
    s3_instruction(c, 0x0097333cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0097333c MOV EAX,ESI */
    s3_instruction(c, 0x0097333eu, 1u, 0x5eull, 0x0ull);
    {   /* 0097333e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0097333fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0097333f LEAVE */
    s3_instruction(c, 0x00973340u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00973340 RET 0x4 */
}
void fn_00978906(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00978906u, 5u, 0xae0050b8ull, 0x0ull);
    c->r[0] = 0xae0050u;  /* 00978906 MOV EAX,0xae0050 */
    s3_instruction(c, 0x0097890bu, 5u, 0xe8288e8ull, 0x0ull);
    {   /* 0097890b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x978910u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00978910u);
    s3_instruction(c, 0x00978910u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 00978910 SUB ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x00978913u, 1u, 0x53ull, 0x0ull);
    {   /* 00978913 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978914u, 1u, 0x56ull, 0x0ull);
    {   /* 00978914 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978915u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00978915 MOV EBX,ECX */
    s3_instruction(c, 0x00978917u, 6u, 0x11a4b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x11a4u));  /* 00978917 MOV ESI,dword ptr [EBX + 0x11a4] */
    s3_instruction(c, 0x0097891du, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 0097891d LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x00978920u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00978920 NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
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
    s3_instruction(c, 0x00978922u, 2u, 0xf61bull, 0x0ull);
    {   /* 00978922 SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00978924u, 2u, 0xf023ull, 0x0ull);
    {   /* 00978924 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00978926u, 1u, 0x57ull, 0x0ull);
    {   /* 00978926 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978927u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00978927 MOV ECX,ESI */
    s3_instruction(c, 0x00978929u, 5u, 0x38ffae8ull, 0x0ull);
    {   /* 00978929 CALL 0x9b1928 */
        c->r[4] -= 4; wr32(c->r[4], 0x97892eu);
        recomp_call(c, 0x9b1928u);
    }
    s3_verify_return(c, 0x0097892eu);
    s3_instruction(c, 0x0097892eu, 6u, 0x148b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x148u));  /* 0097892e MOV ESI,dword ptr [ESI + 0x148] */
    s3_instruction(c, 0x00978934u, 6u, 0x88838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x88u));  /* 00978934 MOV EAX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x0097893au, 2u, 0xff33ull, 0x0ull);
    {   /* 0097893a XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097893cu, 6u, 0x888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x88u);  /* 0097893c LEA ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x00978942u, 1u, 0x57ull, 0x0ull);
    {   /* 00978942 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978943u, 1u, 0x56ull, 0x0ull);
    {   /* 00978943 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978944u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00978944 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x978947u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00978947u);
    s3_instruction(c, 0x00978947u, 5u, 0xe90be8ull, 0x0ull);
    {   /* 00978947 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x97894cu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0097894cu);
    s3_instruction(c, 0x0097894cu, 6u, 0x2ae0832bull, 0x0ull);
    {   /* 0097894c SUB EAX,dword ptr [EBX + 0x2ae0] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x2ae0u));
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
    s3_instruction(c, 0x00978952u, 6u, 0x2ae4833bull, 0x0ull);
    {   /* 00978952 CMP EAX,dword ptr [EBX + 0x2ae4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x2ae4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00978958u, 2u, 0x2b7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00978985; }  /* 00978958 JLE 0x978985 */
    s3_instruction(c, 0x0097895au, 6u, 0x2aec838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x2aecu));  /* 0097895a MOV EAX,dword ptr [EBX + 0x2aec] */
    s3_instruction(c, 0x00978960u, 2u, 0xc73bull, 0x0ull);
    {   /* 00978960 CMP EAX,EDI */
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
    s3_instruction(c, 0x00978962u, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00978979; }  /* 00978962 JNE 0x978979 */
    s3_instruction(c, 0x00978964u, 6u, 0x2ae8bb39ull, 0x0ull);
    {   /* 00978964 CMP dword ptr [EBX + 0x2ae8],EDI */
        uint32_t ad_ = (c->r[3] + 0x2ae8u);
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
    s3_instruction(c, 0x0097896au, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00978975; }  /* 0097896a JE 0x978975 */
    s3_instruction(c, 0x0097896cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0097896c MOV ECX,EBX */
    s3_instruction(c, 0x0097896eu, 5u, 0x9a9e8ull, 0x0ull);
    {   /* 0097896e CALL 0x97931c */
        c->r[4] -= 4; wr32(c->r[4], 0x978973u);
        CALL_FN(0097931c);
    }
    s3_verify_return(c, 0x00978973u);
    s3_instruction(c, 0x00978973u, 2u, 0x10ebull, 0x0ull);
    goto L_00978985;  /* 00978973 JMP 0x978985 */
L_00978975: ;
    s3_instruction(c, 0x00978975u, 2u, 0xc73bull, 0x0ull);
    {   /* 00978975 CMP EAX,EDI */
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
    s3_instruction(c, 0x00978977u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00978985; }  /* 00978977 JE 0x978985 */
L_00978979: ;
    s3_instruction(c, 0x00978979u, 6u, 0x2aecbb89ull, 0x0ull);
    wr32((c->r[3] + 0x2aecu), (uint32_t)(c->r[7]));  /* 00978979 MOV dword ptr [EBX + 0x2aec],EDI */
    s3_instruction(c, 0x0097897fu, 6u, 0x2ae8bb89ull, 0x0ull);
    wr32((c->r[3] + 0x2ae8u), (uint32_t)(c->r[7]));  /* 0097897f MOV dword ptr [EBX + 0x2ae8],EDI */
L_00978985: ;
    s3_instruction(c, 0x00978985u, 6u, 0x2af4bb39ull, 0x0ull);
    {   /* 00978985 CMP dword ptr [EBX + 0x2af4],EDI */
        uint32_t ad_ = (c->r[3] + 0x2af4u);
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
    s3_instruction(c, 0x0097898bu, 6u, 0x10a840full, 0x0ull);
    if (c->eflags_zf) { goto L_00978a9b; }  /* 0097898b JE 0x978a9b */
    s3_instruction(c, 0x00978991u, 6u, 0xbf134805ddull, 0x0ull);
    fpush(c, rdf64(0xbf1348u));  /* 00978991 FLD double ptr [0xbf1348] */
    s3_instruction(c, 0x00978997u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 00978997 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0097899du, 6u, 0xaf373005dcull, 0x0ull);
    {   /* 0097899d FADD double ptr [0xaf3730] */
        double v_ = rdf64(0xaf3730u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009789a3u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 009789a3 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009789a6u, 1u, 0x50ull, 0x0ull);
    {   /* 009789a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009789a7u, 6u, 0xbf13481dddull, 0x0ull);
    {   /* 009789a7 FSTP double ptr [0xbf1348] */
        wrf64(0xbf1348u, ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009789adu, 2u, 0xd6ffull, 0x0ull);
    {   /* 009789ad CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x9789afu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009789afu);
    s3_instruction(c, 0x009789afu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 009789af MOV EDI,0xbf6300 */
    s3_instruction(c, 0x009789b4u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 009789b4 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009789b7u, 1u, 0x57ull, 0x0ull);
    {   /* 009789b7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009789b8u, 1u, 0x50ull, 0x0ull);
    {   /* 009789b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009789b9u, 5u, 0xffa8a1cee8ull, 0x0ull);
    {   /* 009789b9 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x9789beu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x009789beu);
    s3_instruction(c, 0x009789beu, 2u, 0xc085ull, 0x0ull);
    {   /* 009789be TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009789c0u, 1u, 0x59ull, 0x0ull);
    {   /* 009789c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009789c1u, 1u, 0x59ull, 0x0ull);
    {   /* 009789c1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009789c2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009789ca; }  /* 009789c2 JGE 0x9789ca */
    s3_instruction(c, 0x009789c4u, 1u, 0x50ull, 0x0ull);
    {   /* 009789c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009789c5u, 5u, 0xe741ae8ull, 0x0ull);
    {   /* 009789c5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9789cau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009789cau);
L_009789ca: ;
    s3_instruction(c, 0x009789cau, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009789ca AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009789ceu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 009789ce LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009789d1u, 1u, 0x50ull, 0x0ull);
    {   /* 009789d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009789d2u, 2u, 0xd6ffull, 0x0ull);
    {   /* 009789d2 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x9789d4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009789d4u);
    s3_instruction(c, 0x009789d4u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 009789d4 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009789d7u, 1u, 0x57ull, 0x0ull);
    {   /* 009789d7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009789d8u, 1u, 0x50ull, 0x0ull);
    {   /* 009789d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009789d9u, 5u, 0xffa8a1aee8ull, 0x0ull);
    {   /* 009789d9 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x9789deu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x009789deu);
    s3_instruction(c, 0x009789deu, 2u, 0xc085ull, 0x0ull);
    {   /* 009789de TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009789e0u, 1u, 0x59ull, 0x0ull);
    {   /* 009789e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009789e1u, 1u, 0x59ull, 0x0ull);
    {   /* 009789e1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009789e2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009789ea; }  /* 009789e2 JGE 0x9789ea */
    s3_instruction(c, 0x009789e4u, 1u, 0x50ull, 0x0ull);
    {   /* 009789e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009789e5u, 5u, 0xe73fae8ull, 0x0ull);
    {   /* 009789e5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9789eau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009789eau);
L_009789ea: ;
    s3_instruction(c, 0x009789eau, 7u, 0x2af8bb83ull, 0x0ull);
    {   /* 009789ea CMP dword ptr [EBX + 0x2af8],0x0 */
        uint32_t ad_ = (c->r[3] + 0x2af8u);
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
    s3_instruction(c, 0x009789f1u, 6u, 0x2af8b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x2af8u);  /* 009789f1 LEA ESI,dword ptr [EBX + 0x2af8] */
    s3_instruction(c, 0x009789f7u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009789f7 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009789fbu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00978a07; }  /* 009789fb JNE 0x978a07 */
    s3_instruction(c, 0x009789fdu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009789fd PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978a02u, 5u, 0xe73dde8ull, 0x0ull);
    {   /* 00978a02 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x978a07u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00978a07u);
L_00978a07: ;
    s3_instruction(c, 0x00978a07u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00978a07 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00978a09u, 6u, 0xbf134805ddull, 0x0ull);
    fpush(c, rdf64(0xbf1348u));  /* 00978a09 FLD double ptr [0xbf1348] */
    s3_instruction(c, 0x00978a0fu, 1u, 0x51ull, 0x0ull);
    {   /* 00978a0f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978a10u, 1u, 0x51ull, 0x0ull);
    {   /* 00978a10 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978a11u, 3u, 0x241cddull, 0x0ull);
    {   /* 00978a11 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00978a14u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00978a14 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00978a17u, 5u, 0xe96f8e8ull, 0x0ull);
    {   /* 00978a17 CALL 0xa62114 */
        c->r[4] -= 4; wr32(c->r[4], 0x978a1cu);
        recomp_call(c, 0xa62114u);
    }
    s3_verify_return(c, 0x00978a1cu);
    s3_instruction(c, 0x00978a1cu, 6u, 0xaf37280ddcull, 0x0ull);
    {   /* 00978a1c FMUL double ptr [0xaf3728] */
        double v_ = rdf64(0xaf3728u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00978a22u, 6u, 0x2b0083daull, 0x0ull);
    {   /* 00978a22 FIADD dword ptr [EBX + 0x2b00] */
        double v_ = (double)(int32_t)rd32((c->r[3] + 0x2b00u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x00978a28u, 5u, 0xe95ebe8ull, 0x0ull);
    {   /* 00978a28 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x978a2du);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00978a2du);
    s3_instruction(c, 0x00978a2du, 2u, 0x168bull, 0x0ull);
    c->r[2] = rd32(c->r[6]);  /* 00978a2d MOV EDX,dword ptr [ESI] */
    s3_instruction(c, 0x00978a2fu, 6u, 0x2afc8b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x2afcu));  /* 00978a2f MOV ECX,dword ptr [EBX + 0x2afc] */
    s3_instruction(c, 0x00978a35u, 1u, 0x51ull, 0x0ull);
    {   /* 00978a35 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978a36u, 1u, 0x51ull, 0x0ull);
    {   /* 00978a36 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978a37u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00978a37 MOV EDI,ESP */
    s3_instruction(c, 0x00978a39u, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 00978a39 LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00978a3cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00978a3c MOVSD */
    s3_instruction(c, 0x00978a3du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00978a3d MOVSD */
    s3_instruction(c, 0x00978a3eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00978a3e MOVSD */
    s3_instruction(c, 0x00978a3fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00978a3f MOVSD */
    s3_instruction(c, 0x00978a40u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00978a40 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00978a43u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00978a43 MOV EDI,ESP */
    s3_instruction(c, 0x00978a45u, 3u, 0xe0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffe0u);  /* 00978a45 LEA ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00978a48u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00978a48 MOVSD */
    s3_instruction(c, 0x00978a49u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00978a49 MOVSD */
    s3_instruction(c, 0x00978a4au, 1u, 0x50ull, 0x0ull);
    {   /* 00978a4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978a4bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00978a4b MOVSD */
    s3_instruction(c, 0x00978a4cu, 1u, 0x51ull, 0x0ull);
    {   /* 00978a4c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978a4du, 3u, 0xf075ffull, 0x0ull);
    {   /* 00978a4d PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978a50u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00978a50 MOVSD */
    s3_instruction(c, 0x00978a51u, 6u, 0x9092ffull, 0x0ull);
    {   /* 00978a51 CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x978a57u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00978a57u);
    s3_instruction(c, 0x00978a57u, 2u, 0xc085ull, 0x0ull);
    {   /* 00978a57 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00978a59u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00978a69; }  /* 00978a59 JGE 0x978a69 */
    s3_instruction(c, 0x00978a5bu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00978a5b PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978a60u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00978a60 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978a63u, 1u, 0x50ull, 0x0ull);
    {   /* 00978a63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978a64u, 5u, 0xe7389e8ull, 0x0ull);
    {   /* 00978a64 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x978a69u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00978a69u);
L_00978a69: ;
    s3_instruction(c, 0x00978a69u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00978a69 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00978a6du, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00978a6d LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00978a70u, 1u, 0x50ull, 0x0ull);
    {   /* 00978a70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978a71u, 5u, 0xffa89ea7e8ull, 0x0ull);
    {   /* 00978a71 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x978a76u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00978a76u);
    s3_instruction(c, 0x00978a76u, 2u, 0xc085ull, 0x0ull);
    {   /* 00978a76 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00978a78u, 1u, 0x59ull, 0x0ull);
    {   /* 00978a78 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00978a79u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00978a81; }  /* 00978a79 JGE 0x978a81 */
    s3_instruction(c, 0x00978a7bu, 1u, 0x50ull, 0x0ull);
    {   /* 00978a7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978a7cu, 5u, 0xe7363e8ull, 0x0ull);
    {   /* 00978a7c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x978a81u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00978a81u);
L_00978a81: ;
    s3_instruction(c, 0x00978a81u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00978a81 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00978a85u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00978a85 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00978a88u, 1u, 0x50ull, 0x0ull);
    {   /* 00978a88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978a89u, 5u, 0xffa89e8fe8ull, 0x0ull);
    {   /* 00978a89 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x978a8eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00978a8eu);
    s3_instruction(c, 0x00978a8eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00978a8e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00978a90u, 1u, 0x59ull, 0x0ull);
    {   /* 00978a90 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00978a91u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00978a99; }  /* 00978a91 JGE 0x978a99 */
    s3_instruction(c, 0x00978a93u, 1u, 0x50ull, 0x0ull);
    {   /* 00978a93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978a94u, 5u, 0xe734be8ull, 0x0ull);
    {   /* 00978a94 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x978a99u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00978a99u);
L_00978a99: ;
    s3_instruction(c, 0x00978a99u, 2u, 0xff33ull, 0x0ull);
    {   /* 00978a99 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00978a9b: ;
    s3_instruction(c, 0x00978a9bu, 6u, 0x2b20bb39ull, 0x0ull);
    {   /* 00978a9b CMP dword ptr [EBX + 0x2b20],EDI */
        uint32_t ad_ = (c->r[3] + 0x2b20u);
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
    s3_instruction(c, 0x00978aa1u, 2u, 0x7374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00978b16; }  /* 00978aa1 JE 0x978b16 */
    s3_instruction(c, 0x00978aa3u, 5u, 0xe7afe8ull, 0x0ull);
    {   /* 00978aa3 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x978aa8u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00978aa8u);
    s3_instruction(c, 0x00978aa8u, 6u, 0x2b3c832bull, 0x0ull);
    {   /* 00978aa8 SUB EAX,dword ptr [EBX + 0x2b3c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x2b3cu));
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
    s3_instruction(c, 0x00978aaeu, 5u, 0x13883dull, 0x0ull);
    {   /* 00978aae CMP EAX,0x1388 */
        uint32_t a_ = c->r[0], b_ = 0x1388u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00978ab3u, 2u, 0x617eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00978b16; }  /* 00978ab3 JLE 0x978b16 */
    s3_instruction(c, 0x00978ab5u, 6u, 0x2b20bb39ull, 0x0ull);
    {   /* 00978ab5 CMP dword ptr [EBX + 0x2b20],EDI */
        uint32_t ad_ = (c->r[3] + 0x2b20u);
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
    s3_instruction(c, 0x00978abbu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00978ac7; }  /* 00978abb JNE 0x978ac7 */
    s3_instruction(c, 0x00978abdu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00978abd PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978ac2u, 5u, 0xe731de8ull, 0x0ull);
    {   /* 00978ac2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x978ac7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00978ac7u);
L_00978ac7: ;
    s3_instruction(c, 0x00978ac7u, 6u, 0x2b20838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x2b20u));  /* 00978ac7 MOV EAX,dword ptr [EBX + 0x2b20] */
    s3_instruction(c, 0x00978acdu, 2u, 0xc73bull, 0x0ull);
    {   /* 00978acd CMP EAX,EDI */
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
    s3_instruction(c, 0x00978acfu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00978acf MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00978ad2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00978ade; }  /* 00978ad2 JNE 0x978ade */
    s3_instruction(c, 0x00978ad4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00978ad4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978ad9u, 5u, 0xe7306e8ull, 0x0ull);
    {   /* 00978ad9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x978adeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00978adeu);
L_00978ade: ;
    s3_instruction(c, 0x00978adeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00978ade MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00978ae1u, 6u, 0x2b20b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x2b20u));  /* 00978ae1 MOV ESI,dword ptr [EBX + 0x2b20] */
    s3_instruction(c, 0x00978ae7u, 5u, 0xffaca8bbe8ull, 0x0ull);
    {   /* 00978ae7 CALL 0x4433a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x978aecu);
        recomp_call(c, 0x4433a7u);
    }
    s3_verify_return(c, 0x00978aecu);
    s3_instruction(c, 0x00978aecu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00978aec MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00978aeeu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00978aee NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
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
    s3_instruction(c, 0x00978af0u, 2u, 0xc01bull, 0x0ull);
    {   /* 00978af0 SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00978af2u, 1u, 0x40ull, 0x0ull);
    {   /* 00978af2 INC EAX */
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
    s3_instruction(c, 0x00978af3u, 1u, 0x50ull, 0x0ull);
    {   /* 00978af3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978af4u, 1u, 0x56ull, 0x0ull);
    {   /* 00978af4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978af5u, 6u, 0xd891ffull, 0x0ull);
    {   /* 00978af5 CALL dword ptr [ECX + 0xd8] */
        uint32_t t_ = rd32((c->r[1] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x978afbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00978afbu);
    s3_instruction(c, 0x00978afbu, 2u, 0xc73bull, 0x0ull);
    {   /* 00978afb CMP EAX,EDI */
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
    s3_instruction(c, 0x00978afdu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00978b0b; }  /* 00978afd JGE 0x978b0b */
    s3_instruction(c, 0x00978affu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00978aff PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978b04u, 1u, 0x56ull, 0x0ull);
    {   /* 00978b04 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978b05u, 1u, 0x50ull, 0x0ull);
    {   /* 00978b05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978b06u, 5u, 0xe72e7e8ull, 0x0ull);
    {   /* 00978b06 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x978b0bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00978b0bu);
L_00978b0b: ;
    s3_instruction(c, 0x00978b0bu, 5u, 0xe747e8ull, 0x0ull);
    {   /* 00978b0b CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x978b10u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00978b10u);
    s3_instruction(c, 0x00978b10u, 6u, 0x2b3c8389ull, 0x0ull);
    wr32((c->r[3] + 0x2b3cu), (uint32_t)(c->r[0]));  /* 00978b10 MOV dword ptr [EBX + 0x2b3c],EAX */
L_00978b16: ;
    s3_instruction(c, 0x00978b16u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00978b16 MOV ECX,EBX */
    s3_instruction(c, 0x00978b18u, 5u, 0xfffb800ae8ull, 0x0ull);
    {   /* 00978b18 CALL 0x930b27 */
        c->r[4] -= 4; wr32(c->r[4], 0x978b1du);
        CALL_FN(00930b27);
    }
    s3_verify_return(c, 0x00978b1du);
    s3_instruction(c, 0x00978b1du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00978b1d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00978b20u, 1u, 0x5full, 0x0ull);
    {   /* 00978b20 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00978b21u, 1u, 0x5eull, 0x0ull);
    {   /* 00978b21 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00978b22u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00978b22 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00978b29u, 1u, 0x5bull, 0x0ull);
    {   /* 00978b29 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00978b2au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00978b2a LEAVE */
    s3_instruction(c, 0x00978b2bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00978b2b RET */
}
void fn_00978bc1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00978bc1u, 1u, 0x55ull, 0x0ull);
    {   /* 00978bc1 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978bc2u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00978bc2 MOV EBP,ESP */
    s3_instruction(c, 0x00978bc4u, 1u, 0x51ull, 0x0ull);
    {   /* 00978bc4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978bc5u, 1u, 0x51ull, 0x0ull);
    {   /* 00978bc5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978bc6u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00978bc6 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00978bccu, 1u, 0x56ull, 0x0ull);
    {   /* 00978bcc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978bcdu, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 00978bcd LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00978bd0u, 1u, 0x50ull, 0x0ull);
    {   /* 00978bd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978bd1u, 5u, 0xffaad135e8ull, 0x0ull);
    {   /* 00978bd1 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x978bd6u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00978bd6u);
    s3_instruction(c, 0x00978bd6u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 00978bd6 CMP dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x00978bdau, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 00978bda MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00978bddu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00978bed; }  /* 00978bdd JE 0x978bed */
    s3_instruction(c, 0x00978bdfu, 2u, 0x6aull, 0x0ull);
    {   /* 00978bdf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978be1u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00978be1 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00978be4u, 5u, 0xffab005be8ull, 0x0ull);
    {   /* 00978be4 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x978be9u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00978be9u);
    s3_instruction(c, 0x00978be9u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00978be9 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00978bed: ;
    s3_instruction(c, 0x00978bedu, 3u, 0x3576ffull, 0x0ull);
    {   /* 00978bed PUSH dword ptr [ESI + 0x35] */
        uint32_t v_ = rd32((c->r[6] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978bf0u, 3u, 0x33c683ull, 0x0ull);
    {   /* 00978bf0 ADD ESI,0x33 */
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
    s3_instruction(c, 0x00978bf3u, 1u, 0x56ull, 0x0ull);
    {   /* 00978bf3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978bf4u, 5u, 0xffafba64e8ull, 0x0ull);
    {   /* 00978bf4 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x978bf9u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x00978bf9u);
    s3_instruction(c, 0x00978bf9u, 1u, 0x59ull, 0x0ull);
    {   /* 00978bf9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00978bfau, 1u, 0x59ull, 0x0ull);
    {   /* 00978bfa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00978bfbu, 1u, 0x5eull, 0x0ull);
    {   /* 00978bfb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00978bfcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00978bfc LEAVE */
    s3_instruction(c, 0x00978bfdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00978bfd RET */
}
void fn_0097931c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0097931cu, 5u, 0xae01c8b8ull, 0x0ull);
    c->r[0] = 0xae01c8u;  /* 0097931c MOV EAX,0xae01c8 */
    s3_instruction(c, 0x00979321u, 5u, 0xe7872e8ull, 0x0ull);
    {   /* 00979321 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x979326u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00979326u);
    s3_instruction(c, 0x00979326u, 3u, 0x50ec83ull, 0x0ull);
    {   /* 00979326 SUB ESP,0x50 */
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
    s3_instruction(c, 0x00979329u, 6u, 0x570818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x570u));  /* 00979329 MOV EAX,dword ptr [ECX + 0x570] */
    s3_instruction(c, 0x0097932fu, 2u, 0x124ull, 0x0ull);
    {   /* 0097932f AND AL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x1u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00979331u, 2u, 0xd8f6ull, 0x0ull);
    {   /* 00979331 NEG AL */
        uint32_t b_ = (uint8_t)c->r[0], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00979333u, 1u, 0x53ull, 0x0ull);
    {   /* 00979333 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979334u, 1u, 0x56ull, 0x0ull);
    {   /* 00979334 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979335u, 1u, 0x57ull, 0x0ull);
    {   /* 00979335 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979336u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 00979336 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x00979339u, 2u, 0xc01bull, 0x0ull);
    {   /* 00979339 SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097933bu, 5u, 0xffffff6625ull, 0x0ull);
    {   /* 0097933b AND EAX,0xffffff66 */
        uint32_t r_ = (c->r[0] & 0xffffff66u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00979340u, 5u, 0xffffff3f05ull, 0x0ull);
    {   /* 00979340 ADD EAX,0xffffff3f */
        uint32_t a_ = c->r[0], b_ = 0xffffff3fu;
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
    s3_instruction(c, 0x00979345u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00979345 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00979347u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00979347 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x0097934au, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0097934a MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0097934du, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0097934d LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00979350u, 5u, 0x3be68ull, 0x0ull);
    {   /* 00979350 PUSH 0x3be */
        uint32_t v_ = 0x3beu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979355u, 1u, 0x50ull, 0x0ull);
    {   /* 00979355 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979356u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00979356 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00979359u, 5u, 0xffe254a7e8ull, 0x0ull);
    {   /* 00979359 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x97935eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0097935eu);
    s3_instruction(c, 0x0097935eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0097935e MOV ECX,EAX */
    s3_instruction(c, 0x00979360u, 5u, 0xffa8cf11e8ull, 0x0ull);
    {   /* 00979360 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x979365u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00979365u);
    s3_instruction(c, 0x00979365u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00979365 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00979367u, 1u, 0x53ull, 0x0ull);
    {   /* 00979367 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979368u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00979368 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0097936bu, 1u, 0x51ull, 0x0ull);
    {   /* 0097936b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097936cu, 1u, 0x50ull, 0x0ull);
    {   /* 0097936c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097936du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0097936d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00979371u, 5u, 0xffacebcae8ull, 0x0ull);
    {   /* 00979371 CALL 0x447f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x979376u);
        recomp_call(c, 0x447f40u);
    }
    s3_verify_return(c, 0x00979376u);
    s3_instruction(c, 0x00979376u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00979376 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00979379u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00979379 ADD ESP,0xc */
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
    s3_instruction(c, 0x0097937cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0097937c CMP EAX,EBX */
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
    s3_instruction(c, 0x0097937eu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0097937e MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00979381u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0097938d; }  /* 00979381 JE 0x97938d */
    s3_instruction(c, 0x00979383u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00979383 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00979386u, 1u, 0x50ull, 0x0ull);
    {   /* 00979386 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979387u, 5u, 0xffa8a01be8ull, 0x0ull);
    {   /* 00979387 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x97938cu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0097938cu);
    s3_instruction(c, 0x0097938cu, 1u, 0x59ull, 0x0ull);
    {   /* 0097938c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0097938d: ;
    s3_instruction(c, 0x0097938du, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0097938d MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00979392u, 1u, 0x56ull, 0x0ull);
    {   /* 00979392 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979393u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00979393 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00979396u, 5u, 0xffa89beae8ull, 0x0ull);
    {   /* 00979396 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x97939bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0097939bu);
    s3_instruction(c, 0x0097939bu, 1u, 0x56ull, 0x0ull);
    {   /* 0097939b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097939cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0097939c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0097939fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0097939f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009793a3u, 5u, 0xffa89bdde8ull, 0x0ull);
    {   /* 009793a3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9793a8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009793a8u);
    s3_instruction(c, 0x009793a8u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009793a8 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009793abu, 2u, 0xc33bull, 0x0ull);
    {   /* 009793ab CMP EAX,EBX */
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
    s3_instruction(c, 0x009793adu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009793ad MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009793b1u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009793c0; }  /* 009793b1 JNE 0x9793c0 */
    s3_instruction(c, 0x009793b3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009793b3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009793b8u, 5u, 0xe6a27e8ull, 0x0ull);
    {   /* 009793b8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9793bdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009793bdu);
    s3_instruction(c, 0x009793bdu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009793bd MOV EAX,dword ptr [EBP + -0x14] */
L_009793c0: ;
    s3_instruction(c, 0x009793c0u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009793c0 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009793c3u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009793c3 MOV EDI,ESP */
    s3_instruction(c, 0x009793c5u, 3u, 0xb4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb4u);  /* 009793c5 LEA ESI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x009793c8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009793c8 MOVSD */
    s3_instruction(c, 0x009793c9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009793c9 MOVSD */
    s3_instruction(c, 0x009793cau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009793ca MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009793ccu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009793cc MOVSD */
    s3_instruction(c, 0x009793cdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009793cd MOVSD */
    s3_instruction(c, 0x009793ceu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009793ce SUB ESP,0x10 */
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
    s3_instruction(c, 0x009793d1u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009793d1 MOV EDI,ESP */
    s3_instruction(c, 0x009793d3u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 009793d3 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009793d6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009793d6 MOVSD */
    s3_instruction(c, 0x009793d7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009793d7 MOVSD */
    s3_instruction(c, 0x009793d8u, 2u, 0x836aull, 0x0ull);
    {   /* 009793d8 PUSH -0x7d */
        uint32_t v_ = 0xffffff83u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009793dau, 3u, 0xd475ffull, 0x0ull);
    {   /* 009793da PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009793ddu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009793dd MOVSD */
    s3_instruction(c, 0x009793deu, 1u, 0x50ull, 0x0ull);
    {   /* 009793de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009793dfu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009793df MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009793e2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009793e2 MOVSD */
    s3_instruction(c, 0x009793e3u, 6u, 0x9091ffull, 0x0ull);
    {   /* 009793e3 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x9793e9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009793e9u);
    s3_instruction(c, 0x009793e9u, 2u, 0xc33bull, 0x0ull);
    {   /* 009793e9 CMP EAX,EBX */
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
    s3_instruction(c, 0x009793ebu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009793fb; }  /* 009793eb JGE 0x9793fb */
    s3_instruction(c, 0x009793edu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 009793ed PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009793f2u, 3u, 0xe875ffull, 0x0ull);
    {   /* 009793f2 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009793f5u, 1u, 0x50ull, 0x0ull);
    {   /* 009793f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009793f6u, 5u, 0xe69f7e8ull, 0x0ull);
    {   /* 009793f6 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9793fbu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009793fbu);
L_009793fb: ;
    s3_instruction(c, 0x009793fbu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 009793fb LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009793feu, 1u, 0x50ull, 0x0ull);
    {   /* 009793fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009793ffu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009793ff MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00979403u, 5u, 0xffa89515e8ull, 0x0ull);
    {   /* 00979403 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x979408u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00979408u);
    s3_instruction(c, 0x00979408u, 2u, 0xc33bull, 0x0ull);
    {   /* 00979408 CMP EAX,EBX */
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
    s3_instruction(c, 0x0097940au, 1u, 0x59ull, 0x0ull);
    {   /* 0097940a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0097940bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00979413; }  /* 0097940b JGE 0x979413 */
    s3_instruction(c, 0x0097940du, 1u, 0x50ull, 0x0ull);
    {   /* 0097940d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097940eu, 5u, 0xe69d1e8ull, 0x0ull);
    {   /* 0097940e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x979413u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00979413u);
L_00979413: ;
    s3_instruction(c, 0x00979413u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00979413 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00979416u, 1u, 0x50ull, 0x0ull);
    {   /* 00979416 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979417u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00979417 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0097941au, 5u, 0xffa894fee8ull, 0x0ull);
    {   /* 0097941a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x97941fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0097941fu);
    s3_instruction(c, 0x0097941fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0097941f CMP EAX,EBX */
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
    s3_instruction(c, 0x00979421u, 1u, 0x59ull, 0x0ull);
    {   /* 00979421 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00979422u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0097942a; }  /* 00979422 JGE 0x97942a */
    s3_instruction(c, 0x00979424u, 1u, 0x50ull, 0x0ull);
    {   /* 00979424 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979425u, 5u, 0xe69bae8ull, 0x0ull);
    {   /* 00979425 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x97942au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0097942au);
L_0097942a: ;
    s3_instruction(c, 0x0097942au, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0097942a MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0097942du, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0097942d LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00979430u, 5u, 0x93268ull, 0x0ull);
    {   /* 00979430 PUSH 0x932 */
        uint32_t v_ = 0x932u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979435u, 1u, 0x50ull, 0x0ull);
    {   /* 00979435 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979436u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00979436 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0097943au, 5u, 0xffe253c6e8ull, 0x0ull);
    {   /* 0097943a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x97943fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0097943fu);
    s3_instruction(c, 0x0097943fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0097943f MOV ECX,EAX */
    s3_instruction(c, 0x00979441u, 5u, 0xffa8d00fe8ull, 0x0ull);
    {   /* 00979441 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x979446u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00979446u);
    s3_instruction(c, 0x00979446u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00979446 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00979448u, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 00979448 MOV ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0097944bu, 6u, 0x2ae8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2ae8u));  /* 0097944b MOV EAX,dword ptr [ESI + 0x2ae8] */
    s3_instruction(c, 0x00979451u, 1u, 0x50ull, 0x0ull);
    {   /* 00979451 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979452u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00979452 CDQ */
    s3_instruction(c, 0x00979453u, 5u, 0x2710bfull, 0x0ull);
    c->r[7] = 0x2710u;  /* 00979453 MOV EDI,0x2710 */
    s3_instruction(c, 0x00979458u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x979458u);  /* 00979458 IDIV EDI */
    s3_instruction(c, 0x0097945au, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0097945a MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0097945eu, 1u, 0x50ull, 0x0ull);
    {   /* 0097945e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097945fu, 1u, 0x51ull, 0x0ull);
    {   /* 0097945f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979460u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00979460 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00979463u, 1u, 0x50ull, 0x0ull);
    {   /* 00979463 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979464u, 5u, 0xffacc6e2e8ull, 0x0ull);
    {   /* 00979464 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x979469u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00979469u);
    s3_instruction(c, 0x00979469u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00979469 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0097946cu, 3u, 0x10c483ull, 0x0ull);
    {   /* 0097946c ADD ESP,0x10 */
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
    s3_instruction(c, 0x0097946fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0097946f CMP EAX,EBX */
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
    s3_instruction(c, 0x00979471u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00979471 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00979475u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00979481; }  /* 00979475 JE 0x979481 */
    s3_instruction(c, 0x00979477u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00979477 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0097947au, 1u, 0x50ull, 0x0ull);
    {   /* 0097947a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097947bu, 5u, 0xffaaf893e8ull, 0x0ull);
    {   /* 0097947b CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x979480u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00979480u);
    s3_instruction(c, 0x00979480u, 1u, 0x59ull, 0x0ull);
    {   /* 00979480 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00979481: ;
    s3_instruction(c, 0x00979481u, 1u, 0x53ull, 0x0ull);
    {   /* 00979481 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979482u, 1u, 0x53ull, 0x0ull);
    {   /* 00979482 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979483u, 2u, 0xff6aull, 0x0ull);
    {   /* 00979483 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979485u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00979485 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979488u, 1u, 0x53ull, 0x0ull);
    {   /* 00979488 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979489u, 1u, 0x53ull, 0x0ull);
    {   /* 00979489 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097948au, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 0097948a CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x979490u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00979490u);
    s3_instruction(c, 0x00979490u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 00979490 SHL EAX,0x1 */
    s3_instruction(c, 0x00979492u, 3u, 0x3c083ull, 0x0ull);
    {   /* 00979492 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x00979495u, 3u, 0xfce083ull, 0x0ull);
    {   /* 00979495 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00979498u, 5u, 0xe7cf3e8ull, 0x0ull);
    {   /* 00979498 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x97949du);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0097949du);
    s3_instruction(c, 0x0097949du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0097949d MOV EDI,ESP */
    s3_instruction(c, 0x0097949fu, 5u, 0xc00614a468ull, 0x0ull);
    {   /* 0097949f PUSH 0xc00614a4 */
        uint32_t v_ = 0xc00614a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009794a4u, 1u, 0x51ull, 0x0ull);
    {   /* 009794a4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009794a5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009794a5 MOV ECX,ESP */
    s3_instruction(c, 0x009794a7u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 009794a7 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x009794aau, 1u, 0x53ull, 0x0ull);
    {   /* 009794aa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009794abu, 5u, 0xffab9760e8ull, 0x0ull);
    {   /* 009794ab CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x9794b0u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x009794b0u);
    s3_instruction(c, 0x009794b0u, 2u, 0xe66aull, 0x0ull);
    {   /* 009794b0 PUSH -0x1a */
        uint32_t v_ = 0xffffffe6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009794b2u, 1u, 0x53ull, 0x0ull);
    {   /* 009794b2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009794b3u, 1u, 0x51ull, 0x0ull);
    {   /* 009794b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009794b4u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 009794b4 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009794b7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009794b7 MOV ECX,ESP */
    s3_instruction(c, 0x009794b9u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 009794b9 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x009794bcu, 1u, 0x50ull, 0x0ull);
    {   /* 009794bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009794bdu, 5u, 0xffacba38e8ull, 0x0ull);
    {   /* 009794bd CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x9794c2u);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x009794c2u);
    s3_instruction(c, 0x009794c2u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 009794c2 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x009794c8u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009794c8 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009794ccu, 5u, 0xffad8971e8ull, 0x0ull);
    {   /* 009794cc CALL 0x451e42 */
        c->r[4] -= 4; wr32(c->r[4], 0x9794d1u);
        recomp_call(c, 0x451e42u);
    }
    s3_verify_return(c, 0x009794d1u);
    s3_instruction(c, 0x009794d1u, 1u, 0x50ull, 0x0ull);
    {   /* 009794d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009794d2u, 2u, 0xff6aull, 0x0ull);
    {   /* 009794d2 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009794d4u, 1u, 0x57ull, 0x0ull);
    {   /* 009794d4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009794d5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009794d5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009794d8u, 5u, 0xffaaed49e8ull, 0x0ull);
    {   /* 009794d8 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x9794ddu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x009794ddu);
    s3_instruction(c, 0x009794ddu, 1u, 0x50ull, 0x0ull);
    {   /* 009794dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009794deu, 5u, 0xffaf16cfe8ull, 0x0ull);
    {   /* 009794de CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9794e3u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x009794e3u);
    s3_instruction(c, 0x009794e3u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009794e3 ADD ESP,0xc */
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
    s3_instruction(c, 0x009794e6u, 1u, 0x50ull, 0x0ull);
    {   /* 009794e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009794e7u, 5u, 0xffab97d0e8ull, 0x0ull);
    {   /* 009794e7 CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x9794ecu);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x009794ecu);
    s3_instruction(c, 0x009794ecu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009794ec MOV ECX,EAX */
    s3_instruction(c, 0x009794eeu, 5u, 0xffac025de8ull, 0x0ull);
    {   /* 009794ee CALL 0x439750 */
        c->r[4] -= 4; wr32(c->r[4], 0x9794f3u);
        recomp_call(c, 0x439750u);
    }
    s3_verify_return(c, 0x009794f3u);
    s3_instruction(c, 0x009794f3u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 009794f3 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009794f6u, 5u, 0xcea68ull, 0x0ull);
    {   /* 009794f6 PUSH 0xcea */
        uint32_t v_ = 0xceau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009794fbu, 1u, 0x50ull, 0x0ull);
    {   /* 009794fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009794fcu, 5u, 0xffe25304e8ull, 0x0ull);
    {   /* 009794fc CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x979501u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00979501u);
    s3_instruction(c, 0x00979501u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00979501 MOV ECX,EAX */
    s3_instruction(c, 0x00979503u, 5u, 0xffa8cf4de8ull, 0x0ull);
    {   /* 00979503 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x979508u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00979508u);
    s3_instruction(c, 0x00979508u, 6u, 0x2ae8b6ffull, 0x0ull);
    {   /* 00979508 PUSH dword ptr [ESI + 0x2ae8] */
        uint32_t v_ = rd32((c->r[6] + 0x2ae8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097950eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0097950e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00979510u, 1u, 0x50ull, 0x0ull);
    {   /* 00979510 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979511u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00979511 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00979514u, 1u, 0x50ull, 0x0ull);
    {   /* 00979514 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979515u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00979515 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00979519u, 5u, 0xffacc62de8ull, 0x0ull);
    {   /* 00979519 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x97951eu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0097951eu);
    s3_instruction(c, 0x0097951eu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0097951e MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00979521u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00979521 ADD ESP,0xc */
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
    s3_instruction(c, 0x00979524u, 2u, 0xc33bull, 0x0ull);
    {   /* 00979524 CMP EAX,EBX */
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
    s3_instruction(c, 0x00979526u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00979526 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0097952au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00979536; }  /* 0097952a JE 0x979536 */
    s3_instruction(c, 0x0097952cu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0097952c ADD EAX,-0xc */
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
    s3_instruction(c, 0x0097952fu, 1u, 0x50ull, 0x0ull);
    {   /* 0097952f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979530u, 5u, 0xffaaf7dee8ull, 0x0ull);
    {   /* 00979530 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x979535u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00979535u);
    s3_instruction(c, 0x00979535u, 1u, 0x59ull, 0x0ull);
    {   /* 00979535 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00979536: ;
    s3_instruction(c, 0x00979536u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 00979536 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0097953bu, 1u, 0x57ull, 0x0ull);
    {   /* 0097953b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097953cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0097953c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0097953fu, 5u, 0xffa89a41e8ull, 0x0ull);
    {   /* 0097953f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x979544u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00979544u);
    s3_instruction(c, 0x00979544u, 1u, 0x57ull, 0x0ull);
    {   /* 00979544 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979545u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00979545 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00979548u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00979548 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0097954cu, 5u, 0xffa89a34e8ull, 0x0ull);
    {   /* 0097954c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x979551u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00979551u);
    s3_instruction(c, 0x00979551u, 1u, 0x53ull, 0x0ull);
    {   /* 00979551 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979552u, 1u, 0x53ull, 0x0ull);
    {   /* 00979552 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979553u, 3u, 0xffcf83ull, 0x0ull);
    {   /* 00979553 OR EDI,0xffffffff */
        uint32_t r_ = (c->r[7] | 0xffffffffu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00979556u, 1u, 0x57ull, 0x0ull);
    {   /* 00979556 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979557u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00979557 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097955au, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0097955a MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0097955eu, 1u, 0x53ull, 0x0ull);
    {   /* 0097955e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097955fu, 1u, 0x53ull, 0x0ull);
    {   /* 0097955f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979560u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 00979560 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x979566u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00979566u);
    s3_instruction(c, 0x00979566u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 00979566 SHL EAX,0x1 */
    s3_instruction(c, 0x00979568u, 3u, 0x3c083ull, 0x0ull);
    {   /* 00979568 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x0097956bu, 3u, 0xfce083ull, 0x0ull);
    {   /* 0097956b AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097956eu, 5u, 0xe7c1de8ull, 0x0ull);
    {   /* 0097956e CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x979573u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00979573u);
    s3_instruction(c, 0x00979573u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00979573 MOV EAX,ESP */
    s3_instruction(c, 0x00979575u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00979575 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00979578u, 1u, 0x51ull, 0x0ull);
    {   /* 00979578 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979579u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00979579 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0097957cu, 1u, 0x51ull, 0x0ull);
    {   /* 0097957c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097957du, 1u, 0x57ull, 0x0ull);
    {   /* 0097957d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097957eu, 1u, 0x50ull, 0x0ull);
    {   /* 0097957e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097957fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0097957f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00979582u, 5u, 0xffaaec9fe8ull, 0x0ull);
    {   /* 00979582 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x979587u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00979587u);
    s3_instruction(c, 0x00979587u, 1u, 0x50ull, 0x0ull);
    {   /* 00979587 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979588u, 5u, 0xffaf1625e8ull, 0x0ull);
    {   /* 00979588 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x97958du);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x0097958du);
    s3_instruction(c, 0x0097958du, 1u, 0x59ull, 0x0ull);
    {   /* 0097958d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0097958eu, 1u, 0x59ull, 0x0ull);
    {   /* 0097958e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0097958fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0097958f MOV ECX,ESP */
    s3_instruction(c, 0x00979591u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00979591 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00979594u, 1u, 0x50ull, 0x0ull);
    {   /* 00979594 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979595u, 5u, 0xffa89de8e8ull, 0x0ull);
    {   /* 00979595 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x97959au);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0097959au);
    s3_instruction(c, 0x0097959au, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0097959a LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0097959du, 1u, 0x50ull, 0x0ull);
    {   /* 0097959d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097959eu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0097959e MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x009795a2u, 5u, 0xffa8cecbe8ull, 0x0ull);
    {   /* 009795a2 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x9795a7u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x009795a7u);
    s3_instruction(c, 0x009795a7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009795a7 MOV ECX,EAX */
    s3_instruction(c, 0x009795a9u, 5u, 0xffa890d2e8ull, 0x0ull);
    {   /* 009795a9 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x9795aeu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x009795aeu);
    s3_instruction(c, 0x009795aeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009795ae MOV ECX,EAX */
    s3_instruction(c, 0x009795b0u, 5u, 0xffa8a4dee8ull, 0x0ull);
    {   /* 009795b0 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9795b5u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x009795b5u);
    s3_instruction(c, 0x009795b5u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 009795b5 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x009795b8u, 1u, 0x50ull, 0x0ull);
    {   /* 009795b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009795b9u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 009795b9 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x009795bdu, 5u, 0xffa8935be8ull, 0x0ull);
    {   /* 009795bd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9795c2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009795c2u);
    s3_instruction(c, 0x009795c2u, 2u, 0xc33bull, 0x0ull);
    {   /* 009795c2 CMP EAX,EBX */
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
    s3_instruction(c, 0x009795c4u, 1u, 0x59ull, 0x0ull);
    {   /* 009795c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009795c5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009795cd; }  /* 009795c5 JGE 0x9795cd */
    s3_instruction(c, 0x009795c7u, 1u, 0x50ull, 0x0ull);
    {   /* 009795c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009795c8u, 5u, 0xe6817e8ull, 0x0ull);
    {   /* 009795c8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9795cdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009795cdu);
L_009795cd: ;
    s3_instruction(c, 0x009795cdu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 009795cd LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009795d0u, 1u, 0x50ull, 0x0ull);
    {   /* 009795d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009795d1u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 009795d1 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x009795d5u, 5u, 0xffa89343e8ull, 0x0ull);
    {   /* 009795d5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9795dau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009795dau);
    s3_instruction(c, 0x009795dau, 2u, 0xc33bull, 0x0ull);
    {   /* 009795da CMP EAX,EBX */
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
    s3_instruction(c, 0x009795dcu, 1u, 0x59ull, 0x0ull);
    {   /* 009795dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009795ddu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009795e5; }  /* 009795dd JGE 0x9795e5 */
    s3_instruction(c, 0x009795dfu, 1u, 0x50ull, 0x0ull);
    {   /* 009795df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009795e0u, 5u, 0xe67ffe8ull, 0x0ull);
    {   /* 009795e0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9795e5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009795e5u);
L_009795e5: ;
    s3_instruction(c, 0x009795e5u, 4u, 0xa45d3966ull, 0x0ull);
    {   /* 009795e5 CMP word ptr [EBP + -0x5c],BX */
        uint32_t ad_ = (c->r[5] + 0xffffffa4u);
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009795e9u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0097962e; }  /* 009795e9 JE 0x97962e */
    s3_instruction(c, 0x009795ebu, 1u, 0x53ull, 0x0ull);
    {   /* 009795eb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009795ecu, 1u, 0x53ull, 0x0ull);
    {   /* 009795ec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009795edu, 1u, 0x57ull, 0x0ull);
    {   /* 009795ed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009795eeu, 3u, 0xf075ffull, 0x0ull);
    {   /* 009795ee PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009795f1u, 1u, 0x53ull, 0x0ull);
    {   /* 009795f1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009795f2u, 1u, 0x53ull, 0x0ull);
    {   /* 009795f2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009795f3u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 009795f3 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x9795f9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009795f9u);
    s3_instruction(c, 0x009795f9u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 009795f9 SHL EAX,0x1 */
    s3_instruction(c, 0x009795fbu, 3u, 0x3c083ull, 0x0ull);
    {   /* 009795fb ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x009795feu, 3u, 0xfce083ull, 0x0ull);
    {   /* 009795fe AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00979601u, 5u, 0xe7b8ae8ull, 0x0ull);
    {   /* 00979601 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x979606u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00979606u);
    s3_instruction(c, 0x00979606u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00979606 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00979609u, 5u, 0x3fffffff68ull, 0x0ull);
    {   /* 00979609 PUSH 0x3fffffff */
        uint32_t v_ = 0x3fffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097960eu, 3u, 0xe875ffull, 0x0ull);
    {   /* 0097960e PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979611u, 1u, 0x57ull, 0x0ull);
    {   /* 00979611 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979612u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00979612 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979615u, 1u, 0x53ull, 0x0ull);
    {   /* 00979615 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979616u, 1u, 0x53ull, 0x0ull);
    {   /* 00979616 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979617u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 00979617 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x97961du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0097961du);
    s3_instruction(c, 0x0097961du, 6u, 0xbebf940d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf94u);  /* 0097961d MOV ECX,dword ptr [0xbebf94] */
    s3_instruction(c, 0x00979623u, 1u, 0x53ull, 0x0ull);
    {   /* 00979623 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979624u, 2u, 0x646aull, 0x0ull);
    {   /* 00979624 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979626u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00979626 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979629u, 5u, 0xffac64f7e8ull, 0x0ull);
    {   /* 00979629 CALL 0x43fb25 */
        c->r[4] -= 4; wr32(c->r[4], 0x97962eu);
        recomp_call(c, 0x43fb25u);
    }
    s3_verify_return(c, 0x0097962eu);
L_0097962e: ;
    s3_instruction(c, 0x0097962eu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0097962e LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00979631u, 5u, 0x3ba68ull, 0x0ull);
    {   /* 00979631 PUSH 0x3ba */
        uint32_t v_ = 0x3bau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979636u, 1u, 0x50ull, 0x0ull);
    {   /* 00979636 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979637u, 5u, 0xffe251c9e8ull, 0x0ull);
    {   /* 00979637 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x97963cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0097963cu);
    s3_instruction(c, 0x0097963cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0097963c MOV ECX,EAX */
    s3_instruction(c, 0x0097963eu, 5u, 0xffa8ce12e8ull, 0x0ull);
    {   /* 0097963e CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x979643u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00979643u);
    s3_instruction(c, 0x00979643u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00979643 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00979645u, 5u, 0x18704bfull, 0x0ull);
    c->r[7] = 0x18704u;  /* 00979645 MOV EDI,0x18704 */
    s3_instruction(c, 0x0097964au, 1u, 0x57ull, 0x0ull);
    {   /* 0097964a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097964bu, 1u, 0x50ull, 0x0ull);
    {   /* 0097964b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097964cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0097964c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0097964fu, 1u, 0x50ull, 0x0ull);
    {   /* 0097964f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979650u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00979650 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00979654u, 5u, 0xffacc4f2e8ull, 0x0ull);
    {   /* 00979654 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x979659u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00979659u);
    s3_instruction(c, 0x00979659u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00979659 ADD ESP,0xc */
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
    s3_instruction(c, 0x0097965cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0097965c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0097965fu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0097965f MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00979663u, 5u, 0xffa8cc77e8ull, 0x0ull);
    {   /* 00979663 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x979668u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00979668u);
    s3_instruction(c, 0x00979668u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00979668 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0097966bu, 5u, 0x42a68ull, 0x0ull);
    {   /* 0097966b PUSH 0x42a */
        uint32_t v_ = 0x42au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979670u, 1u, 0x50ull, 0x0ull);
    {   /* 00979670 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979671u, 5u, 0xffe2518fe8ull, 0x0ull);
    {   /* 00979671 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x979676u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00979676u);
    s3_instruction(c, 0x00979676u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00979676 MOV ECX,EAX */
    s3_instruction(c, 0x00979678u, 5u, 0xffa8cdd8e8ull, 0x0ull);
    {   /* 00979678 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x97967du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0097967du);
    s3_instruction(c, 0x0097967du, 1u, 0x50ull, 0x0ull);
    {   /* 0097967d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097967eu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0097967e LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00979681u, 5u, 0xaf124868ull, 0x0ull);
    {   /* 00979681 PUSH 0xaf1248 */
        uint32_t v_ = 0xaf1248u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979686u, 1u, 0x50ull, 0x0ull);
    {   /* 00979686 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979687u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00979687 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0097968bu, 5u, 0xffb4e2a2e8ull, 0x0ull);
    {   /* 0097968b CALL 0x4c7932 */
        c->r[4] -= 4; wr32(c->r[4], 0x979690u);
        recomp_call(c, 0x4c7932u);
    }
    s3_verify_return(c, 0x00979690u);
    s3_instruction(c, 0x00979690u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00979690 ADD ESP,0xc */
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
    s3_instruction(c, 0x00979693u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00979693 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00979695u, 2u, 0xc33bull, 0x0ull);
    {   /* 00979695 CMP EAX,EBX */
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
    s3_instruction(c, 0x00979697u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00979697 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0097969bu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009796a2; }  /* 0097969b JE 0x9796a2 */
    s3_instruction(c, 0x0097969du, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 0097969d MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x009796a0u, 2u, 0x2ebull, 0x0ull);
    goto L_009796a4;  /* 009796a0 JMP 0x9796a4 */
L_009796a2: ;
    s3_instruction(c, 0x009796a2u, 2u, 0xc933ull, 0x0ull);
    {   /* 009796a2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009796a4: ;
    s3_instruction(c, 0x009796a4u, 1u, 0x51ull, 0x0ull);
    {   /* 009796a4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009796a5u, 1u, 0x50ull, 0x0ull);
    {   /* 009796a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009796a6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009796a6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009796a9u, 5u, 0xffaaf682e8ull, 0x0ull);
    {   /* 009796a9 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x9796aeu);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x009796aeu);
    s3_instruction(c, 0x009796aeu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009796ae LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009796b1u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 009796b1 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x009796b5u, 5u, 0xffa8cc25e8ull, 0x0ull);
    {   /* 009796b5 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9796bau);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009796bau);
    s3_instruction(c, 0x009796bau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009796ba LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009796bdu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 009796bd MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x009796c1u, 5u, 0xffa8cc19e8ull, 0x0ull);
    {   /* 009796c1 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9796c6u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009796c6u);
    s3_instruction(c, 0x009796c6u, 1u, 0x53ull, 0x0ull);
    {   /* 009796c6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009796c7u, 1u, 0x53ull, 0x0ull);
    {   /* 009796c7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009796c8u, 2u, 0xff6aull, 0x0ull);
    {   /* 009796c8 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009796cau, 3u, 0xf075ffull, 0x0ull);
    {   /* 009796ca PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009796cdu, 1u, 0x53ull, 0x0ull);
    {   /* 009796cd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009796ceu, 1u, 0x53ull, 0x0ull);
    {   /* 009796ce PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009796cfu, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 009796cf CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x9796d5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009796d5u);
    s3_instruction(c, 0x009796d5u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 009796d5 SHL EAX,0x1 */
    s3_instruction(c, 0x009796d7u, 3u, 0x3c083ull, 0x0ull);
    {   /* 009796d7 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x009796dau, 3u, 0xfce083ull, 0x0ull);
    {   /* 009796da AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009796ddu, 5u, 0xe7aaee8ull, 0x0ull);
    {   /* 009796dd CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x9796e2u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x009796e2u);
    s3_instruction(c, 0x009796e2u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 009796e2 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x009796e5u, 5u, 0xc00614a468ull, 0x0ull);
    {   /* 009796e5 PUSH 0xc00614a4 */
        uint32_t v_ = 0xc00614a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009796eau, 1u, 0x51ull, 0x0ull);
    {   /* 009796ea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009796ebu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009796eb MOV ECX,ESP */
    s3_instruction(c, 0x009796edu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 009796ed MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x009796f0u, 1u, 0x53ull, 0x0ull);
    {   /* 009796f0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009796f1u, 5u, 0xffab951ae8ull, 0x0ull);
    {   /* 009796f1 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x9796f6u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x009796f6u);
    s3_instruction(c, 0x009796f6u, 1u, 0x53ull, 0x0ull);
    {   /* 009796f6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009796f7u, 1u, 0x53ull, 0x0ull);
    {   /* 009796f7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009796f8u, 1u, 0x51ull, 0x0ull);
    {   /* 009796f8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009796f9u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 009796f9 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009796fcu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009796fc MOV ECX,ESP */
    s3_instruction(c, 0x009796feu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 009796fe MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x00979701u, 1u, 0x50ull, 0x0ull);
    {   /* 00979701 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979702u, 5u, 0xffacb7f3e8ull, 0x0ull);
    {   /* 00979702 CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x979707u);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x00979707u);
    s3_instruction(c, 0x00979707u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 00979707 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0097970du, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0097970d MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00979711u, 5u, 0xffad872ce8ull, 0x0ull);
    {   /* 00979711 CALL 0x451e42 */
        c->r[4] -= 4; wr32(c->r[4], 0x979716u);
        recomp_call(c, 0x451e42u);
    }
    s3_verify_return(c, 0x00979716u);
    s3_instruction(c, 0x00979716u, 1u, 0x50ull, 0x0ull);
    {   /* 00979716 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979717u, 2u, 0xff6aull, 0x0ull);
    {   /* 00979717 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979719u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00979719 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097971cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0097971c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0097971fu, 5u, 0xffaaeb02e8ull, 0x0ull);
    {   /* 0097971f CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x979724u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00979724u);
    s3_instruction(c, 0x00979724u, 1u, 0x50ull, 0x0ull);
    {   /* 00979724 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979725u, 5u, 0xffaf1488e8ull, 0x0ull);
    {   /* 00979725 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x97972au);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x0097972au);
    s3_instruction(c, 0x0097972au, 3u, 0xcc483ull, 0x0ull);
    {   /* 0097972a ADD ESP,0xc */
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
    s3_instruction(c, 0x0097972du, 1u, 0x50ull, 0x0ull);
    {   /* 0097972d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097972eu, 5u, 0xffab9589e8ull, 0x0ull);
    {   /* 0097972e CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x979733u);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x00979733u);
    s3_instruction(c, 0x00979733u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00979733 MOV ECX,EAX */
    s3_instruction(c, 0x00979735u, 5u, 0xffac0016e8ull, 0x0ull);
    {   /* 00979735 CALL 0x439750 */
        c->r[4] -= 4; wr32(c->r[4], 0x97973au);
        recomp_call(c, 0x439750u);
    }
    s3_verify_return(c, 0x0097973au);
    s3_instruction(c, 0x0097973au, 2u, 0x646aull, 0x0ull);
    {   /* 0097973a PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097973cu, 2u, 0x16aull, 0x0ull);
    {   /* 0097973c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097973eu, 1u, 0x57ull, 0x0ull);
    {   /* 0097973e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097973fu, 5u, 0x1045de8ull, 0x0ull);
    {   /* 0097973f CALL 0x989ba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x979744u);
        recomp_call(c, 0x989ba1u);
    }
    s3_verify_return(c, 0x00979744u);
    s3_instruction(c, 0x00979744u, 5u, 0xdb0ee8ull, 0x0ull);
    {   /* 00979744 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x979749u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00979749u);
    s3_instruction(c, 0x00979749u, 6u, 0x2ae08689ull, 0x0ull);
    wr32((c->r[6] + 0x2ae0u), (uint32_t)(c->r[0]));  /* 00979749 MOV dword ptr [ESI + 0x2ae0],EAX */
    s3_instruction(c, 0x0097974fu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0097974f LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00979752u, 1u, 0x50ull, 0x0ull);
    {   /* 00979752 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979753u, 10u, 0x3e800002ae486c7ull, 0x0ull);
    wr32((c->r[6] + 0x2ae4u), (uint32_t)(0x3e8u));  /* 00979753 MOV dword ptr [ESI + 0x2ae4],0x3e8 */
    s3_instruction(c, 0x0097975du, 10u, 0x100002aec86c7ull, 0x0ull);
    wr32((c->r[6] + 0x2aecu), (uint32_t)(0x1u));  /* 0097975d MOV dword ptr [ESI + 0x2aec],0x1 */
    s3_instruction(c, 0x00979767u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00979767 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0097976bu, 5u, 0xffa891ade8ull, 0x0ull);
    {   /* 0097976b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x979770u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00979770u);
    s3_instruction(c, 0x00979770u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00979770 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00979773u, 2u, 0xc33bull, 0x0ull);
    {   /* 00979773 CMP EAX,EBX */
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
    s3_instruction(c, 0x00979775u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0097977d; }  /* 00979775 JGE 0x97977d */
    s3_instruction(c, 0x00979777u, 1u, 0x50ull, 0x0ull);
    {   /* 00979777 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979778u, 5u, 0xe6667e8ull, 0x0ull);
    {   /* 00979778 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x97977du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0097977du);
L_0097977d: ;
    s3_instruction(c, 0x0097977du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0097977d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00979780u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00979780 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00979783u, 5u, 0xffa8cb57e8ull, 0x0ull);
    {   /* 00979783 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x979788u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00979788u);
    s3_instruction(c, 0x00979788u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00979788 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0097978bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0097978b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097978fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0097978f CMP EAX,EBX */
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
    s3_instruction(c, 0x00979791u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00979799; }  /* 00979791 JE 0x979799 */
    s3_instruction(c, 0x00979793u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00979793 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00979795u, 1u, 0x50ull, 0x0ull);
    {   /* 00979795 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00979796u, 3u, 0x851ffull, 0x0ull);
    {   /* 00979796 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x979799u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00979799u);
L_00979799: ;
    s3_instruction(c, 0x00979799u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00979799 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0097979cu, 3u, 0x98658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff98u);  /* 0097979c LEA ESP,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0097979fu, 1u, 0x5full, 0x0ull);
    {   /* 0097979f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009797a0u, 1u, 0x5eull, 0x0ull);
    {   /* 009797a0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009797a1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009797a1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009797a8u, 1u, 0x5bull, 0x0ull);
    {   /* 009797a8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009797a9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009797a9 LEAVE */
    s3_instruction(c, 0x009797aau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009797aa RET */
}
