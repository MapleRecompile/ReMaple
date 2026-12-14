#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0094487d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0094487du, 5u, 0xaddb2ab8ull, 0x0ull);
    c->r[0] = 0xaddb2au;  /* 0094487d MOV EAX,0xaddb2a */
    s3_instruction(c, 0x00944882u, 5u, 0x11c311e8ull, 0x0ull);
    {   /* 00944882 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x944887u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00944887u);
    s3_instruction(c, 0x00944887u, 1u, 0x51ull, 0x0ull);
    {   /* 00944887 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00944888u, 2u, 0x486aull, 0x0ull);
    {   /* 00944888 PUSH 0x48 */
        uint32_t v_ = 0x48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094488au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0094488a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0094488fu, 5u, 0xffabe7d1e8ull, 0x0ull);
    {   /* 0094488f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x944894u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00944894u);
    TAIL_FN(00944894); return;
}
void fn_00944894(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00944894u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00944894 MOV ECX,EAX */
    s3_instruction(c, 0x00944896u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00944896 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00944899u, 2u, 0xc033ull, 0x0ull);
    {   /* 00944899 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094489bu, 2u, 0xc83bull, 0x0ull);
    {   /* 0094489b CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094489du, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0094489d MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x009448a0u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009448a7; }  /* 009448a0 JE 0x9448a7 */
    s3_instruction(c, 0x009448a2u, 5u, 0xce8ull, 0x0ull);
    {   /* 009448a2 CALL 0x9448b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9448a7u);
        CALL_FN(009448b3);
    }
    s3_verify_return(c, 0x009448a7u);
L_009448a7: ;
    s3_instruction(c, 0x009448a7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009448a7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009448aau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009448aa MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009448b1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009448b1 LEAVE */
    s3_instruction(c, 0x009448b2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009448b2 RET */
}
void fn_009448b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009448b3u, 5u, 0xaddb5fb8ull, 0x0ull);
    c->r[0] = 0xaddb5fu;  /* 009448b3 MOV EAX,0xaddb5f */
    s3_instruction(c, 0x009448b8u, 5u, 0x11c2dbe8ull, 0x0ull);
    {   /* 009448b8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9448bdu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009448bdu);
    s3_instruction(c, 0x009448bdu, 1u, 0x51ull, 0x0ull);
    {   /* 009448bd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009448beu, 1u, 0x51ull, 0x0ull);
    {   /* 009448be PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009448bfu, 1u, 0x56ull, 0x0ull);
    {   /* 009448bf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009448c0u, 1u, 0x57ull, 0x0ull);
    {   /* 009448c0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009448c1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009448c1 MOV ESI,ECX */
    s3_instruction(c, 0x009448c3u, 2u, 0xc6aull, 0x0ull);
    {   /* 009448c3 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009448c5u, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 009448c5 LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009448c8u, 2u, 0x6aull, 0x0ull);
    {   /* 009448c8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009448cau, 6u, 0xaf6aa406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6aa4u));  /* 009448ca MOV dword ptr [ESI],0xaf6aa4 */
    s3_instruction(c, 0x009448d0u, 1u, 0x57ull, 0x0ull);
    {   /* 009448d0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009448d1u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009448d1 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009448d4u, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 009448d4 MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x009448dau, 5u, 0x11c761e8ull, 0x0ull);
    {   /* 009448da CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x9448dfu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x009448dfu);
    s3_instruction(c, 0x009448dfu, 3u, 0xcc483ull, 0x0ull);
    {   /* 009448df ADD ESP,0xc */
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
    s3_instruction(c, 0x009448e2u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009448e2 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009448e6u, 4u, 0x146683ull, 0x0ull);
    {   /* 009448e6 AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009448eau, 4u, 0x186683ull, 0x0ull);
    {   /* 009448ea AND dword ptr [ESI + 0x18],0x0 */
        uint32_t ad_ = (c->r[6] + 0x18u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009448eeu, 5u, 0x9068ull, 0x0ull);
    {   /* 009448ee PUSH 0x90 */
        uint32_t v_ = 0x90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009448f3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009448f3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009448f8u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009448f8 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009448fcu, 5u, 0xffabe764e8ull, 0x0ull);
    {   /* 009448fc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x944901u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00944901u);
    TAIL_FN(00944901); return;
}
void fn_00944901(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00944901u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00944901 MOV ECX,EAX */
    s3_instruction(c, 0x00944903u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00944903 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00944906u, 2u, 0xc985ull, 0x0ull);
    {   /* 00944906 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00944908u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00944908 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0094490cu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00944915; }  /* 0094490c JE 0x944915 */
    s3_instruction(c, 0x0094490eu, 5u, 0xffbb9eefe8ull, 0x0ull);
    {   /* 0094490e CALL 0x4fe802 */
        c->r[4] -= 4; wr32(c->r[4], 0x944913u);
        recomp_call(c, 0x4fe802u);
    }
    s3_verify_return(c, 0x00944913u);
    s3_instruction(c, 0x00944913u, 2u, 0x2ebull, 0x0ull);
    goto L_00944917;  /* 00944913 JMP 0x944917 */
L_00944915: ;
    s3_instruction(c, 0x00944915u, 2u, 0xc033ull, 0x0ull);
    {   /* 00944915 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00944917: ;
    s3_instruction(c, 0x00944917u, 2u, 0xc085ull, 0x0ull);
    {   /* 00944917 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00944919u, 3u, 0x204689ull, 0x0ull);
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[0]));  /* 00944919 MOV dword ptr [ESI + 0x20],EAX */
    s3_instruction(c, 0x0094491cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00944928; }  /* 0094491c JE 0x944928 */
    s3_instruction(c, 0x0094491eu, 3u, 0x4c083ull, 0x0ull);
    {   /* 0094491e ADD EAX,0x4 */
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
    s3_instruction(c, 0x00944921u, 1u, 0x50ull, 0x0ull);
    {   /* 00944921 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00944922u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00944922 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x944928u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00944928u);
L_00944928: ;
    s3_instruction(c, 0x00944928u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00944928 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0094492bu, 6u, 0xb3d14407c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xb3d144u));  /* 0094492b MOV dword ptr [EDI],0xb3d144 */
    s3_instruction(c, 0x00944931u, 6u, 0xb3d12006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d120u));  /* 00944931 MOV dword ptr [ESI],0xb3d120 */
    s3_instruction(c, 0x00944937u, 1u, 0x5full, 0x0ull);
    {   /* 00944937 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00944938u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00944938 MOV EAX,ESI */
    s3_instruction(c, 0x0094493au, 1u, 0x5eull, 0x0ull);
    {   /* 0094493a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0094493bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0094493b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00944942u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00944942 LEAVE */
    s3_instruction(c, 0x00944943u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00944943 RET */
}
void fn_009466b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009466b3u, 1u, 0x56ull, 0x0ull);
    {   /* 009466b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009466b4u, 2u, 0x6aull, 0x0ull);
    {   /* 009466b4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009466b6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009466b6 MOV ESI,ECX */
    s3_instruction(c, 0x009466b8u, 5u, 0x1eb2e8ull, 0x0ull);
    {   /* 009466b8 CALL 0x94856f */
        c->r[4] -= 4; wr32(c->r[4], 0x9466bdu);
        CALL_FN(0094856f);
    }
    s3_verify_return(c, 0x009466bdu);
    s3_instruction(c, 0x009466bdu, 1u, 0x59ull, 0x0ull);
    {   /* 009466bd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009466beu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 009466be MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x009466c2u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 009466c2 MOV EDX,ECX */
    s3_instruction(c, 0x009466c4u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 009466c4 ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x009466c7u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 009466c7 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009466c9u, 2u, 0xd21bull, 0x0ull);
    {   /* 009466c9 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009466cbu, 2u, 0xd123ull, 0x0ull);
    {   /* 009466cb AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009466cdu, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 009466cd MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x009466d1u, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 009466d1 MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x009466d4u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 009466d4 MOV EDX,ECX */
    s3_instruction(c, 0x009466d6u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 009466d6 ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x009466d9u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 009466d9 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009466dbu, 2u, 0xd21bull, 0x0ull);
    {   /* 009466db SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009466ddu, 2u, 0xd123ull, 0x0ull);
    {   /* 009466dd AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009466dfu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 009466df MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x009466e2u, 3u, 0x846ffull, 0x0ull);
    {   /* 009466e2 INC dword ptr [ESI + 0x8] */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x009466e5u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 009466e5 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x009466e8u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009466e8 NEG EAX */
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
    s3_instruction(c, 0x009466eau, 2u, 0xc01bull, 0x0ull);
    {   /* 009466ea SBB EAX,EAX */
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
    s3_instruction(c, 0x009466ecu, 2u, 0xc123ull, 0x0ull);
    {   /* 009466ec AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009466eeu, 1u, 0x5eull, 0x0ull);
    {   /* 009466ee POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009466efu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009466ef RET 0x8 */
}
void fn_0094856f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0094856fu, 5u, 0xaddc36b8ull, 0x0ull);
    c->r[0] = 0xaddc36u;  /* 0094856f MOV EAX,0xaddc36 */
    s3_instruction(c, 0x00948574u, 5u, 0x11861fe8ull, 0x0ull);
    {   /* 00948574 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x948579u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00948579u);
    s3_instruction(c, 0x00948579u, 1u, 0x51ull, 0x0ull);
    {   /* 00948579 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094857au, 6u, 0xbf69b80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69b8u);  /* 0094857a MOV ECX,dword ptr [0xbf69b8] */
    s3_instruction(c, 0x00948580u, 5u, 0x361e8ull, 0x0ull);
    {   /* 00948580 CALL 0x9488e6 */
        c->r[4] -= 4; wr32(c->r[4], 0x948585u);
        CALL_FN(009488e6);
    }
    s3_verify_return(c, 0x00948585u);
    s3_instruction(c, 0x00948585u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00948585 MOV ECX,EAX */
    s3_instruction(c, 0x00948587u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00948587 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0094858au, 2u, 0xc033ull, 0x0ull);
    {   /* 0094858a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094858cu, 2u, 0xc83bull, 0x0ull);
    {   /* 0094858c CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094858eu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0094858e MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00948591u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00948598; }  /* 00948591 JE 0x948598 */
    s3_instruction(c, 0x00948593u, 5u, 0x103e8ull, 0x0ull);
    {   /* 00948593 CALL 0x94869b */
        c->r[4] -= 4; wr32(c->r[4], 0x948598u);
        CALL_FN(0094869b);
    }
    s3_verify_return(c, 0x00948598u);
L_00948598: ;
    s3_instruction(c, 0x00948598u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00948598 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0094859bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0094859b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009485a2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009485a2 LEAVE */
    s3_instruction(c, 0x009485a3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009485a3 RET */
}
void fn_0094869b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0094869bu, 1u, 0x56ull, 0x0ull);
    {   /* 0094869b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094869cu, 2u, 0xc6aull, 0x0ull);
    {   /* 0094869c PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094869eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0094869e MOV ESI,ECX */
    s3_instruction(c, 0x009486a0u, 2u, 0x6aull, 0x0ull);
    {   /* 009486a0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009486a2u, 1u, 0x56ull, 0x0ull);
    {   /* 009486a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009486a3u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 009486a3 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x009486a9u, 5u, 0x118992e8ull, 0x0ull);
    {   /* 009486a9 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x9486aeu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x009486aeu);
    s3_instruction(c, 0x009486aeu, 7u, 0xb3d16c0c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xb3d16cu));  /* 009486ae MOV dword ptr [ESI + 0xc],0xb3d16c */
    s3_instruction(c, 0x009486b5u, 4u, 0x146683ull, 0x0ull);
    {   /* 009486b5 AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009486b9u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009486b9 ADD ESP,0xc */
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
    s3_instruction(c, 0x009486bcu, 6u, 0xb3d16806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d168u));  /* 009486bc MOV dword ptr [ESI],0xb3d168 */
    s3_instruction(c, 0x009486c2u, 7u, 0xb3d1640c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xb3d164u));  /* 009486c2 MOV dword ptr [ESI + 0xc],0xb3d164 */
    s3_instruction(c, 0x009486c9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009486c9 MOV EAX,ESI */
    s3_instruction(c, 0x009486cbu, 1u, 0x5eull, 0x0ull);
    {   /* 009486cb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009486ccu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009486cc RET */
}
void fn_009488e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009488e6u, 5u, 0xaddce8b8ull, 0x0ull);
    c->r[0] = 0xaddce8u;  /* 009488e6 MOV EAX,0xaddce8 */
    s3_instruction(c, 0x009488ebu, 5u, 0x1182a8e8ull, 0x0ull);
    {   /* 009488eb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9488f0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009488f0u);
    s3_instruction(c, 0x009488f0u, 1u, 0x51ull, 0x0ull);
    {   /* 009488f0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009488f1u, 1u, 0x56ull, 0x0ull);
    {   /* 009488f1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009488f2u, 1u, 0x57ull, 0x0ull);
    {   /* 009488f2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009488f3u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009488f3 MOV EDI,ECX */
    s3_instruction(c, 0x009488f5u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 009488f5 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x009488f8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009488f8 MOV ECX,ESI */
    s3_instruction(c, 0x009488fau, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009488fa MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009488fdu, 5u, 0xffaba864e8ull, 0x0ull);
    {   /* 009488fd CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x948902u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00948902u);
    s3_instruction(c, 0x00948902u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00948902 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00948906u, 3u, 0x14c783ull, 0x0ull);
    {   /* 00948906 ADD EDI,0x14 */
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
    s3_instruction(c, 0x00948909u, 3u, 0x3f83ull, 0x0ull);
    {   /* 00948909 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x0094890cu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094891b; }  /* 0094890c JNE 0x94891b */
    s3_instruction(c, 0x0094890eu, 2u, 0x106aull, 0x0ull);
    {   /* 0094890e PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948910u, 2u, 0x186aull, 0x0ull);
    {   /* 00948910 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948912u, 5u, 0xffaba87fe8ull, 0x0ull);
    {   /* 00948912 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x948917u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x00948917u);
    s3_instruction(c, 0x00948917u, 1u, 0x59ull, 0x0ull);
    {   /* 00948917 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00948918u, 1u, 0x59ull, 0x0ull);
    {   /* 00948918 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00948919u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00948919 MOV dword ptr [EDI],EAX */
L_0094891b: ;
    s3_instruction(c, 0x0094891bu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0094891b MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0094891du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0094891d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0094891fu, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 0094891f MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x00948921u, 3u, 0x44effull, 0x0ull);
    {   /* 00948921 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00948924u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00948929; }  /* 00948924 JNE 0x948929 */
    s3_instruction(c, 0x00948926u, 3u, 0x2683ull, 0x0ull);
    {   /* 00948926 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00948929: ;
    s3_instruction(c, 0x00948929u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00948929 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0094892cu, 1u, 0x5full, 0x0ull);
    {   /* 0094892c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0094892du, 1u, 0x5eull, 0x0ull);
    {   /* 0094892d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0094892eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0094892e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00948935u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00948935 LEAVE */
    s3_instruction(c, 0x00948936u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00948936 RET */
}
