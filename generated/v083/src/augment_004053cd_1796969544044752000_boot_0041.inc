#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004145d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004145d3u, 6u, 0xaf067801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0678u));  /* 004145d3 MOV dword ptr [ECX],0xaf0678 */
    s3_instruction(c, 0x004145d9u, 5u, 0x216fe9ull, 0x0ull);
    c->eip = 0x4145d9u; recomp_jump(c, 0x41674du); return;  /* 004145d9 JMP 0x41674d */
}
void fn_0041468f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041468fu, 7u, 0xbe78d42583ull, 0x0ull);
    {   /* 0041468f AND dword ptr [0xbe78d4],0x0 */
        uint32_t ad_ = 0xbe78d4u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00414696u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00414696 RET */
}
void fn_00414714(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414714u, 6u, 0xaf068801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0688u));  /* 00414714 MOV dword ptr [ECX],0xaf0688 */
    s3_instruction(c, 0x0041471au, 5u, 0x2835e9ull, 0x0ull);
    c->eip = 0x41471au; recomp_jump(c, 0x416f54u); return;  /* 0041471a JMP 0x416f54 */
}
void fn_00414738(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414738u, 6u, 0xaf068401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0684u));  /* 00414738 MOV dword ptr [ECX],0xaf0684 */
    s3_instruction(c, 0x0041473eu, 5u, 0x29f7e9ull, 0x0ull);
    c->eip = 0x41473eu; recomp_jump(c, 0x41713au); return;  /* 0041473e JMP 0x41713a */
}
void fn_00414743(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414743u, 1u, 0x56ull, 0x0ull);
    {   /* 00414743 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414744u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00414744 MOV ESI,ECX */
    s3_instruction(c, 0x00414746u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00414746 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0041474au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00414757; }  /* 0041474a JE 0x414757 */
    s3_instruction(c, 0x0041474cu, 2u, 0x6aull, 0x0ull);
    {   /* 0041474c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041474eu, 5u, 0x18ece8ull, 0x0ull);
    {   /* 0041474e CALL 0x41603f */
        c->r[4] -= 4; wr32(c->r[4], 0x414753u);
        recomp_call(c, 0x41603fu);
    }
    s3_verify_return(c, 0x00414753u);
    s3_instruction(c, 0x00414753u, 4u, 0x46683ull, 0x0ull);
    {   /* 00414753 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00414757: ;
    s3_instruction(c, 0x00414757u, 1u, 0x5eull, 0x0ull);
    {   /* 00414757 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00414758u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00414758 RET */
}
void fn_00414796(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414796u, 6u, 0xaf068001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0680u));  /* 00414796 MOV dword ptr [ECX],0xaf0680 */
    s3_instruction(c, 0x0041479cu, 5u, 0x2a4ce9ull, 0x0ull);
    c->eip = 0x41479cu; recomp_jump(c, 0x4171edu); return;  /* 0041479c JMP 0x4171ed */
}
void fn_004147a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004147a1u, 6u, 0xaf067c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf067cu));  /* 004147a1 MOV dword ptr [ECX],0xaf067c */
    s3_instruction(c, 0x004147a7u, 5u, 0x2bebe9ull, 0x0ull);
    c->eip = 0x4147a7u; recomp_jump(c, 0x417397u); return;  /* 004147a7 JMP 0x417397 */
}
void fn_004147ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004147acu, 1u, 0x56ull, 0x0ull);
    {   /* 004147ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004147adu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004147ad MOV ESI,ECX */
    s3_instruction(c, 0x004147afu, 4u, 0x47e83ull, 0x0ull);
    {   /* 004147af CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x004147b3u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004147c0; }  /* 004147b3 JE 0x4147c0 */
    s3_instruction(c, 0x004147b5u, 2u, 0x6aull, 0x0ull);
    {   /* 004147b5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004147b7u, 5u, 0x18b1e8ull, 0x0ull);
    {   /* 004147b7 CALL 0x41606d */
        c->r[4] -= 4; wr32(c->r[4], 0x4147bcu);
        recomp_call(c, 0x41606du);
    }
    s3_verify_return(c, 0x004147bcu);
    s3_instruction(c, 0x004147bcu, 4u, 0x46683ull, 0x0ull);
    {   /* 004147bc AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004147c0: ;
    s3_instruction(c, 0x004147c0u, 1u, 0x5eull, 0x0ull);
    {   /* 004147c0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004147c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004147c1 RET */
}
void fn_004147c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004147c2u, 6u, 0xaf067401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0674u));  /* 004147c2 MOV dword ptr [ECX],0xaf0674 */
    s3_instruction(c, 0x004147c8u, 5u, 0x2c7de9ull, 0x0ull);
    c->eip = 0x4147c8u; recomp_jump(c, 0x41744au); return;  /* 004147c8 JMP 0x41744a */
}
void fn_004147e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004147e6u, 6u, 0xaf067001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0670u));  /* 004147e6 MOV dword ptr [ECX],0xaf0670 */
    s3_instruction(c, 0x004147ecu, 5u, 0x2dd1e9ull, 0x0ull);
    c->eip = 0x4147ecu; recomp_jump(c, 0x4175c2u); return;  /* 004147ec JMP 0x4175c2 */
}
void fn_004147f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004147f1u, 1u, 0x56ull, 0x0ull);
    {   /* 004147f1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004147f2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004147f2 MOV ESI,ECX */
    s3_instruction(c, 0x004147f4u, 4u, 0x47e83ull, 0x0ull);
    {   /* 004147f4 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x004147f8u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00414805; }  /* 004147f8 JE 0x414805 */
    s3_instruction(c, 0x004147fau, 2u, 0x6aull, 0x0ull);
    {   /* 004147fa PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004147fcu, 5u, 0x189ae8ull, 0x0ull);
    {   /* 004147fc CALL 0x41609b */
        c->r[4] -= 4; wr32(c->r[4], 0x414801u);
        recomp_call(c, 0x41609bu);
    }
    s3_verify_return(c, 0x00414801u);
    s3_instruction(c, 0x00414801u, 4u, 0x46683ull, 0x0ull);
    {   /* 00414801 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00414805: ;
    s3_instruction(c, 0x00414805u, 1u, 0x5eull, 0x0ull);
    {   /* 00414805 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00414806u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00414806 RET */
}
void fn_00414848(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414848u, 6u, 0xaf066c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf066cu));  /* 00414848 MOV dword ptr [ECX],0xaf066c */
    s3_instruction(c, 0x0041484eu, 5u, 0x2e22e9ull, 0x0ull);
    c->eip = 0x41484eu; recomp_jump(c, 0x417675u); return;  /* 0041484e JMP 0x417675 */
}
void fn_0041486c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041486cu, 6u, 0xaf066801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0668u));  /* 0041486c MOV dword ptr [ECX],0xaf0668 */
    s3_instruction(c, 0x00414872u, 5u, 0x2f76e9ull, 0x0ull);
    c->eip = 0x414872u; recomp_jump(c, 0x4177edu); return;  /* 00414872 JMP 0x4177ed */
}
void fn_00414877(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414877u, 1u, 0x56ull, 0x0ull);
    {   /* 00414877 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414878u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00414878 MOV ESI,ECX */
    s3_instruction(c, 0x0041487au, 4u, 0x47e83ull, 0x0ull);
    {   /* 0041487a CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0041487eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041488b; }  /* 0041487e JE 0x41488b */
    s3_instruction(c, 0x00414880u, 2u, 0x6aull, 0x0ull);
    {   /* 00414880 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414882u, 5u, 0x1842e8ull, 0x0ull);
    {   /* 00414882 CALL 0x4160c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x414887u);
        recomp_call(c, 0x4160c9u);
    }
    s3_verify_return(c, 0x00414887u);
    s3_instruction(c, 0x00414887u, 4u, 0x46683ull, 0x0ull);
    {   /* 00414887 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041488b: ;
    s3_instruction(c, 0x0041488bu, 1u, 0x5eull, 0x0ull);
    {   /* 0041488b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041488cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041488c RET */
}
void fn_0041488d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041488du, 6u, 0xaf066401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0664u));  /* 0041488d MOV dword ptr [ECX],0xaf0664 */
    s3_instruction(c, 0x00414893u, 5u, 0x311ae9ull, 0x0ull);
    c->eip = 0x414893u; recomp_jump(c, 0x4179b2u); return;  /* 00414893 JMP 0x4179b2 */
}
void fn_004148b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004148b1u, 6u, 0xaf066001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0660u));  /* 004148b1 MOV dword ptr [ECX],0xaf0660 */
    s3_instruction(c, 0x004148b7u, 5u, 0x32dce9ull, 0x0ull);
    c->eip = 0x4148b7u; recomp_jump(c, 0x417b98u); return;  /* 004148b7 JMP 0x417b98 */
}
void fn_004148bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004148bcu, 1u, 0x56ull, 0x0ull);
    {   /* 004148bc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004148bdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004148bd MOV ESI,ECX */
    s3_instruction(c, 0x004148bfu, 4u, 0x47e83ull, 0x0ull);
    {   /* 004148bf CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x004148c3u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004148d0; }  /* 004148c3 JE 0x4148d0 */
    s3_instruction(c, 0x004148c5u, 2u, 0x6aull, 0x0ull);
    {   /* 004148c5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004148c7u, 5u, 0x182be8ull, 0x0ull);
    {   /* 004148c7 CALL 0x4160f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4148ccu);
        recomp_call(c, 0x4160f7u);
    }
    s3_verify_return(c, 0x004148ccu);
    s3_instruction(c, 0x004148ccu, 4u, 0x46683ull, 0x0ull);
    {   /* 004148cc AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004148d0: ;
    s3_instruction(c, 0x004148d0u, 1u, 0x5eull, 0x0ull);
    {   /* 004148d0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004148d1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004148d1 RET */
}
void fn_00414913(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414913u, 6u, 0xaf065c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf065cu));  /* 00414913 MOV dword ptr [ECX],0xaf065c */
    s3_instruction(c, 0x00414919u, 5u, 0x343fe9ull, 0x0ull);
    c->eip = 0x414919u; recomp_jump(c, 0x417d5du); return;  /* 00414919 JMP 0x417d5d */
}
void fn_00414937(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414937u, 6u, 0xaf065801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0658u));  /* 00414937 MOV dword ptr [ECX],0xaf0658 */
    s3_instruction(c, 0x0041493du, 5u, 0x3601e9ull, 0x0ull);
    c->eip = 0x41493du; recomp_jump(c, 0x417f43u); return;  /* 0041493d JMP 0x417f43 */
}
void fn_00414942(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414942u, 1u, 0x56ull, 0x0ull);
    {   /* 00414942 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414943u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00414943 MOV ESI,ECX */
    s3_instruction(c, 0x00414945u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00414945 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00414949u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00414956; }  /* 00414949 JE 0x414956 */
    s3_instruction(c, 0x0041494bu, 2u, 0x6aull, 0x0ull);
    {   /* 0041494b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041494du, 5u, 0x17d3e8ull, 0x0ull);
    {   /* 0041494d CALL 0x416125 */
        c->r[4] -= 4; wr32(c->r[4], 0x414952u);
        recomp_call(c, 0x416125u);
    }
    s3_verify_return(c, 0x00414952u);
    s3_instruction(c, 0x00414952u, 4u, 0x46683ull, 0x0ull);
    {   /* 00414952 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00414956: ;
    s3_instruction(c, 0x00414956u, 1u, 0x5eull, 0x0ull);
    {   /* 00414956 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00414957u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00414957 RET */
}
void fn_00414958(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414958u, 6u, 0xaf065401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0654u));  /* 00414958 MOV dword ptr [ECX],0xaf0654 */
    s3_instruction(c, 0x0041495eu, 5u, 0x38f0e9ull, 0x0ull);
    c->eip = 0x41495eu; recomp_jump(c, 0x418253u); return;  /* 0041495e JMP 0x418253 */
}
void fn_00414963(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414963u, 1u, 0x56ull, 0x0ull);
    {   /* 00414963 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414964u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00414964 MOV ESI,ECX */
    s3_instruction(c, 0x00414966u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00414966 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0041496au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00414977; }  /* 0041496a JE 0x414977 */
    s3_instruction(c, 0x0041496cu, 2u, 0x6aull, 0x0ull);
    {   /* 0041496c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041496eu, 5u, 0x17e0e8ull, 0x0ull);
    {   /* 0041496e CALL 0x416153 */
        c->r[4] -= 4; wr32(c->r[4], 0x414973u);
        recomp_call(c, 0x416153u);
    }
    s3_verify_return(c, 0x00414973u);
    s3_instruction(c, 0x00414973u, 4u, 0x46683ull, 0x0ull);
    {   /* 00414973 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00414977: ;
    s3_instruction(c, 0x00414977u, 1u, 0x5eull, 0x0ull);
    {   /* 00414977 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00414978u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00414978 RET */
}
void fn_00414979(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414979u, 6u, 0xaf065001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0650u));  /* 00414979 MOV dword ptr [ECX],0xaf0650 */
    s3_instruction(c, 0x0041497fu, 5u, 0x3a94e9ull, 0x0ull);
    c->eip = 0x41497fu; recomp_jump(c, 0x418418u); return;  /* 0041497f JMP 0x418418 */
}
void fn_0041499d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041499du, 6u, 0xaf064c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf064cu));  /* 0041499d MOV dword ptr [ECX],0xaf064c */
    s3_instruction(c, 0x004149a3u, 5u, 0x3c56e9ull, 0x0ull);
    c->eip = 0x4149a3u; recomp_jump(c, 0x4185feu); return;  /* 004149a3 JMP 0x4185fe */
}
void fn_004149a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004149a8u, 1u, 0x56ull, 0x0ull);
    {   /* 004149a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004149a9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004149a9 MOV ESI,ECX */
    s3_instruction(c, 0x004149abu, 4u, 0x47e83ull, 0x0ull);
    {   /* 004149ab CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x004149afu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004149bc; }  /* 004149af JE 0x4149bc */
    s3_instruction(c, 0x004149b1u, 2u, 0x6aull, 0x0ull);
    {   /* 004149b1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004149b3u, 5u, 0x17c9e8ull, 0x0ull);
    {   /* 004149b3 CALL 0x416181 */
        c->r[4] -= 4; wr32(c->r[4], 0x4149b8u);
        recomp_call(c, 0x416181u);
    }
    s3_verify_return(c, 0x004149b8u);
    s3_instruction(c, 0x004149b8u, 4u, 0x46683ull, 0x0ull);
    {   /* 004149b8 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004149bc: ;
    s3_instruction(c, 0x004149bcu, 1u, 0x5eull, 0x0ull);
    {   /* 004149bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004149bdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004149bd RET */
}
void fn_004149ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004149ffu, 6u, 0xaf064801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0648u));  /* 004149ff MOV dword ptr [ECX],0xaf0648 */
    s3_instruction(c, 0x00414a05u, 5u, 0x3db9e9ull, 0x0ull);
    c->eip = 0x414a05u; recomp_jump(c, 0x4187c3u); return;  /* 00414a05 JMP 0x4187c3 */
}
void fn_00414a23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414a23u, 6u, 0xaf064401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0644u));  /* 00414a23 MOV dword ptr [ECX],0xaf0644 */
    s3_instruction(c, 0x00414a29u, 5u, 0x3fb3e9ull, 0x0ull);
    c->eip = 0x414a29u; recomp_jump(c, 0x4189e1u); return;  /* 00414a29 JMP 0x4189e1 */
}
void fn_00414a2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414a2eu, 1u, 0x56ull, 0x0ull);
    {   /* 00414a2e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414a2fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00414a2f MOV ESI,ECX */
    s3_instruction(c, 0x00414a31u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00414a31 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00414a35u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00414a42; }  /* 00414a35 JE 0x414a42 */
    s3_instruction(c, 0x00414a37u, 2u, 0x6aull, 0x0ull);
    {   /* 00414a37 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414a39u, 5u, 0x1771e8ull, 0x0ull);
    {   /* 00414a39 CALL 0x4161af */
        c->r[4] -= 4; wr32(c->r[4], 0x414a3eu);
        recomp_call(c, 0x4161afu);
    }
    s3_verify_return(c, 0x00414a3eu);
    s3_instruction(c, 0x00414a3eu, 4u, 0x46683ull, 0x0ull);
    {   /* 00414a3e AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00414a42: ;
    s3_instruction(c, 0x00414a42u, 1u, 0x5eull, 0x0ull);
    {   /* 00414a42 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00414a43u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00414a43 RET */
}
void fn_00414a44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414a44u, 6u, 0xaf064001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0640u));  /* 00414a44 MOV dword ptr [ECX],0xaf0640 */
    s3_instruction(c, 0x00414a4au, 5u, 0x4157e9ull, 0x0ull);
    c->eip = 0x414a4au; recomp_jump(c, 0x418ba6u); return;  /* 00414a4a JMP 0x418ba6 */
}
void fn_00414a4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414a4fu, 6u, 0xaf063c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf063cu));  /* 00414a4f MOV dword ptr [ECX],0xaf063c */
    s3_instruction(c, 0x00414a55u, 5u, 0x4332e9ull, 0x0ull);
    c->eip = 0x414a55u; recomp_jump(c, 0x418d8cu); return;  /* 00414a55 JMP 0x418d8c */
}
void fn_00414a5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414a5au, 1u, 0x56ull, 0x0ull);
    {   /* 00414a5a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414a5bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00414a5b MOV ESI,ECX */
    s3_instruction(c, 0x00414a5du, 4u, 0x47e83ull, 0x0ull);
    {   /* 00414a5d CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00414a61u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00414a6e; }  /* 00414a61 JE 0x414a6e */
    s3_instruction(c, 0x00414a63u, 2u, 0x6aull, 0x0ull);
    {   /* 00414a63 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414a65u, 5u, 0x1773e8ull, 0x0ull);
    {   /* 00414a65 CALL 0x4161dd */
        c->r[4] -= 4; wr32(c->r[4], 0x414a6au);
        recomp_call(c, 0x4161ddu);
    }
    s3_verify_return(c, 0x00414a6au);
    s3_instruction(c, 0x00414a6au, 4u, 0x46683ull, 0x0ull);
    {   /* 00414a6a AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00414a6e: ;
    s3_instruction(c, 0x00414a6eu, 1u, 0x5eull, 0x0ull);
    {   /* 00414a6e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00414a6fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00414a6f RET */
}
void fn_00414ab1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414ab1u, 6u, 0xaf063801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0638u));  /* 00414ab1 MOV dword ptr [ECX],0xaf0638 */
    s3_instruction(c, 0x00414ab7u, 5u, 0x4495e9ull, 0x0ull);
    c->eip = 0x414ab7u; recomp_jump(c, 0x418f51u); return;  /* 00414ab7 JMP 0x418f51 */
}
void fn_00414acf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414acfu, 6u, 0xaf063401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0634u));  /* 00414acf MOV dword ptr [ECX],0xaf0634 */
    s3_instruction(c, 0x00414ad5u, 5u, 0x465de9ull, 0x0ull);
    c->eip = 0x414ad5u; recomp_jump(c, 0x419137u); return;  /* 00414ad5 JMP 0x419137 */
}
void fn_00414cd5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414cd5u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00414cd5 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00414cd7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00414cd7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00414cd9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00414ce1; }  /* 00414cd9 JE 0x414ce1 */
    s3_instruction(c, 0x00414cdbu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00414cdb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00414cddu, 1u, 0x50ull, 0x0ull);
    {   /* 00414cdd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414cdeu, 3u, 0x851ffull, 0x0ull);
    {   /* 00414cde CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x414ce1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00414ce1u);
L_00414ce1: ;
    s3_instruction(c, 0x00414ce1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00414ce1 RET */
}
void fn_00414ce2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414ce2u, 1u, 0x56ull, 0x0ull);
    {   /* 00414ce2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414ce3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00414ce3 MOV ESI,ECX */
    s3_instruction(c, 0x00414ce5u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00414ce5 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00414ce9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00414cf6; }  /* 00414ce9 JE 0x414cf6 */
    s3_instruction(c, 0x00414cebu, 2u, 0x6aull, 0x0ull);
    {   /* 00414ceb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414cedu, 5u, 0x1519e8ull, 0x0ull);
    {   /* 00414ced CALL 0x41620b */
        c->r[4] -= 4; wr32(c->r[4], 0x414cf2u);
        recomp_call(c, 0x41620bu);
    }
    s3_verify_return(c, 0x00414cf2u);
    s3_instruction(c, 0x00414cf2u, 4u, 0x46683ull, 0x0ull);
    {   /* 00414cf2 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00414cf6: ;
    s3_instruction(c, 0x00414cf6u, 1u, 0x5eull, 0x0ull);
    {   /* 00414cf6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00414cf7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00414cf7 RET */
}
void fn_00414d35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414d35u, 6u, 0xaf063001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0630u));  /* 00414d35 MOV dword ptr [ECX],0xaf0630 */
    s3_instruction(c, 0x00414d3bu, 5u, 0x45bce9ull, 0x0ull);
    c->eip = 0x414d3bu; recomp_jump(c, 0x4192fcu); return;  /* 00414d3b JMP 0x4192fc */
}
void fn_00414daf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414dafu, 6u, 0xaf062c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf062cu));  /* 00414daf MOV dword ptr [ECX],0xaf062c */
    s3_instruction(c, 0x00414db5u, 5u, 0x4728e9ull, 0x0ull);
    c->eip = 0x414db5u; recomp_jump(c, 0x4194e2u); return;  /* 00414db5 JMP 0x4194e2 */
}
void fn_00414dba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414dbau, 1u, 0x56ull, 0x0ull);
    {   /* 00414dba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414dbbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00414dbb MOV ESI,ECX */
    s3_instruction(c, 0x00414dbdu, 4u, 0x47e83ull, 0x0ull);
    {   /* 00414dbd CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00414dc1u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00414dce; }  /* 00414dc1 JE 0x414dce */
    s3_instruction(c, 0x00414dc3u, 2u, 0x6aull, 0x0ull);
    {   /* 00414dc3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414dc5u, 5u, 0x146fe8ull, 0x0ull);
    {   /* 00414dc5 CALL 0x416239 */
        c->r[4] -= 4; wr32(c->r[4], 0x414dcau);
        recomp_call(c, 0x416239u);
    }
    s3_verify_return(c, 0x00414dcau);
    s3_instruction(c, 0x00414dcau, 4u, 0x46683ull, 0x0ull);
    {   /* 00414dca AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00414dce: ;
    s3_instruction(c, 0x00414dceu, 1u, 0x5eull, 0x0ull);
    {   /* 00414dce POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00414dcfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00414dcf RET */
}
void fn_00414e11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414e11u, 6u, 0xaf062801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0628u));  /* 00414e11 MOV dword ptr [ECX],0xaf0628 */
    s3_instruction(c, 0x00414e17u, 5u, 0x488be9ull, 0x0ull);
    c->eip = 0x414e17u; recomp_jump(c, 0x4196a7u); return;  /* 00414e17 JMP 0x4196a7 */
}
void fn_00414e35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414e35u, 6u, 0xaf062401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0624u));  /* 00414e35 MOV dword ptr [ECX],0xaf0624 */
    s3_instruction(c, 0x00414e3bu, 5u, 0x4a4de9ull, 0x0ull);
    c->eip = 0x414e3bu; recomp_jump(c, 0x41988du); return;  /* 00414e3b JMP 0x41988d */
}
void fn_00414e40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414e40u, 1u, 0x56ull, 0x0ull);
    {   /* 00414e40 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414e41u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00414e41 MOV ESI,ECX */
    s3_instruction(c, 0x00414e43u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00414e43 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00414e47u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00414e54; }  /* 00414e47 JE 0x414e54 */
    s3_instruction(c, 0x00414e49u, 2u, 0x6aull, 0x0ull);
    {   /* 00414e49 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414e4bu, 5u, 0x1417e8ull, 0x0ull);
    {   /* 00414e4b CALL 0x416267 */
        c->r[4] -= 4; wr32(c->r[4], 0x414e50u);
        recomp_call(c, 0x416267u);
    }
    s3_verify_return(c, 0x00414e50u);
    s3_instruction(c, 0x00414e50u, 4u, 0x46683ull, 0x0ull);
    {   /* 00414e50 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00414e54: ;
    s3_instruction(c, 0x00414e54u, 1u, 0x5eull, 0x0ull);
    {   /* 00414e54 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00414e55u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00414e55 RET */
}
void fn_00414e93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414e93u, 6u, 0xaf062001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0620u));  /* 00414e93 MOV dword ptr [ECX],0xaf0620 */
    s3_instruction(c, 0x00414e99u, 5u, 0x4bb4e9ull, 0x0ull);
    c->eip = 0x414e99u; recomp_jump(c, 0x419a52u); return;  /* 00414e99 JMP 0x419a52 */
}
void fn_00414eb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414eb7u, 6u, 0xaf061c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf061cu));  /* 00414eb7 MOV dword ptr [ECX],0xaf061c */
    s3_instruction(c, 0x00414ebdu, 5u, 0x4dc3e9ull, 0x0ull);
    c->eip = 0x414ebdu; recomp_jump(c, 0x419c85u); return;  /* 00414ebd JMP 0x419c85 */
}
void fn_00414ec2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414ec2u, 1u, 0x56ull, 0x0ull);
    {   /* 00414ec2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414ec3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00414ec3 MOV ESI,ECX */
    s3_instruction(c, 0x00414ec5u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00414ec5 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00414ec9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00414ed6; }  /* 00414ec9 JE 0x414ed6 */
    s3_instruction(c, 0x00414ecbu, 2u, 0x6aull, 0x0ull);
    {   /* 00414ecb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414ecdu, 5u, 0x13c3e8ull, 0x0ull);
    {   /* 00414ecd CALL 0x416295 */
        c->r[4] -= 4; wr32(c->r[4], 0x414ed2u);
        recomp_call(c, 0x416295u);
    }
    s3_verify_return(c, 0x00414ed2u);
    s3_instruction(c, 0x00414ed2u, 4u, 0x46683ull, 0x0ull);
    {   /* 00414ed2 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00414ed6: ;
    s3_instruction(c, 0x00414ed6u, 1u, 0x5eull, 0x0ull);
    {   /* 00414ed6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00414ed7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00414ed7 RET */
}
void fn_00414ed8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414ed8u, 6u, 0xaf061801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0618u));  /* 00414ed8 MOV dword ptr [ECX],0xaf0618 */
    s3_instruction(c, 0x00414edeu, 5u, 0x4f67e9ull, 0x0ull);
    c->eip = 0x414edeu; recomp_jump(c, 0x419e4au); return;  /* 00414ede JMP 0x419e4a */
}
void fn_00414efc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414efcu, 6u, 0xaf061401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0614u));  /* 00414efc MOV dword ptr [ECX],0xaf0614 */
    s3_instruction(c, 0x00414f02u, 5u, 0x5129e9ull, 0x0ull);
    c->eip = 0x414f02u; recomp_jump(c, 0x41a030u); return;  /* 00414f02 JMP 0x41a030 */
}
void fn_00414f07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414f07u, 1u, 0x56ull, 0x0ull);
    {   /* 00414f07 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414f08u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00414f08 MOV ESI,ECX */
    s3_instruction(c, 0x00414f0au, 4u, 0x47e83ull, 0x0ull);
    {   /* 00414f0a CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00414f0eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00414f1b; }  /* 00414f0e JE 0x414f1b */
    s3_instruction(c, 0x00414f10u, 2u, 0x6aull, 0x0ull);
    {   /* 00414f10 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414f12u, 5u, 0x13ace8ull, 0x0ull);
    {   /* 00414f12 CALL 0x4162c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x414f17u);
        recomp_call(c, 0x4162c3u);
    }
    s3_verify_return(c, 0x00414f17u);
    s3_instruction(c, 0x00414f17u, 4u, 0x46683ull, 0x0ull);
    {   /* 00414f17 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00414f1b: ;
    s3_instruction(c, 0x00414f1bu, 1u, 0x5eull, 0x0ull);
    {   /* 00414f1b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00414f1cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00414f1c RET */
}
void fn_00414f1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414f1du, 6u, 0xaf061001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0610u));  /* 00414f1d MOV dword ptr [ECX],0xaf0610 */
    s3_instruction(c, 0x00414f23u, 5u, 0x544ce9ull, 0x0ull);
    c->eip = 0x414f23u; recomp_jump(c, 0x41a374u); return;  /* 00414f23 JMP 0x41a374 */
}
void fn_00414f28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414f28u, 1u, 0x56ull, 0x0ull);
    {   /* 00414f28 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414f29u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00414f29 MOV ESI,ECX */
    s3_instruction(c, 0x00414f2bu, 4u, 0x47e83ull, 0x0ull);
    {   /* 00414f2b CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00414f2fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00414f3c; }  /* 00414f2f JE 0x414f3c */
    s3_instruction(c, 0x00414f31u, 2u, 0x6aull, 0x0ull);
    {   /* 00414f31 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414f33u, 5u, 0x13b9e8ull, 0x0ull);
    {   /* 00414f33 CALL 0x4162f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x414f38u);
        recomp_call(c, 0x4162f1u);
    }
    s3_verify_return(c, 0x00414f38u);
    s3_instruction(c, 0x00414f38u, 4u, 0x46683ull, 0x0ull);
    {   /* 00414f38 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00414f3c: ;
    s3_instruction(c, 0x00414f3cu, 1u, 0x5eull, 0x0ull);
    {   /* 00414f3c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00414f3du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00414f3d RET */
}
void fn_00414f98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414f98u, 5u, 0x553ee9ull, 0x0ull);
    c->eip = 0x414f98u; recomp_jump(c, 0x41a4dbu); return;  /* 00414f98 JMP 0x41a4db */
}
void fn_00414f9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414f9du, 1u, 0x56ull, 0x0ull);
    {   /* 00414f9d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414f9eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00414f9e MOV ESI,ECX */
    s3_instruction(c, 0x00414fa0u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00414fa0 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00414fa4u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00414fb1; }  /* 00414fa4 JE 0x414fb1 */
    s3_instruction(c, 0x00414fa6u, 2u, 0x6aull, 0x0ull);
    {   /* 00414fa6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414fa8u, 5u, 0x1372e8ull, 0x0ull);
    {   /* 00414fa8 CALL 0x41631f */
        c->r[4] -= 4; wr32(c->r[4], 0x414fadu);
        recomp_call(c, 0x41631fu);
    }
    s3_verify_return(c, 0x00414fadu);
    s3_instruction(c, 0x00414fadu, 4u, 0x46683ull, 0x0ull);
    {   /* 00414fad AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00414fb1: ;
    s3_instruction(c, 0x00414fb1u, 1u, 0x5eull, 0x0ull);
    {   /* 00414fb1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00414fb2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00414fb2 RET */
}
void fn_00414fb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414fb3u, 1u, 0x56ull, 0x0ull);
    {   /* 00414fb3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414fb4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00414fb4 MOV ESI,ECX */
    s3_instruction(c, 0x00414fb6u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00414fb6 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00414fbau, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00414fc7; }  /* 00414fba JE 0x414fc7 */
    s3_instruction(c, 0x00414fbcu, 2u, 0x6aull, 0x0ull);
    {   /* 00414fbc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414fbeu, 5u, 0x138ae8ull, 0x0ull);
    {   /* 00414fbe CALL 0x41634d */
        c->r[4] -= 4; wr32(c->r[4], 0x414fc3u);
        recomp_call(c, 0x41634du);
    }
    s3_verify_return(c, 0x00414fc3u);
    s3_instruction(c, 0x00414fc3u, 4u, 0x46683ull, 0x0ull);
    {   /* 00414fc3 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00414fc7: ;
    s3_instruction(c, 0x00414fc7u, 1u, 0x5eull, 0x0ull);
    {   /* 00414fc7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00414fc8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00414fc8 RET */
}
void fn_00414fc9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414fc9u, 1u, 0x56ull, 0x0ull);
    {   /* 00414fc9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414fcau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00414fca MOV ESI,ECX */
    s3_instruction(c, 0x00414fccu, 4u, 0x47e83ull, 0x0ull);
    {   /* 00414fcc CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00414fd0u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00414fdd; }  /* 00414fd0 JE 0x414fdd */
    s3_instruction(c, 0x00414fd2u, 2u, 0x6aull, 0x0ull);
    {   /* 00414fd2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414fd4u, 5u, 0x13a2e8ull, 0x0ull);
    {   /* 00414fd4 CALL 0x41637b */
        c->r[4] -= 4; wr32(c->r[4], 0x414fd9u);
        recomp_call(c, 0x41637bu);
    }
    s3_verify_return(c, 0x00414fd9u);
    s3_instruction(c, 0x00414fd9u, 4u, 0x46683ull, 0x0ull);
    {   /* 00414fd9 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00414fdd: ;
    s3_instruction(c, 0x00414fddu, 1u, 0x5eull, 0x0ull);
    {   /* 00414fdd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00414fdeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00414fde RET */
}
void fn_00414fdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414fdfu, 1u, 0x56ull, 0x0ull);
    {   /* 00414fdf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414fe0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00414fe0 MOV ESI,ECX */
    s3_instruction(c, 0x00414fe2u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00414fe2 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00414fe6u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00414ff3; }  /* 00414fe6 JE 0x414ff3 */
    s3_instruction(c, 0x00414fe8u, 2u, 0x6aull, 0x0ull);
    {   /* 00414fe8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414feau, 5u, 0x13bae8ull, 0x0ull);
    {   /* 00414fea CALL 0x4163a9 */
        c->r[4] -= 4; wr32(c->r[4], 0x414fefu);
        recomp_call(c, 0x4163a9u);
    }
    s3_verify_return(c, 0x00414fefu);
    s3_instruction(c, 0x00414fefu, 4u, 0x46683ull, 0x0ull);
    {   /* 00414fef AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00414ff3: ;
    s3_instruction(c, 0x00414ff3u, 1u, 0x5eull, 0x0ull);
    {   /* 00414ff3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00414ff4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00414ff4 RET */
}
void fn_00414ff5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414ff5u, 1u, 0x56ull, 0x0ull);
    {   /* 00414ff5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414ff6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00414ff6 MOV ESI,ECX */
    s3_instruction(c, 0x00414ff8u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00414ff8 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00414ffcu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00415009; }  /* 00414ffc JE 0x415009 */
    s3_instruction(c, 0x00414ffeu, 2u, 0x6aull, 0x0ull);
    {   /* 00414ffe PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415000u, 5u, 0x13d2e8ull, 0x0ull);
    {   /* 00415000 CALL 0x4163d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x415005u);
        recomp_call(c, 0x4163d7u);
    }
    s3_verify_return(c, 0x00415005u);
    s3_instruction(c, 0x00415005u, 4u, 0x46683ull, 0x0ull);
    {   /* 00415005 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00415009: ;
    s3_instruction(c, 0x00415009u, 1u, 0x5eull, 0x0ull);
    {   /* 00415009 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041500au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041500a RET */
}
void fn_0041500b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041500bu, 1u, 0x56ull, 0x0ull);
    {   /* 0041500b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041500cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041500c MOV ESI,ECX */
    s3_instruction(c, 0x0041500eu, 4u, 0x47e83ull, 0x0ull);
    {   /* 0041500e CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00415012u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041501f; }  /* 00415012 JE 0x41501f */
    s3_instruction(c, 0x00415014u, 2u, 0x6aull, 0x0ull);
    {   /* 00415014 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415016u, 5u, 0x13eae8ull, 0x0ull);
    {   /* 00415016 CALL 0x416405 */
        c->r[4] -= 4; wr32(c->r[4], 0x41501bu);
        recomp_call(c, 0x416405u);
    }
    s3_verify_return(c, 0x0041501bu);
    s3_instruction(c, 0x0041501bu, 4u, 0x46683ull, 0x0ull);
    {   /* 0041501b AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041501f: ;
    s3_instruction(c, 0x0041501fu, 1u, 0x5eull, 0x0ull);
    {   /* 0041501f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00415020u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00415020 RET */
}
void fn_00415021(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00415021u, 1u, 0x56ull, 0x0ull);
    {   /* 00415021 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415022u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00415022 MOV ESI,ECX */
    s3_instruction(c, 0x00415024u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00415024 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00415028u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00415035; }  /* 00415028 JE 0x415035 */
    s3_instruction(c, 0x0041502au, 2u, 0x6aull, 0x0ull);
    {   /* 0041502a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041502cu, 5u, 0x1402e8ull, 0x0ull);
    {   /* 0041502c CALL 0x416433 */
        c->r[4] -= 4; wr32(c->r[4], 0x415031u);
        recomp_call(c, 0x416433u);
    }
    s3_verify_return(c, 0x00415031u);
    s3_instruction(c, 0x00415031u, 4u, 0x46683ull, 0x0ull);
    {   /* 00415031 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00415035: ;
    s3_instruction(c, 0x00415035u, 1u, 0x5eull, 0x0ull);
    {   /* 00415035 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00415036u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00415036 RET */
}
void fn_00415037(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00415037u, 1u, 0x56ull, 0x0ull);
    {   /* 00415037 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415038u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00415038 MOV ESI,ECX */
    s3_instruction(c, 0x0041503au, 4u, 0x47e83ull, 0x0ull);
    {   /* 0041503a CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0041503eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041504b; }  /* 0041503e JE 0x41504b */
    s3_instruction(c, 0x00415040u, 2u, 0x6aull, 0x0ull);
    {   /* 00415040 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415042u, 5u, 0x141ae8ull, 0x0ull);
    {   /* 00415042 CALL 0x416461 */
        c->r[4] -= 4; wr32(c->r[4], 0x415047u);
        recomp_call(c, 0x416461u);
    }
    s3_verify_return(c, 0x00415047u);
    s3_instruction(c, 0x00415047u, 4u, 0x46683ull, 0x0ull);
    {   /* 00415047 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041504b: ;
    s3_instruction(c, 0x0041504bu, 1u, 0x5eull, 0x0ull);
    {   /* 0041504b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041504cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041504c RET */
}
void fn_00415086(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00415086u, 1u, 0x56ull, 0x0ull);
    {   /* 00415086 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415087u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00415087 MOV ESI,ECX */
    s3_instruction(c, 0x00415089u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00415089 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0041508du, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041509a; }  /* 0041508d JE 0x41509a */
    s3_instruction(c, 0x0041508fu, 2u, 0x6aull, 0x0ull);
    {   /* 0041508f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415091u, 5u, 0x13f9e8ull, 0x0ull);
    {   /* 00415091 CALL 0x41648f */
        c->r[4] -= 4; wr32(c->r[4], 0x415096u);
        recomp_call(c, 0x41648fu);
    }
    s3_verify_return(c, 0x00415096u);
    s3_instruction(c, 0x00415096u, 4u, 0x46683ull, 0x0ull);
    {   /* 00415096 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041509a: ;
    s3_instruction(c, 0x0041509au, 1u, 0x5eull, 0x0ull);
    {   /* 0041509a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041509bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041509b RET */
}
void fn_00418190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00418190u, 6u, 0xaf078001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0780u));  /* 00418190 MOV dword ptr [ECX],0xaf0780 */
    s3_instruction(c, 0x00418196u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00418196 RET */
}
void fn_004181b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004181b9u, 4u, 0x42474ffull, 0x0ull);
    {   /* 004181b9 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004181bdu, 6u, 0xbf6b400d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b40u);  /* 004181bd MOV ECX,dword ptr [0xbf6b40] */
    s3_instruction(c, 0x004181c3u, 5u, 0x281de8ull, 0x0ull);
    {   /* 004181c3 CALL 0x41a9e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4181c8u);
        recomp_call(c, 0x41a9e5u);
    }
    s3_verify_return(c, 0x004181c8u);
    s3_instruction(c, 0x004181c8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004181c8 RET */
}
void fn_00419cfa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00419cfau, 1u, 0x56ull, 0x0ull);
    {   /* 00419cfa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419cfbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00419cfb MOV ESI,ECX */
    s3_instruction(c, 0x00419cfdu, 2u, 0x6aull, 0x0ull);
    {   /* 00419cfd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419cffu, 3u, 0x1076ffull, 0x0ull);
    {   /* 00419cff PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419d02u, 5u, 0x43d5e8ull, 0x0ull);
    {   /* 00419d02 CALL 0x41e0dc */
        c->r[4] -= 4; wr32(c->r[4], 0x419d07u);
        CALL_FN(0041e0dc);
    }
    s3_verify_return(c, 0x00419d07u);
    s3_instruction(c, 0x00419d07u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00419d07 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00419d0au, 2u, 0xc985ull, 0x0ull);
    {   /* 00419d0a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419d0cu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00419d13; }  /* 00419d0c JNE 0x419d13 */
    s3_instruction(c, 0x00419d0eu, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 00419d0e MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x00419d11u, 2u, 0x20ebull, 0x0ull);
    goto L_00419d33;  /* 00419d11 JMP 0x419d33 */
L_00419d13: ;
    s3_instruction(c, 0x00419d13u, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 00419d13 LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00419d16u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00419d16 NEG EAX */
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
    s3_instruction(c, 0x00419d18u, 2u, 0xc01bull, 0x0ull);
    {   /* 00419d18 SBB EAX,EAX */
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
    s3_instruction(c, 0x00419d1au, 2u, 0xc223ull, 0x0ull);
    {   /* 00419d1a AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419d1cu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00419d1c MOV EDX,ECX */
    s3_instruction(c, 0x00419d1eu, 3u, 0xf0c183ull, 0x0ull);
    {   /* 00419d1e ADD ECX,-0x10 */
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
    s3_instruction(c, 0x00419d21u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00419d21 NEG EDX */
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
    s3_instruction(c, 0x00419d23u, 2u, 0xd21bull, 0x0ull);
    {   /* 00419d23 SBB EDX,EDX */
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
    s3_instruction(c, 0x00419d25u, 2u, 0xd123ull, 0x0ull);
    {   /* 00419d25 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419d27u, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 00419d27 MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x00419d2au, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 00419d2a LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00419d2du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00419d2d NEG EAX */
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
    s3_instruction(c, 0x00419d2fu, 2u, 0xc01bull, 0x0ull);
    {   /* 00419d2f SBB EAX,EAX */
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
    s3_instruction(c, 0x00419d31u, 2u, 0xc123ull, 0x0ull);
    {   /* 00419d31 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00419d33: ;
    s3_instruction(c, 0x00419d33u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 00419d33 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x00419d36u, 1u, 0x5eull, 0x0ull);
    {   /* 00419d36 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00419d37u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00419d37 RET */
}
void fn_0041a2f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041a2f6u, 4u, 0x42474ffull, 0x0ull);
    {   /* 0041a2f6 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041a2fau, 6u, 0xbf6b1c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b1cu);  /* 0041a2fa MOV ECX,dword ptr [0xbf6b1c] */
    s3_instruction(c, 0x0041a300u, 5u, 0x83fe8ull, 0x0ull);
    {   /* 0041a300 CALL 0x41ab44 */
        c->r[4] -= 4; wr32(c->r[4], 0x41a305u);
        recomp_call(c, 0x41ab44u);
    }
    s3_verify_return(c, 0x0041a305u);
    s3_instruction(c, 0x0041a305u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041a305 RET */
}
void fn_0041c0bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c0bbu, 5u, 0xfbde9ull, 0x0ull);
    c->eip = 0x41c0bbu; recomp_jump(c, 0x41d07du); return;  /* 0041c0bb JMP 0x41d07d */
}
void fn_0041c8fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c8fau, 6u, 0xaf075001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0750u));  /* 0041c8fa MOV dword ptr [ECX],0xaf0750 */
    s3_instruction(c, 0x0041c900u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041c900 RET */
}
void fn_0041c941(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c941u, 6u, 0xaf075801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0758u));  /* 0041c941 MOV dword ptr [ECX],0xaf0758 */
    s3_instruction(c, 0x0041c947u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041c947 RET */
}
void fn_0041c988(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c988u, 6u, 0xaf076001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0760u));  /* 0041c988 MOV dword ptr [ECX],0xaf0760 */
    s3_instruction(c, 0x0041c98eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041c98e RET */
}
void fn_0041c9cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c9cfu, 6u, 0xaf076801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0768u));  /* 0041c9cf MOV dword ptr [ECX],0xaf0768 */
    s3_instruction(c, 0x0041c9d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041c9d5 RET */
}
void fn_0041ca16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041ca16u, 6u, 0xaf077001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0770u));  /* 0041ca16 MOV dword ptr [ECX],0xaf0770 */
    s3_instruction(c, 0x0041ca1cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041ca1c RET */
}
void fn_0041ca5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041ca5du, 6u, 0xaf077801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0778u));  /* 0041ca5d MOV dword ptr [ECX],0xaf0778 */
    s3_instruction(c, 0x0041ca63u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041ca63 RET */
}
void fn_0041caf3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041caf3u, 6u, 0xaf078801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0788u));  /* 0041caf3 MOV dword ptr [ECX],0xaf0788 */
    s3_instruction(c, 0x0041caf9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041caf9 RET */
}
void fn_0041cb3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cb3au, 6u, 0xaf079001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0790u));  /* 0041cb3a MOV dword ptr [ECX],0xaf0790 */
    s3_instruction(c, 0x0041cb40u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cb40 RET */
}
void fn_0041cb81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cb81u, 6u, 0xaf079801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0798u));  /* 0041cb81 MOV dword ptr [ECX],0xaf0798 */
    s3_instruction(c, 0x0041cb87u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cb87 RET */
}
void fn_0041cbc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cbc8u, 6u, 0xaf07a001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf07a0u));  /* 0041cbc8 MOV dword ptr [ECX],0xaf07a0 */
    s3_instruction(c, 0x0041cbceu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cbce RET */
}
void fn_0041cc0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cc0fu, 6u, 0xaf07a801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf07a8u));  /* 0041cc0f MOV dword ptr [ECX],0xaf07a8 */
    s3_instruction(c, 0x0041cc15u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cc15 RET */
}
void fn_0041cc56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cc56u, 6u, 0xaf07b001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf07b0u));  /* 0041cc56 MOV dword ptr [ECX],0xaf07b0 */
    s3_instruction(c, 0x0041cc5cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cc5c RET */
}
void fn_0041cc9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cc9du, 6u, 0xaf07b801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf07b8u));  /* 0041cc9d MOV dword ptr [ECX],0xaf07b8 */
    s3_instruction(c, 0x0041cca3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cca3 RET */
}
void fn_0041cce4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cce4u, 6u, 0xaf07c001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf07c0u));  /* 0041cce4 MOV dword ptr [ECX],0xaf07c0 */
    s3_instruction(c, 0x0041cceau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041ccea RET */
}
void fn_0041cd21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cd21u, 6u, 0xaf085801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0858u));  /* 0041cd21 MOV dword ptr [ECX],0xaf0858 */
    s3_instruction(c, 0x0041cd27u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cd27 RET */
}
void fn_0041d62a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041d62au, 1u, 0x56ull, 0x0ull);
    {   /* 0041d62a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041d62bu, 2u, 0x6aull, 0x0ull);
    {   /* 0041d62b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041d62du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041d62d MOV ESI,ECX */
    s3_instruction(c, 0x0041d62fu, 5u, 0x3611e8ull, 0x0ull);
    {   /* 0041d62f CALL 0x420c45 */
        c->r[4] -= 4; wr32(c->r[4], 0x41d634u);
        CALL_FN(00420c45);
    }
    s3_verify_return(c, 0x0041d634u);
    s3_instruction(c, 0x0041d634u, 1u, 0x59ull, 0x0ull);
    {   /* 0041d634 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0041d635u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 0041d635 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0041d639u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0041d639 MOV EDX,ECX */
    s3_instruction(c, 0x0041d63bu, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0041d63b ADD ECX,-0x10 */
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
    s3_instruction(c, 0x0041d63eu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0041d63e NEG EDX */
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
    s3_instruction(c, 0x0041d640u, 2u, 0xd21bull, 0x0ull);
    {   /* 0041d640 SBB EDX,EDX */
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
    s3_instruction(c, 0x0041d642u, 2u, 0xd123ull, 0x0ull);
    {   /* 0041d642 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041d644u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 0041d644 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0041d648u, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 0041d648 MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x0041d64bu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0041d64b MOV EDX,ECX */
    s3_instruction(c, 0x0041d64du, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0041d64d ADD ECX,-0x10 */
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
    s3_instruction(c, 0x0041d650u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0041d650 NEG EDX */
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
    s3_instruction(c, 0x0041d652u, 2u, 0xd21bull, 0x0ull);
    {   /* 0041d652 SBB EDX,EDX */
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
    s3_instruction(c, 0x0041d654u, 2u, 0xd123ull, 0x0ull);
    {   /* 0041d654 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041d656u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0041d656 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0041d659u, 3u, 0x846ffull, 0x0ull);
    {   /* 0041d659 INC dword ptr [ESI + 0x8] */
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
    s3_instruction(c, 0x0041d65cu, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 0041d65c LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0041d65fu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0041d65f NEG EAX */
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
    s3_instruction(c, 0x0041d661u, 2u, 0xc01bull, 0x0ull);
    {   /* 0041d661 SBB EAX,EAX */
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
    s3_instruction(c, 0x0041d663u, 2u, 0xc123ull, 0x0ull);
    {   /* 0041d663 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041d665u, 1u, 0x5eull, 0x0ull);
    {   /* 0041d665 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041d666u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0041d666 RET 0x8 */
}
void fn_0041e0dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041e0dcu, 1u, 0x56ull, 0x0ull);
    {   /* 0041e0dc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e0ddu, 2u, 0x6aull, 0x0ull);
    {   /* 0041e0dd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e0dfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041e0df MOV ESI,ECX */
    s3_instruction(c, 0x0041e0e1u, 5u, 0x3003e8ull, 0x0ull);
    {   /* 0041e0e1 CALL 0x4210e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x41e0e6u);
        CALL_FN(004210e9);
    }
    s3_verify_return(c, 0x0041e0e6u);
    s3_instruction(c, 0x0041e0e6u, 1u, 0x59ull, 0x0ull);
    {   /* 0041e0e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0041e0e7u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 0041e0e7 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0041e0ebu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0041e0eb MOV EDX,ECX */
    s3_instruction(c, 0x0041e0edu, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0041e0ed ADD ECX,-0x10 */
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
    s3_instruction(c, 0x0041e0f0u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0041e0f0 NEG EDX */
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
    s3_instruction(c, 0x0041e0f2u, 2u, 0xd21bull, 0x0ull);
    {   /* 0041e0f2 SBB EDX,EDX */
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
    s3_instruction(c, 0x0041e0f4u, 2u, 0xd123ull, 0x0ull);
    {   /* 0041e0f4 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041e0f6u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 0041e0f6 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0041e0fau, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 0041e0fa MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x0041e0fdu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0041e0fd MOV EDX,ECX */
    s3_instruction(c, 0x0041e0ffu, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0041e0ff ADD ECX,-0x10 */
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
    s3_instruction(c, 0x0041e102u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0041e102 NEG EDX */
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
    s3_instruction(c, 0x0041e104u, 2u, 0xd21bull, 0x0ull);
    {   /* 0041e104 SBB EDX,EDX */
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
    s3_instruction(c, 0x0041e106u, 2u, 0xd123ull, 0x0ull);
    {   /* 0041e106 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041e108u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0041e108 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0041e10bu, 3u, 0x846ffull, 0x0ull);
    {   /* 0041e10b INC dword ptr [ESI + 0x8] */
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
    s3_instruction(c, 0x0041e10eu, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 0041e10e LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0041e111u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0041e111 NEG EAX */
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
    s3_instruction(c, 0x0041e113u, 2u, 0xc01bull, 0x0ull);
    {   /* 0041e113 SBB EAX,EAX */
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
    s3_instruction(c, 0x0041e115u, 2u, 0xc123ull, 0x0ull);
    {   /* 0041e115 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041e117u, 1u, 0x5eull, 0x0ull);
    {   /* 0041e117 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041e118u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0041e118 RET 0x8 */
}
static void body_0041e11b(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x41e1bfu: goto L_0041e1bf;
    default: break;
    }
    s3_instruction(c, 0x0041e11bu, 1u, 0x55ull, 0x0ull);
    {   /* 0041e11b PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e11cu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0041e11c MOV EBP,ESP */
    s3_instruction(c, 0x0041e11eu, 1u, 0x51ull, 0x0ull);
    {   /* 0041e11e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e11fu, 1u, 0x51ull, 0x0ull);
    {   /* 0041e11f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e120u, 1u, 0x53ull, 0x0ull);
    {   /* 0041e120 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e121u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0041e121 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0041e124u, 1u, 0x56ull, 0x0ull);
    {   /* 0041e124 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e125u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041e125 MOV ESI,ECX */
    s3_instruction(c, 0x0041e127u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0041e127 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0041e12au, 2u, 0xc33bull, 0x0ull);
    {   /* 0041e12a CMP EAX,EBX */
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
    s3_instruction(c, 0x0041e12cu, 1u, 0x57ull, 0x0ull);
    {   /* 0041e12c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e12du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0041e139; }  /* 0041e12d JNE 0x41e139 */
    s3_instruction(c, 0x0041e12fu, 4u, 0x47e83ull, 0x0ull);
    {   /* 0041e12f CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0041e133u, 6u, 0x86850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0041e1bf; }  /* 0041e133 JNE 0x41e1bf */
L_0041e139: ;
    s3_instruction(c, 0x0041e139u, 3u, 0x47e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 0041e139 MOV EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0041e13cu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0041e13c PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e13fu, 3u, 0x87048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[0] * 4u);  /* 0041e13f LEA EAX,dword ptr [EDI + EAX*0x4] */
    s3_instruction(c, 0x0041e142u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041e142 MOV ECX,ESI */
    s3_instruction(c, 0x0041e144u, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 0041e144 MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x0041e147u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0041e147 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0041e14au, 3u, 0x85e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 0041e14a MOV dword ptr [ESI + 0x8],EBX */
    s3_instruction(c, 0x0041e14du, 5u, 0xffffbf2fe8ull, 0x0ull);
    {   /* 0041e14d CALL 0x41a081 */
        c->r[4] -= 4; wr32(c->r[4], 0x41e152u);
        recomp_call(c, 0x41a081u);
    }
    s3_verify_return(c, 0x0041e152u);
    s3_instruction(c, 0x0041e152u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0041e152 MOV EAX,EBX */
    s3_instruction(c, 0x0041e154u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 0041e154 SHL EAX,0x2 */
    s3_instruction(c, 0x0041e157u, 1u, 0x50ull, 0x0ull);
    {   /* 0041e157 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e158u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041e158 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041e15du, 5u, 0xfffe4f03e8ull, 0x0ull);
    {   /* 0041e15d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x41e162u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0041e162u);
    TAIL_FN2(0041e162); return;
L_0041e1bf: ;
    s3_instruction(c, 0x0041e1bfu, 1u, 0x5full, 0x0ull);
    {   /* 0041e1bf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041e1c0u, 1u, 0x5eull, 0x0ull);
    {   /* 0041e1c0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041e1c1u, 1u, 0x5bull, 0x0ull);
    {   /* 0041e1c1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0041e1c2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0041e1c2 LEAVE */
    s3_instruction(c, 0x0041e1c3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0041e1c3 RET 0x8 */
}
void fn_0041e11b(X86 *RECOMP_CTX c) { body_0041e11b(c, 0u); }
void fn_0041e1bf(X86 *RECOMP_CTX c) { body_0041e11b(c, 0x41e1bfu); }
void fn_0041e162(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041e162u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0041e162 MOV EBX,EAX */
    s3_instruction(c, 0x0041e164u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0041e164 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0041e167u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 0041e167 SHL EAX,0x2 */
    s3_instruction(c, 0x0041e16au, 1u, 0x50ull, 0x0ull);
    {   /* 0041e16a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e16bu, 2u, 0x6aull, 0x0ull);
    {   /* 0041e16b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e16du, 1u, 0x53ull, 0x0ull);
    {   /* 0041e16d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e16eu, 3u, 0x45e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 0041e16e MOV dword ptr [ESI + 0x4],EBX */
    s3_instruction(c, 0x0041e171u, 5u, 0x642ecae8ull, 0x0ull);
    {   /* 0041e171 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x41e176u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0041e176u);
    s3_instruction(c, 0x0041e176u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0041e176 ADD ESP,0xc */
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
    s3_instruction(c, 0x0041e179u, 2u, 0xff85ull, 0x0ull);
    {   /* 0041e179 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041e17bu, 2u, 0x4274ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0041e1bf); return; }  /* 0041e17b JE 0x41e1bf */
L_0041e17d: ;
    s3_instruction(c, 0x0041e17du, 3u, 0xfc7d3bull, 0x0ull);
    {   /* 0041e17d CMP EDI,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041e180u, 2u, 0x3073ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0041e1b2; }  /* 0041e180 JAE 0x41e1b2 */
    s3_instruction(c, 0x0041e182u, 2u, 0x378bull, 0x0ull);
    c->r[6] = rd32(c->r[7]);  /* 0041e182 MOV ESI,dword ptr [EDI] */
    s3_instruction(c, 0x0041e184u, 3u, 0x4c783ull, 0x0ull);
    {   /* 0041e184 ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x0041e187u, 2u, 0xf685ull, 0x0ull);
    {   /* 0041e187 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041e189u, 2u, 0xf274ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0041e17d; }  /* 0041e189 JE 0x41e17d */
L_0041e18b: ;
    s3_instruction(c, 0x0041e18bu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0041e18b MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0041e18eu, 2u, 0x56aull, 0x0ull);
    {   /* 0041e18e PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e190u, 1u, 0x50ull, 0x0ull);
    {   /* 0041e190 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e191u, 5u, 0x642e6ee8ull, 0x0ull);
    {   /* 0041e191 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x41e196u);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x0041e196u);
    s3_instruction(c, 0x0041e196u, 2u, 0xd233ull, 0x0ull);
    {   /* 0041e196 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041e198u, 3u, 0x875f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[5] + 0x8u))), 0x41e198u);  /* 0041e198 DIV dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0041e19bu, 1u, 0x59ull, 0x0ull);
    {   /* 0041e19b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0041e19cu, 1u, 0x59ull, 0x0ull);
    {   /* 0041e19c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0041e19du, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 0041e19d MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0041e1a0u, 2u, 0xc985ull, 0x0ull);
    {   /* 0041e1a0 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041e1a2u, 3u, 0x93048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[2] * 4u);  /* 0041e1a2 LEA EAX,dword ptr [EBX + EDX*0x4] */
    s3_instruction(c, 0x0041e1a5u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0041e1a5 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0041e1a7u, 3u, 0x45689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[2]));  /* 0041e1a7 MOV dword ptr [ESI + 0x4],EDX */
    s3_instruction(c, 0x0041e1aau, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 0041e1aa MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x0041e1acu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041e1ac MOV ESI,ECX */
    s3_instruction(c, 0x0041e1aeu, 2u, 0xdb75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0041e18b; }  /* 0041e1ae JNE 0x41e18b */
    s3_instruction(c, 0x0041e1b0u, 2u, 0xcbebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0041e17d;  /* 0041e1b0 JMP 0x41e17d */
L_0041e1b2: ;
    s3_instruction(c, 0x0041e1b2u, 3u, 0xf875ffull, 0x0ull);
    {   /* 0041e1b2 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e1b5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041e1b5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041e1bau, 5u, 0xfffe502ee8ull, 0x0ull);
    {   /* 0041e1ba CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41e1bfu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041e1bfu);
    TAIL_FN(0041e1bf); return;
}
void fn_0041e289(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041e289u, 4u, 0x42474ffull, 0x0ull);
    {   /* 0041e289 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e28du, 6u, 0xbf6af80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6af8u);  /* 0041e28d MOV ECX,dword ptr [0xbf6af8] */
    s3_instruction(c, 0x0041e293u, 5u, 0x1e8ull, 0x0ull);
    {   /* 0041e293 CALL 0x41e299 */
        c->r[4] -= 4; wr32(c->r[4], 0x41e298u);
        recomp_call(c, 0x41e299u);
    }
    s3_verify_return(c, 0x0041e298u);
    s3_instruction(c, 0x0041e298u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041e298 RET */
}
void fn_0041e9f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041e9f5u, 5u, 0xa77bc8b8ull, 0x0ull);
    c->r[0] = 0xa77bc8u;  /* 0041e9f5 MOV EAX,0xa77bc8 */
    s3_instruction(c, 0x0041e9fau, 5u, 0x642199e8ull, 0x0ull);
    {   /* 0041e9fa CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x41e9ffu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0041e9ffu);
    s3_instruction(c, 0x0041e9ffu, 1u, 0x51ull, 0x0ull);
    {   /* 0041e9ff PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ea00u, 1u, 0x56ull, 0x0ull);
    {   /* 0041ea00 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ea01u, 1u, 0x57ull, 0x0ull);
    {   /* 0041ea01 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ea02u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041ea02 MOV EDI,ECX */
    s3_instruction(c, 0x0041ea04u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0041ea04 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0041ea07u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041ea07 MOV ECX,ESI */
    s3_instruction(c, 0x0041ea09u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0041ea09 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0041ea0cu, 5u, 0xfffe4755e8ull, 0x0ull);
    {   /* 0041ea0c CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x41ea11u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0041ea11u);
    s3_instruction(c, 0x0041ea11u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0041ea11 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041ea15u, 3u, 0x14c783ull, 0x0ull);
    {   /* 0041ea15 ADD EDI,0x14 */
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
    s3_instruction(c, 0x0041ea18u, 3u, 0x3f83ull, 0x0ull);
    {   /* 0041ea18 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x0041ea1bu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0041ea2a; }  /* 0041ea1b JNE 0x41ea2a */
    s3_instruction(c, 0x0041ea1du, 2u, 0x106aull, 0x0ull);
    {   /* 0041ea1d PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ea1fu, 2u, 0x146aull, 0x0ull);
    {   /* 0041ea1f PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ea21u, 5u, 0xfffe4770e8ull, 0x0ull);
    {   /* 0041ea21 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x41ea26u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x0041ea26u);
    s3_instruction(c, 0x0041ea26u, 1u, 0x59ull, 0x0ull);
    {   /* 0041ea26 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0041ea27u, 1u, 0x59ull, 0x0ull);
    {   /* 0041ea27 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0041ea28u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 0041ea28 MOV dword ptr [EDI],EAX */
L_0041ea2a: ;
    s3_instruction(c, 0x0041ea2au, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0041ea2a MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0041ea2cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0041ea2c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0041ea2eu, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 0041ea2e MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x0041ea30u, 3u, 0x44effull, 0x0ull);
    {   /* 0041ea30 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0041ea33u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0041ea38; }  /* 0041ea33 JNE 0x41ea38 */
    s3_instruction(c, 0x0041ea35u, 3u, 0x2683ull, 0x0ull);
    {   /* 0041ea35 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041ea38: ;
    s3_instruction(c, 0x0041ea38u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0041ea38 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0041ea3bu, 1u, 0x5full, 0x0ull);
    {   /* 0041ea3b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041ea3cu, 1u, 0x5eull, 0x0ull);
    {   /* 0041ea3c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041ea3du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0041ea3d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0041ea44u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0041ea44 LEAVE */
    s3_instruction(c, 0x0041ea45u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041ea45 RET */
}
void fn_0041eae1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041eae1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041eae1 RET */
}
void fn_0041ebb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041ebb3u, 6u, 0xaf086401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0864u));  /* 0041ebb3 MOV dword ptr [ECX],0xaf0864 */
    s3_instruction(c, 0x0041ebb9u, 5u, 0x4ce9ull, 0x0ull);
    c->eip = 0x41ebb9u; recomp_jump(c, 0x41ec0au); return;  /* 0041ebb9 JMP 0x41ec0a */
}
