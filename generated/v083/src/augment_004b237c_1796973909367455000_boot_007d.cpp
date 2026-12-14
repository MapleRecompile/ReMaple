#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007d6418(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d6418u, 1u, 0x53ull, 0x0ull);
    {   /* 007d6418 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d6419u, 1u, 0x56ull, 0x0ull);
    {   /* 007d6419 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d641au, 2u, 0xdb33ull, 0x0ull);
    {   /* 007d641a XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d641cu, 1u, 0x57ull, 0x0ull);
    {   /* 007d641c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d641du, 3u, 0xd44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[1]));  /* 007d641d MOV dword ptr [EBP + -0x2c],ECX */
    s3_instruction(c, 0x007d6420u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 007d6420 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x007d6423u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007d6423 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007d6426u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 007d6426 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x007d6429u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007d6429 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007d642du, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 007d642d MOV dword ptr [EBP + -0x18],EBX */
L_007d6430: ;
    s3_instruction(c, 0x007d6430u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 007d6430 CMP dword ptr [EBP + -0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x007d6433u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 007d6433 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x007d6438u, 1u, 0x56ull, 0x0ull);
    {   /* 007d6438 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d6439u, 6u, 0xbd850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007d64fc; }  /* 007d6439 JNE 0x7d64fc */
    s3_instruction(c, 0x007d643fu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 007d643f LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x007d6442u, 5u, 0xffc2cb3ee8ull, 0x0ull);
    {   /* 007d6442 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d6447u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007d6447u);
    s3_instruction(c, 0x007d6447u, 1u, 0x56ull, 0x0ull);
    {   /* 007d6447 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d6448u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 007d6448 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x007d644bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007d644b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007d644fu, 5u, 0xffc2cb31e8ull, 0x0ull);
    {   /* 007d644f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d6454u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007d6454u);
    s3_instruction(c, 0x007d6454u, 1u, 0x53ull, 0x0ull);
    {   /* 007d6454 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d6455u, 1u, 0x53ull, 0x0ull);
    {   /* 007d6455 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d6456u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 007d6456 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x007d6459u, 1u, 0x50ull, 0x0ull);
    {   /* 007d6459 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d645au, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 007d645a LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x007d645du, 1u, 0x50ull, 0x0ull);
    {   /* 007d645d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d645eu, 1u, 0x51ull, 0x0ull);
    {   /* 007d645e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d645fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007d645f MOV EAX,ESP */
    s3_instruction(c, 0x007d6461u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007d6461 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007d6464u, 5u, 0x5c868ull, 0x0ull);
    {   /* 007d6464 PUSH 0x5c8 */
        uint32_t v_ = 0x5c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d6469u, 1u, 0x50ull, 0x0ull);
    {   /* 007d6469 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d646au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007d646a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007d646eu, 5u, 0xfffc8392e8ull, 0x0ull);
    {   /* 007d646e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d6473u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007d6473u);
    s3_instruction(c, 0x007d6473u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007d6473 MOV ECX,EAX */
    s3_instruction(c, 0x007d6475u, 5u, 0xffc2fe18e8ull, 0x0ull);
    {   /* 007d6475 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d647au);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007d647au);
    s3_instruction(c, 0x007d647au, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 007d647a LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x007d647du, 1u, 0x50ull, 0x0ull);
    {   /* 007d647d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d647eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007d647e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007d6482u, 5u, 0xffc2ffebe8ull, 0x0ull);
    {   /* 007d6482 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d6487u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x007d6487u);
    s3_instruction(c, 0x007d6487u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007d6487 MOV ECX,EAX */
    s3_instruction(c, 0x007d6489u, 5u, 0xffc2c1f2e8ull, 0x0ull);
    {   /* 007d6489 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d648eu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x007d648eu);
    s3_instruction(c, 0x007d648eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007d648e MOV ECX,EAX */
    s3_instruction(c, 0x007d6490u, 5u, 0xffc2d5fee8ull, 0x0ull);
    {   /* 007d6490 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d6495u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x007d6495u);
    s3_instruction(c, 0x007d6495u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007d6495 MOV ECX,EAX */
    s3_instruction(c, 0x007d6497u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007d6497 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007d649bu, 5u, 0xffc2ce12e8ull, 0x0ull);
    {   /* 007d649b CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d64a0u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007d64a0u);
    s3_instruction(c, 0x007d64a0u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 007d64a0 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x007d64a3u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007d64a3 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007d64a6u, 1u, 0x50ull, 0x0ull);
    {   /* 007d64a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d64a7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007d64a7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007d64aau, 5u, 0xffc2edfee8ull, 0x0ull);
    {   /* 007d64aa CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7d64afu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x007d64afu);
    s3_instruction(c, 0x007d64afu, 2u, 0xc33bull, 0x0ull);
    {   /* 007d64af CMP EAX,EBX */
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
    s3_instruction(c, 0x007d64b1u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007d64c0; }  /* 007d64b1 JGE 0x7d64c0 */
    s3_instruction(c, 0x007d64b3u, 5u, 0x800040023dull, 0x0ull);
    {   /* 007d64b3 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x007d64b8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d64c0; }  /* 007d64b8 JE 0x7d64c0 */
    s3_instruction(c, 0x007d64bau, 1u, 0x50ull, 0x0ull);
    {   /* 007d64ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d64bbu, 5u, 0x289924e8ull, 0x0ull);
    {   /* 007d64bb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d64c0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007d64c0u);
L_007d64c0: ;
    s3_instruction(c, 0x007d64c0u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 007d64c0 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x007d64c3u, 1u, 0x50ull, 0x0ull);
    {   /* 007d64c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d64c4u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007d64c4 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007d64c8u, 5u, 0xffc2c450e8ull, 0x0ull);
    {   /* 007d64c8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7d64cdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007d64cdu);
    s3_instruction(c, 0x007d64cdu, 2u, 0xc33bull, 0x0ull);
    {   /* 007d64cd CMP EAX,EBX */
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
    s3_instruction(c, 0x007d64cfu, 1u, 0x59ull, 0x0ull);
    {   /* 007d64cf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007d64d0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007d64d8; }  /* 007d64d0 JGE 0x7d64d8 */
    s3_instruction(c, 0x007d64d2u, 1u, 0x50ull, 0x0ull);
    {   /* 007d64d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d64d3u, 5u, 0x28990ce8ull, 0x0ull);
    {   /* 007d64d3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d64d8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007d64d8u);
L_007d64d8: ;
    s3_instruction(c, 0x007d64d8u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 007d64d8 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x007d64dbu, 1u, 0x50ull, 0x0ull);
    {   /* 007d64db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d64dcu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007d64dc MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007d64e0u, 5u, 0xffc2c438e8ull, 0x0ull);
    {   /* 007d64e0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7d64e5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007d64e5u);
    s3_instruction(c, 0x007d64e5u, 2u, 0xc33bull, 0x0ull);
    {   /* 007d64e5 CMP EAX,EBX */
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
    s3_instruction(c, 0x007d64e7u, 1u, 0x59ull, 0x0ull);
    {   /* 007d64e7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007d64e8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007d64f0; }  /* 007d64e8 JGE 0x7d64f0 */
    s3_instruction(c, 0x007d64eau, 1u, 0x50ull, 0x0ull);
    {   /* 007d64ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d64ebu, 5u, 0x2898f4e8ull, 0x0ull);
    {   /* 007d64eb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d64f0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007d64f0u);
L_007d64f0: ;
    s3_instruction(c, 0x007d64f0u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007d64f0 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007d64f4u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 007d64f4 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x007d64f7u, 5u, 0xbee9ull, 0x0ull);
    goto L_007d65ba;  /* 007d64f7 JMP 0x7d65ba */
L_007d64fc: ;
    s3_instruction(c, 0x007d64fcu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 007d64fc LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007d64ffu, 5u, 0xffc2ca81e8ull, 0x0ull);
    {   /* 007d64ff CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d6504u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007d6504u);
    s3_instruction(c, 0x007d6504u, 1u, 0x56ull, 0x0ull);
    {   /* 007d6504 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d6505u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 007d6505 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007d6508u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007d6508 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007d650cu, 5u, 0xffc2ca74e8ull, 0x0ull);
    {   /* 007d650c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d6511u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007d6511u);
    s3_instruction(c, 0x007d6511u, 1u, 0x53ull, 0x0ull);
    {   /* 007d6511 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d6512u, 1u, 0x53ull, 0x0ull);
    {   /* 007d6512 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d6513u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007d6513 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007d6516u, 1u, 0x50ull, 0x0ull);
    {   /* 007d6516 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d6517u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007d6517 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007d651au, 1u, 0x50ull, 0x0ull);
    {   /* 007d651a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d651bu, 1u, 0x51ull, 0x0ull);
    {   /* 007d651b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d651cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007d651c MOV EAX,ESP */
    s3_instruction(c, 0x007d651eu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007d651e MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007d6521u, 5u, 0x5c968ull, 0x0ull);
    {   /* 007d6521 PUSH 0x5c9 */
        uint32_t v_ = 0x5c9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d6526u, 1u, 0x50ull, 0x0ull);
    {   /* 007d6526 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d6527u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007d6527 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007d652bu, 5u, 0xfffc82d5e8ull, 0x0ull);
    {   /* 007d652b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d6530u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007d6530u);
    s3_instruction(c, 0x007d6530u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007d6530 MOV ECX,EAX */
    s3_instruction(c, 0x007d6532u, 5u, 0xffc2fd5be8ull, 0x0ull);
    {   /* 007d6532 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d6537u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007d6537u);
    s3_instruction(c, 0x007d6537u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 007d6537 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x007d653du, 1u, 0x50ull, 0x0ull);
    {   /* 007d653d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d653eu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007d653e MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007d6542u, 5u, 0xffc2ff2be8ull, 0x0ull);
    {   /* 007d6542 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d6547u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x007d6547u);
    s3_instruction(c, 0x007d6547u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007d6547 MOV ECX,EAX */
    s3_instruction(c, 0x007d6549u, 5u, 0xffc2c132e8ull, 0x0ull);
    {   /* 007d6549 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d654eu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x007d654eu);
    s3_instruction(c, 0x007d654eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007d654e MOV ECX,EAX */
    s3_instruction(c, 0x007d6550u, 5u, 0xffc2d53ee8ull, 0x0ull);
    {   /* 007d6550 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d6555u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x007d6555u);
    s3_instruction(c, 0x007d6555u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007d6555 MOV ECX,EAX */
    s3_instruction(c, 0x007d6557u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007d6557 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007d655bu, 5u, 0xffc2cd52e8ull, 0x0ull);
    {   /* 007d655b CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d6560u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007d6560u);
    s3_instruction(c, 0x007d6560u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 007d6560 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x007d6563u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007d6563 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007d6566u, 1u, 0x50ull, 0x0ull);
    {   /* 007d6566 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d6567u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007d6567 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007d656au, 5u, 0xffc2ed3ee8ull, 0x0ull);
    {   /* 007d656a CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7d656fu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x007d656fu);
    s3_instruction(c, 0x007d656fu, 2u, 0xc33bull, 0x0ull);
    {   /* 007d656f CMP EAX,EBX */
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
    s3_instruction(c, 0x007d6571u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007d6580; }  /* 007d6571 JGE 0x7d6580 */
    s3_instruction(c, 0x007d6573u, 5u, 0x800040023dull, 0x0ull);
    {   /* 007d6573 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x007d6578u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d6580; }  /* 007d6578 JE 0x7d6580 */
    s3_instruction(c, 0x007d657au, 1u, 0x50ull, 0x0ull);
    {   /* 007d657a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d657bu, 5u, 0x289864e8ull, 0x0ull);
    {   /* 007d657b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d6580u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007d6580u);
L_007d6580: ;
    s3_instruction(c, 0x007d6580u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 007d6580 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x007d6586u, 1u, 0x50ull, 0x0ull);
    {   /* 007d6586 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d6587u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007d6587 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007d658bu, 5u, 0xffc2c38de8ull, 0x0ull);
    {   /* 007d658b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7d6590u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007d6590u);
    s3_instruction(c, 0x007d6590u, 2u, 0xc33bull, 0x0ull);
    {   /* 007d6590 CMP EAX,EBX */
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
    s3_instruction(c, 0x007d6592u, 1u, 0x59ull, 0x0ull);
    {   /* 007d6592 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007d6593u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007d659b; }  /* 007d6593 JGE 0x7d659b */
    s3_instruction(c, 0x007d6595u, 1u, 0x50ull, 0x0ull);
    {   /* 007d6595 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d6596u, 5u, 0x289849e8ull, 0x0ull);
    {   /* 007d6596 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d659bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007d659bu);
L_007d659b: ;
    s3_instruction(c, 0x007d659bu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007d659b LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007d659eu, 1u, 0x50ull, 0x0ull);
    {   /* 007d659e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d659fu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007d659f MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007d65a3u, 5u, 0xffc2c375e8ull, 0x0ull);
    {   /* 007d65a3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7d65a8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007d65a8u);
    s3_instruction(c, 0x007d65a8u, 2u, 0xc33bull, 0x0ull);
    {   /* 007d65a8 CMP EAX,EBX */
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
    s3_instruction(c, 0x007d65aau, 1u, 0x59ull, 0x0ull);
    {   /* 007d65aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007d65abu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007d65b3; }  /* 007d65ab JGE 0x7d65b3 */
    s3_instruction(c, 0x007d65adu, 1u, 0x50ull, 0x0ull);
    {   /* 007d65ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d65aeu, 5u, 0x289831e8ull, 0x0ull);
    {   /* 007d65ae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d65b3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007d65b3u);
L_007d65b3: ;
    s3_instruction(c, 0x007d65b3u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007d65b3 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007d65b7u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007d65b7 LEA EAX,dword ptr [EBP + -0x40] */
L_007d65ba: ;
    s3_instruction(c, 0x007d65bau, 1u, 0x50ull, 0x0ull);
    {   /* 007d65ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d65bbu, 5u, 0xffc2c35de8ull, 0x0ull);
    {   /* 007d65bb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7d65c0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007d65c0u);
    s3_instruction(c, 0x007d65c0u, 2u, 0xc33bull, 0x0ull);
    {   /* 007d65c0 CMP EAX,EBX */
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
    s3_instruction(c, 0x007d65c2u, 1u, 0x59ull, 0x0ull);
    {   /* 007d65c2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007d65c3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007d65cb; }  /* 007d65c3 JGE 0x7d65cb */
    s3_instruction(c, 0x007d65c5u, 1u, 0x50ull, 0x0ull);
    {   /* 007d65c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d65c6u, 5u, 0x289819e8ull, 0x0ull);
    {   /* 007d65c6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d65cbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007d65cbu);
L_007d65cb: ;
    s3_instruction(c, 0x007d65cbu, 2u, 0xff33ull, 0x0ull);
    {   /* 007d65cb XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d65cd: ;
    s3_instruction(c, 0x007d65cdu, 2u, 0x206aull, 0x0ull);
    {   /* 007d65cd PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d65cfu, 1u, 0x58ull, 0x0ull);
    {   /* 007d65cf POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007d65d0u, 5u, 0x28abbbe8ull, 0x0ull);
    {   /* 007d65d0 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d65d5u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x007d65d5u);
    s3_instruction(c, 0x007d65d5u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007d65d5 MOV EAX,ESP */
    s3_instruction(c, 0x007d65d7u, 1u, 0x53ull, 0x0ull);
    {   /* 007d65d7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d65d8u, 1u, 0x53ull, 0x0ull);
    {   /* 007d65d8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d65d9u, 1u, 0x50ull, 0x0ull);
    {   /* 007d65d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d65dau, 1u, 0x57ull, 0x0ull);
    {   /* 007d65da PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d65dbu, 5u, 0xffc3e4dce8ull, 0x0ull);
    {   /* 007d65db CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x7d65e0u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x007d65e0u);
    s3_instruction(c, 0x007d65e0u, 1u, 0x59ull, 0x0ull);
    {   /* 007d65e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007d65e1u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007d65e1 MOV ECX,ESP */
    s3_instruction(c, 0x007d65e3u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007d65e3 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007d65e6u, 1u, 0x50ull, 0x0ull);
    {   /* 007d65e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d65e7u, 5u, 0xffc2cd96e8ull, 0x0ull);
    {   /* 007d65e7 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d65ecu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x007d65ecu);
    s3_instruction(c, 0x007d65ecu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 007d65ec LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x007d65f2u, 1u, 0x50ull, 0x0ull);
    {   /* 007d65f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d65f3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007d65f3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007d65f6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007d65f6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007d65fau, 5u, 0xffc2c03ce8ull, 0x0ull);
    {   /* 007d65fa CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7d65ffu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007d65ffu);
    s3_instruction(c, 0x007d65ffu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007d65ff MOV ECX,EAX */
    s3_instruction(c, 0x007d6601u, 5u, 0xffc2d32fe8ull, 0x0ull);
    {   /* 007d6601 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d6606u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007d6606u);
    s3_instruction(c, 0x007d6606u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007d6606 MOV ECX,EAX */
    s3_instruction(c, 0x007d6608u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007d6608 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007d660cu, 5u, 0xffc2cca1e8ull, 0x0ull);
    {   /* 007d660c CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d6611u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007d6611u);
    s3_instruction(c, 0x007d6611u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 007d6611 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x007d6614u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007d6614 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007d6617u, 1u, 0x50ull, 0x0ull);
    {   /* 007d6617 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d6618u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007d6618 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007d661bu, 5u, 0xffc2ec8de8ull, 0x0ull);
    {   /* 007d661b CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7d6620u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x007d6620u);
    s3_instruction(c, 0x007d6620u, 2u, 0xc33bull, 0x0ull);
    {   /* 007d6620 CMP EAX,EBX */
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
    s3_instruction(c, 0x007d6622u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007d6631; }  /* 007d6622 JGE 0x7d6631 */
    s3_instruction(c, 0x007d6624u, 5u, 0x800040023dull, 0x0ull);
    {   /* 007d6624 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x007d6629u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d6631; }  /* 007d6629 JE 0x7d6631 */
    s3_instruction(c, 0x007d662bu, 1u, 0x50ull, 0x0ull);
    {   /* 007d662b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d662cu, 5u, 0x2897b3e8ull, 0x0ull);
    {   /* 007d662c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d6631u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007d6631u);
L_007d6631: ;
    s3_instruction(c, 0x007d6631u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 007d6631 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x007d6637u, 1u, 0x50ull, 0x0ull);
    {   /* 007d6637 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d6638u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007d6638 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007d663cu, 5u, 0xffc2c2dce8ull, 0x0ull);
    {   /* 007d663c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7d6641u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007d6641u);
    s3_instruction(c, 0x007d6641u, 2u, 0xc33bull, 0x0ull);
    {   /* 007d6641 CMP EAX,EBX */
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
    s3_instruction(c, 0x007d6643u, 1u, 0x59ull, 0x0ull);
    {   /* 007d6643 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007d6644u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007d664c; }  /* 007d6644 JGE 0x7d664c */
    s3_instruction(c, 0x007d6646u, 1u, 0x50ull, 0x0ull);
    {   /* 007d6646 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d6647u, 5u, 0x289798e8ull, 0x0ull);
    {   /* 007d6647 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d664cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007d664cu);
L_007d664c: ;
    s3_instruction(c, 0x007d664cu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007d664c MOV dword ptr [EBP + -0x10],EBX */
L_007d664f: ;
    s3_instruction(c, 0x007d664fu, 3u, 0xec5d39ull, 0x0ull);
    {   /* 007d664f CMP dword ptr [EBP + -0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x007d6652u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007d665e; }  /* 007d6652 JNE 0x7d665e */
    s3_instruction(c, 0x007d6654u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007d6654 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d6659u, 5u, 0x289786e8ull, 0x0ull);
    {   /* 007d6659 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d665eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007d665eu);
L_007d665e: ;
    s3_instruction(c, 0x007d665eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007d665e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007d6661u, 5u, 0xffc33889e8ull, 0x0ull);
    {   /* 007d6661 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x7d6666u);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x007d6666u);
    s3_instruction(c, 0x007d6666u, 3u, 0xf04539ull, 0x0ull);
    {   /* 007d6666 CMP dword ptr [EBP + -0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007d6669u, 6u, 0x84830full, 0x0ull);
    if (!c->eflags_cf) { goto L_007d66f3; }  /* 007d6669 JAE 0x7d66f3 */
    s3_instruction(c, 0x007d666fu, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 007d666f MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007d6672u, 6u, 0x2dc888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x2dcu);  /* 007d6672 LEA ECX,dword ptr [EAX + 0x2dc] */
    s3_instruction(c, 0x007d6678u, 5u, 0x15e3e8ull, 0x0ull);
    {   /* 007d6678 CALL 0x7d7c60 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d667du);
        recomp_call(c, 0x7d7c60u);
    }
    s3_verify_return(c, 0x007d667du);
    s3_instruction(c, 0x007d667du, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007d667d MOV ESI,EAX */
    s3_instruction(c, 0x007d667fu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007d667f MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007d6682u, 2u, 0x206aull, 0x0ull);
    {   /* 007d6682 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d6684u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 007d6684 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x007d6686u, 1u, 0x58ull, 0x0ull);
    {   /* 007d6686 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007d6687u, 3u, 0x47e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[7]));  /* 007d6687 MOV dword ptr [ESI + 0x4],EDI */
    s3_instruction(c, 0x007d668au, 5u, 0x28ab01e8ull, 0x0ull);
    {   /* 007d668a CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d668fu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x007d668fu);
    s3_instruction(c, 0x007d668fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007d668f MOV EAX,ESP */
    s3_instruction(c, 0x007d6691u, 1u, 0x53ull, 0x0ull);
    {   /* 007d6691 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d6692u, 1u, 0x50ull, 0x0ull);
    {   /* 007d6692 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d6693u, 3u, 0xf075ffull, 0x0ull);
    {   /* 007d6693 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d6696u, 5u, 0xffc3e421e8ull, 0x0ull);
    {   /* 007d6696 CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x7d669bu);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x007d669bu);
    s3_instruction(c, 0x007d669bu, 1u, 0x59ull, 0x0ull);
    {   /* 007d669b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007d669cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007d669c MOV ECX,ESP */
    s3_instruction(c, 0x007d669eu, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 007d669e MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x007d66a1u, 1u, 0x50ull, 0x0ull);
    {   /* 007d66a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d66a2u, 5u, 0xffc2ccdbe8ull, 0x0ull);
    {   /* 007d66a2 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d66a7u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x007d66a7u);
    s3_instruction(c, 0x007d66a7u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 007d66a7 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x007d66adu, 1u, 0x50ull, 0x0ull);
    {   /* 007d66ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d66aeu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007d66ae LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007d66b1u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007d66b1 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007d66b5u, 5u, 0xffc2bf81e8ull, 0x0ull);
    {   /* 007d66b5 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7d66bau);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007d66bau);
    s3_instruction(c, 0x007d66bau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007d66ba MOV ECX,EAX */
    s3_instruction(c, 0x007d66bcu, 5u, 0xffc2d274e8ull, 0x0ull);
    {   /* 007d66bc CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d66c1u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007d66c1u);
    s3_instruction(c, 0x007d66c1u, 1u, 0x50ull, 0x0ull);
    {   /* 007d66c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d66c2u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 007d66c2 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x007d66c6u, 5u, 0xffc3e675e8ull, 0x0ull);
    {   /* 007d66c6 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d66cbu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x007d66cbu);
    s3_instruction(c, 0x007d66cbu, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 007d66cb MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x007d66ceu, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 007d66ce LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x007d66d4u, 1u, 0x50ull, 0x0ull);
    {   /* 007d66d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d66d5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007d66d5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007d66d9u, 5u, 0xffc2c23fe8ull, 0x0ull);
    {   /* 007d66d9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7d66deu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007d66deu);
    s3_instruction(c, 0x007d66deu, 3u, 0xcc483ull, 0x0ull);
    {   /* 007d66de ADD ESP,0xc */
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
    s3_instruction(c, 0x007d66e1u, 2u, 0xc33bull, 0x0ull);
    {   /* 007d66e1 CMP EAX,EBX */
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
    s3_instruction(c, 0x007d66e3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007d66eb; }  /* 007d66e3 JGE 0x7d66eb */
    s3_instruction(c, 0x007d66e5u, 1u, 0x50ull, 0x0ull);
    {   /* 007d66e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d66e6u, 5u, 0x2896f9e8ull, 0x0ull);
    {   /* 007d66e6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d66ebu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007d66ebu);
L_007d66eb: ;
    s3_instruction(c, 0x007d66ebu, 3u, 0xf045ffull, 0x0ull);
    {   /* 007d66eb INC dword ptr [EBP + -0x10] */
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
    s3_instruction(c, 0x007d66eeu, 5u, 0xffffff5ce9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007d664f;  /* 007d66ee JMP 0x7d664f */
L_007d66f3: ;
    s3_instruction(c, 0x007d66f3u, 1u, 0x47ull, 0x0ull);
    {   /* 007d66f3 INC EDI */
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
    s3_instruction(c, 0x007d66f4u, 3u, 0x4ff83ull, 0x0ull);
    {   /* 007d66f4 CMP EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d66f7u, 6u, 0xfffffed08c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_007d65cd; }  /* 007d66f7 JL 0x7d65cd */
    s3_instruction(c, 0x007d66fdu, 3u, 0xe845ffull, 0x0ull);
    {   /* 007d66fd INC dword ptr [EBP + -0x18] */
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
    s3_instruction(c, 0x007d6700u, 4u, 0x2e87d83ull, 0x0ull);
    {   /* 007d6700 CMP dword ptr [EBP + -0x18],0x2 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d6704u, 6u, 0xfffffd268c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_007d6430; }  /* 007d6704 JL 0x7d6430 */
    s3_instruction(c, 0x007d670au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007d670a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007d670du, 2u, 0xc33bull, 0x0ull);
    {   /* 007d670d CMP EAX,EBX */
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
    s3_instruction(c, 0x007d670fu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007d670f MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007d6712u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d671a; }  /* 007d6712 JE 0x7d671a */
    s3_instruction(c, 0x007d6714u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007d6714 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007d6716u, 1u, 0x50ull, 0x0ull);
    {   /* 007d6716 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d6717u, 3u, 0x851ffull, 0x0ull);
    {   /* 007d6717 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7d671au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007d671au);
L_007d671a: ;
    s3_instruction(c, 0x007d671au, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 007d671a MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007d671du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007d671d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d6721u, 2u, 0xc33bull, 0x0ull);
    {   /* 007d6721 CMP EAX,EBX */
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
    s3_instruction(c, 0x007d6723u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d672b; }  /* 007d6723 JE 0x7d672b */
    s3_instruction(c, 0x007d6725u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007d6725 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007d6727u, 1u, 0x50ull, 0x0ull);
    {   /* 007d6727 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d6728u, 3u, 0x851ffull, 0x0ull);
    {   /* 007d6728 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7d672bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007d672bu);
L_007d672b: ;
    s3_instruction(c, 0x007d672bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007d672b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007d672eu, 6u, 0xffffff44a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff44u);  /* 007d672e LEA ESP,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x007d6734u, 1u, 0x5full, 0x0ull);
    {   /* 007d6734 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007d6735u, 1u, 0x5eull, 0x0ull);
    {   /* 007d6735 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007d6736u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007d6736 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007d673du, 1u, 0x5bull, 0x0ull);
    {   /* 007d673d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007d673eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007d673e LEAVE */
    s3_instruction(c, 0x007d673fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d673f RET */
}
void fn_007daa75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007daa75u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 007daa75 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007daa7au, 1u, 0x56ull, 0x0ull);
    {   /* 007daa7a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007daa7bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007daa7b MOV ESI,ECX */
    s3_instruction(c, 0x007daa7du, 6u, 0xb3788406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb37884u));  /* 007daa7d MOV dword ptr [ESI],0xb37884 */
    s3_instruction(c, 0x007daa83u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007daa91; }  /* 007daa83 JE 0x7daa91 */
    s3_instruction(c, 0x007daa85u, 6u, 0xbf68140d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6814u);  /* 007daa85 MOV ECX,dword ptr [0xbf6814] */
    s3_instruction(c, 0x007daa8bu, 1u, 0x56ull, 0x0ull);
    {   /* 007daa8b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007daa8cu, 5u, 0xffffff8fe8ull, 0x0ull);
    {   /* 007daa8c CALL 0x7daa20 */
        c->r[4] -= 4; wr32(c->r[4], 0x7daa91u);
        recomp_call(c, 0x7daa20u);
    }
    s3_verify_return(c, 0x007daa91u);
L_007daa91: ;
    s3_instruction(c, 0x007daa91u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007daa91 MOV EAX,ESI */
    s3_instruction(c, 0x007daa93u, 1u, 0x5eull, 0x0ull);
    {   /* 007daa93 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007daa94u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007daa94 RET 0x4 */
}
void fn_007dab21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dab21u, 3u, 0xce983ull, 0x0ull);
    {   /* 007dab21 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x007dab24u, 5u, 0xffffff6ee9ull, 0x0ull);
    c->eip = 0x7dab24u; recomp_jump(c, 0x7daa97u); return;  /* 007dab24 JMP 0x7daa97 */
}
void fn_007dad04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dad04u, 1u, 0x56ull, 0x0ull);
    {   /* 007dad04 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dad05u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007dad05 MOV ESI,ECX */
    s3_instruction(c, 0x007dad07u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 007dad07 CALL 0x7dad28 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dad0cu);
        CALL_FN(007dad28);
    }
    s3_verify_return(c, 0x007dad0cu);
    s3_instruction(c, 0x007dad0cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007dad0c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dad11u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007dad21; }  /* 007dad11 JE 0x7dad21 */
    s3_instruction(c, 0x007dad13u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007dad13 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007dad16u, 1u, 0x50ull, 0x0ull);
    {   /* 007dad16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dad17u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007dad17 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007dad1cu, 5u, 0xffc284cce8ull, 0x0ull);
    {   /* 007dad1c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7dad21u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007dad21u);
L_007dad21: ;
    s3_instruction(c, 0x007dad21u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007dad21 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007dad24u, 1u, 0x5eull, 0x0ull);
    {   /* 007dad24 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007dad25u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007dad25 RET 0x4 */
}
void fn_007dad28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dad28u, 5u, 0xabb012b8ull, 0x0ull);
    c->r[0] = 0xabb012u;  /* 007dad28 MOV EAX,0xabb012 */
    s3_instruction(c, 0x007dad2du, 5u, 0x285e66e8ull, 0x0ull);
    {   /* 007dad2d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dad32u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007dad32u);
    s3_instruction(c, 0x007dad32u, 1u, 0x51ull, 0x0ull);
    {   /* 007dad32 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dad33u, 1u, 0x56ull, 0x0ull);
    {   /* 007dad33 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dad34u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007dad34 MOV ESI,ECX */
    s3_instruction(c, 0x007dad36u, 7u, 0xb378e0f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb378e0u));  /* 007dad36 MOV dword ptr [ESI + -0x8],0xb378e0 */
    s3_instruction(c, 0x007dad3du, 7u, 0xb37894fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb37894u));  /* 007dad3d MOV dword ptr [ESI + -0x4],0xb37894 */
    s3_instruction(c, 0x007dad44u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007dad44 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007dad47u, 6u, 0xb3789006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb37890u));  /* 007dad47 MOV dword ptr [ESI],0xb37890 */
    s3_instruction(c, 0x007dad4du, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 007dad4d LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x007dad53u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 007dad53 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007dad5au, 5u, 0xffc4dbc6e8ull, 0x0ull);
    {   /* 007dad5a CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dad5fu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007dad5fu);
    s3_instruction(c, 0x007dad5fu, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 007dad5f LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x007dad62u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007dad62 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007dad66u, 5u, 0xffc4dbbae8ull, 0x0ull);
    {   /* 007dad66 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dad6bu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007dad6bu);
    s3_instruction(c, 0x007dad6bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007dad6b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dad6fu, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 007dad6f LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x007dad72u, 5u, 0xffc4dbaee8ull, 0x0ull);
    {   /* 007dad72 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dad77u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007dad77u);
    s3_instruction(c, 0x007dad77u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007dad77 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dad7bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007dad7b MOV ECX,ESI */
    s3_instruction(c, 0x007dad7du, 5u, 0xffd12cc9e8ull, 0x0ull);
    {   /* 007dad7d CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7dad82u);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x007dad82u);
    s3_instruction(c, 0x007dad82u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007dad82 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007dad85u, 1u, 0x5eull, 0x0ull);
    {   /* 007dad85 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007dad86u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007dad86 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007dad8du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007dad8d LEAVE */
    s3_instruction(c, 0x007dad8eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007dad8e RET */
}
void fn_007dd476(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dd476u, 4u, 0x707983ull, 0x0ull);
    {   /* 007dd476 CMP dword ptr [ECX + 0x70],0x0 */
        uint32_t ad_ = (c->r[1] + 0x70u);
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
    s3_instruction(c, 0x007dd47au, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007dd495; }  /* 007dd47a JNE 0x7dd495 */
    s3_instruction(c, 0x007dd47cu, 4u, 0x147983ull, 0x0ull);
    {   /* 007dd47c CMP dword ptr [ECX + 0x14],0x0 */
        uint32_t ad_ = (c->r[1] + 0x14u);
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
    s3_instruction(c, 0x007dd480u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 007dd480 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x007dd484u, 3u, 0x6c4189ull, 0x0ull);
    wr32((c->r[1] + 0x6cu), (uint32_t)(c->r[0]));  /* 007dd484 MOV dword ptr [ECX + 0x6c],EAX */
    s3_instruction(c, 0x007dd487u, 7u, 0x17041c7ull, 0x0ull);
    wr32((c->r[1] + 0x70u), (uint32_t)(0x1u));  /* 007dd487 MOV dword ptr [ECX + 0x70],0x1 */
    s3_instruction(c, 0x007dd48eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007dd495; }  /* 007dd48e JE 0x7dd495 */
    s3_instruction(c, 0x007dd490u, 5u, 0x202c1ae8ull, 0x0ull);
    {   /* 007dd490 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd495u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x007dd495u);
L_007dd495: ;
    s3_instruction(c, 0x007dd495u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007dd495 RET 0x4 */
}
void fn_007de37e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007de37eu, 4u, 0x707983ull, 0x0ull);
    {   /* 007de37e CMP dword ptr [ECX + 0x70],0x0 */
        uint32_t ad_ = (c->r[1] + 0x70u);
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
    s3_instruction(c, 0x007de382u, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007de39d; }  /* 007de382 JNE 0x7de39d */
    s3_instruction(c, 0x007de384u, 4u, 0x147983ull, 0x0ull);
    {   /* 007de384 CMP dword ptr [ECX + 0x14],0x0 */
        uint32_t ad_ = (c->r[1] + 0x14u);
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
    s3_instruction(c, 0x007de388u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 007de388 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x007de38cu, 3u, 0x6c4189ull, 0x0ull);
    wr32((c->r[1] + 0x6cu), (uint32_t)(c->r[0]));  /* 007de38c MOV dword ptr [ECX + 0x6c],EAX */
    s3_instruction(c, 0x007de38fu, 7u, 0x17041c7ull, 0x0ull);
    wr32((c->r[1] + 0x70u), (uint32_t)(0x1u));  /* 007de38f MOV dword ptr [ECX + 0x70],0x1 */
    s3_instruction(c, 0x007de396u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007de39d; }  /* 007de396 JE 0x7de39d */
    s3_instruction(c, 0x007de398u, 5u, 0x201d12e8ull, 0x0ull);
    {   /* 007de398 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x7de39du);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x007de39du);
L_007de39d: ;
    s3_instruction(c, 0x007de39du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007de39d RET 0x4 */
}
