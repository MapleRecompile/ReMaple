#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_104010b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104010b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104010b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104010b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104010b1 MOV EBP,ESP */
    s3_instruction(c, 0x104010b3u, 1u, 0x51ull, 0x0ull);
    {   /* 104010b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104010b4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104010b4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104010b7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104010b7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104010bau, 5u, 0x1061e8ull, 0x0ull);
    {   /* 104010ba CALL 0x10402120 */
        c->r[4] -= 4; wr32(c->r[4], 0x104010bfu);
        recomp_call(c, 0x10402120u);
    }
    s3_verify_return(c, 0x104010bfu);
    s3_instruction(c, 0x104010bfu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104010bf MOV ESP,EBP */
    s3_instruction(c, 0x104010c1u, 1u, 0x5dull, 0x0ull);
    {   /* 104010c1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104010c2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104010c2 RET */
}
void fn_104023e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104023e0u, 1u, 0x55ull, 0x0ull);
    {   /* 104023e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104023e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104023e1 MOV EBP,ESP */
    s3_instruction(c, 0x104023e3u, 1u, 0x51ull, 0x0ull);
    {   /* 104023e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104023e4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104023e4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104023e7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104023e7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104023eau, 5u, 0x11e8ull, 0x0ull);
    {   /* 104023ea CALL 0x10402400 */
        c->r[4] -= 4; wr32(c->r[4], 0x104023efu);
        recomp_call(c, 0x10402400u);
    }
    s3_verify_return(c, 0x104023efu);
    s3_instruction(c, 0x104023efu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104023ef MOV ESP,EBP */
    s3_instruction(c, 0x104023f1u, 1u, 0x5dull, 0x0ull);
    {   /* 104023f1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104023f2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104023f2 RET */
}
void fn_10402400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10402400u, 1u, 0x55ull, 0x0ull);
    {   /* 10402400 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10402401u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10402401 MOV EBP,ESP */
    s3_instruction(c, 0x10402403u, 1u, 0x51ull, 0x0ull);
    {   /* 10402403 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10402404u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10402404 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10402407u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10402407 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1040240au, 5u, 0x4d1e8ull, 0x0ull);
    {   /* 1040240a CALL 0x104028e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1040240fu);
        recomp_call(c, 0x104028e0u);
    }
    s3_verify_return(c, 0x1040240fu);
    s3_instruction(c, 0x1040240fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1040240f MOV ESP,EBP */
    s3_instruction(c, 0x10402411u, 1u, 0x5dull, 0x0ull);
    {   /* 10402411 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10402412u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10402412 RET */
}
void fn_104037b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104037b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104037b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104037b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104037b1 MOV EBP,ESP */
    s3_instruction(c, 0x104037b3u, 1u, 0x51ull, 0x0ull);
    {   /* 104037b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104037b4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104037b4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104037b7u, 4u, 0x87d83ull, 0x0ull);
    {   /* 104037b7 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x104037bbu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_104037d0; }  /* 104037bb JE 0x104037d0 */
    s3_instruction(c, 0x104037bdu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 104037bd MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104037c0u, 3u, 0x1cc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1cu);  /* 104037c0 IMUL EAX,EAX,0x1c */
    s3_instruction(c, 0x104037c3u, 1u, 0x50ull, 0x0ull);
    {   /* 104037c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104037c4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104037c4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104037c7u, 1u, 0x51ull, 0x0ull);
    {   /* 104037c7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104037c8u, 5u, 0x19a3e8ull, 0x0ull);
    {   /* 104037c8 CALL 0x10405170 */
        c->r[4] -= 4; wr32(c->r[4], 0x104037cdu);
        recomp_call(c, 0x10405170u);
    }
    s3_verify_return(c, 0x104037cdu);
    s3_instruction(c, 0x104037cdu, 3u, 0x8c483ull, 0x0ull);
    {   /* 104037cd ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
L_104037d0: ;
    s3_instruction(c, 0x104037d0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104037d0 MOV ESP,EBP */
    s3_instruction(c, 0x104037d2u, 1u, 0x5dull, 0x0ull);
    {   /* 104037d2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104037d3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 104037d3 RET 0x8 */
}
void fn_10404f00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10404f00u, 1u, 0x55ull, 0x0ull);
    {   /* 10404f00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10404f01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10404f01 MOV EBP,ESP */
    s3_instruction(c, 0x10404f03u, 1u, 0x5dull, 0x0ull);
    {   /* 10404f03 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10404f04u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10404f04 RET */
}
void fn_10419bd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10419bd0u, 1u, 0x55ull, 0x0ull);
    {   /* 10419bd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10419bd1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10419bd1 MOV EBP,ESP */
    s3_instruction(c, 0x10419bd3u, 2u, 0xff6aull, 0x0ull);
    {   /* 10419bd3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10419bd5u, 5u, 0x1052bbe868ull, 0x0ull);
    {   /* 10419bd5 PUSH 0x1052bbe8 */
        uint32_t v_ = 0x1052bbe8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10419bdau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10419bda MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10419be0u, 1u, 0x50ull, 0x0ull);
    {   /* 10419be0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10419be1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10419be1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10419be8u, 1u, 0x51ull, 0x0ull);
    {   /* 10419be8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10419be9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10419be9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10419becu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10419bec MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10419bf3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10419bf3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10419bf6u, 6u, 0x90c181ull, 0x0ull);
    {   /* 10419bf6 ADD ECX,0x90 */
        uint32_t a_ = c->r[1], b_ = 0x90u;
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
    s3_instruction(c, 0x10419bfcu, 5u, 0xfffebfdfe8ull, 0x0ull);
    {   /* 10419bfc CALL 0x10405be0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10419c01u);
        recomp_call(c, 0x10405be0u);
    }
    s3_verify_return(c, 0x10419c01u);
    s3_instruction(c, 0x10419c01u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10419c01 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10419c08u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10419c08 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10419c0bu, 5u, 0xffff8960e8ull, 0x0ull);
    {   /* 10419c0b CALL 0x10412570 */
        c->r[4] -= 4; wr32(c->r[4], 0x10419c10u);
        recomp_call(c, 0x10412570u);
    }
    s3_verify_return(c, 0x10419c10u);
    s3_instruction(c, 0x10419c10u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10419c10 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10419c13u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10419c13 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10419c1au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10419c1a MOV ESP,EBP */
    s3_instruction(c, 0x10419c1cu, 1u, 0x5dull, 0x0ull);
    {   /* 10419c1c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10419c1du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10419c1d RET */
}
void fn_1041a730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1041a730u, 1u, 0x55ull, 0x0ull);
    {   /* 1041a730 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041a731u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1041a731 MOV EBP,ESP */
    s3_instruction(c, 0x1041a733u, 2u, 0xff6aull, 0x0ull);
    {   /* 1041a733 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041a735u, 5u, 0x1052bd5868ull, 0x0ull);
    {   /* 1041a735 PUSH 0x1052bd58 */
        uint32_t v_ = 0x1052bd58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041a73au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1041a73a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1041a740u, 1u, 0x50ull, 0x0ull);
    {   /* 1041a740 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041a741u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1041a741 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1041a748u, 1u, 0x51ull, 0x0ull);
    {   /* 1041a748 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041a749u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1041a749 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1041a74cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1041a74c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1041a753u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041a753 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041a756u, 3u, 0x58c183ull, 0x0ull);
    {   /* 1041a756 ADD ECX,0x58 */
        uint32_t a_ = c->r[1], b_ = 0x58u;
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
    s3_instruction(c, 0x1041a759u, 5u, 0x7fa2e8ull, 0x0ull);
    {   /* 1041a759 CALL 0x10422700 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041a75eu);
        recomp_call(c, 0x10422700u);
    }
    s3_verify_return(c, 0x1041a75eu);
    s3_instruction(c, 0x1041a75eu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1041a75e MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1041a765u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041a765 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041a768u, 5u, 0xffff7e03e8ull, 0x0ull);
    {   /* 1041a768 CALL 0x10412570 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041a76du);
        recomp_call(c, 0x10412570u);
    }
    s3_verify_return(c, 0x1041a76du);
    s3_instruction(c, 0x1041a76du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1041a76d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1041a770u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1041a770 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1041a777u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041a777 MOV ESP,EBP */
    s3_instruction(c, 0x1041a779u, 1u, 0x5dull, 0x0ull);
    {   /* 1041a779 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041a77au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041a77a RET */
}
void fn_1041b270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1041b270u, 1u, 0x55ull, 0x0ull);
    {   /* 1041b270 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041b271u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1041b271 MOV EBP,ESP */
    s3_instruction(c, 0x1041b273u, 2u, 0xff6aull, 0x0ull);
    {   /* 1041b273 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041b275u, 5u, 0x1052be8868ull, 0x0ull);
    {   /* 1041b275 PUSH 0x1052be88 */
        uint32_t v_ = 0x1052be88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041b27au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1041b27a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1041b280u, 1u, 0x50ull, 0x0ull);
    {   /* 1041b280 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041b281u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1041b281 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1041b288u, 1u, 0x51ull, 0x0ull);
    {   /* 1041b288 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041b289u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1041b289 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1041b28cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1041b28c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1041b293u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041b293 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041b296u, 6u, 0x11cc181ull, 0x0ull);
    {   /* 1041b296 ADD ECX,0x11c */
        uint32_t a_ = c->r[1], b_ = 0x11cu;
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
    s3_instruction(c, 0x1041b29cu, 5u, 0xffff7a1fe8ull, 0x0ull);
    {   /* 1041b29c CALL 0x10412cc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041b2a1u);
        recomp_call(c, 0x10412cc0u);
    }
    s3_verify_return(c, 0x1041b2a1u);
    s3_instruction(c, 0x1041b2a1u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1041b2a1 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1041b2a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041b2a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041b2abu, 5u, 0xffff72c0e8ull, 0x0ull);
    {   /* 1041b2ab CALL 0x10412570 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041b2b0u);
        recomp_call(c, 0x10412570u);
    }
    s3_verify_return(c, 0x1041b2b0u);
    s3_instruction(c, 0x1041b2b0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1041b2b0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1041b2b3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1041b2b3 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1041b2bau, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041b2ba MOV ESP,EBP */
    s3_instruction(c, 0x1041b2bcu, 1u, 0x5dull, 0x0ull);
    {   /* 1041b2bc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041b2bdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041b2bd RET */
}
void fn_1041cf90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1041cf90u, 1u, 0x55ull, 0x0ull);
    {   /* 1041cf90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041cf91u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1041cf91 MOV EBP,ESP */
    s3_instruction(c, 0x1041cf93u, 1u, 0x51ull, 0x0ull);
    {   /* 1041cf93 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041cf94u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1041cf94 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1041cf97u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041cf97 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041cf9au, 5u, 0xffff55d1e8ull, 0x0ull);
    {   /* 1041cf9a CALL 0x10412570 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041cf9fu);
        recomp_call(c, 0x10412570u);
    }
    s3_verify_return(c, 0x1041cf9fu);
    s3_instruction(c, 0x1041cf9fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041cf9f MOV ESP,EBP */
    s3_instruction(c, 0x1041cfa1u, 1u, 0x5dull, 0x0ull);
    {   /* 1041cfa1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041cfa2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041cfa2 RET */
}
void fn_1041de80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1041de80u, 1u, 0x55ull, 0x0ull);
    {   /* 1041de80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041de81u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1041de81 MOV EBP,ESP */
    s3_instruction(c, 0x1041de83u, 1u, 0x51ull, 0x0ull);
    {   /* 1041de83 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041de84u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1041de84 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1041de87u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041de87 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041de8au, 5u, 0xffff46e1e8ull, 0x0ull);
    {   /* 1041de8a CALL 0x10412570 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041de8fu);
        recomp_call(c, 0x10412570u);
    }
    s3_verify_return(c, 0x1041de8fu);
    s3_instruction(c, 0x1041de8fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041de8f MOV ESP,EBP */
    s3_instruction(c, 0x1041de91u, 1u, 0x5dull, 0x0ull);
    {   /* 1041de91 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041de92u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041de92 RET */
}
void fn_1041e640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1041e640u, 1u, 0x55ull, 0x0ull);
    {   /* 1041e640 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041e641u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1041e641 MOV EBP,ESP */
    s3_instruction(c, 0x1041e643u, 1u, 0x51ull, 0x0ull);
    {   /* 1041e643 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041e644u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1041e644 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1041e647u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041e647 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041e64au, 5u, 0xffff3f21e8ull, 0x0ull);
    {   /* 1041e64a CALL 0x10412570 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041e64fu);
        recomp_call(c, 0x10412570u);
    }
    s3_verify_return(c, 0x1041e64fu);
    s3_instruction(c, 0x1041e64fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041e64f MOV ESP,EBP */
    s3_instruction(c, 0x1041e651u, 1u, 0x5dull, 0x0ull);
    {   /* 1041e651 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041e652u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041e652 RET */
}
void fn_104245b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104245b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104245b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104245b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104245b1 MOV EBP,ESP */
    s3_instruction(c, 0x104245b3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104245b3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104245b5u, 5u, 0x1052cc5b68ull, 0x0ull);
    {   /* 104245b5 PUSH 0x1052cc5b */
        uint32_t v_ = 0x1052cc5bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104245bau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104245ba MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104245c0u, 1u, 0x50ull, 0x0ull);
    {   /* 104245c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104245c1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104245c1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104245c8u, 1u, 0x51ull, 0x0ull);
    {   /* 104245c8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104245c9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104245c9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104245ccu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104245cc MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104245d3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104245d3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104245d6u, 3u, 0x3883ull, 0x0ull);
    {   /* 104245d6 CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x104245d9u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10424600; }  /* 104245d9 JE 0x10424600 */
    s3_instruction(c, 0x104245dbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104245db MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104245deu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 104245de MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104245e1u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 104245e1 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x104245e4u, 2u, 0x22bull, 0x0ull);
    {   /* 104245e4 SUB EAX,dword ptr [EDX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[2]);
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
    s3_instruction(c, 0x104245e6u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 104245e6 CDQ */
    s3_instruction(c, 0x104245e7u, 5u, 0x291cb9ull, 0x0ull);
    c->r[1] = 0x291cu;  /* 104245e7 MOV ECX,0x291c */
    s3_instruction(c, 0x104245ecu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x104245ecu);  /* 104245ec IDIV ECX */
    s3_instruction(c, 0x104245eeu, 1u, 0x50ull, 0x0ull);
    {   /* 104245ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104245efu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 104245ef MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104245f2u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 104245f2 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x104245f4u, 1u, 0x50ull, 0x0ull);
    {   /* 104245f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104245f5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104245f5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104245f8u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104245f8 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x104245fbu, 5u, 0x11b0e8ull, 0x0ull);
    {   /* 104245fb CALL 0x104257b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10424600u);
        recomp_call(c, 0x104257b0u);
    }
    s3_verify_return(c, 0x10424600u);
L_10424600: ;
    s3_instruction(c, 0x10424600u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10424600 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10424607u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10424607 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1042460au, 3u, 0x8c183ull, 0x0ull);
    {   /* 1042460a ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x1042460du, 5u, 0xbbee8ull, 0x0ull);
    {   /* 1042460d CALL 0x104251d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10424612u);
        recomp_call(c, 0x104251d0u);
    }
    s3_verify_return(c, 0x10424612u);
    s3_instruction(c, 0x10424612u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10424612 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10424615u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10424615 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1042461cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042461c MOV ESP,EBP */
    s3_instruction(c, 0x1042461eu, 1u, 0x5dull, 0x0ull);
    {   /* 1042461e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042461fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042461f RET */
}
void fn_104251d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104251d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104251d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104251d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104251d1 MOV EBP,ESP */
    s3_instruction(c, 0x104251d3u, 1u, 0x51ull, 0x0ull);
    {   /* 104251d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104251d4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104251d4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104251d7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104251d7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104251dau, 5u, 0xffffdd61e8ull, 0x0ull);
    {   /* 104251da CALL 0x10422f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x104251dfu);
        recomp_call(c, 0x10422f40u);
    }
    s3_verify_return(c, 0x104251dfu);
    s3_instruction(c, 0x104251dfu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104251df MOV ESP,EBP */
    s3_instruction(c, 0x104251e1u, 1u, 0x5dull, 0x0ull);
    {   /* 104251e1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104251e2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104251e2 RET */
}
void fn_104257b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104257b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104257b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104257b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104257b1 MOV EBP,ESP */
    s3_instruction(c, 0x104257b3u, 1u, 0x51ull, 0x0ull);
    {   /* 104257b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104257b4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104257b4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104257b7u, 4u, 0x87d83ull, 0x0ull);
    {   /* 104257b7 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x104257bbu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_104257d3; }  /* 104257bb JE 0x104257d3 */
    s3_instruction(c, 0x104257bdu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 104257bd MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104257c0u, 6u, 0x291cc069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x291cu);  /* 104257c0 IMUL EAX,EAX,0x291c */
    s3_instruction(c, 0x104257c6u, 1u, 0x50ull, 0x0ull);
    {   /* 104257c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104257c7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104257c7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104257cau, 1u, 0x51ull, 0x0ull);
    {   /* 104257ca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104257cbu, 5u, 0xfffdf9a0e8ull, 0x0ull);
    {   /* 104257cb CALL 0x10405170 */
        c->r[4] -= 4; wr32(c->r[4], 0x104257d0u);
        recomp_call(c, 0x10405170u);
    }
    s3_verify_return(c, 0x104257d0u);
    s3_instruction(c, 0x104257d0u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104257d0 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
L_104257d3: ;
    s3_instruction(c, 0x104257d3u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104257d3 MOV ESP,EBP */
    s3_instruction(c, 0x104257d5u, 1u, 0x5dull, 0x0ull);
    {   /* 104257d5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104257d6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 104257d6 RET 0x8 */
}
void fn_10426985(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10426985u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10426985 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1042698cu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 1042698c MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1042698fu, 5u, 0x1aace8ull, 0x0ull);
    {   /* 1042698f CALL 0x10428440 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426994u);
        recomp_call(c, 0x10428440u);
    }
    s3_verify_return(c, 0x10426994u);
    s3_instruction(c, 0x10426994u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10426994 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10426997u, 6u, 0xa8c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0xa8u);  /* 10426997 IMUL EAX,EAX,0xa8 */
    s3_instruction(c, 0x1042699du, 3u, 0xe84503ull, 0x0ull);
    {   /* 1042699d ADD EAX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe8u));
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
    s3_instruction(c, 0x104269a0u, 1u, 0x50ull, 0x0ull);
    {   /* 104269a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104269a1u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 104269a1 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x104269a4u, 1u, 0x51ull, 0x0ull);
    {   /* 104269a4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104269a5u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 104269a5 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104269a8u, 1u, 0x52ull, 0x0ull);
    {   /* 104269a8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104269a9u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104269a9 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104269acu, 5u, 0x1adfe8ull, 0x0ull);
    {   /* 104269ac CALL 0x10428490 */
        c->r[4] -= 4; wr32(c->r[4], 0x104269b1u);
        recomp_call(c, 0x10428490u);
    }
    s3_verify_return(c, 0x104269b1u);
    s3_instruction(c, 0x104269b1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104269b1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104269b4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104269b4 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104269bbu, 1u, 0x5full, 0x0ull);
    {   /* 104269bb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x104269bcu, 1u, 0x5eull, 0x0ull);
    {   /* 104269bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x104269bdu, 1u, 0x5bull, 0x0ull);
    {   /* 104269bd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x104269beu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104269be MOV ESP,EBP */
    s3_instruction(c, 0x104269c0u, 1u, 0x5dull, 0x0ull);
    {   /* 104269c0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104269c1u, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 104269c1 RET 0x14 */
}
void fn_10427405(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10427405u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10427405 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1042740cu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 1042740c MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1042740fu, 5u, 0x128ce8ull, 0x0ull);
    {   /* 1042740f CALL 0x104286a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10427414u);
        recomp_call(c, 0x104286a0u);
    }
    s3_verify_return(c, 0x10427414u);
    s3_instruction(c, 0x10427414u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10427414 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10427417u, 6u, 0x291cc069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x291cu);  /* 10427417 IMUL EAX,EAX,0x291c */
    s3_instruction(c, 0x1042741du, 3u, 0xe84503ull, 0x0ull);
    {   /* 1042741d ADD EAX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe8u));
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
    s3_instruction(c, 0x10427420u, 1u, 0x50ull, 0x0ull);
    {   /* 10427420 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427421u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 10427421 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10427424u, 1u, 0x51ull, 0x0ull);
    {   /* 10427424 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427425u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10427425 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10427428u, 1u, 0x52ull, 0x0ull);
    {   /* 10427428 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427429u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10427429 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1042742cu, 5u, 0x12bfe8ull, 0x0ull);
    {   /* 1042742c CALL 0x104286f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10427431u);
        recomp_call(c, 0x104286f0u);
    }
    s3_verify_return(c, 0x10427431u);
    s3_instruction(c, 0x10427431u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10427431 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10427434u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10427434 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1042743bu, 1u, 0x5full, 0x0ull);
    {   /* 1042743b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1042743cu, 1u, 0x5eull, 0x0ull);
    {   /* 1042743c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1042743du, 1u, 0x5bull, 0x0ull);
    {   /* 1042743d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1042743eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042743e MOV ESP,EBP */
    s3_instruction(c, 0x10427440u, 1u, 0x5dull, 0x0ull);
    {   /* 10427440 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10427441u, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 10427441 RET 0x14 */
}
void fn_10427b40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10427b40u, 1u, 0x55ull, 0x0ull);
    {   /* 10427b40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427b41u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10427b41 MOV EBP,ESP */
    s3_instruction(c, 0x10427b43u, 2u, 0x6aull, 0x0ull);
    {   /* 10427b43 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427b45u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10427b45 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10427b48u, 1u, 0x50ull, 0x0ull);
    {   /* 10427b48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427b49u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10427b49 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10427b4cu, 1u, 0x51ull, 0x0ull);
    {   /* 10427b4c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427b4du, 5u, 0x27fee8ull, 0x0ull);
    {   /* 10427b4d CALL 0x1042a350 */
        c->r[4] -= 4; wr32(c->r[4], 0x10427b52u);
        recomp_call(c, 0x1042a350u);
    }
    s3_verify_return(c, 0x10427b52u);
    s3_instruction(c, 0x10427b52u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10427b52 ADD ESP,0xc */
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
    s3_instruction(c, 0x10427b55u, 1u, 0x5dull, 0x0ull);
    {   /* 10427b55 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10427b56u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10427b56 RET */
}
void fn_10429550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10429550u, 1u, 0x55ull, 0x0ull);
    {   /* 10429550 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429551u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10429551 MOV EBP,ESP */
    s3_instruction(c, 0x10429553u, 2u, 0x6aull, 0x0ull);
    {   /* 10429553 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429555u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10429555 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10429558u, 1u, 0x50ull, 0x0ull);
    {   /* 10429558 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429559u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10429559 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042955cu, 1u, 0x51ull, 0x0ull);
    {   /* 1042955c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042955du, 5u, 0x1c8ee8ull, 0x0ull);
    {   /* 1042955d CALL 0x1042b1f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10429562u);
        recomp_call(c, 0x1042b1f0u);
    }
    s3_verify_return(c, 0x10429562u);
    s3_instruction(c, 0x10429562u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10429562 ADD ESP,0xc */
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
    s3_instruction(c, 0x10429565u, 1u, 0x5dull, 0x0ull);
    {   /* 10429565 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10429566u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10429566 RET */
}
void fn_104298eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104298ebu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104298eb MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104298f2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104298f2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104298f5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104298f5 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104298fcu, 1u, 0x5full, 0x0ull);
    {   /* 104298fc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x104298fdu, 1u, 0x5eull, 0x0ull);
    {   /* 104298fd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x104298feu, 1u, 0x5bull, 0x0ull);
    {   /* 104298fe POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x104298ffu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104298ff MOV ESP,EBP */
    s3_instruction(c, 0x10429901u, 1u, 0x5dull, 0x0ull);
    {   /* 10429901 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10429902u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 10429902 RET 0xc */
}
void fn_1042b4e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042b4e9u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1042b4e9 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1042b4f0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1042b4f0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042b4f3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1042b4f3 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1042b4fau, 1u, 0x5full, 0x0ull);
    {   /* 1042b4fa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1042b4fbu, 1u, 0x5eull, 0x0ull);
    {   /* 1042b4fb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1042b4fcu, 1u, 0x5bull, 0x0ull);
    {   /* 1042b4fc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1042b4fdu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042b4fd MOV ESP,EBP */
    s3_instruction(c, 0x1042b4ffu, 1u, 0x5dull, 0x0ull);
    {   /* 1042b4ff POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042b500u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042b500 RET */
}
void fn_1042b783(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042b783u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1042b783 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1042b78au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1042b78a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042b78du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1042b78d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1042b794u, 1u, 0x5full, 0x0ull);
    {   /* 1042b794 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1042b795u, 1u, 0x5eull, 0x0ull);
    {   /* 1042b795 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1042b796u, 1u, 0x5bull, 0x0ull);
    {   /* 1042b796 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1042b797u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042b797 MOV ESP,EBP */
    s3_instruction(c, 0x1042b799u, 1u, 0x5dull, 0x0ull);
    {   /* 1042b799 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042b79au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042b79a RET */
}
void fn_1042bc09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042bc09u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1042bc09 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1042bc10u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1042bc10 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042bc13u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1042bc13 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1042bc1au, 1u, 0x5full, 0x0ull);
    {   /* 1042bc1a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1042bc1bu, 1u, 0x5eull, 0x0ull);
    {   /* 1042bc1b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1042bc1cu, 1u, 0x5bull, 0x0ull);
    {   /* 1042bc1c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1042bc1du, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042bc1d MOV ESP,EBP */
    s3_instruction(c, 0x1042bc1fu, 1u, 0x5dull, 0x0ull);
    {   /* 1042bc1f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042bc20u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042bc20 RET */
}
void fn_1042cae8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042cae8u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1042cae8 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1042caefu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1042caef MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042caf2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1042caf2 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1042caf9u, 1u, 0x5full, 0x0ull);
    {   /* 1042caf9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1042cafau, 1u, 0x5eull, 0x0ull);
    {   /* 1042cafa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1042cafbu, 1u, 0x5bull, 0x0ull);
    {   /* 1042cafb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1042cafcu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042cafc MOV ESP,EBP */
    s3_instruction(c, 0x1042cafeu, 1u, 0x5dull, 0x0ull);
    {   /* 1042cafe POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042caffu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042caff RET */
}
void fn_1042cd3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042cd3bu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1042cd3b MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1042cd42u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1042cd42 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042cd45u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1042cd45 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1042cd4cu, 1u, 0x5full, 0x0ull);
    {   /* 1042cd4c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1042cd4du, 1u, 0x5eull, 0x0ull);
    {   /* 1042cd4d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1042cd4eu, 1u, 0x5bull, 0x0ull);
    {   /* 1042cd4e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1042cd4fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042cd4f MOV ESP,EBP */
    s3_instruction(c, 0x1042cd51u, 1u, 0x5dull, 0x0ull);
    {   /* 1042cd51 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042cd52u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 1042cd52 RET 0xc */
}
void fn_1042d1f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042d1f8u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1042d1f8 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1042d1ffu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1042d1ff MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042d202u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1042d202 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1042d209u, 1u, 0x5full, 0x0ull);
    {   /* 1042d209 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1042d20au, 1u, 0x5eull, 0x0ull);
    {   /* 1042d20a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1042d20bu, 1u, 0x5bull, 0x0ull);
    {   /* 1042d20b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1042d20cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042d20c MOV ESP,EBP */
    s3_instruction(c, 0x1042d20eu, 1u, 0x5dull, 0x0ull);
    {   /* 1042d20e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042d20fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042d20f RET */
}
void fn_1042dfc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042dfc5u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1042dfc5 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1042dfccu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1042dfcc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042dfcfu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1042dfcf MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1042dfd6u, 1u, 0x5full, 0x0ull);
    {   /* 1042dfd6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1042dfd7u, 1u, 0x5eull, 0x0ull);
    {   /* 1042dfd7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1042dfd8u, 1u, 0x5bull, 0x0ull);
    {   /* 1042dfd8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1042dfd9u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042dfd9 MOV ESP,EBP */
    s3_instruction(c, 0x1042dfdbu, 1u, 0x5dull, 0x0ull);
    {   /* 1042dfdb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042dfdcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042dfdc RET */
}
void fn_10435880(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10435880u, 1u, 0x55ull, 0x0ull);
    {   /* 10435880 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10435881u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10435881 MOV EBP,ESP */
    s3_instruction(c, 0x10435883u, 1u, 0x51ull, 0x0ull);
    {   /* 10435883 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10435884u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10435884 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10435887u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10435887 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043588au, 5u, 0x51e8ull, 0x0ull);
    {   /* 1043588a CALL 0x104358e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043588fu);
        recomp_call(c, 0x104358e0u);
    }
    s3_verify_return(c, 0x1043588fu);
    s3_instruction(c, 0x1043588fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043588f MOV ESP,EBP */
    s3_instruction(c, 0x10435891u, 1u, 0x5dull, 0x0ull);
    {   /* 10435891 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10435892u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10435892 RET */
}
void fn_104358e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104358e0u, 1u, 0x55ull, 0x0ull);
    {   /* 104358e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104358e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104358e1 MOV EBP,ESP */
    s3_instruction(c, 0x104358e3u, 1u, 0x51ull, 0x0ull);
    {   /* 104358e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104358e4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104358e4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104358e7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104358e7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104358eau, 5u, 0x421e8ull, 0x0ull);
    {   /* 104358ea CALL 0x10435d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x104358efu);
        recomp_call(c, 0x10435d10u);
    }
    s3_verify_return(c, 0x104358efu);
    s3_instruction(c, 0x104358efu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104358ef MOV ESP,EBP */
    s3_instruction(c, 0x104358f1u, 1u, 0x5dull, 0x0ull);
    {   /* 104358f1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104358f2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104358f2 RET */
}
void fn_10437480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10437480u, 1u, 0x55ull, 0x0ull);
    {   /* 10437480 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10437481u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10437481 MOV EBP,ESP */
    s3_instruction(c, 0x10437483u, 1u, 0x51ull, 0x0ull);
    {   /* 10437483 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10437484u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10437484 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10437487u, 4u, 0x87d83ull, 0x0ull);
    {   /* 10437487 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x1043748bu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_104374a0; }  /* 1043748b JE 0x104374a0 */
    s3_instruction(c, 0x1043748du, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1043748d MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10437490u, 3u, 0x18c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x18u);  /* 10437490 IMUL EAX,EAX,0x18 */
    s3_instruction(c, 0x10437493u, 1u, 0x50ull, 0x0ull);
    {   /* 10437493 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10437494u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10437494 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10437497u, 1u, 0x51ull, 0x0ull);
    {   /* 10437497 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10437498u, 5u, 0xfffcdcd3e8ull, 0x0ull);
    {   /* 10437498 CALL 0x10405170 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043749du);
        recomp_call(c, 0x10405170u);
    }
    s3_verify_return(c, 0x1043749du);
    s3_instruction(c, 0x1043749du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1043749d ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
L_104374a0: ;
    s3_instruction(c, 0x104374a0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104374a0 MOV ESP,EBP */
    s3_instruction(c, 0x104374a2u, 1u, 0x5dull, 0x0ull);
    {   /* 104374a2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104374a3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 104374a3 RET 0x8 */
}
void fn_10442530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10442530u, 1u, 0x55ull, 0x0ull);
    {   /* 10442530 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442531u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10442531 MOV EBP,ESP */
    s3_instruction(c, 0x10442533u, 2u, 0x6aull, 0x0ull);
    {   /* 10442533 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442535u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10442535 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10442538u, 1u, 0x50ull, 0x0ull);
    {   /* 10442538 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442539u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10442539 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1044253cu, 1u, 0x51ull, 0x0ull);
    {   /* 1044253c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044253du, 5u, 0x18fee8ull, 0x0ull);
    {   /* 1044253d CALL 0x10443e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x10442542u);
        recomp_call(c, 0x10443e40u);
    }
    s3_verify_return(c, 0x10442542u);
    s3_instruction(c, 0x10442542u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10442542 ADD ESP,0xc */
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
    s3_instruction(c, 0x10442545u, 1u, 0x5dull, 0x0ull);
    {   /* 10442545 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10442546u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10442546 RET */
}
void fn_10442810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10442810u, 1u, 0x55ull, 0x0ull);
    {   /* 10442810 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442811u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10442811 MOV EBP,ESP */
    s3_instruction(c, 0x10442813u, 2u, 0x6aull, 0x0ull);
    {   /* 10442813 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442815u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10442815 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10442818u, 1u, 0x50ull, 0x0ull);
    {   /* 10442818 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442819u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10442819 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1044281cu, 1u, 0x51ull, 0x0ull);
    {   /* 1044281c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044281du, 5u, 0x1a1ee8ull, 0x0ull);
    {   /* 1044281d CALL 0x10444240 */
        c->r[4] -= 4; wr32(c->r[4], 0x10442822u);
        recomp_call(c, 0x10444240u);
    }
    s3_verify_return(c, 0x10442822u);
    s3_instruction(c, 0x10442822u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10442822 ADD ESP,0xc */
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
    s3_instruction(c, 0x10442825u, 1u, 0x5dull, 0x0ull);
    {   /* 10442825 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10442826u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10442826 RET */
}
void fn_10449840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10449840u, 1u, 0x55ull, 0x0ull);
    {   /* 10449840 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10449841u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10449841 MOV EBP,ESP */
    s3_instruction(c, 0x10449843u, 1u, 0x51ull, 0x0ull);
    {   /* 10449843 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10449844u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10449844 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10449847u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10449847 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044984au, 5u, 0x111e8ull, 0x0ull);
    {   /* 1044984a CALL 0x10449960 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044984fu);
        recomp_call(c, 0x10449960u);
    }
    s3_verify_return(c, 0x1044984fu);
    s3_instruction(c, 0x1044984fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1044984f MOV ESP,EBP */
    s3_instruction(c, 0x10449851u, 1u, 0x5dull, 0x0ull);
    {   /* 10449851 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10449852u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10449852 RET */
}
void fn_1044a180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1044a180u, 1u, 0x55ull, 0x0ull);
    {   /* 1044a180 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044a181u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1044a181 MOV EBP,ESP */
    s3_instruction(c, 0x1044a183u, 1u, 0x51ull, 0x0ull);
    {   /* 1044a183 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044a184u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1044a184 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1044a187u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1044a187 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044a18au, 5u, 0x2f1e8ull, 0x0ull);
    {   /* 1044a18a CALL 0x1044a480 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044a18fu);
        recomp_call(c, 0x1044a480u);
    }
    s3_verify_return(c, 0x1044a18fu);
    s3_instruction(c, 0x1044a18fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1044a18f MOV ESP,EBP */
    s3_instruction(c, 0x1044a191u, 1u, 0x5dull, 0x0ull);
    {   /* 1044a191 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1044a192u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1044a192 RET */
}
void fn_1044a220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1044a220u, 1u, 0x55ull, 0x0ull);
    {   /* 1044a220 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044a221u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1044a221 MOV EBP,ESP */
    s3_instruction(c, 0x1044a223u, 1u, 0x51ull, 0x0ull);
    {   /* 1044a223 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044a224u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1044a224 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1044a227u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1044a227 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044a22au, 5u, 0x391e8ull, 0x0ull);
    {   /* 1044a22a CALL 0x1044a5c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044a22fu);
        recomp_call(c, 0x1044a5c0u);
    }
    s3_verify_return(c, 0x1044a22fu);
    s3_instruction(c, 0x1044a22fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1044a22f MOV ESP,EBP */
    s3_instruction(c, 0x1044a231u, 1u, 0x5dull, 0x0ull);
    {   /* 1044a231 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1044a232u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1044a232 RET */
}
void fn_1044adf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1044adf0u, 1u, 0x55ull, 0x0ull);
    {   /* 1044adf0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044adf1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1044adf1 MOV EBP,ESP */
    s3_instruction(c, 0x1044adf3u, 1u, 0x51ull, 0x0ull);
    {   /* 1044adf3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044adf4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1044adf4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1044adf7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1044adf7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044adfau, 5u, 0x111e8ull, 0x0ull);
    {   /* 1044adfa CALL 0x1044af10 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044adffu);
        recomp_call(c, 0x1044af10u);
    }
    s3_verify_return(c, 0x1044adffu);
    s3_instruction(c, 0x1044adffu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1044adff MOV ESP,EBP */
    s3_instruction(c, 0x1044ae01u, 1u, 0x5dull, 0x0ull);
    {   /* 1044ae01 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1044ae02u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1044ae02 RET */
}
void fn_1044ced0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1044ced0u, 1u, 0x55ull, 0x0ull);
    {   /* 1044ced0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044ced1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1044ced1 MOV EBP,ESP */
    s3_instruction(c, 0x1044ced3u, 1u, 0x51ull, 0x0ull);
    {   /* 1044ced3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044ced4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1044ced4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1044ced7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1044ced7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044cedau, 5u, 0x31e8ull, 0x0ull);
    {   /* 1044ceda CALL 0x1044cf10 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044cedfu);
        recomp_call(c, 0x1044cf10u);
    }
    s3_verify_return(c, 0x1044cedfu);
    s3_instruction(c, 0x1044cedfu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1044cedf MOV ESP,EBP */
    s3_instruction(c, 0x1044cee1u, 1u, 0x5dull, 0x0ull);
    {   /* 1044cee1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1044cee2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1044cee2 RET */
}
void fn_1044cff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1044cff0u, 1u, 0x55ull, 0x0ull);
    {   /* 1044cff0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044cff1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1044cff1 MOV EBP,ESP */
    s3_instruction(c, 0x1044cff3u, 1u, 0x51ull, 0x0ull);
    {   /* 1044cff3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044cff4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1044cff4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1044cff7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1044cff7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044cffau, 5u, 0x11e8ull, 0x0ull);
    {   /* 1044cffa CALL 0x1044d010 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044cfffu);
        recomp_call(c, 0x1044d010u);
    }
    s3_verify_return(c, 0x1044cfffu);
    s3_instruction(c, 0x1044cfffu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1044cfff MOV ESP,EBP */
    s3_instruction(c, 0x1044d001u, 1u, 0x5dull, 0x0ull);
    {   /* 1044d001 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1044d002u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1044d002 RET */
}
void fn_1044d010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1044d010u, 1u, 0x55ull, 0x0ull);
    {   /* 1044d010 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044d011u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1044d011 MOV EBP,ESP */
    s3_instruction(c, 0x1044d013u, 1u, 0x51ull, 0x0ull);
    {   /* 1044d013 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044d014u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1044d014 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1044d017u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1044d017 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044d01au, 5u, 0xd1e8ull, 0x0ull);
    {   /* 1044d01a CALL 0x1044d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044d01fu);
        recomp_call(c, 0x1044d0f0u);
    }
    s3_verify_return(c, 0x1044d01fu);
    s3_instruction(c, 0x1044d01fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1044d01f MOV ESP,EBP */
    s3_instruction(c, 0x1044d021u, 1u, 0x5dull, 0x0ull);
    {   /* 1044d021 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1044d022u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1044d022 RET */
}
void fn_1044d490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1044d490u, 1u, 0x55ull, 0x0ull);
    {   /* 1044d490 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044d491u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1044d491 MOV EBP,ESP */
    s3_instruction(c, 0x1044d493u, 1u, 0x51ull, 0x0ull);
    {   /* 1044d493 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044d494u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1044d494 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1044d497u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1044d497 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044d49au, 6u, 0x10547fb000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10547fb0u));  /* 1044d49a MOV dword ptr [EAX],0x10547fb0 */
    s3_instruction(c, 0x1044d4a0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1044d4a0 MOV ESP,EBP */
    s3_instruction(c, 0x1044d4a2u, 1u, 0x5dull, 0x0ull);
    {   /* 1044d4a2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1044d4a3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1044d4a3 RET */
}
void fn_1044dac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1044dac0u, 1u, 0x55ull, 0x0ull);
    {   /* 1044dac0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044dac1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1044dac1 MOV EBP,ESP */
    s3_instruction(c, 0x1044dac3u, 1u, 0x51ull, 0x0ull);
    {   /* 1044dac3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044dac4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1044dac4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1044dac7u, 4u, 0x87d83ull, 0x0ull);
    {   /* 1044dac7 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x1044dacbu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_1044dae0; }  /* 1044dacb JE 0x1044dae0 */
    s3_instruction(c, 0x1044dacdu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1044dacd MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1044dad0u, 3u, 0x18c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x18u);  /* 1044dad0 IMUL EAX,EAX,0x18 */
    s3_instruction(c, 0x1044dad3u, 1u, 0x50ull, 0x0ull);
    {   /* 1044dad3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044dad4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1044dad4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1044dad7u, 1u, 0x51ull, 0x0ull);
    {   /* 1044dad7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044dad8u, 5u, 0xfffb7693e8ull, 0x0ull);
    {   /* 1044dad8 CALL 0x10405170 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044daddu);
        recomp_call(c, 0x10405170u);
    }
    s3_verify_return(c, 0x1044daddu);
    s3_instruction(c, 0x1044daddu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1044dadd ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
L_1044dae0: ;
    s3_instruction(c, 0x1044dae0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1044dae0 MOV ESP,EBP */
    s3_instruction(c, 0x1044dae2u, 1u, 0x5dull, 0x0ull);
    {   /* 1044dae2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1044dae3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1044dae3 RET 0x8 */
}
void fn_1044fd90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1044fd90u, 1u, 0x55ull, 0x0ull);
    {   /* 1044fd90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044fd91u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1044fd91 MOV EBP,ESP */
    s3_instruction(c, 0x1044fd93u, 1u, 0x51ull, 0x0ull);
    {   /* 1044fd93 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044fd94u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1044fd94 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1044fd97u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1044fd97 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044fd9au, 6u, 0x1054805400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548054u));  /* 1044fd9a MOV dword ptr [EAX],0x10548054 */
    s3_instruction(c, 0x1044fda0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1044fda0 MOV ESP,EBP */
    s3_instruction(c, 0x1044fda2u, 1u, 0x5dull, 0x0ull);
    {   /* 1044fda2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1044fda3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1044fda3 RET */
}
void fn_10450350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10450350u, 1u, 0x55ull, 0x0ull);
    {   /* 10450350 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10450351u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10450351 MOV EBP,ESP */
    s3_instruction(c, 0x10450353u, 1u, 0x51ull, 0x0ull);
    {   /* 10450353 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10450354u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10450354 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10450357u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10450357 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045035au, 5u, 0xfffc2211e8ull, 0x0ull);
    {   /* 1045035a CALL 0x10412570 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045035fu);
        recomp_call(c, 0x10412570u);
    }
    s3_verify_return(c, 0x1045035fu);
    s3_instruction(c, 0x1045035fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045035f MOV ESP,EBP */
    s3_instruction(c, 0x10450361u, 1u, 0x5dull, 0x0ull);
    {   /* 10450361 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10450362u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10450362 RET */
}
void fn_104621f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104621f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104621f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104621f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104621f1 MOV EBP,ESP */
    s3_instruction(c, 0x104621f3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104621f3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104621f5u, 5u, 0x1053288868ull, 0x0ull);
    {   /* 104621f5 PUSH 0x10532888 */
        uint32_t v_ = 0x10532888u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104621fau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104621fa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10462200u, 1u, 0x50ull, 0x0ull);
    {   /* 10462200 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462201u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10462201 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10462208u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10462208 SUB ESP,0xc */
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
    s3_instruction(c, 0x1046220bu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 1046220b MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x1046220eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1046220e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10462215u, 1u, 0x51ull, 0x0ull);
    {   /* 10462215 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462216u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 10462216 MOV EAX,ESP */
    s3_instruction(c, 0x10462218u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 10462218 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x1046221bu, 1u, 0x50ull, 0x0ull);
    {   /* 1046221b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046221cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1046221c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1046221fu, 5u, 0x23ce8ull, 0x0ull);
    {   /* 1046221f CALL 0x10462460 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462224u);
        recomp_call(c, 0x10462460u);
    }
    s3_verify_return(c, 0x10462224u);
    s3_instruction(c, 0x10462224u, 1u, 0x51ull, 0x0ull);
    {   /* 10462224 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462225u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10462225 MOV ECX,ESP */
    s3_instruction(c, 0x10462227u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 10462227 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x1046222au, 1u, 0x51ull, 0x0ull);
    {   /* 1046222a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046222bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1046222b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1046222eu, 5u, 0x1fde8ull, 0x0ull);
    {   /* 1046222e CALL 0x10462430 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462233u);
        recomp_call(c, 0x10462430u);
    }
    s3_verify_return(c, 0x10462233u);
    s3_instruction(c, 0x10462233u, 5u, 0xc68e8ull, 0x0ull);
    {   /* 10462233 CALL 0x10462ea0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462238u);
        recomp_call(c, 0x10462ea0u);
    }
    s3_verify_return(c, 0x10462238u);
    s3_instruction(c, 0x10462238u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10462238 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1046223bu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1046223b MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10462242u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10462242 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462245u, 5u, 0x2c6e8ull, 0x0ull);
    {   /* 10462245 CALL 0x10462510 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046224au);
        recomp_call(c, 0x10462510u);
    }
    s3_verify_return(c, 0x1046224au);
    s3_instruction(c, 0x1046224au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1046224a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1046224du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1046224d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10462254u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10462254 MOV ESP,EBP */
    s3_instruction(c, 0x10462256u, 1u, 0x5dull, 0x0ull);
    {   /* 10462256 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10462257u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10462257 RET */
}
void fn_10462510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10462510u, 1u, 0x55ull, 0x0ull);
    {   /* 10462510 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462511u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10462511 MOV EBP,ESP */
    s3_instruction(c, 0x10462513u, 2u, 0xff6aull, 0x0ull);
    {   /* 10462513 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462515u, 5u, 0x105328cb68ull, 0x0ull);
    {   /* 10462515 PUSH 0x105328cb */
        uint32_t v_ = 0x105328cbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046251au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1046251a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10462520u, 1u, 0x50ull, 0x0ull);
    {   /* 10462520 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462521u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10462521 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10462528u, 1u, 0x51ull, 0x0ull);
    {   /* 10462528 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462529u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10462529 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1046252cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1046252c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10462533u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10462533 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10462536u, 3u, 0x3883ull, 0x0ull);
    {   /* 10462536 CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x10462539u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10462560; }  /* 10462539 JE 0x10462560 */
    s3_instruction(c, 0x1046253bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1046253b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046253eu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 1046253e MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10462541u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 10462541 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x10462544u, 2u, 0x22bull, 0x0ull);
    {   /* 10462544 SUB EAX,dword ptr [EDX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[2]);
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
    s3_instruction(c, 0x10462546u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10462546 CDQ */
    s3_instruction(c, 0x10462547u, 5u, 0x21cb9ull, 0x0ull);
    c->r[1] = 0x21cu;  /* 10462547 MOV ECX,0x21c */
    s3_instruction(c, 0x1046254cu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x1046254cu);  /* 1046254c IDIV ECX */
    s3_instruction(c, 0x1046254eu, 1u, 0x50ull, 0x0ull);
    {   /* 1046254e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046254fu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 1046254f MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10462552u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10462552 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10462554u, 1u, 0x50ull, 0x0ull);
    {   /* 10462554 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462555u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10462555 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10462558u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10462558 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x1046255bu, 5u, 0xa0e8ull, 0x0ull);
    {   /* 1046255b CALL 0x10462600 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462560u);
        recomp_call(c, 0x10462600u);
    }
    s3_verify_return(c, 0x10462560u);
L_10462560: ;
    s3_instruction(c, 0x10462560u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10462560 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10462567u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10462567 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1046256au, 3u, 0x8c183ull, 0x0ull);
    {   /* 1046256a ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x1046256du, 5u, 0xee8ull, 0x0ull);
    {   /* 1046256d CALL 0x10462580 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462572u);
        recomp_call(c, 0x10462580u);
    }
    s3_verify_return(c, 0x10462572u);
    s3_instruction(c, 0x10462572u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10462572 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10462575u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10462575 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1046257cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046257c MOV ESP,EBP */
    s3_instruction(c, 0x1046257eu, 1u, 0x5dull, 0x0ull);
    {   /* 1046257e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046257fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046257f RET */
}
void fn_10462580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10462580u, 1u, 0x55ull, 0x0ull);
    {   /* 10462580 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462581u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10462581 MOV EBP,ESP */
    s3_instruction(c, 0x10462583u, 1u, 0x51ull, 0x0ull);
    {   /* 10462583 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462584u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10462584 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10462587u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10462587 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046258au, 5u, 0xfffffd81e8ull, 0x0ull);
    {   /* 1046258a CALL 0x10462310 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046258fu);
        recomp_call(c, 0x10462310u);
    }
    s3_verify_return(c, 0x1046258fu);
    s3_instruction(c, 0x1046258fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046258f MOV ESP,EBP */
    s3_instruction(c, 0x10462591u, 1u, 0x5dull, 0x0ull);
    {   /* 10462591 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10462592u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10462592 RET */
}
void fn_10462600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10462600u, 1u, 0x55ull, 0x0ull);
    {   /* 10462600 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462601u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10462601 MOV EBP,ESP */
    s3_instruction(c, 0x10462603u, 1u, 0x51ull, 0x0ull);
    {   /* 10462603 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462604u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10462604 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10462607u, 4u, 0x87d83ull, 0x0ull);
    {   /* 10462607 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x1046260bu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_10462623; }  /* 1046260b JE 0x10462623 */
    s3_instruction(c, 0x1046260du, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1046260d MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10462610u, 6u, 0x21cc069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x21cu);  /* 10462610 IMUL EAX,EAX,0x21c */
    s3_instruction(c, 0x10462616u, 1u, 0x50ull, 0x0ull);
    {   /* 10462616 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462617u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10462617 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046261au, 1u, 0x51ull, 0x0ull);
    {   /* 1046261a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046261bu, 5u, 0xfffa2b50e8ull, 0x0ull);
    {   /* 1046261b CALL 0x10405170 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462620u);
        recomp_call(c, 0x10405170u);
    }
    s3_verify_return(c, 0x10462620u);
    s3_instruction(c, 0x10462620u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10462620 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
L_10462623: ;
    s3_instruction(c, 0x10462623u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10462623 MOV ESP,EBP */
    s3_instruction(c, 0x10462625u, 1u, 0x5dull, 0x0ull);
    {   /* 10462625 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10462626u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10462626 RET 0x8 */
}
void fn_10462d05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10462d05u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10462d05 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10462d0cu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10462d0c MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10462d0fu, 5u, 0x50ce8ull, 0x0ull);
    {   /* 10462d0f CALL 0x10463220 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462d14u);
        recomp_call(c, 0x10463220u);
    }
    s3_verify_return(c, 0x10462d14u);
    s3_instruction(c, 0x10462d14u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10462d14 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10462d17u, 6u, 0x21cc069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x21cu);  /* 10462d17 IMUL EAX,EAX,0x21c */
    s3_instruction(c, 0x10462d1du, 3u, 0xe84503ull, 0x0ull);
    {   /* 10462d1d ADD EAX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe8u));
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
    s3_instruction(c, 0x10462d20u, 1u, 0x50ull, 0x0ull);
    {   /* 10462d20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462d21u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 10462d21 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10462d24u, 1u, 0x51ull, 0x0ull);
    {   /* 10462d24 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462d25u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10462d25 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462d28u, 1u, 0x52ull, 0x0ull);
    {   /* 10462d28 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462d29u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10462d29 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10462d2cu, 5u, 0x53fe8ull, 0x0ull);
    {   /* 10462d2c CALL 0x10463270 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462d31u);
        recomp_call(c, 0x10463270u);
    }
    s3_verify_return(c, 0x10462d31u);
    s3_instruction(c, 0x10462d31u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10462d31 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10462d34u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10462d34 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10462d3bu, 1u, 0x5full, 0x0ull);
    {   /* 10462d3b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10462d3cu, 1u, 0x5eull, 0x0ull);
    {   /* 10462d3c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10462d3du, 1u, 0x5bull, 0x0ull);
    {   /* 10462d3d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x10462d3eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10462d3e MOV ESP,EBP */
    s3_instruction(c, 0x10462d40u, 1u, 0x5dull, 0x0ull);
    {   /* 10462d40 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10462d41u, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 10462d41 RET 0x14 */
}
void fn_10462f40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10462f40u, 1u, 0x55ull, 0x0ull);
    {   /* 10462f40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462f41u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10462f41 MOV EBP,ESP */
    s3_instruction(c, 0x10462f43u, 2u, 0x6aull, 0x0ull);
    {   /* 10462f43 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462f45u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10462f45 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10462f48u, 1u, 0x50ull, 0x0ull);
    {   /* 10462f48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462f49u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10462f49 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10462f4cu, 1u, 0x51ull, 0x0ull);
    {   /* 10462f4c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462f4du, 5u, 0xa0ee8ull, 0x0ull);
    {   /* 10462f4d CALL 0x10463960 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462f52u);
        recomp_call(c, 0x10463960u);
    }
    s3_verify_return(c, 0x10462f52u);
    s3_instruction(c, 0x10462f52u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10462f52 ADD ESP,0xc */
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
    s3_instruction(c, 0x10462f55u, 1u, 0x5dull, 0x0ull);
    {   /* 10462f55 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10462f56u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10462f56 RET */
}
void fn_1046383b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046383bu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1046383b MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10463842u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10463842 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10463845u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10463845 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1046384cu, 1u, 0x5full, 0x0ull);
    {   /* 1046384c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1046384du, 1u, 0x5eull, 0x0ull);
    {   /* 1046384d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1046384eu, 1u, 0x5bull, 0x0ull);
    {   /* 1046384e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1046384fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046384f MOV ESP,EBP */
    s3_instruction(c, 0x10463851u, 1u, 0x5dull, 0x0ull);
    {   /* 10463851 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10463852u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 10463852 RET 0xc */
}
void fn_10463f69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463f69u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10463f69 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10463f70u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10463f70 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10463f73u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10463f73 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10463f7au, 1u, 0x5full, 0x0ull);
    {   /* 10463f7a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10463f7bu, 1u, 0x5eull, 0x0ull);
    {   /* 10463f7b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10463f7cu, 1u, 0x5bull, 0x0ull);
    {   /* 10463f7c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x10463f7du, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10463f7d MOV ESP,EBP */
    s3_instruction(c, 0x10463f7fu, 1u, 0x5dull, 0x0ull);
    {   /* 10463f7f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10463f80u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10463f80 RET */
}
void fn_104640b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104640b8u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104640b8 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104640bfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104640bf MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104640c2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104640c2 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104640c9u, 1u, 0x5full, 0x0ull);
    {   /* 104640c9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x104640cau, 1u, 0x5eull, 0x0ull);
    {   /* 104640ca POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x104640cbu, 1u, 0x5bull, 0x0ull);
    {   /* 104640cb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x104640ccu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104640cc MOV ESP,EBP */
    s3_instruction(c, 0x104640ceu, 1u, 0x5dull, 0x0ull);
    {   /* 104640ce POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104640cfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104640cf RET */
}
void fn_104643d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104643d8u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104643d8 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104643dfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104643df MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104643e2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104643e2 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104643e9u, 1u, 0x5full, 0x0ull);
    {   /* 104643e9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x104643eau, 1u, 0x5eull, 0x0ull);
    {   /* 104643ea POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x104643ebu, 1u, 0x5bull, 0x0ull);
    {   /* 104643eb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x104643ecu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104643ec MOV ESP,EBP */
    s3_instruction(c, 0x104643eeu, 1u, 0x5dull, 0x0ull);
    {   /* 104643ee POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104643efu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104643ef RET */
}
void fn_10468b90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10468b90u, 1u, 0x55ull, 0x0ull);
    {   /* 10468b90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10468b91u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10468b91 MOV EBP,ESP */
    s3_instruction(c, 0x10468b93u, 1u, 0x51ull, 0x0ull);
    {   /* 10468b93 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10468b94u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10468b94 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10468b97u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10468b97 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10468b9au, 5u, 0xffffc481e8ull, 0x0ull);
    {   /* 10468b9a CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x10468b9fu);
        recomp_call(c, 0x10465020u);
    }
    s3_verify_return(c, 0x10468b9fu);
    s3_instruction(c, 0x10468b9fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10468b9f MOV ESP,EBP */
    s3_instruction(c, 0x10468ba1u, 1u, 0x5dull, 0x0ull);
    {   /* 10468ba1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10468ba2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10468ba2 RET */
}
void fn_104693d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104693d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104693d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104693d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104693d1 MOV EBP,ESP */
    s3_instruction(c, 0x104693d3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104693d3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104693d5u, 5u, 0x10532f6868ull, 0x0ull);
    {   /* 104693d5 PUSH 0x10532f68 */
        uint32_t v_ = 0x10532f68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104693dau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104693da MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104693e0u, 1u, 0x50ull, 0x0ull);
    {   /* 104693e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104693e1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104693e1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104693e8u, 1u, 0x51ull, 0x0ull);
    {   /* 104693e8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104693e9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104693e9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104693ecu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104693ec MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104693f3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104693f3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104693f6u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 104693f6 ADD ECX,0x3c */
        uint32_t a_ = c->r[1], b_ = 0x3cu;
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
    s3_instruction(c, 0x104693f9u, 5u, 0xfffaf3d2e8ull, 0x0ull);
    {   /* 104693f9 CALL 0x104187d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104693feu);
        recomp_call(c, 0x104187d0u);
    }
    s3_verify_return(c, 0x104693feu);
    s3_instruction(c, 0x104693feu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104693fe MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10469405u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10469405 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10469408u, 5u, 0xffffbc13e8ull, 0x0ull);
    {   /* 10469408 CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046940du);
        recomp_call(c, 0x10465020u);
    }
    s3_verify_return(c, 0x1046940du);
    s3_instruction(c, 0x1046940du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1046940d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10469410u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10469410 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10469417u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10469417 MOV ESP,EBP */
    s3_instruction(c, 0x10469419u, 1u, 0x5dull, 0x0ull);
    {   /* 10469419 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046941au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046941a RET */
}
void fn_10474480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10474480u, 1u, 0x55ull, 0x0ull);
    {   /* 10474480 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10474481u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10474481 MOV EBP,ESP */
    s3_instruction(c, 0x10474483u, 2u, 0xff6aull, 0x0ull);
    {   /* 10474483 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10474485u, 5u, 0x1053422868ull, 0x0ull);
    {   /* 10474485 PUSH 0x10534228 */
        uint32_t v_ = 0x10534228u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047448au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1047448a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10474490u, 1u, 0x50ull, 0x0ull);
    {   /* 10474490 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10474491u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10474491 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10474498u, 1u, 0x51ull, 0x0ull);
    {   /* 10474498 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10474499u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10474499 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1047449cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1047449c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104744a3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104744a3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104744a6u, 3u, 0x28c183ull, 0x0ull);
    {   /* 104744a6 ADD ECX,0x28 */
        uint32_t a_ = c->r[1], b_ = 0x28u;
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
    s3_instruction(c, 0x104744a9u, 5u, 0xfffa4a92e8ull, 0x0ull);
    {   /* 104744a9 CALL 0x10418f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x104744aeu);
        recomp_call(c, 0x10418f40u);
    }
    s3_verify_return(c, 0x104744aeu);
    s3_instruction(c, 0x104744aeu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104744ae MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104744b5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104744b5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104744b8u, 5u, 0xffff0b63e8ull, 0x0ull);
    {   /* 104744b8 CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x104744bdu);
        recomp_call(c, 0x10465020u);
    }
    s3_verify_return(c, 0x104744bdu);
    s3_instruction(c, 0x104744bdu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104744bd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104744c0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104744c0 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104744c7u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104744c7 MOV ESP,EBP */
    s3_instruction(c, 0x104744c9u, 1u, 0x5dull, 0x0ull);
    {   /* 104744c9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104744cau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104744ca RET */
}
void fn_104955a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104955a0u, 1u, 0x55ull, 0x0ull);
    {   /* 104955a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104955a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104955a1 MOV EBP,ESP */
    s3_instruction(c, 0x104955a3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104955a3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104955a5u, 5u, 0x105379d868ull, 0x0ull);
    {   /* 104955a5 PUSH 0x105379d8 */
        uint32_t v_ = 0x105379d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104955aau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104955aa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104955b0u, 1u, 0x50ull, 0x0ull);
    {   /* 104955b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104955b1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104955b1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104955b8u, 3u, 0xcec83ull, 0x0ull);
    {   /* 104955b8 SUB ESP,0xc */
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
    s3_instruction(c, 0x104955bbu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 104955bb MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x104955beu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104955be MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104955c5u, 1u, 0x51ull, 0x0ull);
    {   /* 104955c5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104955c6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 104955c6 MOV EAX,ESP */
    s3_instruction(c, 0x104955c8u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 104955c8 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x104955cbu, 1u, 0x50ull, 0x0ull);
    {   /* 104955cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104955ccu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104955cc MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104955cfu, 5u, 0xfff7885ce8ull, 0x0ull);
    {   /* 104955cf CALL 0x1040de30 */
        c->r[4] -= 4; wr32(c->r[4], 0x104955d4u);
        recomp_call(c, 0x1040de30u);
    }
    s3_verify_return(c, 0x104955d4u);
    s3_instruction(c, 0x104955d4u, 1u, 0x51ull, 0x0ull);
    {   /* 104955d4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104955d5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104955d5 MOV ECX,ESP */
    s3_instruction(c, 0x104955d7u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 104955d7 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x104955dau, 1u, 0x51ull, 0x0ull);
    {   /* 104955da PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104955dbu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104955db MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104955deu, 5u, 0xfff7881de8ull, 0x0ull);
    {   /* 104955de CALL 0x1040de00 */
        c->r[4] -= 4; wr32(c->r[4], 0x104955e3u);
        recomp_call(c, 0x1040de00u);
    }
    s3_verify_return(c, 0x104955e3u);
    s3_instruction(c, 0x104955e3u, 5u, 0x3eb8e8ull, 0x0ull);
    {   /* 104955e3 CALL 0x104994a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104955e8u);
        recomp_call(c, 0x104994a0u);
    }
    s3_verify_return(c, 0x104955e8u);
    s3_instruction(c, 0x104955e8u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104955e8 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x104955ebu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104955eb MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104955f2u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104955f2 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104955f5u, 5u, 0x1116e8ull, 0x0ull);
    {   /* 104955f5 CALL 0x10496710 */
        c->r[4] -= 4; wr32(c->r[4], 0x104955fau);
        recomp_call(c, 0x10496710u);
    }
    s3_verify_return(c, 0x104955fau);
    s3_instruction(c, 0x104955fau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104955fa MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104955fdu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104955fd MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10495604u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10495604 MOV ESP,EBP */
    s3_instruction(c, 0x10495606u, 1u, 0x5dull, 0x0ull);
    {   /* 10495606 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10495607u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10495607 RET */
}
void fn_10496060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10496060u, 1u, 0x55ull, 0x0ull);
    {   /* 10496060 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496061u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10496061 MOV EBP,ESP */
    s3_instruction(c, 0x10496063u, 2u, 0xff6aull, 0x0ull);
    {   /* 10496063 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496065u, 5u, 0x10537ab868ull, 0x0ull);
    {   /* 10496065 PUSH 0x10537ab8 */
        uint32_t v_ = 0x10537ab8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049606au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1049606a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10496070u, 1u, 0x50ull, 0x0ull);
    {   /* 10496070 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496071u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10496071 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10496078u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10496078 SUB ESP,0xc */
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
    s3_instruction(c, 0x1049607bu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 1049607b MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x1049607eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1049607e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10496085u, 1u, 0x51ull, 0x0ull);
    {   /* 10496085 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496086u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 10496086 MOV EAX,ESP */
    s3_instruction(c, 0x10496088u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 10496088 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x1049608bu, 1u, 0x50ull, 0x0ull);
    {   /* 1049608b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049608cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1049608c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1049608fu, 5u, 0x104ce8ull, 0x0ull);
    {   /* 1049608f CALL 0x104970e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10496094u);
        recomp_call(c, 0x104970e0u);
    }
    s3_verify_return(c, 0x10496094u);
    s3_instruction(c, 0x10496094u, 1u, 0x51ull, 0x0ull);
    {   /* 10496094 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496095u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10496095 MOV ECX,ESP */
    s3_instruction(c, 0x10496097u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 10496097 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x1049609au, 1u, 0x51ull, 0x0ull);
    {   /* 1049609a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049609bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1049609b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1049609eu, 5u, 0x100de8ull, 0x0ull);
    {   /* 1049609e CALL 0x104970b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104960a3u);
        recomp_call(c, 0x104970b0u);
    }
    s3_verify_return(c, 0x104960a3u);
    s3_instruction(c, 0x104960a3u, 5u, 0x36f8e8ull, 0x0ull);
    {   /* 104960a3 CALL 0x104997a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104960a8u);
        recomp_call(c, 0x104997a0u);
    }
    s3_verify_return(c, 0x104960a8u);
    s3_instruction(c, 0x104960a8u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104960a8 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x104960abu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104960ab MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104960b2u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104960b2 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104960b5u, 5u, 0x10d6e8ull, 0x0ull);
    {   /* 104960b5 CALL 0x10497190 */
        c->r[4] -= 4; wr32(c->r[4], 0x104960bau);
        recomp_call(c, 0x10497190u);
    }
    s3_verify_return(c, 0x104960bau);
    s3_instruction(c, 0x104960bau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104960ba MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104960bdu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104960bd MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104960c4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104960c4 MOV ESP,EBP */
    s3_instruction(c, 0x104960c6u, 1u, 0x5dull, 0x0ull);
    {   /* 104960c6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104960c7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104960c7 RET */
}
void fn_10496200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10496200u, 1u, 0x55ull, 0x0ull);
    {   /* 10496200 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496201u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10496201 MOV EBP,ESP */
    s3_instruction(c, 0x10496203u, 2u, 0xff6aull, 0x0ull);
    {   /* 10496203 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496205u, 5u, 0x10537ad868ull, 0x0ull);
    {   /* 10496205 PUSH 0x10537ad8 */
        uint32_t v_ = 0x10537ad8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049620au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1049620a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10496210u, 1u, 0x50ull, 0x0ull);
    {   /* 10496210 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496211u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10496211 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10496218u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10496218 SUB ESP,0xc */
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
    s3_instruction(c, 0x1049621bu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 1049621b MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x1049621eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1049621e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10496225u, 1u, 0x51ull, 0x0ull);
    {   /* 10496225 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496226u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 10496226 MOV EAX,ESP */
    s3_instruction(c, 0x10496228u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 10496228 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x1049622bu, 1u, 0x50ull, 0x0ull);
    {   /* 1049622b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049622cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1049622c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1049622fu, 5u, 0x102ce8ull, 0x0ull);
    {   /* 1049622f CALL 0x10497260 */
        c->r[4] -= 4; wr32(c->r[4], 0x10496234u);
        recomp_call(c, 0x10497260u);
    }
    s3_verify_return(c, 0x10496234u);
    s3_instruction(c, 0x10496234u, 1u, 0x51ull, 0x0ull);
    {   /* 10496234 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496235u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10496235 MOV ECX,ESP */
    s3_instruction(c, 0x10496237u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 10496237 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x1049623au, 1u, 0x51ull, 0x0ull);
    {   /* 1049623a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049623bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1049623b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1049623eu, 5u, 0xfede8ull, 0x0ull);
    {   /* 1049623e CALL 0x10497230 */
        c->r[4] -= 4; wr32(c->r[4], 0x10496243u);
        recomp_call(c, 0x10497230u);
    }
    s3_verify_return(c, 0x10496243u);
    s3_instruction(c, 0x10496243u, 5u, 0x35d8e8ull, 0x0ull);
    {   /* 10496243 CALL 0x10499820 */
        c->r[4] -= 4; wr32(c->r[4], 0x10496248u);
        recomp_call(c, 0x10499820u);
    }
    s3_verify_return(c, 0x10496248u);
    s3_instruction(c, 0x10496248u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10496248 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1049624bu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1049624b MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10496252u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10496252 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10496255u, 5u, 0x10b6e8ull, 0x0ull);
    {   /* 10496255 CALL 0x10497310 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049625au);
        recomp_call(c, 0x10497310u);
    }
    s3_verify_return(c, 0x1049625au);
    s3_instruction(c, 0x1049625au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1049625a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049625du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1049625d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10496264u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10496264 MOV ESP,EBP */
    s3_instruction(c, 0x10496266u, 1u, 0x5dull, 0x0ull);
    {   /* 10496266 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10496267u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10496267 RET */
}
void fn_104963a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104963a0u, 1u, 0x55ull, 0x0ull);
    {   /* 104963a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104963a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104963a1 MOV EBP,ESP */
    s3_instruction(c, 0x104963a3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104963a3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104963a5u, 5u, 0x10537af868ull, 0x0ull);
    {   /* 104963a5 PUSH 0x10537af8 */
        uint32_t v_ = 0x10537af8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104963aau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104963aa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104963b0u, 1u, 0x50ull, 0x0ull);
    {   /* 104963b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104963b1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104963b1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104963b8u, 3u, 0xcec83ull, 0x0ull);
    {   /* 104963b8 SUB ESP,0xc */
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
    s3_instruction(c, 0x104963bbu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 104963bb MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x104963beu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104963be MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104963c5u, 1u, 0x51ull, 0x0ull);
    {   /* 104963c5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104963c6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 104963c6 MOV EAX,ESP */
    s3_instruction(c, 0x104963c8u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 104963c8 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x104963cbu, 1u, 0x50ull, 0x0ull);
    {   /* 104963cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104963ccu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104963cc MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104963cfu, 5u, 0x100ce8ull, 0x0ull);
    {   /* 104963cf CALL 0x104973e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104963d4u);
        recomp_call(c, 0x104973e0u);
    }
    s3_verify_return(c, 0x104963d4u);
    s3_instruction(c, 0x104963d4u, 1u, 0x51ull, 0x0ull);
    {   /* 104963d4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104963d5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104963d5 MOV ECX,ESP */
    s3_instruction(c, 0x104963d7u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 104963d7 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x104963dau, 1u, 0x51ull, 0x0ull);
    {   /* 104963da PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104963dbu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104963db MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104963deu, 5u, 0xfcde8ull, 0x0ull);
    {   /* 104963de CALL 0x104973b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104963e3u);
        recomp_call(c, 0x104973b0u);
    }
    s3_verify_return(c, 0x104963e3u);
    s3_instruction(c, 0x104963e3u, 5u, 0x34a8e8ull, 0x0ull);
    {   /* 104963e3 CALL 0x10499890 */
        c->r[4] -= 4; wr32(c->r[4], 0x104963e8u);
        recomp_call(c, 0x10499890u);
    }
    s3_verify_return(c, 0x104963e8u);
    s3_instruction(c, 0x104963e8u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104963e8 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x104963ebu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104963eb MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104963f2u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104963f2 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104963f5u, 5u, 0x1096e8ull, 0x0ull);
    {   /* 104963f5 CALL 0x10497490 */
        c->r[4] -= 4; wr32(c->r[4], 0x104963fau);
        recomp_call(c, 0x10497490u);
    }
    s3_verify_return(c, 0x104963fau);
    s3_instruction(c, 0x104963fau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104963fa MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104963fdu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104963fd MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10496404u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10496404 MOV ESP,EBP */
    s3_instruction(c, 0x10496406u, 1u, 0x5dull, 0x0ull);
    {   /* 10496406 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10496407u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10496407 RET */
}
void fn_104964c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104964c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104964c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104964c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104964c1 MOV EBP,ESP */
    s3_instruction(c, 0x104964c3u, 1u, 0x51ull, 0x0ull);
    {   /* 104964c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104964c4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104964c4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104964c7u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104964c7 MOV ESP,EBP */
    s3_instruction(c, 0x104964c9u, 1u, 0x5dull, 0x0ull);
    {   /* 104964c9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104964cau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104964ca RET */
}
void fn_10496710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10496710u, 1u, 0x55ull, 0x0ull);
    {   /* 10496710 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496711u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10496711 MOV EBP,ESP */
    s3_instruction(c, 0x10496713u, 2u, 0xff6aull, 0x0ull);
    {   /* 10496713 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496715u, 5u, 0x10537b3b68ull, 0x0ull);
    {   /* 10496715 PUSH 0x10537b3b */
        uint32_t v_ = 0x10537b3bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049671au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1049671a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10496720u, 1u, 0x50ull, 0x0ull);
    {   /* 10496720 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496721u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10496721 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10496728u, 1u, 0x51ull, 0x0ull);
    {   /* 10496728 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496729u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10496729 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1049672cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1049672c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10496733u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10496733 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10496736u, 3u, 0x3883ull, 0x0ull);
    {   /* 10496736 CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x10496739u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10496760; }  /* 10496739 JE 0x10496760 */
    s3_instruction(c, 0x1049673bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1049673b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1049673eu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 1049673e MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10496741u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 10496741 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x10496744u, 2u, 0x22bull, 0x0ull);
    {   /* 10496744 SUB EAX,dword ptr [EDX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[2]);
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
    s3_instruction(c, 0x10496746u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10496746 CDQ */
    s3_instruction(c, 0x10496747u, 5u, 0x64b9ull, 0x0ull);
    c->r[1] = 0x64u;  /* 10496747 MOV ECX,0x64 */
    s3_instruction(c, 0x1049674cu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x1049674cu);  /* 1049674c IDIV ECX */
    s3_instruction(c, 0x1049674eu, 1u, 0x50ull, 0x0ull);
    {   /* 1049674e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049674fu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 1049674f MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10496752u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10496752 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10496754u, 1u, 0x50ull, 0x0ull);
    {   /* 10496754 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496755u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10496755 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10496758u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10496758 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x1049675bu, 5u, 0xfff76e20e8ull, 0x0ull);
    {   /* 1049675b CALL 0x1040d580 */
        c->r[4] -= 4; wr32(c->r[4], 0x10496760u);
        recomp_call(c, 0x1040d580u);
    }
    s3_verify_return(c, 0x10496760u);
L_10496760: ;
    s3_instruction(c, 0x10496760u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10496760 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10496767u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10496767 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1049676au, 3u, 0x8c183ull, 0x0ull);
    {   /* 1049676a ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x1049676du, 5u, 0xeaee8ull, 0x0ull);
    {   /* 1049676d CALL 0x10497620 */
        c->r[4] -= 4; wr32(c->r[4], 0x10496772u);
        recomp_call(c, 0x10497620u);
    }
    s3_verify_return(c, 0x10496772u);
    s3_instruction(c, 0x10496772u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10496772 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10496775u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10496775 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1049677cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049677c MOV ESP,EBP */
    s3_instruction(c, 0x1049677eu, 1u, 0x5dull, 0x0ull);
    {   /* 1049677e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049677fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049677f RET */
}
void fn_10496890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10496890u, 1u, 0x55ull, 0x0ull);
    {   /* 10496890 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496891u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10496891 MOV EBP,ESP */
    s3_instruction(c, 0x10496893u, 2u, 0xff6aull, 0x0ull);
    {   /* 10496893 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496895u, 5u, 0x10537b5b68ull, 0x0ull);
    {   /* 10496895 PUSH 0x10537b5b */
        uint32_t v_ = 0x10537b5bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049689au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1049689a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104968a0u, 1u, 0x50ull, 0x0ull);
    {   /* 104968a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104968a1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104968a1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104968a8u, 1u, 0x51ull, 0x0ull);
    {   /* 104968a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104968a9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104968a9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104968acu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104968ac MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104968b3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104968b3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104968b6u, 3u, 0x3883ull, 0x0ull);
    {   /* 104968b6 CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x104968b9u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_104968e0; }  /* 104968b9 JE 0x104968e0 */
    s3_instruction(c, 0x104968bbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104968bb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104968beu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 104968be MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104968c1u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 104968c1 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x104968c4u, 2u, 0x22bull, 0x0ull);
    {   /* 104968c4 SUB EAX,dword ptr [EDX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[2]);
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
    s3_instruction(c, 0x104968c6u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 104968c6 CDQ */
    s3_instruction(c, 0x104968c7u, 5u, 0x14b8b9ull, 0x0ull);
    c->r[1] = 0x14b8u;  /* 104968c7 MOV ECX,0x14b8 */
    s3_instruction(c, 0x104968ccu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x104968ccu);  /* 104968cc IDIV ECX */
    s3_instruction(c, 0x104968ceu, 1u, 0x50ull, 0x0ull);
    {   /* 104968ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104968cfu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 104968cf MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104968d2u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 104968d2 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x104968d4u, 1u, 0x50ull, 0x0ull);
    {   /* 104968d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104968d5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104968d5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104968d8u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104968d8 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x104968dbu, 5u, 0xfd0e8ull, 0x0ull);
    {   /* 104968db CALL 0x104978b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104968e0u);
        recomp_call(c, 0x104978b0u);
    }
    s3_verify_return(c, 0x104968e0u);
L_104968e0: ;
    s3_instruction(c, 0x104968e0u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104968e0 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104968e7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104968e7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104968eau, 3u, 0x8c183ull, 0x0ull);
    {   /* 104968ea ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x104968edu, 5u, 0xd4ee8ull, 0x0ull);
    {   /* 104968ed CALL 0x10497640 */
        c->r[4] -= 4; wr32(c->r[4], 0x104968f2u);
        recomp_call(c, 0x10497640u);
    }
    s3_verify_return(c, 0x104968f2u);
    s3_instruction(c, 0x104968f2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104968f2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104968f5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104968f5 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104968fcu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104968fc MOV ESP,EBP */
    s3_instruction(c, 0x104968feu, 1u, 0x5dull, 0x0ull);
    {   /* 104968fe POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104968ffu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104968ff RET */
}
void fn_10496b90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10496b90u, 1u, 0x55ull, 0x0ull);
    {   /* 10496b90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496b91u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10496b91 MOV EBP,ESP */
    s3_instruction(c, 0x10496b93u, 2u, 0xff6aull, 0x0ull);
    {   /* 10496b93 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496b95u, 5u, 0x10537b9b68ull, 0x0ull);
    {   /* 10496b95 PUSH 0x10537b9b */
        uint32_t v_ = 0x10537b9bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496b9au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10496b9a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10496ba0u, 1u, 0x50ull, 0x0ull);
    {   /* 10496ba0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496ba1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10496ba1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10496ba8u, 1u, 0x51ull, 0x0ull);
    {   /* 10496ba8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496ba9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10496ba9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10496bacu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10496bac MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10496bb3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10496bb3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10496bb6u, 3u, 0x3883ull, 0x0ull);
    {   /* 10496bb6 CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x10496bb9u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10496be0; }  /* 10496bb9 JE 0x10496be0 */
    s3_instruction(c, 0x10496bbbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10496bbb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10496bbeu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10496bbe MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10496bc1u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 10496bc1 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x10496bc4u, 2u, 0x22bull, 0x0ull);
    {   /* 10496bc4 SUB EAX,dword ptr [EDX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[2]);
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
    s3_instruction(c, 0x10496bc6u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10496bc6 CDQ */
    s3_instruction(c, 0x10496bc7u, 5u, 0xd8b9ull, 0x0ull);
    c->r[1] = 0xd8u;  /* 10496bc7 MOV ECX,0xd8 */
    s3_instruction(c, 0x10496bccu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x10496bccu);  /* 10496bcc IDIV ECX */
    s3_instruction(c, 0x10496bceu, 1u, 0x50ull, 0x0ull);
    {   /* 10496bce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496bcfu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10496bcf MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10496bd2u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10496bd2 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10496bd4u, 1u, 0x50ull, 0x0ull);
    {   /* 10496bd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496bd5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10496bd5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10496bd8u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10496bd8 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x10496bdbu, 5u, 0xe50e8ull, 0x0ull);
    {   /* 10496bdb CALL 0x10497a30 */
        c->r[4] -= 4; wr32(c->r[4], 0x10496be0u);
        recomp_call(c, 0x10497a30u);
    }
    s3_verify_return(c, 0x10496be0u);
L_10496be0: ;
    s3_instruction(c, 0x10496be0u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10496be0 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10496be7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10496be7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10496beau, 3u, 0x8c183ull, 0x0ull);
    {   /* 10496bea ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x10496bedu, 5u, 0xa8ee8ull, 0x0ull);
    {   /* 10496bed CALL 0x10497680 */
        c->r[4] -= 4; wr32(c->r[4], 0x10496bf2u);
        recomp_call(c, 0x10497680u);
    }
    s3_verify_return(c, 0x10496bf2u);
    s3_instruction(c, 0x10496bf2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10496bf2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10496bf5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10496bf5 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10496bfcu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10496bfc MOV ESP,EBP */
    s3_instruction(c, 0x10496bfeu, 1u, 0x5dull, 0x0ull);
    {   /* 10496bfe POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10496bffu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10496bff RET */
}
void fn_10496d10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10496d10u, 1u, 0x55ull, 0x0ull);
    {   /* 10496d10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496d11u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10496d11 MOV EBP,ESP */
    s3_instruction(c, 0x10496d13u, 2u, 0xff6aull, 0x0ull);
    {   /* 10496d13 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496d15u, 5u, 0x10537bbb68ull, 0x0ull);
    {   /* 10496d15 PUSH 0x10537bbb */
        uint32_t v_ = 0x10537bbbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496d1au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10496d1a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10496d20u, 1u, 0x50ull, 0x0ull);
    {   /* 10496d20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496d21u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10496d21 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10496d28u, 1u, 0x51ull, 0x0ull);
    {   /* 10496d28 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496d29u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10496d29 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10496d2cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10496d2c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10496d33u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10496d33 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10496d36u, 3u, 0x3883ull, 0x0ull);
    {   /* 10496d36 CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x10496d39u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10496d60; }  /* 10496d39 JE 0x10496d60 */
    s3_instruction(c, 0x10496d3bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10496d3b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10496d3eu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10496d3e MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10496d41u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 10496d41 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x10496d44u, 2u, 0x22bull, 0x0ull);
    {   /* 10496d44 SUB EAX,dword ptr [EDX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[2]);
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
    s3_instruction(c, 0x10496d46u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10496d46 CDQ */
    s3_instruction(c, 0x10496d47u, 5u, 0xcb9ull, 0x0ull);
    c->r[1] = 0xcu;  /* 10496d47 MOV ECX,0xc */
    s3_instruction(c, 0x10496d4cu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x10496d4cu);  /* 10496d4c IDIV ECX */
    s3_instruction(c, 0x10496d4eu, 1u, 0x50ull, 0x0ull);
    {   /* 10496d4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496d4fu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10496d4f MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10496d52u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10496d52 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10496d54u, 1u, 0x50ull, 0x0ull);
    {   /* 10496d54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496d55u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10496d55 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10496d58u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10496d58 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x10496d5bu, 5u, 0xd90e8ull, 0x0ull);
    {   /* 10496d5b CALL 0x10497af0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10496d60u);
        recomp_call(c, 0x10497af0u);
    }
    s3_verify_return(c, 0x10496d60u);
L_10496d60: ;
    s3_instruction(c, 0x10496d60u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10496d60 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10496d67u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10496d67 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10496d6au, 3u, 0x8c183ull, 0x0ull);
    {   /* 10496d6a ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x10496d6du, 5u, 0x92ee8ull, 0x0ull);
    {   /* 10496d6d CALL 0x104976a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10496d72u);
        recomp_call(c, 0x104976a0u);
    }
    s3_verify_return(c, 0x10496d72u);
    s3_instruction(c, 0x10496d72u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10496d72 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10496d75u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10496d75 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10496d7cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10496d7c MOV ESP,EBP */
    s3_instruction(c, 0x10496d7eu, 1u, 0x5dull, 0x0ull);
    {   /* 10496d7e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10496d7fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10496d7f RET */
}
void fn_10496e90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10496e90u, 1u, 0x55ull, 0x0ull);
    {   /* 10496e90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496e91u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10496e91 MOV EBP,ESP */
    s3_instruction(c, 0x10496e93u, 2u, 0xff6aull, 0x0ull);
    {   /* 10496e93 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496e95u, 5u, 0x10537bdb68ull, 0x0ull);
    {   /* 10496e95 PUSH 0x10537bdb */
        uint32_t v_ = 0x10537bdbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496e9au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10496e9a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10496ea0u, 1u, 0x50ull, 0x0ull);
    {   /* 10496ea0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496ea1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10496ea1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10496ea8u, 1u, 0x51ull, 0x0ull);
    {   /* 10496ea8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496ea9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10496ea9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10496eacu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10496eac MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10496eb3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10496eb3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10496eb6u, 3u, 0x3883ull, 0x0ull);
    {   /* 10496eb6 CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x10496eb9u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10496ee0; }  /* 10496eb9 JE 0x10496ee0 */
    s3_instruction(c, 0x10496ebbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10496ebb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10496ebeu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10496ebe MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10496ec1u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 10496ec1 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x10496ec4u, 2u, 0x22bull, 0x0ull);
    {   /* 10496ec4 SUB EAX,dword ptr [EDX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[2]);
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
    s3_instruction(c, 0x10496ec6u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10496ec6 CDQ */
    s3_instruction(c, 0x10496ec7u, 5u, 0xcb9ull, 0x0ull);
    c->r[1] = 0xcu;  /* 10496ec7 MOV ECX,0xc */
    s3_instruction(c, 0x10496eccu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x10496eccu);  /* 10496ecc IDIV ECX */
    s3_instruction(c, 0x10496eceu, 1u, 0x50ull, 0x0ull);
    {   /* 10496ece PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496ecfu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10496ecf MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10496ed2u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10496ed2 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10496ed4u, 1u, 0x50ull, 0x0ull);
    {   /* 10496ed4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496ed5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10496ed5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10496ed8u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10496ed8 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x10496edbu, 5u, 0xcd0e8ull, 0x0ull);
    {   /* 10496edb CALL 0x10497bb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10496ee0u);
        recomp_call(c, 0x10497bb0u);
    }
    s3_verify_return(c, 0x10496ee0u);
L_10496ee0: ;
    s3_instruction(c, 0x10496ee0u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10496ee0 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10496ee7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10496ee7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10496eeau, 3u, 0x8c183ull, 0x0ull);
    {   /* 10496eea ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x10496eedu, 5u, 0x7cee8ull, 0x0ull);
    {   /* 10496eed CALL 0x104976c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10496ef2u);
        recomp_call(c, 0x104976c0u);
    }
    s3_verify_return(c, 0x10496ef2u);
    s3_instruction(c, 0x10496ef2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10496ef2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10496ef5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10496ef5 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10496efcu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10496efc MOV ESP,EBP */
    s3_instruction(c, 0x10496efeu, 1u, 0x5dull, 0x0ull);
    {   /* 10496efe POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10496effu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10496eff RET */
}
void fn_10497010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10497010u, 1u, 0x55ull, 0x0ull);
    {   /* 10497010 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497011u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10497011 MOV EBP,ESP */
    s3_instruction(c, 0x10497013u, 2u, 0xff6aull, 0x0ull);
    {   /* 10497013 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497015u, 5u, 0x10537bfb68ull, 0x0ull);
    {   /* 10497015 PUSH 0x10537bfb */
        uint32_t v_ = 0x10537bfbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049701au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1049701a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10497020u, 1u, 0x50ull, 0x0ull);
    {   /* 10497020 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497021u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10497021 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10497028u, 1u, 0x51ull, 0x0ull);
    {   /* 10497028 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497029u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10497029 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1049702cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1049702c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10497033u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10497033 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10497036u, 3u, 0x3883ull, 0x0ull);
    {   /* 10497036 CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x10497039u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10497060; }  /* 10497039 JE 0x10497060 */
    s3_instruction(c, 0x1049703bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1049703b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1049703eu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 1049703e MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10497041u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 10497041 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x10497044u, 2u, 0x22bull, 0x0ull);
    {   /* 10497044 SUB EAX,dword ptr [EDX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[2]);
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
    s3_instruction(c, 0x10497046u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10497046 CDQ */
    s3_instruction(c, 0x10497047u, 5u, 0xf0b9ull, 0x0ull);
    c->r[1] = 0xf0u;  /* 10497047 MOV ECX,0xf0 */
    s3_instruction(c, 0x1049704cu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x1049704cu);  /* 1049704c IDIV ECX */
    s3_instruction(c, 0x1049704eu, 1u, 0x50ull, 0x0ull);
    {   /* 1049704e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049704fu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 1049704f MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10497052u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10497052 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10497054u, 1u, 0x50ull, 0x0ull);
    {   /* 10497054 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497055u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10497055 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10497058u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10497058 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x1049705bu, 5u, 0xc10e8ull, 0x0ull);
    {   /* 1049705b CALL 0x10497c70 */
        c->r[4] -= 4; wr32(c->r[4], 0x10497060u);
        recomp_call(c, 0x10497c70u);
    }
    s3_verify_return(c, 0x10497060u);
L_10497060: ;
    s3_instruction(c, 0x10497060u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10497060 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10497067u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10497067 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1049706au, 3u, 0x8c183ull, 0x0ull);
    {   /* 1049706a ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x1049706du, 5u, 0x66ee8ull, 0x0ull);
    {   /* 1049706d CALL 0x104976e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10497072u);
        recomp_call(c, 0x104976e0u);
    }
    s3_verify_return(c, 0x10497072u);
    s3_instruction(c, 0x10497072u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10497072 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10497075u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10497075 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1049707cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049707c MOV ESP,EBP */
    s3_instruction(c, 0x1049707eu, 1u, 0x5dull, 0x0ull);
    {   /* 1049707e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049707fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049707f RET */
}
void fn_10497190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10497190u, 1u, 0x55ull, 0x0ull);
    {   /* 10497190 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497191u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10497191 MOV EBP,ESP */
    s3_instruction(c, 0x10497193u, 2u, 0xff6aull, 0x0ull);
    {   /* 10497193 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497195u, 5u, 0x10537c1b68ull, 0x0ull);
    {   /* 10497195 PUSH 0x10537c1b */
        uint32_t v_ = 0x10537c1bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049719au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1049719a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104971a0u, 1u, 0x50ull, 0x0ull);
    {   /* 104971a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104971a1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104971a1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104971a8u, 1u, 0x51ull, 0x0ull);
    {   /* 104971a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104971a9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104971a9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104971acu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104971ac MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104971b3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104971b3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104971b6u, 3u, 0x3883ull, 0x0ull);
    {   /* 104971b6 CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x104971b9u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_104971db; }  /* 104971b9 JE 0x104971db */
    s3_instruction(c, 0x104971bbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104971bb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104971beu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 104971be MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104971c1u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 104971c1 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x104971c4u, 2u, 0x22bull, 0x0ull);
    {   /* 104971c4 SUB EAX,dword ptr [EDX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[2]);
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
    s3_instruction(c, 0x104971c6u, 3u, 0x4f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x4u);  /* 104971c6 SAR EAX,0x4 */
    s3_instruction(c, 0x104971c9u, 1u, 0x50ull, 0x0ull);
    {   /* 104971c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104971cau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104971ca MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104971cdu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 104971cd MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x104971cfu, 1u, 0x52ull, 0x0ull);
    {   /* 104971cf PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104971d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104971d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104971d3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104971d3 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x104971d6u, 5u, 0xb55e8ull, 0x0ull);
    {   /* 104971d6 CALL 0x10497d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x104971dbu);
        recomp_call(c, 0x10497d30u);
    }
    s3_verify_return(c, 0x104971dbu);
L_104971db: ;
    s3_instruction(c, 0x104971dbu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104971db MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104971e2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104971e2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104971e5u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104971e5 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x104971e8u, 5u, 0x513e8ull, 0x0ull);
    {   /* 104971e8 CALL 0x10497700 */
        c->r[4] -= 4; wr32(c->r[4], 0x104971edu);
        recomp_call(c, 0x10497700u);
    }
    s3_verify_return(c, 0x104971edu);
    s3_instruction(c, 0x104971edu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104971ed MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104971f0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104971f0 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104971f7u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104971f7 MOV ESP,EBP */
    s3_instruction(c, 0x104971f9u, 1u, 0x5dull, 0x0ull);
    {   /* 104971f9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104971fau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104971fa RET */
}
void fn_10497310(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10497310u, 1u, 0x55ull, 0x0ull);
    {   /* 10497310 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497311u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10497311 MOV EBP,ESP */
    s3_instruction(c, 0x10497313u, 2u, 0xff6aull, 0x0ull);
    {   /* 10497313 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497315u, 5u, 0x10537c3b68ull, 0x0ull);
    {   /* 10497315 PUSH 0x10537c3b */
        uint32_t v_ = 0x10537c3bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049731au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1049731a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10497320u, 1u, 0x50ull, 0x0ull);
    {   /* 10497320 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497321u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10497321 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10497328u, 1u, 0x51ull, 0x0ull);
    {   /* 10497328 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497329u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10497329 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1049732cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1049732c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10497333u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10497333 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10497336u, 3u, 0x3883ull, 0x0ull);
    {   /* 10497336 CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x10497339u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10497360; }  /* 10497339 JE 0x10497360 */
    s3_instruction(c, 0x1049733bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1049733b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1049733eu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 1049733e MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10497341u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 10497341 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x10497344u, 2u, 0x22bull, 0x0ull);
    {   /* 10497344 SUB EAX,dword ptr [EDX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[2]);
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
    s3_instruction(c, 0x10497346u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10497346 CDQ */
    s3_instruction(c, 0x10497347u, 5u, 0x210b9ull, 0x0ull);
    c->r[1] = 0x210u;  /* 10497347 MOV ECX,0x210 */
    s3_instruction(c, 0x1049734cu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x1049734cu);  /* 1049734c IDIV ECX */
    s3_instruction(c, 0x1049734eu, 1u, 0x50ull, 0x0ull);
    {   /* 1049734e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049734fu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 1049734f MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10497352u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10497352 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10497354u, 1u, 0x50ull, 0x0ull);
    {   /* 10497354 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497355u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10497355 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10497358u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10497358 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x1049735bu, 5u, 0xa90e8ull, 0x0ull);
    {   /* 1049735b CALL 0x10497df0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10497360u);
        recomp_call(c, 0x10497df0u);
    }
    s3_verify_return(c, 0x10497360u);
L_10497360: ;
    s3_instruction(c, 0x10497360u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10497360 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10497367u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10497367 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1049736au, 3u, 0x8c183ull, 0x0ull);
    {   /* 1049736a ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x1049736du, 5u, 0x3aee8ull, 0x0ull);
    {   /* 1049736d CALL 0x10497720 */
        c->r[4] -= 4; wr32(c->r[4], 0x10497372u);
        recomp_call(c, 0x10497720u);
    }
    s3_verify_return(c, 0x10497372u);
    s3_instruction(c, 0x10497372u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10497372 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10497375u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10497375 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1049737cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049737c MOV ESP,EBP */
    s3_instruction(c, 0x1049737eu, 1u, 0x5dull, 0x0ull);
    {   /* 1049737e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049737fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049737f RET */
}
void fn_10497490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10497490u, 1u, 0x55ull, 0x0ull);
    {   /* 10497490 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497491u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10497491 MOV EBP,ESP */
    s3_instruction(c, 0x10497493u, 2u, 0xff6aull, 0x0ull);
    {   /* 10497493 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497495u, 5u, 0x10537c5b68ull, 0x0ull);
    {   /* 10497495 PUSH 0x10537c5b */
        uint32_t v_ = 0x10537c5bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049749au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1049749a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104974a0u, 1u, 0x50ull, 0x0ull);
    {   /* 104974a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104974a1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104974a1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104974a8u, 1u, 0x51ull, 0x0ull);
    {   /* 104974a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104974a9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104974a9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104974acu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104974ac MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104974b3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104974b3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104974b6u, 3u, 0x3883ull, 0x0ull);
    {   /* 104974b6 CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x104974b9u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_104974e0; }  /* 104974b9 JE 0x104974e0 */
    s3_instruction(c, 0x104974bbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104974bb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104974beu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 104974be MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104974c1u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 104974c1 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x104974c4u, 2u, 0x22bull, 0x0ull);
    {   /* 104974c4 SUB EAX,dword ptr [EDX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[2]);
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
    s3_instruction(c, 0x104974c6u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 104974c6 CDQ */
    s3_instruction(c, 0x104974c7u, 5u, 0x18b9ull, 0x0ull);
    c->r[1] = 0x18u;  /* 104974c7 MOV ECX,0x18 */
    s3_instruction(c, 0x104974ccu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x104974ccu);  /* 104974cc IDIV ECX */
    s3_instruction(c, 0x104974ceu, 1u, 0x50ull, 0x0ull);
    {   /* 104974ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104974cfu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 104974cf MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104974d2u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 104974d2 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x104974d4u, 1u, 0x50ull, 0x0ull);
    {   /* 104974d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104974d5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104974d5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104974d8u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104974d8 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x104974dbu, 5u, 0x9d0e8ull, 0x0ull);
    {   /* 104974db CALL 0x10497eb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104974e0u);
        recomp_call(c, 0x10497eb0u);
    }
    s3_verify_return(c, 0x104974e0u);
L_104974e0: ;
    s3_instruction(c, 0x104974e0u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104974e0 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104974e7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104974e7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104974eau, 3u, 0x8c183ull, 0x0ull);
    {   /* 104974ea ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x104974edu, 5u, 0x24ee8ull, 0x0ull);
    {   /* 104974ed CALL 0x10497740 */
        c->r[4] -= 4; wr32(c->r[4], 0x104974f2u);
        recomp_call(c, 0x10497740u);
    }
    s3_verify_return(c, 0x104974f2u);
    s3_instruction(c, 0x104974f2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104974f2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104974f5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104974f5 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104974fcu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104974fc MOV ESP,EBP */
    s3_instruction(c, 0x104974feu, 1u, 0x5dull, 0x0ull);
    {   /* 104974fe POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104974ffu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104974ff RET */
}
void fn_10497620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10497620u, 1u, 0x55ull, 0x0ull);
    {   /* 10497620 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497621u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10497621 MOV EBP,ESP */
    s3_instruction(c, 0x10497623u, 1u, 0x51ull, 0x0ull);
    {   /* 10497623 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497624u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10497624 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10497627u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10497627 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049762au, 5u, 0xffffdff1e8ull, 0x0ull);
    {   /* 1049762a CALL 0x10495620 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049762fu);
        recomp_call(c, 0x10495620u);
    }
    s3_verify_return(c, 0x1049762fu);
    s3_instruction(c, 0x1049762fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049762f MOV ESP,EBP */
    s3_instruction(c, 0x10497631u, 1u, 0x5dull, 0x0ull);
    {   /* 10497631 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10497632u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10497632 RET */
}
void fn_10497640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10497640u, 1u, 0x55ull, 0x0ull);
    {   /* 10497640 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497641u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10497641 MOV EBP,ESP */
    s3_instruction(c, 0x10497643u, 1u, 0x51ull, 0x0ull);
    {   /* 10497643 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497644u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10497644 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10497647u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10497647 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049764au, 5u, 0xffffe171e8ull, 0x0ull);
    {   /* 1049764a CALL 0x104957c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049764fu);
        recomp_call(c, 0x104957c0u);
    }
    s3_verify_return(c, 0x1049764fu);
    s3_instruction(c, 0x1049764fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049764f MOV ESP,EBP */
    s3_instruction(c, 0x10497651u, 1u, 0x5dull, 0x0ull);
    {   /* 10497651 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10497652u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10497652 RET */
}
void fn_10497680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10497680u, 1u, 0x55ull, 0x0ull);
    {   /* 10497680 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497681u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10497681 MOV EBP,ESP */
    s3_instruction(c, 0x10497683u, 1u, 0x51ull, 0x0ull);
    {   /* 10497683 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497684u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10497684 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10497687u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10497687 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049768au, 5u, 0xffffe471e8ull, 0x0ull);
    {   /* 1049768a CALL 0x10495b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049768fu);
        recomp_call(c, 0x10495b00u);
    }
    s3_verify_return(c, 0x1049768fu);
    s3_instruction(c, 0x1049768fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049768f MOV ESP,EBP */
    s3_instruction(c, 0x10497691u, 1u, 0x5dull, 0x0ull);
    {   /* 10497691 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10497692u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10497692 RET */
}
void fn_104976a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104976a0u, 1u, 0x55ull, 0x0ull);
    {   /* 104976a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104976a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104976a1 MOV EBP,ESP */
    s3_instruction(c, 0x104976a3u, 1u, 0x51ull, 0x0ull);
    {   /* 104976a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104976a4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104976a4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104976a7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104976a7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104976aau, 5u, 0xffffe5f1e8ull, 0x0ull);
    {   /* 104976aa CALL 0x10495ca0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104976afu);
        recomp_call(c, 0x10495ca0u);
    }
    s3_verify_return(c, 0x104976afu);
    s3_instruction(c, 0x104976afu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104976af MOV ESP,EBP */
    s3_instruction(c, 0x104976b1u, 1u, 0x5dull, 0x0ull);
    {   /* 104976b1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104976b2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104976b2 RET */
}
void fn_104976c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104976c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104976c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104976c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104976c1 MOV EBP,ESP */
    s3_instruction(c, 0x104976c3u, 1u, 0x51ull, 0x0ull);
    {   /* 104976c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104976c4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104976c4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104976c7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104976c7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104976cau, 5u, 0xffffe771e8ull, 0x0ull);
    {   /* 104976ca CALL 0x10495e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x104976cfu);
        recomp_call(c, 0x10495e40u);
    }
    s3_verify_return(c, 0x104976cfu);
    s3_instruction(c, 0x104976cfu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104976cf MOV ESP,EBP */
    s3_instruction(c, 0x104976d1u, 1u, 0x5dull, 0x0ull);
    {   /* 104976d1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104976d2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104976d2 RET */
}
void fn_104976e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104976e0u, 1u, 0x55ull, 0x0ull);
    {   /* 104976e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104976e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104976e1 MOV EBP,ESP */
    s3_instruction(c, 0x104976e3u, 1u, 0x51ull, 0x0ull);
    {   /* 104976e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104976e4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104976e4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104976e7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104976e7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104976eau, 5u, 0xffffe8f1e8ull, 0x0ull);
    {   /* 104976ea CALL 0x10495fe0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104976efu);
        recomp_call(c, 0x10495fe0u);
    }
    s3_verify_return(c, 0x104976efu);
    s3_instruction(c, 0x104976efu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104976ef MOV ESP,EBP */
    s3_instruction(c, 0x104976f1u, 1u, 0x5dull, 0x0ull);
    {   /* 104976f1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104976f2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104976f2 RET */
}
void fn_10497700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10497700u, 1u, 0x55ull, 0x0ull);
    {   /* 10497700 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497701u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10497701 MOV EBP,ESP */
    s3_instruction(c, 0x10497703u, 1u, 0x51ull, 0x0ull);
    {   /* 10497703 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497704u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10497704 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10497707u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10497707 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049770au, 5u, 0xffffea71e8ull, 0x0ull);
    {   /* 1049770a CALL 0x10496180 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049770fu);
        recomp_call(c, 0x10496180u);
    }
    s3_verify_return(c, 0x1049770fu);
    s3_instruction(c, 0x1049770fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049770f MOV ESP,EBP */
    s3_instruction(c, 0x10497711u, 1u, 0x5dull, 0x0ull);
    {   /* 10497711 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10497712u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10497712 RET */
}
void fn_10497720(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10497720u, 1u, 0x55ull, 0x0ull);
    {   /* 10497720 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497721u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10497721 MOV EBP,ESP */
    s3_instruction(c, 0x10497723u, 1u, 0x51ull, 0x0ull);
    {   /* 10497723 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497724u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10497724 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10497727u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10497727 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049772au, 5u, 0xffffebf1e8ull, 0x0ull);
    {   /* 1049772a CALL 0x10496320 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049772fu);
        recomp_call(c, 0x10496320u);
    }
    s3_verify_return(c, 0x1049772fu);
    s3_instruction(c, 0x1049772fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049772f MOV ESP,EBP */
    s3_instruction(c, 0x10497731u, 1u, 0x5dull, 0x0ull);
    {   /* 10497731 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10497732u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10497732 RET */
}
void fn_10497740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10497740u, 1u, 0x55ull, 0x0ull);
    {   /* 10497740 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497741u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10497741 MOV EBP,ESP */
    s3_instruction(c, 0x10497743u, 1u, 0x51ull, 0x0ull);
    {   /* 10497743 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497744u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10497744 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10497747u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10497747 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049774au, 5u, 0xffffed71e8ull, 0x0ull);
    {   /* 1049774a CALL 0x104964c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049774fu);
        recomp_call(c, 0x104964c0u);
    }
    s3_verify_return(c, 0x1049774fu);
    s3_instruction(c, 0x1049774fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049774f MOV ESP,EBP */
    s3_instruction(c, 0x10497751u, 1u, 0x5dull, 0x0ull);
    {   /* 10497751 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10497752u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10497752 RET */
}
void fn_10497c70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10497c70u, 1u, 0x55ull, 0x0ull);
    {   /* 10497c70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497c71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10497c71 MOV EBP,ESP */
    s3_instruction(c, 0x10497c73u, 1u, 0x51ull, 0x0ull);
    {   /* 10497c73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497c74u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10497c74 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10497c77u, 4u, 0x87d83ull, 0x0ull);
    {   /* 10497c77 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x10497c7bu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_10497c93; }  /* 10497c7b JE 0x10497c93 */
    s3_instruction(c, 0x10497c7du, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10497c7d MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10497c80u, 6u, 0xf0c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0xf0u);  /* 10497c80 IMUL EAX,EAX,0xf0 */
    s3_instruction(c, 0x10497c86u, 1u, 0x50ull, 0x0ull);
    {   /* 10497c86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497c87u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10497c87 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10497c8au, 1u, 0x51ull, 0x0ull);
    {   /* 10497c8a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497c8bu, 5u, 0xfff6d4e0e8ull, 0x0ull);
    {   /* 10497c8b CALL 0x10405170 */
        c->r[4] -= 4; wr32(c->r[4], 0x10497c90u);
        recomp_call(c, 0x10405170u);
    }
    s3_verify_return(c, 0x10497c90u);
    s3_instruction(c, 0x10497c90u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10497c90 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
L_10497c93: ;
    s3_instruction(c, 0x10497c93u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10497c93 MOV ESP,EBP */
    s3_instruction(c, 0x10497c95u, 1u, 0x5dull, 0x0ull);
    {   /* 10497c95 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10497c96u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10497c96 RET 0x8 */
}
void fn_10497d30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10497d30u, 1u, 0x55ull, 0x0ull);
    {   /* 10497d30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497d31u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10497d31 MOV EBP,ESP */
    s3_instruction(c, 0x10497d33u, 1u, 0x51ull, 0x0ull);
    {   /* 10497d33 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497d34u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10497d34 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10497d37u, 4u, 0x87d83ull, 0x0ull);
    {   /* 10497d37 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x10497d3bu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10497d50; }  /* 10497d3b JE 0x10497d50 */
    s3_instruction(c, 0x10497d3du, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10497d3d MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10497d40u, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 10497d40 SHL EAX,0x4 */
    s3_instruction(c, 0x10497d43u, 1u, 0x50ull, 0x0ull);
    {   /* 10497d43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497d44u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10497d44 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10497d47u, 1u, 0x51ull, 0x0ull);
    {   /* 10497d47 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497d48u, 5u, 0xfff6d423e8ull, 0x0ull);
    {   /* 10497d48 CALL 0x10405170 */
        c->r[4] -= 4; wr32(c->r[4], 0x10497d4du);
        recomp_call(c, 0x10405170u);
    }
    s3_verify_return(c, 0x10497d4du);
    s3_instruction(c, 0x10497d4du, 3u, 0x8c483ull, 0x0ull);
    {   /* 10497d4d ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
L_10497d50: ;
    s3_instruction(c, 0x10497d50u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10497d50 MOV ESP,EBP */
    s3_instruction(c, 0x10497d52u, 1u, 0x5dull, 0x0ull);
    {   /* 10497d52 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10497d53u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10497d53 RET 0x8 */
}
void fn_10497df0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10497df0u, 1u, 0x55ull, 0x0ull);
    {   /* 10497df0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497df1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10497df1 MOV EBP,ESP */
    s3_instruction(c, 0x10497df3u, 1u, 0x51ull, 0x0ull);
    {   /* 10497df3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497df4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10497df4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10497df7u, 4u, 0x87d83ull, 0x0ull);
    {   /* 10497df7 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x10497dfbu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_10497e13; }  /* 10497dfb JE 0x10497e13 */
    s3_instruction(c, 0x10497dfdu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10497dfd MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10497e00u, 6u, 0x210c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x210u);  /* 10497e00 IMUL EAX,EAX,0x210 */
    s3_instruction(c, 0x10497e06u, 1u, 0x50ull, 0x0ull);
    {   /* 10497e06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497e07u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10497e07 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10497e0au, 1u, 0x51ull, 0x0ull);
    {   /* 10497e0a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497e0bu, 5u, 0xfff6d360e8ull, 0x0ull);
    {   /* 10497e0b CALL 0x10405170 */
        c->r[4] -= 4; wr32(c->r[4], 0x10497e10u);
        recomp_call(c, 0x10405170u);
    }
    s3_verify_return(c, 0x10497e10u);
    s3_instruction(c, 0x10497e10u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10497e10 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
L_10497e13: ;
    s3_instruction(c, 0x10497e13u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10497e13 MOV ESP,EBP */
    s3_instruction(c, 0x10497e15u, 1u, 0x5dull, 0x0ull);
    {   /* 10497e15 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10497e16u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10497e16 RET 0x8 */
}
void fn_10497eb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10497eb0u, 1u, 0x55ull, 0x0ull);
    {   /* 10497eb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497eb1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10497eb1 MOV EBP,ESP */
    s3_instruction(c, 0x10497eb3u, 1u, 0x51ull, 0x0ull);
    {   /* 10497eb3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497eb4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10497eb4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10497eb7u, 4u, 0x87d83ull, 0x0ull);
    {   /* 10497eb7 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x10497ebbu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10497ed0; }  /* 10497ebb JE 0x10497ed0 */
    s3_instruction(c, 0x10497ebdu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10497ebd MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10497ec0u, 3u, 0x18c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x18u);  /* 10497ec0 IMUL EAX,EAX,0x18 */
    s3_instruction(c, 0x10497ec3u, 1u, 0x50ull, 0x0ull);
    {   /* 10497ec3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497ec4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10497ec4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10497ec7u, 1u, 0x51ull, 0x0ull);
    {   /* 10497ec7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497ec8u, 5u, 0xfff6d2a3e8ull, 0x0ull);
    {   /* 10497ec8 CALL 0x10405170 */
        c->r[4] -= 4; wr32(c->r[4], 0x10497ecdu);
        recomp_call(c, 0x10405170u);
    }
    s3_verify_return(c, 0x10497ecdu);
    s3_instruction(c, 0x10497ecdu, 3u, 0x8c483ull, 0x0ull);
    {   /* 10497ecd ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
L_10497ed0: ;
    s3_instruction(c, 0x10497ed0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10497ed0 MOV ESP,EBP */
    s3_instruction(c, 0x10497ed2u, 1u, 0x5dull, 0x0ull);
    {   /* 10497ed2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10497ed3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10497ed3 RET 0x8 */
}
void fn_10498b85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10498b85u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10498b85 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10498b8cu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10498b8c MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10498b8fu, 5u, 0x1adce8ull, 0x0ull);
    {   /* 10498b8f CALL 0x1049a670 */
        c->r[4] -= 4; wr32(c->r[4], 0x10498b94u);
        recomp_call(c, 0x1049a670u);
    }
    s3_verify_return(c, 0x10498b94u);
    s3_instruction(c, 0x10498b94u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10498b94 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10498b97u, 6u, 0xf0c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0xf0u);  /* 10498b97 IMUL EAX,EAX,0xf0 */
    s3_instruction(c, 0x10498b9du, 3u, 0xe84503ull, 0x0ull);
    {   /* 10498b9d ADD EAX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe8u));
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
    s3_instruction(c, 0x10498ba0u, 1u, 0x50ull, 0x0ull);
    {   /* 10498ba0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10498ba1u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 10498ba1 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10498ba4u, 1u, 0x51ull, 0x0ull);
    {   /* 10498ba4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10498ba5u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10498ba5 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10498ba8u, 1u, 0x52ull, 0x0ull);
    {   /* 10498ba8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10498ba9u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10498ba9 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10498bacu, 5u, 0x1b0fe8ull, 0x0ull);
    {   /* 10498bac CALL 0x1049a6c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10498bb1u);
        recomp_call(c, 0x1049a6c0u);
    }
    s3_verify_return(c, 0x10498bb1u);
    s3_instruction(c, 0x10498bb1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10498bb1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10498bb4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10498bb4 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10498bbbu, 1u, 0x5full, 0x0ull);
    {   /* 10498bbb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10498bbcu, 1u, 0x5eull, 0x0ull);
    {   /* 10498bbc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10498bbdu, 1u, 0x5bull, 0x0ull);
    {   /* 10498bbd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x10498bbeu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10498bbe MOV ESP,EBP */
    s3_instruction(c, 0x10498bc0u, 1u, 0x5dull, 0x0ull);
    {   /* 10498bc0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10498bc1u, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 10498bc1 RET 0x14 */
}
void fn_10498d12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10498d12u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10498d12 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10498d19u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10498d19 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10498d1cu, 5u, 0x1a6fe8ull, 0x0ull);
    {   /* 10498d1c CALL 0x1049a790 */
        c->r[4] -= 4; wr32(c->r[4], 0x10498d21u);
        recomp_call(c, 0x1049a790u);
    }
    s3_verify_return(c, 0x10498d21u);
    s3_instruction(c, 0x10498d21u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10498d21 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10498d24u, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 10498d24 SHL EAX,0x4 */
    s3_instruction(c, 0x10498d27u, 3u, 0xe84503ull, 0x0ull);
    {   /* 10498d27 ADD EAX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe8u));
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
    s3_instruction(c, 0x10498d2au, 1u, 0x50ull, 0x0ull);
    {   /* 10498d2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10498d2bu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 10498d2b MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10498d2eu, 1u, 0x51ull, 0x0ull);
    {   /* 10498d2e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10498d2fu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10498d2f MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10498d32u, 1u, 0x52ull, 0x0ull);
    {   /* 10498d32 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10498d33u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10498d33 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10498d36u, 5u, 0x1aa5e8ull, 0x0ull);
    {   /* 10498d36 CALL 0x1049a7e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10498d3bu);
        recomp_call(c, 0x1049a7e0u);
    }
    s3_verify_return(c, 0x10498d3bu);
    s3_instruction(c, 0x10498d3bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10498d3b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10498d3eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10498d3e MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10498d45u, 1u, 0x5full, 0x0ull);
    {   /* 10498d45 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10498d46u, 1u, 0x5eull, 0x0ull);
    {   /* 10498d46 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10498d47u, 1u, 0x5bull, 0x0ull);
    {   /* 10498d47 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x10498d48u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10498d48 MOV ESP,EBP */
    s3_instruction(c, 0x10498d4au, 1u, 0x5dull, 0x0ull);
    {   /* 10498d4a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10498d4bu, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 10498d4b RET 0x14 */
}
void fn_10498fd5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10498fd5u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10498fd5 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10498fdcu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10498fdc MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10498fdfu, 5u, 0x18cce8ull, 0x0ull);
    {   /* 10498fdf CALL 0x1049a8b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10498fe4u);
        recomp_call(c, 0x1049a8b0u);
    }
    s3_verify_return(c, 0x10498fe4u);
    s3_instruction(c, 0x10498fe4u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10498fe4 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10498fe7u, 6u, 0x210c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x210u);  /* 10498fe7 IMUL EAX,EAX,0x210 */
    s3_instruction(c, 0x10498fedu, 3u, 0xe84503ull, 0x0ull);
    {   /* 10498fed ADD EAX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe8u));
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
    s3_instruction(c, 0x10498ff0u, 1u, 0x50ull, 0x0ull);
    {   /* 10498ff0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10498ff1u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 10498ff1 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10498ff4u, 1u, 0x51ull, 0x0ull);
    {   /* 10498ff4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10498ff5u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10498ff5 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10498ff8u, 1u, 0x52ull, 0x0ull);
    {   /* 10498ff8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10498ff9u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10498ff9 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10498ffcu, 5u, 0x18ffe8ull, 0x0ull);
    {   /* 10498ffc CALL 0x1049a900 */
        c->r[4] -= 4; wr32(c->r[4], 0x10499001u);
        recomp_call(c, 0x1049a900u);
    }
    s3_verify_return(c, 0x10499001u);
    s3_instruction(c, 0x10499001u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10499001 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10499004u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10499004 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1049900bu, 1u, 0x5full, 0x0ull);
    {   /* 1049900b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1049900cu, 1u, 0x5eull, 0x0ull);
    {   /* 1049900c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1049900du, 1u, 0x5bull, 0x0ull);
    {   /* 1049900d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1049900eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049900e MOV ESP,EBP */
    s3_instruction(c, 0x10499010u, 1u, 0x5dull, 0x0ull);
    {   /* 10499010 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10499011u, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 10499011 RET 0x14 */
}
void fn_104992b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104992b2u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104992b2 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104992b9u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104992b9 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104992bcu, 5u, 0x170fe8ull, 0x0ull);
    {   /* 104992bc CALL 0x1049a9d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104992c1u);
        recomp_call(c, 0x1049a9d0u);
    }
    s3_verify_return(c, 0x104992c1u);
    s3_instruction(c, 0x104992c1u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104992c1 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104992c4u, 3u, 0x18c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x18u);  /* 104992c4 IMUL EAX,EAX,0x18 */
    s3_instruction(c, 0x104992c7u, 3u, 0xe84503ull, 0x0ull);
    {   /* 104992c7 ADD EAX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe8u));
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
    s3_instruction(c, 0x104992cau, 1u, 0x50ull, 0x0ull);
    {   /* 104992ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104992cbu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 104992cb MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x104992ceu, 1u, 0x51ull, 0x0ull);
    {   /* 104992ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104992cfu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 104992cf MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104992d2u, 1u, 0x52ull, 0x0ull);
    {   /* 104992d2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104992d3u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104992d3 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104992d6u, 5u, 0x1745e8ull, 0x0ull);
    {   /* 104992d6 CALL 0x1049aa20 */
        c->r[4] -= 4; wr32(c->r[4], 0x104992dbu);
        recomp_call(c, 0x1049aa20u);
    }
    s3_verify_return(c, 0x104992dbu);
    s3_instruction(c, 0x104992dbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104992db MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104992deu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104992de MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104992e5u, 1u, 0x5full, 0x0ull);
    {   /* 104992e5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x104992e6u, 1u, 0x5eull, 0x0ull);
    {   /* 104992e6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x104992e7u, 1u, 0x5bull, 0x0ull);
    {   /* 104992e7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x104992e8u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104992e8 MOV ESP,EBP */
    s3_instruction(c, 0x104992eau, 1u, 0x5dull, 0x0ull);
    {   /* 104992ea POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104992ebu, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 104992eb RET 0x14 */
}
void fn_104999a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104999a0u, 1u, 0x55ull, 0x0ull);
    {   /* 104999a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104999a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104999a1 MOV EBP,ESP */
    s3_instruction(c, 0x104999a3u, 2u, 0x6aull, 0x0ull);
    {   /* 104999a3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104999a5u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 104999a5 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104999a8u, 1u, 0x50ull, 0x0ull);
    {   /* 104999a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104999a9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104999a9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104999acu, 1u, 0x51ull, 0x0ull);
    {   /* 104999ac PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104999adu, 5u, 0x239ee8ull, 0x0ull);
    {   /* 104999ad CALL 0x1049bd50 */
        c->r[4] -= 4; wr32(c->r[4], 0x104999b2u);
        recomp_call(c, 0x1049bd50u);
    }
    s3_verify_return(c, 0x104999b2u);
    s3_instruction(c, 0x104999b2u, 3u, 0xcc483ull, 0x0ull);
    {   /* 104999b2 ADD ESP,0xc */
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
    s3_instruction(c, 0x104999b5u, 1u, 0x5dull, 0x0ull);
    {   /* 104999b5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104999b6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104999b6 RET */
}
void fn_10499b30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10499b30u, 1u, 0x55ull, 0x0ull);
    {   /* 10499b30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10499b31u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10499b31 MOV EBP,ESP */
    s3_instruction(c, 0x10499b33u, 2u, 0x6aull, 0x0ull);
    {   /* 10499b33 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10499b35u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10499b35 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10499b38u, 1u, 0x50ull, 0x0ull);
    {   /* 10499b38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10499b39u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10499b39 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10499b3cu, 1u, 0x51ull, 0x0ull);
    {   /* 10499b3c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10499b3du, 5u, 0x24bee8ull, 0x0ull);
    {   /* 10499b3d CALL 0x1049c000 */
        c->r[4] -= 4; wr32(c->r[4], 0x10499b42u);
        recomp_call(c, 0x1049c000u);
    }
    s3_verify_return(c, 0x10499b42u);
    s3_instruction(c, 0x10499b42u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10499b42 ADD ESP,0xc */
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
    s3_instruction(c, 0x10499b45u, 1u, 0x5dull, 0x0ull);
    {   /* 10499b45 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10499b46u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10499b46 RET */
}
void fn_10499b80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10499b80u, 1u, 0x55ull, 0x0ull);
    {   /* 10499b80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10499b81u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10499b81 MOV EBP,ESP */
    s3_instruction(c, 0x10499b83u, 2u, 0x6aull, 0x0ull);
    {   /* 10499b83 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10499b85u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10499b85 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10499b88u, 1u, 0x50ull, 0x0ull);
    {   /* 10499b88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10499b89u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10499b89 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10499b8cu, 1u, 0x51ull, 0x0ull);
    {   /* 10499b8c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10499b8du, 5u, 0x24fee8ull, 0x0ull);
    {   /* 10499b8d CALL 0x1049c090 */
        c->r[4] -= 4; wr32(c->r[4], 0x10499b92u);
        recomp_call(c, 0x1049c090u);
    }
    s3_verify_return(c, 0x10499b92u);
    s3_instruction(c, 0x10499b92u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10499b92 ADD ESP,0xc */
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
    s3_instruction(c, 0x10499b95u, 1u, 0x5dull, 0x0ull);
    {   /* 10499b95 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10499b96u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10499b96 RET */
}
void fn_10499bd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10499bd0u, 1u, 0x55ull, 0x0ull);
    {   /* 10499bd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10499bd1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10499bd1 MOV EBP,ESP */
    s3_instruction(c, 0x10499bd3u, 2u, 0x6aull, 0x0ull);
    {   /* 10499bd3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10499bd5u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10499bd5 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10499bd8u, 1u, 0x50ull, 0x0ull);
    {   /* 10499bd8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10499bd9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10499bd9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10499bdcu, 1u, 0x51ull, 0x0ull);
    {   /* 10499bdc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10499bddu, 5u, 0x253ee8ull, 0x0ull);
    {   /* 10499bdd CALL 0x1049c120 */
        c->r[4] -= 4; wr32(c->r[4], 0x10499be2u);
        recomp_call(c, 0x1049c120u);
    }
    s3_verify_return(c, 0x10499be2u);
    s3_instruction(c, 0x10499be2u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10499be2 ADD ESP,0xc */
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
    s3_instruction(c, 0x10499be5u, 1u, 0x5dull, 0x0ull);
    {   /* 10499be5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10499be6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10499be6 RET */
}
void fn_10499c20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10499c20u, 1u, 0x55ull, 0x0ull);
    {   /* 10499c20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10499c21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10499c21 MOV EBP,ESP */
    s3_instruction(c, 0x10499c23u, 2u, 0x6aull, 0x0ull);
    {   /* 10499c23 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10499c25u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10499c25 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10499c28u, 1u, 0x50ull, 0x0ull);
    {   /* 10499c28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10499c29u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10499c29 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10499c2cu, 1u, 0x51ull, 0x0ull);
    {   /* 10499c2c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10499c2du, 5u, 0x258ee8ull, 0x0ull);
    {   /* 10499c2d CALL 0x1049c1c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10499c32u);
        recomp_call(c, 0x1049c1c0u);
    }
    s3_verify_return(c, 0x10499c32u);
    s3_instruction(c, 0x10499c32u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10499c32 ADD ESP,0xc */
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
    s3_instruction(c, 0x10499c35u, 1u, 0x5dull, 0x0ull);
    {   /* 10499c35 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10499c36u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10499c36 RET */
}
void fn_1049b65b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049b65bu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1049b65b MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1049b662u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1049b662 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049b665u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1049b665 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1049b66cu, 1u, 0x5full, 0x0ull);
    {   /* 1049b66c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1049b66du, 1u, 0x5eull, 0x0ull);
    {   /* 1049b66d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1049b66eu, 1u, 0x5bull, 0x0ull);
    {   /* 1049b66e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1049b66fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049b66f MOV ESP,EBP */
    s3_instruction(c, 0x1049b671u, 1u, 0x5dull, 0x0ull);
    {   /* 1049b671 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049b672u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 1049b672 RET 0xc */
}
void fn_1049b7bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049b7bbu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1049b7bb MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1049b7c2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1049b7c2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049b7c5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1049b7c5 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1049b7ccu, 1u, 0x5full, 0x0ull);
    {   /* 1049b7cc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1049b7cdu, 1u, 0x5eull, 0x0ull);
    {   /* 1049b7cd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1049b7ceu, 1u, 0x5bull, 0x0ull);
    {   /* 1049b7ce POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1049b7cfu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049b7cf MOV ESP,EBP */
    s3_instruction(c, 0x1049b7d1u, 1u, 0x5dull, 0x0ull);
    {   /* 1049b7d1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049b7d2u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 1049b7d2 RET 0xc */
}
void fn_1049b91b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049b91bu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1049b91b MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1049b922u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1049b922 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049b925u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1049b925 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1049b92cu, 1u, 0x5full, 0x0ull);
    {   /* 1049b92c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1049b92du, 1u, 0x5eull, 0x0ull);
    {   /* 1049b92d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1049b92eu, 1u, 0x5bull, 0x0ull);
    {   /* 1049b92e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1049b92fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049b92f MOV ESP,EBP */
    s3_instruction(c, 0x1049b931u, 1u, 0x5dull, 0x0ull);
    {   /* 1049b931 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049b932u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 1049b932 RET 0xc */
}
void fn_1049ccc9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049ccc9u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1049ccc9 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1049ccd0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1049ccd0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049ccd3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1049ccd3 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1049ccdau, 1u, 0x5full, 0x0ull);
    {   /* 1049ccda POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1049ccdbu, 1u, 0x5eull, 0x0ull);
    {   /* 1049ccdb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1049ccdcu, 1u, 0x5bull, 0x0ull);
    {   /* 1049ccdc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1049ccddu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049ccdd MOV ESP,EBP */
    s3_instruction(c, 0x1049ccdfu, 1u, 0x5dull, 0x0ull);
    {   /* 1049ccdf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049cce0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049cce0 RET */
}
void fn_1049cda2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049cda2u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1049cda2 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1049cda9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1049cda9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049cdacu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1049cdac MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1049cdb3u, 1u, 0x5full, 0x0ull);
    {   /* 1049cdb3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1049cdb4u, 1u, 0x5eull, 0x0ull);
    {   /* 1049cdb4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1049cdb5u, 1u, 0x5bull, 0x0ull);
    {   /* 1049cdb5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1049cdb6u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049cdb6 MOV ESP,EBP */
    s3_instruction(c, 0x1049cdb8u, 1u, 0x5dull, 0x0ull);
    {   /* 1049cdb8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049cdb9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049cdb9 RET */
}
void fn_1049cede(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049cedeu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1049cede MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1049cee5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1049cee5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049cee8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1049cee8 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1049ceefu, 1u, 0x5full, 0x0ull);
    {   /* 1049ceef POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1049cef0u, 1u, 0x5eull, 0x0ull);
    {   /* 1049cef0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1049cef1u, 1u, 0x5bull, 0x0ull);
    {   /* 1049cef1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1049cef2u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049cef2 MOV ESP,EBP */
    s3_instruction(c, 0x1049cef4u, 1u, 0x5dull, 0x0ull);
    {   /* 1049cef4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049cef5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049cef5 RET */
}
void fn_1049cfb9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049cfb9u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1049cfb9 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1049cfc0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1049cfc0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049cfc3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1049cfc3 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1049cfcau, 1u, 0x5full, 0x0ull);
    {   /* 1049cfca POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1049cfcbu, 1u, 0x5eull, 0x0ull);
    {   /* 1049cfcb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1049cfccu, 1u, 0x5bull, 0x0ull);
    {   /* 1049cfcc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1049cfcdu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049cfcd MOV ESP,EBP */
    s3_instruction(c, 0x1049cfcfu, 1u, 0x5dull, 0x0ull);
    {   /* 1049cfcf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049cfd0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049cfd0 RET */
}
void fn_1049d108(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049d108u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1049d108 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1049d10fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1049d10f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049d112u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1049d112 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1049d119u, 1u, 0x5full, 0x0ull);
    {   /* 1049d119 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1049d11au, 1u, 0x5eull, 0x0ull);
    {   /* 1049d11a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1049d11bu, 1u, 0x5bull, 0x0ull);
    {   /* 1049d11b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1049d11cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049d11c MOV ESP,EBP */
    s3_instruction(c, 0x1049d11eu, 1u, 0x5dull, 0x0ull);
    {   /* 1049d11e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049d11fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049d11f RET */
}
void fn_1049d1d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049d1d7u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1049d1d7 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1049d1deu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1049d1de MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049d1e1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1049d1e1 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1049d1e8u, 1u, 0x5full, 0x0ull);
    {   /* 1049d1e8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1049d1e9u, 1u, 0x5eull, 0x0ull);
    {   /* 1049d1e9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1049d1eau, 1u, 0x5bull, 0x0ull);
    {   /* 1049d1ea POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1049d1ebu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049d1eb MOV ESP,EBP */
    s3_instruction(c, 0x1049d1edu, 1u, 0x5dull, 0x0ull);
    {   /* 1049d1ed POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049d1eeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049d1ee RET */
}
void fn_1049d323(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049d323u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1049d323 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1049d32au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1049d32a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049d32du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1049d32d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1049d334u, 1u, 0x5full, 0x0ull);
    {   /* 1049d334 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1049d335u, 1u, 0x5eull, 0x0ull);
    {   /* 1049d335 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1049d336u, 1u, 0x5bull, 0x0ull);
    {   /* 1049d336 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1049d337u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049d337 MOV ESP,EBP */
    s3_instruction(c, 0x1049d339u, 1u, 0x5dull, 0x0ull);
    {   /* 1049d339 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049d33au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049d33a RET */
}
void fn_1049e518(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049e518u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1049e518 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1049e51fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1049e51f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049e522u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1049e522 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1049e529u, 1u, 0x5full, 0x0ull);
    {   /* 1049e529 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1049e52au, 1u, 0x5eull, 0x0ull);
    {   /* 1049e52a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1049e52bu, 1u, 0x5bull, 0x0ull);
    {   /* 1049e52b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1049e52cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049e52c MOV ESP,EBP */
    s3_instruction(c, 0x1049e52eu, 1u, 0x5dull, 0x0ull);
    {   /* 1049e52e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049e52fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049e52f RET */
}
void fn_1049e5fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049e5feu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1049e5fe MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1049e605u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1049e605 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049e608u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1049e608 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1049e60fu, 1u, 0x5full, 0x0ull);
    {   /* 1049e60f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1049e610u, 1u, 0x5eull, 0x0ull);
    {   /* 1049e610 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1049e611u, 1u, 0x5bull, 0x0ull);
    {   /* 1049e611 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1049e612u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049e612 MOV ESP,EBP */
    s3_instruction(c, 0x1049e614u, 1u, 0x5dull, 0x0ull);
    {   /* 1049e614 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049e615u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049e615 RET */
}
void fn_1049e748(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049e748u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1049e748 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1049e74fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1049e74f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049e752u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1049e752 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1049e759u, 1u, 0x5full, 0x0ull);
    {   /* 1049e759 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1049e75au, 1u, 0x5eull, 0x0ull);
    {   /* 1049e75a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1049e75bu, 1u, 0x5bull, 0x0ull);
    {   /* 1049e75b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1049e75cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049e75c MOV ESP,EBP */
    s3_instruction(c, 0x1049e75eu, 1u, 0x5dull, 0x0ull);
    {   /* 1049e75e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049e75fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049e75f RET */
}
void fn_1049e873(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049e873u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1049e873 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1049e87au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1049e87a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049e87du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1049e87d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1049e884u, 1u, 0x5full, 0x0ull);
    {   /* 1049e884 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1049e885u, 1u, 0x5eull, 0x0ull);
    {   /* 1049e885 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1049e886u, 1u, 0x5bull, 0x0ull);
    {   /* 1049e886 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1049e887u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049e887 MOV ESP,EBP */
    s3_instruction(c, 0x1049e889u, 1u, 0x5dull, 0x0ull);
    {   /* 1049e889 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049e88au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049e88a RET */
}
void fn_1049f0c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049f0c0u, 1u, 0x55ull, 0x0ull);
    {   /* 1049f0c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049f0c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049f0c1 MOV EBP,ESP */
    s3_instruction(c, 0x1049f0c3u, 1u, 0x51ull, 0x0ull);
    {   /* 1049f0c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049f0c4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1049f0c4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1049f0c7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1049f0c7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049f0cau, 3u, 0x20c183ull, 0x0ull);
    {   /* 1049f0ca ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    s3_instruction(c, 0x1049f0cdu, 5u, 0xcee8ull, 0x0ull);
    {   /* 1049f0cd CALL 0x1049f1a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049f0d2u);
        recomp_call(c, 0x1049f1a0u);
    }
    s3_verify_return(c, 0x1049f0d2u);
    s3_instruction(c, 0x1049f0d2u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049f0d2 MOV ESP,EBP */
    s3_instruction(c, 0x1049f0d4u, 1u, 0x5dull, 0x0ull);
    {   /* 1049f0d4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049f0d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049f0d5 RET */
}
void fn_104c8ab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104c8ab0u, 1u, 0x55ull, 0x0ull);
    {   /* 104c8ab0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c8ab1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104c8ab1 MOV EBP,ESP */
    s3_instruction(c, 0x104c8ab3u, 1u, 0x51ull, 0x0ull);
    {   /* 104c8ab3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c8ab4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104c8ab4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104c8ab7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104c8ab7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104c8abau, 5u, 0xfff392d1e8ull, 0x0ull);
    {   /* 104c8aba CALL 0x10401d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x104c8abfu);
        recomp_call(c, 0x10401d90u);
    }
    s3_verify_return(c, 0x104c8abfu);
    s3_instruction(c, 0x104c8abfu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104c8abf MOV ESP,EBP */
    s3_instruction(c, 0x104c8ac1u, 1u, 0x5dull, 0x0ull);
    {   /* 104c8ac1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104c8ac2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104c8ac2 RET */
}
void fn_104c8dd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104c8dd0u, 1u, 0x55ull, 0x0ull);
    {   /* 104c8dd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c8dd1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104c8dd1 MOV EBP,ESP */
    s3_instruction(c, 0x104c8dd3u, 1u, 0x51ull, 0x0ull);
    {   /* 104c8dd3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c8dd4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104c8dd4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104c8dd7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104c8dd7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104c8ddau, 6u, 0x1054f3a000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054f3a0u));  /* 104c8dda MOV dword ptr [EAX],0x1054f3a0 */
    s3_instruction(c, 0x104c8de0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104c8de0 MOV ESP,EBP */
    s3_instruction(c, 0x104c8de2u, 1u, 0x5dull, 0x0ull);
    {   /* 104c8de2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104c8de3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104c8de3 RET */
}
void fn_104caa50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104caa50u, 1u, 0x55ull, 0x0ull);
    {   /* 104caa50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104caa51u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104caa51 MOV EBP,ESP */
    s3_instruction(c, 0x104caa53u, 2u, 0xff6aull, 0x0ull);
    {   /* 104caa53 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104caa55u, 5u, 0x1053ad6868ull, 0x0ull);
    {   /* 104caa55 PUSH 0x1053ad68 */
        uint32_t v_ = 0x1053ad68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104caa5au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104caa5a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104caa60u, 1u, 0x50ull, 0x0ull);
    {   /* 104caa60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104caa61u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104caa61 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104caa68u, 3u, 0xcec83ull, 0x0ull);
    {   /* 104caa68 SUB ESP,0xc */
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
    s3_instruction(c, 0x104caa6bu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 104caa6b MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x104caa6eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104caa6e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104caa75u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 104caa75 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104caa78u, 3u, 0x10c083ull, 0x0ull);
    {   /* 104caa78 ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x104caa7bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 104caa7b SUB ESP,0x10 */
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
    s3_instruction(c, 0x104caa7eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104caa7e MOV ECX,ESP */
    s3_instruction(c, 0x104caa80u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 104caa80 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x104caa83u, 1u, 0x50ull, 0x0ull);
    {   /* 104caa83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104caa84u, 5u, 0x187e8ull, 0x0ull);
    {   /* 104caa84 CALL 0x104cac10 */
        c->r[4] -= 4; wr32(c->r[4], 0x104caa89u);
        recomp_call(c, 0x104cac10u);
    }
    s3_verify_return(c, 0x104caa89u);
    s3_instruction(c, 0x104caa89u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 104caa89 SUB ESP,0x10 */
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
    s3_instruction(c, 0x104caa8cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104caa8c MOV ECX,ESP */
    s3_instruction(c, 0x104caa8eu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 104caa8e MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x104caa91u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 104caa91 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104caa94u, 1u, 0x52ull, 0x0ull);
    {   /* 104caa94 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104caa95u, 5u, 0x176e8ull, 0x0ull);
    {   /* 104caa95 CALL 0x104cac10 */
        c->r[4] -= 4; wr32(c->r[4], 0x104caa9au);
        recomp_call(c, 0x104cac10u);
    }
    s3_verify_return(c, 0x104caa9au);
    s3_instruction(c, 0x104caa9au, 5u, 0x871e8ull, 0x0ull);
    {   /* 104caa9a CALL 0x104cb310 */
        c->r[4] -= 4; wr32(c->r[4], 0x104caa9fu);
        recomp_call(c, 0x104cb310u);
    }
    s3_verify_return(c, 0x104caa9fu);
    s3_instruction(c, 0x104caa9fu, 3u, 0x20c483ull, 0x0ull);
    {   /* 104caa9f ADD ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x104caaa2u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104caaa2 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104caaa9u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104caaa9 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104caaacu, 5u, 0x51fe8ull, 0x0ull);
    {   /* 104caaac CALL 0x104cafd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104caab1u);
        recomp_call(c, 0x104cafd0u);
    }
    s3_verify_return(c, 0x104caab1u);
    s3_instruction(c, 0x104caab1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104caab1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104caab4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104caab4 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104caabbu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104caabb MOV ESP,EBP */
    s3_instruction(c, 0x104caabdu, 1u, 0x5dull, 0x0ull);
    {   /* 104caabd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104caabeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104caabe RET */
}
void fn_104cacc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104cacc0u, 1u, 0x55ull, 0x0ull);
    {   /* 104cacc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cacc1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104cacc1 MOV EBP,ESP */
    s3_instruction(c, 0x104cacc3u, 1u, 0x51ull, 0x0ull);
    {   /* 104cacc3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cacc4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104cacc4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104cacc7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104cacc7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104caccau, 5u, 0x121e8ull, 0x0ull);
    {   /* 104cacca CALL 0x104cadf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104caccfu);
        recomp_call(c, 0x104cadf0u);
    }
    s3_verify_return(c, 0x104caccfu);
    s3_instruction(c, 0x104caccfu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104caccf MOV ESP,EBP */
    s3_instruction(c, 0x104cacd1u, 1u, 0x5dull, 0x0ull);
    {   /* 104cacd1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104cacd2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104cacd2 RET */
}
void fn_104cace0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104cace0u, 1u, 0x55ull, 0x0ull);
    {   /* 104cace0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cace1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104cace1 MOV EBP,ESP */
    s3_instruction(c, 0x104cace3u, 1u, 0x51ull, 0x0ull);
    {   /* 104cace3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cace4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104cace4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104cace7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104cace7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104caceau, 5u, 0xfffffe71e8ull, 0x0ull);
    {   /* 104cacea CALL 0x104cab60 */
        c->r[4] -= 4; wr32(c->r[4], 0x104cacefu);
        recomp_call(c, 0x104cab60u);
    }
    s3_verify_return(c, 0x104cacefu);
    s3_instruction(c, 0x104cacefu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104cacef MOV ESP,EBP */
    s3_instruction(c, 0x104cacf1u, 1u, 0x5dull, 0x0ull);
    {   /* 104cacf1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104cacf2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104cacf2 RET */
}
void fn_104cafb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104cafb0u, 1u, 0x55ull, 0x0ull);
    {   /* 104cafb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cafb1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104cafb1 MOV EBP,ESP */
    s3_instruction(c, 0x104cafb3u, 1u, 0x51ull, 0x0ull);
    {   /* 104cafb3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cafb4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104cafb4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104cafb7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104cafb7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104cafbau, 6u, 0x1054f5ac00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054f5acu));  /* 104cafba MOV dword ptr [EAX],0x1054f5ac */
    s3_instruction(c, 0x104cafc0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104cafc0 MOV ESP,EBP */
    s3_instruction(c, 0x104cafc2u, 1u, 0x5dull, 0x0ull);
    {   /* 104cafc2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104cafc3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104cafc3 RET */
}
void fn_104cafd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104cafd0u, 1u, 0x55ull, 0x0ull);
    {   /* 104cafd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cafd1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104cafd1 MOV EBP,ESP */
    s3_instruction(c, 0x104cafd3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104cafd3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cafd5u, 5u, 0x1053adc668ull, 0x0ull);
    {   /* 104cafd5 PUSH 0x1053adc6 */
        uint32_t v_ = 0x1053adc6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cafdau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104cafda MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104cafe0u, 1u, 0x50ull, 0x0ull);
    {   /* 104cafe0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cafe1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104cafe1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104cafe8u, 1u, 0x51ull, 0x0ull);
    {   /* 104cafe8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cafe9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104cafe9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104cafecu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 104cafec MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x104caff3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104caff3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104caff6u, 4u, 0x207883ull, 0x0ull);
    {   /* 104caff6 CMP dword ptr [EAX + 0x20],0x0 */
        uint32_t ad_ = (c->r[0] + 0x20u);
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
    s3_instruction(c, 0x104caffau, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_104cb02e; }  /* 104caffa JE 0x104cb02e */
    s3_instruction(c, 0x104caffcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104caffc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104cafffu, 3u, 0x1c518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x1cu));  /* 104cafff MOV EDX,dword ptr [ECX + 0x1c] */
    s3_instruction(c, 0x104cb002u, 3u, 0x4c283ull, 0x0ull);
    {   /* 104cb002 ADD EDX,0x4 */
        uint32_t a_ = c->r[2], b_ = 0x4u;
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
    s3_instruction(c, 0x104cb005u, 1u, 0x52ull, 0x0ull);
    {   /* 104cb005 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb006u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104cb006 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104cb009u, 3u, 0xc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xcu));  /* 104cb009 MOV ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x104cb00cu, 1u, 0x51ull, 0x0ull);
    {   /* 104cb00c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb00du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104cb00d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104cb010u, 5u, 0x64be8ull, 0x0ull);
    {   /* 104cb010 CALL 0x104cb660 */
        c->r[4] -= 4; wr32(c->r[4], 0x104cb015u);
        recomp_call(c, 0x104cb660u);
    }
    s3_verify_return(c, 0x104cb015u);
    s3_instruction(c, 0x104cb015u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 104cb015 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104cb018u, 3u, 0x24428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x24u));  /* 104cb018 MOV EAX,dword ptr [EDX + 0x24] */
    s3_instruction(c, 0x104cb01bu, 1u, 0x50ull, 0x0ull);
    {   /* 104cb01b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb01cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104cb01c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104cb01fu, 3u, 0x20518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x20u));  /* 104cb01f MOV EDX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x104cb022u, 1u, 0x52ull, 0x0ull);
    {   /* 104cb022 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb023u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104cb023 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104cb026u, 3u, 0x20c183ull, 0x0ull);
    {   /* 104cb026 ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    s3_instruction(c, 0x104cb029u, 5u, 0x462e8ull, 0x0ull);
    {   /* 104cb029 CALL 0x104cb490 */
        c->r[4] -= 4; wr32(c->r[4], 0x104cb02eu);
        recomp_call(c, 0x104cb490u);
    }
    s3_verify_return(c, 0x104cb02eu);
L_104cb02e: ;
    s3_instruction(c, 0x104cb02eu, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 104cb02e MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104cb032u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104cb032 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104cb035u, 3u, 0x24c183ull, 0x0ull);
    {   /* 104cb035 ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    s3_instruction(c, 0x104cb038u, 5u, 0xfffffca3e8ull, 0x0ull);
    {   /* 104cb038 CALL 0x104cace0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104cb03du);
        recomp_call(c, 0x104cace0u);
    }
    s3_verify_return(c, 0x104cb03du);
    s3_instruction(c, 0x104cb03du, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104cb03d MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104cb044u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104cb044 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104cb047u, 3u, 0x20c183ull, 0x0ull);
    {   /* 104cb047 ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    s3_instruction(c, 0x104cb04au, 5u, 0xfffffc71e8ull, 0x0ull);
    {   /* 104cb04a CALL 0x104cacc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104cb04fu);
        recomp_call(c, 0x104cacc0u);
    }
    s3_verify_return(c, 0x104cb04fu);
    s3_instruction(c, 0x104cb04fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104cb04f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104cb052u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104cb052 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104cb059u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104cb059 MOV ESP,EBP */
    s3_instruction(c, 0x104cb05bu, 1u, 0x5dull, 0x0ull);
    {   /* 104cb05b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104cb05cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104cb05c RET */
}
void fn_104cb440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104cb440u, 1u, 0x55ull, 0x0ull);
    {   /* 104cb440 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb441u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104cb441 MOV EBP,ESP */
    s3_instruction(c, 0x104cb443u, 1u, 0x51ull, 0x0ull);
    {   /* 104cb443 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb444u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104cb444 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104cb447u, 4u, 0x87d83ull, 0x0ull);
    {   /* 104cb447 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x104cb44bu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_104cb463; }  /* 104cb44b JE 0x104cb463 */
    s3_instruction(c, 0x104cb44du, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 104cb44d MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104cb450u, 6u, 0x894c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x894u);  /* 104cb450 IMUL EAX,EAX,0x894 */
    s3_instruction(c, 0x104cb456u, 1u, 0x50ull, 0x0ull);
    {   /* 104cb456 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb457u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104cb457 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104cb45au, 1u, 0x51ull, 0x0ull);
    {   /* 104cb45a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb45bu, 5u, 0xfff39d10e8ull, 0x0ull);
    {   /* 104cb45b CALL 0x10405170 */
        c->r[4] -= 4; wr32(c->r[4], 0x104cb460u);
        recomp_call(c, 0x10405170u);
    }
    s3_verify_return(c, 0x104cb460u);
    s3_instruction(c, 0x104cb460u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104cb460 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
L_104cb463: ;
    s3_instruction(c, 0x104cb463u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104cb463 MOV ESP,EBP */
    s3_instruction(c, 0x104cb465u, 1u, 0x5dull, 0x0ull);
    {   /* 104cb465 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104cb466u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 104cb466 RET 0x8 */
}
void fn_104cb660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104cb660u, 1u, 0x55ull, 0x0ull);
    {   /* 104cb660 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb661u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104cb661 MOV EBP,ESP */
    s3_instruction(c, 0x104cb663u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 104cb663 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x104cb666u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 104cb666 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x104cb669u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104cb669 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104cb66cu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 104cb66c MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x104cb66fu, 2u, 0x9ebull, 0x0ull);
    goto L_104cb67a;  /* 104cb66f JMP 0x104cb67a */
L_104cb671: ;
    s3_instruction(c, 0x104cb671u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104cb671 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104cb674u, 3u, 0x4c183ull, 0x0ull);
    {   /* 104cb674 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x104cb677u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104cb677 MOV dword ptr [EBP + -0x4],ECX */
L_104cb67a: ;
    s3_instruction(c, 0x104cb67au, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104cb67a MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104cb67du, 3u, 0xc553bull, 0x0ull);
    {   /* 104cb67d CMP EDX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104cb680u, 2u, 0x1973ull, 0x0ull);
    if (!c->eflags_cf) { goto L_104cb69b; }  /* 104cb680 JAE 0x104cb69b */
    s3_instruction(c, 0x104cb682u, 5u, 0xfffffda9e8ull, 0x0ull);
    {   /* 104cb682 CALL 0x104cb430 */
        c->r[4] -= 4; wr32(c->r[4], 0x104cb687u);
        recomp_call(c, 0x104cb430u);
    }
    s3_verify_return(c, 0x104cb687u);
    s3_instruction(c, 0x104cb687u, 1u, 0x50ull, 0x0ull);
    {   /* 104cb687 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb688u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104cb688 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104cb68bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 104cb68b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x104cb68du, 1u, 0x51ull, 0x0ull);
    {   /* 104cb68d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb68eu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 104cb68e MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104cb691u, 3u, 0x24c183ull, 0x0ull);
    {   /* 104cb691 ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    s3_instruction(c, 0x104cb694u, 5u, 0xfffffda7e8ull, 0x0ull);
    {   /* 104cb694 CALL 0x104cb440 */
        c->r[4] -= 4; wr32(c->r[4], 0x104cb699u);
        recomp_call(c, 0x104cb440u);
    }
    s3_verify_return(c, 0x104cb699u);
    s3_instruction(c, 0x104cb699u, 2u, 0xd6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_104cb671;  /* 104cb699 JMP 0x104cb671 */
L_104cb69b: ;
    s3_instruction(c, 0x104cb69bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104cb69b MOV ESP,EBP */
    s3_instruction(c, 0x104cb69du, 1u, 0x5dull, 0x0ull);
    {   /* 104cb69d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104cb69eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 104cb69e RET 0x8 */
}
void fn_104ceb80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104ceb80u, 1u, 0x55ull, 0x0ull);
    {   /* 104ceb80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104ceb81u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104ceb81 MOV EBP,ESP */
    s3_instruction(c, 0x104ceb83u, 1u, 0x51ull, 0x0ull);
    {   /* 104ceb83 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104ceb84u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104ceb84 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104ceb87u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104ceb87 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104ceb8au, 6u, 0x1054fd5800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054fd58u));  /* 104ceb8a MOV dword ptr [EAX],0x1054fd58 */
    s3_instruction(c, 0x104ceb90u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104ceb90 MOV ESP,EBP */
    s3_instruction(c, 0x104ceb92u, 1u, 0x5dull, 0x0ull);
    {   /* 104ceb92 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104ceb93u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104ceb93 RET */
}
void fn_104d11f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104d11f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104d11f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104d11f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104d11f1 MOV EBP,ESP */
    s3_instruction(c, 0x104d11f3u, 1u, 0x51ull, 0x0ull);
    {   /* 104d11f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104d11f4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104d11f4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104d11f7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104d11f7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104d11fau, 3u, 0x8b60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8(c->r[0]));  /* 104d11fa MOVZX ECX,byte ptr [EAX] */
    s3_instruction(c, 0x104d11fdu, 2u, 0xc985ull, 0x0ull);
    {   /* 104d11fd TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104d11ffu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104d120c; }  /* 104d11ff JE 0x104d120c */
    s3_instruction(c, 0x104d1201u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104d1201 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104d1204u, 3u, 0x44a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 104d1204 MOV ECX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x104d1207u, 5u, 0xfffffcc4e8ull, 0x0ull);
    {   /* 104d1207 CALL 0x104d0ed0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104d120cu);
        recomp_call(c, 0x104d0ed0u);
    }
    s3_verify_return(c, 0x104d120cu);
L_104d120c: ;
    s3_instruction(c, 0x104d120cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104d120c MOV ESP,EBP */
    s3_instruction(c, 0x104d120eu, 1u, 0x5dull, 0x0ull);
    {   /* 104d120e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104d120fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104d120f RET */
}
void fn_104d1b80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104d1b80u, 1u, 0x55ull, 0x0ull);
    {   /* 104d1b80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104d1b81u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104d1b81 MOV EBP,ESP */
    s3_instruction(c, 0x104d1b83u, 1u, 0x51ull, 0x0ull);
    {   /* 104d1b83 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104d1b84u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104d1b84 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104d1b87u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104d1b87 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104d1b8au, 6u, 0x105501ac00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105501acu));  /* 104d1b8a MOV dword ptr [EAX],0x105501ac */
    s3_instruction(c, 0x104d1b90u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104d1b90 MOV ESP,EBP */
    s3_instruction(c, 0x104d1b92u, 1u, 0x5dull, 0x0ull);
    {   /* 104d1b92 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104d1b93u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104d1b93 RET */
}
void fn_104da780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104da780u, 1u, 0x55ull, 0x0ull);
    {   /* 104da780 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104da781u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104da781 MOV EBP,ESP */
    s3_instruction(c, 0x104da783u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 104da783 SUB ESP,0x10 */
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
    s3_instruction(c, 0x104da786u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104da786 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104da789u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104da789 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104da78cu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 104da78c MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x104da78fu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 104da78f MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104da792u, 5u, 0xffffd459e8ull, 0x0ull);
    {   /* 104da792 CALL 0x104d7bf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104da797u);
        recomp_call(c, 0x104d7bf0u);
    }
    s3_verify_return(c, 0x104da797u);
    s3_instruction(c, 0x104da797u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104da797 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104da79au, 2u, 0xd233ull, 0x0ull);
    {   /* 104da79a XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104da79cu, 3u, 0x871f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[1] + 0x8u))), 0x104da79cu);  /* 104da79c DIV dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x104da79fu, 3u, 0xf45589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[2]));  /* 104da79f MOV dword ptr [EBP + -0xc],EDX */
    s3_instruction(c, 0x104da7a2u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 104da7a2 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104da7a5u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 104da7a5 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x104da7a7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104da7a7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104da7aau, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 104da7aa MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104da7adu, 3u, 0x88143bull, 0x0ull);
    {   /* 104da7ad CMP EDX,dword ptr [EAX + ECX*0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[0] + c->r[1] * 4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104da7b0u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104da7bb; }  /* 104da7b0 JNE 0x104da7bb */
    s3_instruction(c, 0x104da7b2u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104da7b2 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104da7b9u, 2u, 0x24ebull, 0x0ull);
    goto L_104da7df;  /* 104da7b9 JMP 0x104da7df */
L_104da7bb: ;
    s3_instruction(c, 0x104da7bbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104da7bb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104da7beu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 104da7be MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x104da7c0u, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 104da7c0 MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104da7c3u, 3u, 0x91048bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[2] * 4u));  /* 104da7c3 MOV EAX,dword ptr [ECX + EDX*0x4] */
    s3_instruction(c, 0x104da7c6u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 104da7c6 MOV dword ptr [EBP + -0x4],EAX */
L_104da7c9: ;
    s3_instruction(c, 0x104da7c9u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104da7c9 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104da7ccu, 3u, 0x8518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x8u));  /* 104da7cc MOV EDX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x104da7cfu, 3u, 0xf8553bull, 0x0ull);
    {   /* 104da7cf CMP EDX,dword ptr [EBP + -0x8] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xfffffff8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104da7d2u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104da7df; }  /* 104da7d2 JE 0x104da7df */
    s3_instruction(c, 0x104da7d4u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104da7d4 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104da7d7u, 3u, 0x8488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 104da7d7 MOV ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x104da7dau, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104da7da MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104da7ddu, 2u, 0xeaebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_104da7c9;  /* 104da7dd JMP 0x104da7c9 */
L_104da7df: ;
    s3_instruction(c, 0x104da7dfu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104da7df MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104da7e2u, 1u, 0x52ull, 0x0ull);
    {   /* 104da7e2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104da7e3u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 104da7e3 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104da7e6u, 1u, 0x50ull, 0x0ull);
    {   /* 104da7e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104da7e7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104da7e7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104da7eau, 5u, 0x291e8ull, 0x0ull);
    {   /* 104da7ea CALL 0x104daa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104da7efu);
        recomp_call(c, 0x104daa80u);
    }
    s3_verify_return(c, 0x104da7efu);
    s3_instruction(c, 0x104da7efu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104da7ef MOV ESP,EBP */
    s3_instruction(c, 0x104da7f1u, 1u, 0x5dull, 0x0ull);
    {   /* 104da7f1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104da7f2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104da7f2 RET 0x4 */
}
void fn_104db690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104db690u, 1u, 0x55ull, 0x0ull);
    {   /* 104db690 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104db691u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104db691 MOV EBP,ESP */
    s3_instruction(c, 0x104db693u, 2u, 0xff6aull, 0x0ull);
    {   /* 104db693 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104db695u, 5u, 0x1053b67868ull, 0x0ull);
    {   /* 104db695 PUSH 0x1053b678 */
        uint32_t v_ = 0x1053b678u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104db69au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104db69a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104db6a0u, 1u, 0x50ull, 0x0ull);
    {   /* 104db6a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104db6a1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104db6a1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104db6a8u, 3u, 0xcec83ull, 0x0ull);
    {   /* 104db6a8 SUB ESP,0xc */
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
    s3_instruction(c, 0x104db6abu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 104db6ab MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x104db6aeu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104db6ae MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104db6b5u, 1u, 0x51ull, 0x0ull);
    {   /* 104db6b5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104db6b6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 104db6b6 MOV EAX,ESP */
    s3_instruction(c, 0x104db6b8u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 104db6b8 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x104db6bbu, 1u, 0x50ull, 0x0ull);
    {   /* 104db6bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104db6bcu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104db6bc MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104db6bfu, 5u, 0x2ece8ull, 0x0ull);
    {   /* 104db6bf CALL 0x104db9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104db6c4u);
        recomp_call(c, 0x104db9b0u);
    }
    s3_verify_return(c, 0x104db6c4u);
    s3_instruction(c, 0x104db6c4u, 1u, 0x51ull, 0x0ull);
    {   /* 104db6c4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104db6c5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104db6c5 MOV ECX,ESP */
    s3_instruction(c, 0x104db6c7u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 104db6c7 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x104db6cau, 1u, 0x51ull, 0x0ull);
    {   /* 104db6ca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104db6cbu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104db6cb MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104db6ceu, 5u, 0x2ade8ull, 0x0ull);
    {   /* 104db6ce CALL 0x104db980 */
        c->r[4] -= 4; wr32(c->r[4], 0x104db6d3u);
        recomp_call(c, 0x104db980u);
    }
    s3_verify_return(c, 0x104db6d3u);
    s3_instruction(c, 0x104db6d3u, 5u, 0x8e8e8ull, 0x0ull);
    {   /* 104db6d3 CALL 0x104dbfc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104db6d8u);
        recomp_call(c, 0x104dbfc0u);
    }
    s3_verify_return(c, 0x104db6d8u);
    s3_instruction(c, 0x104db6d8u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104db6d8 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x104db6dbu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104db6db MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104db6e2u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104db6e2 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104db6e5u, 5u, 0x376e8ull, 0x0ull);
    {   /* 104db6e5 CALL 0x104dba60 */
        c->r[4] -= 4; wr32(c->r[4], 0x104db6eau);
        recomp_call(c, 0x104dba60u);
    }
    s3_verify_return(c, 0x104db6eau);
    s3_instruction(c, 0x104db6eau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104db6ea MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104db6edu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104db6ed MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104db6f4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104db6f4 MOV ESP,EBP */
    s3_instruction(c, 0x104db6f6u, 1u, 0x5dull, 0x0ull);
    {   /* 104db6f6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104db6f7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104db6f7 RET */
}
void fn_104db7b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104db7b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104db7b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104db7b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104db7b1 MOV EBP,ESP */
    s3_instruction(c, 0x104db7b3u, 1u, 0x51ull, 0x0ull);
    {   /* 104db7b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104db7b4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104db7b4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104db7b7u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104db7b7 MOV ESP,EBP */
    s3_instruction(c, 0x104db7b9u, 1u, 0x5dull, 0x0ull);
    {   /* 104db7b9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104db7bau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104db7ba RET */
}
void fn_104db850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104db850u, 1u, 0x55ull, 0x0ull);
    {   /* 104db850 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104db851u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104db851 MOV EBP,ESP */
    s3_instruction(c, 0x104db853u, 2u, 0xff6aull, 0x0ull);
    {   /* 104db853 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104db855u, 5u, 0x1053b69868ull, 0x0ull);
    {   /* 104db855 PUSH 0x1053b698 */
        uint32_t v_ = 0x1053b698u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104db85au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104db85a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104db860u, 1u, 0x50ull, 0x0ull);
    {   /* 104db860 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104db861u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104db861 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104db868u, 3u, 0xcec83ull, 0x0ull);
    {   /* 104db868 SUB ESP,0xc */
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
    s3_instruction(c, 0x104db86bu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 104db86b MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x104db86eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104db86e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104db875u, 1u, 0x51ull, 0x0ull);
    {   /* 104db875 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104db876u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 104db876 MOV EAX,ESP */
    s3_instruction(c, 0x104db878u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 104db878 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x104db87bu, 1u, 0x50ull, 0x0ull);
    {   /* 104db87b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104db87cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104db87c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104db87fu, 5u, 0x27ce8ull, 0x0ull);
    {   /* 104db87f CALL 0x104dbb00 */
        c->r[4] -= 4; wr32(c->r[4], 0x104db884u);
        recomp_call(c, 0x104dbb00u);
    }
    s3_verify_return(c, 0x104db884u);
    s3_instruction(c, 0x104db884u, 1u, 0x51ull, 0x0ull);
    {   /* 104db884 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104db885u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104db885 MOV ECX,ESP */
    s3_instruction(c, 0x104db887u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 104db887 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x104db88au, 1u, 0x51ull, 0x0ull);
    {   /* 104db88a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104db88bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104db88b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104db88eu, 5u, 0x23de8ull, 0x0ull);
    {   /* 104db88e CALL 0x104dbad0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104db893u);
        recomp_call(c, 0x104dbad0u);
    }
    s3_verify_return(c, 0x104db893u);
    s3_instruction(c, 0x104db893u, 5u, 0x798e8ull, 0x0ull);
    {   /* 104db893 CALL 0x104dc030 */
        c->r[4] -= 4; wr32(c->r[4], 0x104db898u);
        recomp_call(c, 0x104dc030u);
    }
    s3_verify_return(c, 0x104db898u);
    s3_instruction(c, 0x104db898u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104db898 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x104db89bu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104db89b MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104db8a2u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104db8a2 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104db8a5u, 5u, 0x306e8ull, 0x0ull);
    {   /* 104db8a5 CALL 0x104dbbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104db8aau);
        recomp_call(c, 0x104dbbb0u);
    }
    s3_verify_return(c, 0x104db8aau);
    s3_instruction(c, 0x104db8aau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104db8aa MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104db8adu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104db8ad MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104db8b4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104db8b4 MOV ESP,EBP */
    s3_instruction(c, 0x104db8b6u, 1u, 0x5dull, 0x0ull);
    {   /* 104db8b6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104db8b7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104db8b7 RET */
}
void fn_104db970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104db970u, 1u, 0x55ull, 0x0ull);
    {   /* 104db970 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104db971u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104db971 MOV EBP,ESP */
    s3_instruction(c, 0x104db973u, 1u, 0x51ull, 0x0ull);
    {   /* 104db973 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104db974u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104db974 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104db977u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104db977 MOV ESP,EBP */
    s3_instruction(c, 0x104db979u, 1u, 0x5dull, 0x0ull);
    {   /* 104db979 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104db97au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104db97a RET */
}
void fn_104dba60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104dba60u, 1u, 0x55ull, 0x0ull);
    {   /* 104dba60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dba61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104dba61 MOV EBP,ESP */
    s3_instruction(c, 0x104dba63u, 2u, 0xff6aull, 0x0ull);
    {   /* 104dba63 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dba65u, 5u, 0x1053b6bb68ull, 0x0ull);
    {   /* 104dba65 PUSH 0x1053b6bb */
        uint32_t v_ = 0x1053b6bbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dba6au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104dba6a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104dba70u, 1u, 0x50ull, 0x0ull);
    {   /* 104dba70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dba71u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104dba71 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104dba78u, 1u, 0x51ull, 0x0ull);
    {   /* 104dba78 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dba79u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104dba79 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104dba7cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104dba7c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104dba83u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104dba83 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104dba86u, 3u, 0x3883ull, 0x0ull);
    {   /* 104dba86 CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x104dba89u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_104dbaab; }  /* 104dba89 JE 0x104dbaab */
    s3_instruction(c, 0x104dba8bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104dba8b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104dba8eu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 104dba8e MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104dba91u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 104dba91 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x104dba94u, 2u, 0x22bull, 0x0ull);
    {   /* 104dba94 SUB EAX,dword ptr [EDX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[2]);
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
    s3_instruction(c, 0x104dba96u, 3u, 0x2f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 104dba96 SAR EAX,0x2 */
    s3_instruction(c, 0x104dba99u, 1u, 0x50ull, 0x0ull);
    {   /* 104dba99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dba9au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104dba9a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104dba9du, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 104dba9d MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x104dba9fu, 1u, 0x52ull, 0x0ull);
    {   /* 104dba9f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dbaa0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104dbaa0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104dbaa3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104dbaa3 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x104dbaa6u, 5u, 0x215e8ull, 0x0ull);
    {   /* 104dbaa6 CALL 0x104dbcc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104dbaabu);
        recomp_call(c, 0x104dbcc0u);
    }
    s3_verify_return(c, 0x104dbaabu);
L_104dbaab: ;
    s3_instruction(c, 0x104dbaabu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104dbaab MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104dbab2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104dbab2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104dbab5u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104dbab5 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x104dbab8u, 5u, 0x163e8ull, 0x0ull);
    {   /* 104dbab8 CALL 0x104dbc20 */
        c->r[4] -= 4; wr32(c->r[4], 0x104dbabdu);
        recomp_call(c, 0x104dbc20u);
    }
    s3_verify_return(c, 0x104dbabdu);
    s3_instruction(c, 0x104dbabdu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104dbabd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104dbac0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104dbac0 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104dbac7u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104dbac7 MOV ESP,EBP */
    s3_instruction(c, 0x104dbac9u, 1u, 0x5dull, 0x0ull);
    {   /* 104dbac9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104dbacau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104dbaca RET */
}
void fn_104dbbb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104dbbb0u, 1u, 0x55ull, 0x0ull);
    {   /* 104dbbb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dbbb1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104dbbb1 MOV EBP,ESP */
    s3_instruction(c, 0x104dbbb3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104dbbb3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dbbb5u, 5u, 0x1053b6db68ull, 0x0ull);
    {   /* 104dbbb5 PUSH 0x1053b6db */
        uint32_t v_ = 0x1053b6dbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dbbbau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104dbbba MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104dbbc0u, 1u, 0x50ull, 0x0ull);
    {   /* 104dbbc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dbbc1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104dbbc1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104dbbc8u, 1u, 0x51ull, 0x0ull);
    {   /* 104dbbc8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dbbc9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104dbbc9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104dbbccu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104dbbcc MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104dbbd3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104dbbd3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104dbbd6u, 3u, 0x3883ull, 0x0ull);
    {   /* 104dbbd6 CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x104dbbd9u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_104dbbfb; }  /* 104dbbd9 JE 0x104dbbfb */
    s3_instruction(c, 0x104dbbdbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104dbbdb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104dbbdeu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 104dbbde MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104dbbe1u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 104dbbe1 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x104dbbe4u, 2u, 0x22bull, 0x0ull);
    {   /* 104dbbe4 SUB EAX,dword ptr [EDX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[2]);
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
    s3_instruction(c, 0x104dbbe6u, 3u, 0x2f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 104dbbe6 SAR EAX,0x2 */
    s3_instruction(c, 0x104dbbe9u, 1u, 0x50ull, 0x0ull);
    {   /* 104dbbe9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dbbeau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104dbbea MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104dbbedu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 104dbbed MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x104dbbefu, 1u, 0x52ull, 0x0ull);
    {   /* 104dbbef PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dbbf0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104dbbf0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104dbbf3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104dbbf3 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x104dbbf6u, 5u, 0x185e8ull, 0x0ull);
    {   /* 104dbbf6 CALL 0x104dbd80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104dbbfbu);
        recomp_call(c, 0x104dbd80u);
    }
    s3_verify_return(c, 0x104dbbfbu);
L_104dbbfb: ;
    s3_instruction(c, 0x104dbbfbu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104dbbfb MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104dbc02u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104dbc02 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104dbc05u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104dbc05 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x104dbc08u, 5u, 0x33e8ull, 0x0ull);
    {   /* 104dbc08 CALL 0x104dbc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x104dbc0du);
        recomp_call(c, 0x104dbc40u);
    }
    s3_verify_return(c, 0x104dbc0du);
    s3_instruction(c, 0x104dbc0du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104dbc0d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104dbc10u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104dbc10 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104dbc17u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104dbc17 MOV ESP,EBP */
    s3_instruction(c, 0x104dbc19u, 1u, 0x5dull, 0x0ull);
    {   /* 104dbc19 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104dbc1au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104dbc1a RET */
}
void fn_104dbc20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104dbc20u, 1u, 0x55ull, 0x0ull);
    {   /* 104dbc20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dbc21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104dbc21 MOV EBP,ESP */
    s3_instruction(c, 0x104dbc23u, 1u, 0x51ull, 0x0ull);
    {   /* 104dbc23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dbc24u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104dbc24 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104dbc27u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104dbc27 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104dbc2au, 5u, 0xfffffb81e8ull, 0x0ull);
    {   /* 104dbc2a CALL 0x104db7b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104dbc2fu);
        recomp_call(c, 0x104db7b0u);
    }
    s3_verify_return(c, 0x104dbc2fu);
    s3_instruction(c, 0x104dbc2fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104dbc2f MOV ESP,EBP */
    s3_instruction(c, 0x104dbc31u, 1u, 0x5dull, 0x0ull);
    {   /* 104dbc31 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104dbc32u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104dbc32 RET */
}
void fn_104dbc40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104dbc40u, 1u, 0x55ull, 0x0ull);
    {   /* 104dbc40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dbc41u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104dbc41 MOV EBP,ESP */
    s3_instruction(c, 0x104dbc43u, 1u, 0x51ull, 0x0ull);
    {   /* 104dbc43 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dbc44u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104dbc44 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104dbc47u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104dbc47 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104dbc4au, 5u, 0xfffffd21e8ull, 0x0ull);
    {   /* 104dbc4a CALL 0x104db970 */
        c->r[4] -= 4; wr32(c->r[4], 0x104dbc4fu);
        recomp_call(c, 0x104db970u);
    }
    s3_verify_return(c, 0x104dbc4fu);
    s3_instruction(c, 0x104dbc4fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104dbc4f MOV ESP,EBP */
    s3_instruction(c, 0x104dbc51u, 1u, 0x5dull, 0x0ull);
    {   /* 104dbc51 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104dbc52u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104dbc52 RET */
}
void fn_104dc640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104dc640u, 1u, 0x55ull, 0x0ull);
    {   /* 104dc640 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dc641u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104dc641 MOV EBP,ESP */
    s3_instruction(c, 0x104dc643u, 1u, 0x51ull, 0x0ull);
    {   /* 104dc643 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dc644u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104dc644 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104dc647u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104dc647 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104dc64au, 6u, 0x1055081c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1055081cu));  /* 104dc64a MOV dword ptr [EAX],0x1055081c */
    s3_instruction(c, 0x104dc650u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104dc650 MOV ESP,EBP */
    s3_instruction(c, 0x104dc652u, 1u, 0x5dull, 0x0ull);
    {   /* 104dc652 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104dc653u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104dc653 RET */
}
void fn_104dc8d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104dc8d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104dc8d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dc8d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104dc8d1 MOV EBP,ESP */
    s3_instruction(c, 0x104dc8d3u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104dc8d3 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104dc8d6u, 1u, 0x50ull, 0x0ull);
    {   /* 104dc8d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dc8d7u, 5u, 0x3bf49e8ull, 0x0ull);
    {   /* 104dc8d7 CALL 0x10518825 */
        c->r[4] -= 4; wr32(c->r[4], 0x104dc8dcu);
        recomp_call(c, 0x10518825u);
    }
    s3_verify_return(c, 0x104dc8dcu);
    s3_instruction(c, 0x104dc8dcu, 3u, 0x4c483ull, 0x0ull);
    {   /* 104dc8dc ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x104dc8dfu, 1u, 0x5dull, 0x0ull);
    {   /* 104dc8df POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104dc8e0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104dc8e0 RET */
}
void fn_104de780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104de780u, 1u, 0x55ull, 0x0ull);
    {   /* 104de780 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104de781u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104de781 MOV EBP,ESP */
    s3_instruction(c, 0x104de783u, 1u, 0x51ull, 0x0ull);
    {   /* 104de783 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104de784u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104de784 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104de787u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104de787 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104de78au, 3u, 0x4c083ull, 0x0ull);
    {   /* 104de78a ADD EAX,0x4 */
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
    s3_instruction(c, 0x104de78du, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104de78d MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104de790u, 2u, 0x139ull, 0x0ull);
    {   /* 104de790 CMP dword ptr [ECX],EAX */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x104de792u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104de7a2; }  /* 104de792 JE 0x104de7a2 */
    s3_instruction(c, 0x104de794u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104de794 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104de797u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 104de797 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x104de799u, 1u, 0x50ull, 0x0ull);
    {   /* 104de799 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104de79au, 5u, 0x3a086e8ull, 0x0ull);
    {   /* 104de79a CALL 0x10518825 */
        c->r[4] -= 4; wr32(c->r[4], 0x104de79fu);
        recomp_call(c, 0x10518825u);
    }
    s3_verify_return(c, 0x104de79fu);
    s3_instruction(c, 0x104de79fu, 3u, 0x4c483ull, 0x0ull);
    {   /* 104de79f ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
L_104de7a2: ;
    s3_instruction(c, 0x104de7a2u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104de7a2 MOV ESP,EBP */
    s3_instruction(c, 0x104de7a4u, 1u, 0x5dull, 0x0ull);
    {   /* 104de7a4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104de7a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104de7a5 RET */
}
void fn_104de940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104de940u, 1u, 0x55ull, 0x0ull);
    {   /* 104de940 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104de941u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104de941 MOV EBP,ESP */
    s3_instruction(c, 0x104de943u, 1u, 0x51ull, 0x0ull);
    {   /* 104de943 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104de944u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104de944 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104de947u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104de947 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104de94au, 6u, 0x1055083800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10550838u));  /* 104de94a MOV dword ptr [EAX],0x10550838 */
    s3_instruction(c, 0x104de950u, 5u, 0x1072a9e868ull, 0x0ull);
    {   /* 104de950 PUSH 0x1072a9e8 */
        uint32_t v_ = 0x1072a9e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104de955u, 6u, 0x1054205815ffull, 0x0ull);
    {   /* 104de955 CALL dword ptr [0x10542058] */
        uint32_t t_ = rd32(0x10542058u);
        c->r[4] -= 4; wr32(c->r[4], 0x104de95bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104de95bu);
    s3_instruction(c, 0x104de95bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104de95b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104de95eu, 3u, 0x10518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 104de95e MOV EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x104de961u, 7u, 0x1072a9f895048dull, 0x0ull);
    c->r[0] = (c->r[2] * 4u + 0x1072a9f8u);  /* 104de961 LEA EAX,dword ptr [EDX*0x4 + 0x1072a9f8] */
    s3_instruction(c, 0x104de968u, 1u, 0x50ull, 0x0ull);
    {   /* 104de968 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104de969u, 6u, 0x1054205815ffull, 0x0ull);
    {   /* 104de969 CALL dword ptr [0x10542058] */
        uint32_t t_ = rd32(0x10542058u);
        c->r[4] -= 4; wr32(c->r[4], 0x104de96fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104de96fu);
    s3_instruction(c, 0x104de96fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104de96f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104de972u, 5u, 0x12b89e8ull, 0x0ull);
    {   /* 104de972 CALL 0x104f1500 */
        c->r[4] -= 4; wr32(c->r[4], 0x104de977u);
        recomp_call(c, 0x104f1500u);
    }
    s3_verify_return(c, 0x104de977u);
    s3_instruction(c, 0x104de977u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104de977 MOV ESP,EBP */
    s3_instruction(c, 0x104de979u, 1u, 0x5dull, 0x0ull);
    {   /* 104de979 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104de97au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104de97a RET */
}
void fn_104debe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104debe0u, 1u, 0x55ull, 0x0ull);
    {   /* 104debe0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104debe1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104debe1 MOV EBP,ESP */
    s3_instruction(c, 0x104debe3u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104debe3 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104debe6u, 1u, 0x50ull, 0x0ull);
    {   /* 104debe6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104debe7u, 5u, 0x39c39e8ull, 0x0ull);
    {   /* 104debe7 CALL 0x10518825 */
        c->r[4] -= 4; wr32(c->r[4], 0x104debecu);
        recomp_call(c, 0x10518825u);
    }
    s3_verify_return(c, 0x104debecu);
    s3_instruction(c, 0x104debecu, 3u, 0x4c483ull, 0x0ull);
    {   /* 104debec ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x104debefu, 1u, 0x5dull, 0x0ull);
    {   /* 104debef POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104debf0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104debf0 RET */
}
void fn_104defa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104defa0u, 1u, 0x55ull, 0x0ull);
    {   /* 104defa0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104defa1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104defa1 MOV EBP,ESP */
    s3_instruction(c, 0x104defa3u, 1u, 0x51ull, 0x0ull);
    {   /* 104defa3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104defa4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104defa4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104defa7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104defa7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104defaau, 5u, 0x17e1e8ull, 0x0ull);
    {   /* 104defaa CALL 0x104e0790 */
        c->r[4] -= 4; wr32(c->r[4], 0x104defafu);
        recomp_call(c, 0x104e0790u);
    }
    s3_verify_return(c, 0x104defafu);
    s3_instruction(c, 0x104defafu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104defaf MOV ESP,EBP */
    s3_instruction(c, 0x104defb1u, 1u, 0x5dull, 0x0ull);
    {   /* 104defb1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104defb2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104defb2 RET */
}
void fn_104e0610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104e0610u, 1u, 0x55ull, 0x0ull);
    {   /* 104e0610 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e0611u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104e0611 MOV EBP,ESP */
    s3_instruction(c, 0x104e0613u, 2u, 0xff6aull, 0x0ull);
    {   /* 104e0613 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e0615u, 5u, 0x1053b91868ull, 0x0ull);
    {   /* 104e0615 PUSH 0x1053b918 */
        uint32_t v_ = 0x1053b918u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e061au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104e061a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104e0620u, 1u, 0x50ull, 0x0ull);
    {   /* 104e0620 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e0621u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104e0621 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104e0628u, 3u, 0xcec83ull, 0x0ull);
    {   /* 104e0628 SUB ESP,0xc */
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
    s3_instruction(c, 0x104e062bu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 104e062b MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x104e062eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104e062e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104e0635u, 1u, 0x51ull, 0x0ull);
    {   /* 104e0635 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e0636u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 104e0636 MOV EAX,ESP */
    s3_instruction(c, 0x104e0638u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 104e0638 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x104e063bu, 1u, 0x50ull, 0x0ull);
    {   /* 104e063b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e063cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104e063c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104e063fu, 5u, 0x5fce8ull, 0x0ull);
    {   /* 104e063f CALL 0x104e0c40 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e0644u);
        recomp_call(c, 0x104e0c40u);
    }
    s3_verify_return(c, 0x104e0644u);
    s3_instruction(c, 0x104e0644u, 1u, 0x51ull, 0x0ull);
    {   /* 104e0644 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e0645u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104e0645 MOV ECX,ESP */
    s3_instruction(c, 0x104e0647u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 104e0647 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x104e064au, 1u, 0x51ull, 0x0ull);
    {   /* 104e064a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e064bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104e064b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104e064eu, 5u, 0x5bde8ull, 0x0ull);
    {   /* 104e064e CALL 0x104e0c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e0653u);
        recomp_call(c, 0x104e0c10u);
    }
    s3_verify_return(c, 0x104e0653u);
    s3_instruction(c, 0x104e0653u, 5u, 0x14f8e8ull, 0x0ull);
    {   /* 104e0653 CALL 0x104e1b50 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e0658u);
        recomp_call(c, 0x104e1b50u);
    }
    s3_verify_return(c, 0x104e0658u);
    s3_instruction(c, 0x104e0658u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104e0658 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x104e065bu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104e065b MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104e0662u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104e0662 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104e0665u, 5u, 0x646e8ull, 0x0ull);
    {   /* 104e0665 CALL 0x104e0cb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e066au);
        recomp_call(c, 0x104e0cb0u);
    }
    s3_verify_return(c, 0x104e066au);
    s3_instruction(c, 0x104e066au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104e066a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104e066du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104e066d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104e0674u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104e0674 MOV ESP,EBP */
    s3_instruction(c, 0x104e0676u, 1u, 0x5dull, 0x0ull);
    {   /* 104e0676 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104e0677u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104e0677 RET */
}
void fn_104e0cb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104e0cb0u, 1u, 0x55ull, 0x0ull);
    {   /* 104e0cb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e0cb1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104e0cb1 MOV EBP,ESP */
    s3_instruction(c, 0x104e0cb3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104e0cb3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e0cb5u, 5u, 0x1053b99b68ull, 0x0ull);
    {   /* 104e0cb5 PUSH 0x1053b99b */
        uint32_t v_ = 0x1053b99bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e0cbau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104e0cba MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104e0cc0u, 1u, 0x50ull, 0x0ull);
    {   /* 104e0cc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e0cc1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104e0cc1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104e0cc8u, 1u, 0x51ull, 0x0ull);
    {   /* 104e0cc8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e0cc9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104e0cc9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104e0cccu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104e0ccc MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104e0cd3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104e0cd3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104e0cd6u, 3u, 0x3883ull, 0x0ull);
    {   /* 104e0cd6 CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x104e0cd9u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_104e0d00; }  /* 104e0cd9 JE 0x104e0d00 */
    s3_instruction(c, 0x104e0cdbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104e0cdb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104e0cdeu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 104e0cde MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104e0ce1u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 104e0ce1 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x104e0ce4u, 2u, 0x22bull, 0x0ull);
    {   /* 104e0ce4 SUB EAX,dword ptr [EDX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[2]);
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
    s3_instruction(c, 0x104e0ce6u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 104e0ce6 CDQ */
    s3_instruction(c, 0x104e0ce7u, 5u, 0x24b9ull, 0x0ull);
    c->r[1] = 0x24u;  /* 104e0ce7 MOV ECX,0x24 */
    s3_instruction(c, 0x104e0cecu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x104e0cecu);  /* 104e0cec IDIV ECX */
    s3_instruction(c, 0x104e0ceeu, 1u, 0x50ull, 0x0ull);
    {   /* 104e0cee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e0cefu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 104e0cef MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104e0cf2u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 104e0cf2 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x104e0cf4u, 1u, 0x50ull, 0x0ull);
    {   /* 104e0cf4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e0cf5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104e0cf5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104e0cf8u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104e0cf8 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x104e0cfbu, 5u, 0x360e8ull, 0x0ull);
    {   /* 104e0cfb CALL 0x104e1060 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e0d00u);
        recomp_call(c, 0x104e1060u);
    }
    s3_verify_return(c, 0x104e0d00u);
L_104e0d00: ;
    s3_instruction(c, 0x104e0d00u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104e0d00 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104e0d07u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104e0d07 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104e0d0au, 3u, 0x8c183ull, 0x0ull);
    {   /* 104e0d0a ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x104e0d0du, 5u, 0x1eee8ull, 0x0ull);
    {   /* 104e0d0d CALL 0x104e0f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e0d12u);
        recomp_call(c, 0x104e0f00u);
    }
    s3_verify_return(c, 0x104e0d12u);
    s3_instruction(c, 0x104e0d12u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104e0d12 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104e0d15u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104e0d15 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104e0d1cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104e0d1c MOV ESP,EBP */
    s3_instruction(c, 0x104e0d1eu, 1u, 0x5dull, 0x0ull);
    {   /* 104e0d1e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104e0d1fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104e0d1f RET */
}
void fn_104e0f00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104e0f00u, 1u, 0x55ull, 0x0ull);
    {   /* 104e0f00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e0f01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104e0f01 MOV EBP,ESP */
    s3_instruction(c, 0x104e0f03u, 1u, 0x51ull, 0x0ull);
    {   /* 104e0f03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e0f04u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104e0f04 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104e0f07u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104e0f07 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104e0f0au, 5u, 0xfffff7f1e8ull, 0x0ull);
    {   /* 104e0f0a CALL 0x104e0700 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e0f0fu);
        recomp_call(c, 0x104e0700u);
    }
    s3_verify_return(c, 0x104e0f0fu);
    s3_instruction(c, 0x104e0f0fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104e0f0f MOV ESP,EBP */
    s3_instruction(c, 0x104e0f11u, 1u, 0x5dull, 0x0ull);
    {   /* 104e0f11 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104e0f12u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104e0f12 RET */
}
void fn_104e1380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104e1380u, 1u, 0x55ull, 0x0ull);
    {   /* 104e1380 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e1381u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104e1381 MOV EBP,ESP */
    s3_instruction(c, 0x104e1383u, 1u, 0x51ull, 0x0ull);
    {   /* 104e1383 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e1384u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104e1384 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104e1387u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104e1387 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104e138au, 6u, 0x1055084c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1055084cu));  /* 104e138a MOV dword ptr [EAX],0x1055084c */
    s3_instruction(c, 0x104e1390u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104e1390 MOV ESP,EBP */
    s3_instruction(c, 0x104e1392u, 1u, 0x5dull, 0x0ull);
    {   /* 104e1392 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104e1393u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104e1393 RET */
}
void fn_104e17d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104e17d8u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104e17d8 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104e17dfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104e17df MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104e17e2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104e17e2 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104e17e9u, 1u, 0x5full, 0x0ull);
    {   /* 104e17e9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x104e17eau, 1u, 0x5eull, 0x0ull);
    {   /* 104e17ea POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x104e17ebu, 1u, 0x5bull, 0x0ull);
    {   /* 104e17eb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x104e17ecu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104e17ec MOV ESP,EBP */
    s3_instruction(c, 0x104e17eeu, 1u, 0x5dull, 0x0ull);
    {   /* 104e17ee POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104e17efu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104e17ef RET 0x4 */
}
void fn_104e2cc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104e2cc0u, 1u, 0x55ull, 0x0ull);
    {   /* 104e2cc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e2cc1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104e2cc1 MOV EBP,ESP */
    s3_instruction(c, 0x104e2cc3u, 2u, 0x6aull, 0x0ull);
    {   /* 104e2cc3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e2cc5u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 104e2cc5 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104e2cc8u, 1u, 0x50ull, 0x0ull);
    {   /* 104e2cc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e2cc9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104e2cc9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104e2cccu, 1u, 0x51ull, 0x0ull);
    {   /* 104e2ccc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e2ccdu, 5u, 0x89ee8ull, 0x0ull);
    {   /* 104e2ccd CALL 0x104e3570 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e2cd2u);
        recomp_call(c, 0x104e3570u);
    }
    s3_verify_return(c, 0x104e2cd2u);
    s3_instruction(c, 0x104e2cd2u, 3u, 0xcc483ull, 0x0ull);
    {   /* 104e2cd2 ADD ESP,0xc */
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
    s3_instruction(c, 0x104e2cd5u, 1u, 0x5dull, 0x0ull);
    {   /* 104e2cd5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104e2cd6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104e2cd6 RET */
}
void fn_104ec7b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104ec7b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104ec7b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104ec7b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104ec7b1 MOV EBP,ESP */
    s3_instruction(c, 0x104ec7b3u, 1u, 0x51ull, 0x0ull);
    {   /* 104ec7b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104ec7b4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104ec7b4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104ec7b7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104ec7b7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104ec7bau, 6u, 0x1055091400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10550914u));  /* 104ec7ba MOV dword ptr [EAX],0x10550914 */
    s3_instruction(c, 0x104ec7c0u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104ec7c0 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104ec7c3u, 5u, 0xfffe5ad8e8ull, 0x0ull);
    {   /* 104ec7c3 CALL 0x104d22a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104ec7c8u);
        recomp_call(c, 0x104d22a0u);
    }
    s3_verify_return(c, 0x104ec7c8u);
    s3_instruction(c, 0x104ec7c8u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104ec7c8 MOV ESP,EBP */
    s3_instruction(c, 0x104ec7cau, 1u, 0x5dull, 0x0ull);
    {   /* 104ec7ca POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104ec7cbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104ec7cb RET */
}
void fn_104f0400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104f0400u, 1u, 0x55ull, 0x0ull);
    {   /* 104f0400 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104f0401u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104f0401 MOV EBP,ESP */
    s3_instruction(c, 0x104f0403u, 1u, 0x51ull, 0x0ull);
    {   /* 104f0403 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104f0404u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104f0404 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104f0407u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104f0407 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104f040au, 6u, 0x105515c800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105515c8u));  /* 104f040a MOV dword ptr [EAX],0x105515c8 */
    s3_instruction(c, 0x104f0410u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104f0410 MOV ESP,EBP */
    s3_instruction(c, 0x104f0412u, 1u, 0x5dull, 0x0ull);
    {   /* 104f0412 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104f0413u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104f0413 RET */
}
void fn_104f0440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104f0440u, 1u, 0x55ull, 0x0ull);
    {   /* 104f0440 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104f0441u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104f0441 MOV EBP,ESP */
    s3_instruction(c, 0x104f0443u, 1u, 0x51ull, 0x0ull);
    {   /* 104f0443 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104f0444u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104f0444 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104f0447u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104f0447 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104f044au, 6u, 0x105515cc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105515ccu));  /* 104f044a MOV dword ptr [EAX],0x105515cc */
    s3_instruction(c, 0x104f0450u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104f0450 MOV ESP,EBP */
    s3_instruction(c, 0x104f0452u, 1u, 0x5dull, 0x0ull);
    {   /* 104f0452 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104f0453u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104f0453 RET */
}
void fn_104f1790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104f1790u, 1u, 0x55ull, 0x0ull);
    {   /* 104f1790 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104f1791u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104f1791 MOV EBP,ESP */
    s3_instruction(c, 0x104f1793u, 1u, 0x51ull, 0x0ull);
    {   /* 104f1793 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104f1794u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104f1794 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104f1797u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104f1797 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104f179au, 6u, 0x1055165800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10551658u));  /* 104f179a MOV dword ptr [EAX],0x10551658 */
    s3_instruction(c, 0x104f17a0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104f17a0 MOV ESP,EBP */
    s3_instruction(c, 0x104f17a2u, 1u, 0x5dull, 0x0ull);
    {   /* 104f17a2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104f17a3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104f17a3 RET */
}
void fn_104f9470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104f9470u, 6u, 0x10554f1001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x10554f10u));  /* 104f9470 MOV dword ptr [ECX],0x10554f10 */
    s3_instruction(c, 0x104f9476u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104f9476 RET */
}
void fn_104f9590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104f9590u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 104f9590 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x104f9594u, 2u, 0xc985ull, 0x0ull);
    {   /* 104f9594 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104f9596u, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_104f95bf; }  /* 104f9596 JE 0x104f95bf */
    s3_instruction(c, 0x104f9598u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 104f9598 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x104f959cu, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 104f959c LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x104f959fu, 3u, 0x3e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x3u);  /* 104f959f SHL EAX,0x3 */
    s3_instruction(c, 0x104f95a2u, 5u, 0x803dull, 0x0ull);
    {   /* 104f95a2 CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104f95a7u, 2u, 0xc76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_104f95b5; }  /* 104f95a7 JBE 0x104f95b5 */
    s3_instruction(c, 0x104f95a9u, 1u, 0x51ull, 0x0ull);
    {   /* 104f95a9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104f95aau, 5u, 0x1de17e8ull, 0x0ull);
    {   /* 104f95aa CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x104f95afu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x104f95afu);
    s3_instruction(c, 0x104f95afu, 3u, 0x4c483ull, 0x0ull);
    {   /* 104f95af ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x104f95b2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 104f95b2 RET 0x8 */
L_104f95b5: ;
    s3_instruction(c, 0x104f95b5u, 1u, 0x50ull, 0x0ull);
    {   /* 104f95b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104f95b6u, 1u, 0x51ull, 0x0ull);
    {   /* 104f95b6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104f95b7u, 5u, 0x1c6a4e8ull, 0x0ull);
    {   /* 104f95b7 CALL 0x10515c60 */
        c->r[4] -= 4; wr32(c->r[4], 0x104f95bcu);
        recomp_call(c, 0x10515c60u);
    }
    s3_verify_return(c, 0x104f95bcu);
    s3_instruction(c, 0x104f95bcu, 3u, 0x8c483ull, 0x0ull);
    {   /* 104f95bc ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
L_104f95bf: ;
    s3_instruction(c, 0x104f95bfu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 104f95bf RET 0x8 */
}
void fn_104f96a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104f96a0u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 104f96a0 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x104f96a4u, 2u, 0xc985ull, 0x0ull);
    {   /* 104f96a4 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104f96a6u, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_104f96cf; }  /* 104f96a6 JE 0x104f96cf */
    s3_instruction(c, 0x104f96a8u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 104f96a8 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x104f96acu, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 104f96ac LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x104f96afu, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 104f96af SHL EAX,0x2 */
    s3_instruction(c, 0x104f96b2u, 5u, 0x803dull, 0x0ull);
    {   /* 104f96b2 CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104f96b7u, 2u, 0xc76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_104f96c5; }  /* 104f96b7 JBE 0x104f96c5 */
    s3_instruction(c, 0x104f96b9u, 1u, 0x51ull, 0x0ull);
    {   /* 104f96b9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104f96bau, 5u, 0x1dd07e8ull, 0x0ull);
    {   /* 104f96ba CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x104f96bfu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x104f96bfu);
    s3_instruction(c, 0x104f96bfu, 3u, 0x4c483ull, 0x0ull);
    {   /* 104f96bf ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x104f96c2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 104f96c2 RET 0x8 */
L_104f96c5: ;
    s3_instruction(c, 0x104f96c5u, 1u, 0x50ull, 0x0ull);
    {   /* 104f96c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104f96c6u, 1u, 0x51ull, 0x0ull);
    {   /* 104f96c6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104f96c7u, 5u, 0x1c594e8ull, 0x0ull);
    {   /* 104f96c7 CALL 0x10515c60 */
        c->r[4] -= 4; wr32(c->r[4], 0x104f96ccu);
        recomp_call(c, 0x10515c60u);
    }
    s3_verify_return(c, 0x104f96ccu);
    s3_instruction(c, 0x104f96ccu, 3u, 0x8c483ull, 0x0ull);
    {   /* 104f96cc ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
L_104f96cf: ;
    s3_instruction(c, 0x104f96cfu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 104f96cf RET 0x8 */
}
void fn_104f9cc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104f9cc0u, 1u, 0x56ull, 0x0ull);
    {   /* 104f9cc0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104f9cc1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 104f9cc1 MOV ESI,ECX */
    s3_instruction(c, 0x104f9cc3u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 104f9cc3 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x104f9cc5u, 1u, 0x50ull, 0x0ull);
    {   /* 104f9cc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104f9cc6u, 6u, 0x1054207015ffull, 0x0ull);
    {   /* 104f9cc6 CALL dword ptr [0x10542070] */
        uint32_t t_ = rd32(0x10542070u);
        c->r[4] -= 4; wr32(c->r[4], 0x104f9cccu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104f9cccu);
    s3_instruction(c, 0x104f9cccu, 6u, 0x6c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x0u));  /* 104f9ccc MOV dword ptr [ESI],0x0 */
    s3_instruction(c, 0x104f9cd2u, 1u, 0x5eull, 0x0ull);
    {   /* 104f9cd2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x104f9cd3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104f9cd3 RET */
}
void fn_104f9f60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104f9f60u, 3u, 0x4c183ull, 0x0ull);
    {   /* 104f9f60 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x104f9f63u, 5u, 0xfff07e28e9ull, 0x0ull);
    c->eip = 0x104f9f63u; recomp_jump(c, 0x10401d90u); return;  /* 104f9f63 JMP 0x10401d90 */
}
void fn_104f9f70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104f9f70u, 3u, 0x4c183ull, 0x0ull);
    {   /* 104f9f70 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x104f9f73u, 5u, 0xfff07e18e9ull, 0x0ull);
    c->eip = 0x104f9f73u; recomp_jump(c, 0x10401d90u); return;  /* 104f9f73 JMP 0x10401d90 */
}
void fn_104fa3e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104fa3e0u, 1u, 0xccull, 0x0ull);
    recomp_int(c, 3u);  /* 104fa3e0 INT3 */
}
void fn_104fa460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104fa460u, 1u, 0x56ull, 0x0ull);
    {   /* 104fa460 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104fa461u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 104fa461 MOV ESI,ECX */
    s3_instruction(c, 0x104fa463u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 104fa463 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x104fa466u, 2u, 0xc085ull, 0x0ull);
    {   /* 104fa466 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104fa468u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104fa487; }  /* 104fa468 JE 0x104fa487 */
    s3_instruction(c, 0x104fa46au, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 104fa46a MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x104fa46du, 1u, 0x50ull, 0x0ull);
    {   /* 104fa46d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104fa46eu, 5u, 0xfffff93de8ull, 0x0ull);
    {   /* 104fa46e CALL 0x104f9db0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104fa473u);
        recomp_call(c, 0x104f9db0u);
    }
    s3_verify_return(c, 0x104fa473u);
    s3_instruction(c, 0x104fa473u, 3u, 0x87689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[6]));  /* 104fa473 MOV dword ptr [ESI + 0x8],ESI */
    s3_instruction(c, 0x104fa476u, 7u, 0x446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0x0u));  /* 104fa476 MOV dword ptr [ESI + 0x4],0x0 */
    s3_instruction(c, 0x104fa47du, 3u, 0xc7689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[6]));  /* 104fa47d MOV dword ptr [ESI + 0xc],ESI */
    s3_instruction(c, 0x104fa480u, 7u, 0x1046c7ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(0x0u));  /* 104fa480 MOV dword ptr [ESI + 0x10],0x0 */
L_104fa487: ;
    s3_instruction(c, 0x104fa487u, 1u, 0x5eull, 0x0ull);
    {   /* 104fa487 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x104fa488u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104fa488 RET */
}
void fn_104fa7d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104fa7d0u, 1u, 0xccull, 0x0ull);
    recomp_int(c, 3u);  /* 104fa7d0 INT3 */
}
void fn_104fad10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104fad10u, 1u, 0x56ull, 0x0ull);
    {   /* 104fad10 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104fad11u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 104fad11 MOV ESI,ECX */
    s3_instruction(c, 0x104fad13u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 104fad13 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x104fad16u, 2u, 0xc085ull, 0x0ull);
    {   /* 104fad16 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104fad18u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104fad37; }  /* 104fad18 JE 0x104fad37 */
    s3_instruction(c, 0x104fad1au, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 104fad1a MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x104fad1du, 1u, 0x50ull, 0x0ull);
    {   /* 104fad1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104fad1eu, 5u, 0xfffff93de8ull, 0x0ull);
    {   /* 104fad1e CALL 0x104fa660 */
        c->r[4] -= 4; wr32(c->r[4], 0x104fad23u);
        recomp_call(c, 0x104fa660u);
    }
    s3_verify_return(c, 0x104fad23u);
    s3_instruction(c, 0x104fad23u, 3u, 0x87689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[6]));  /* 104fad23 MOV dword ptr [ESI + 0x8],ESI */
    s3_instruction(c, 0x104fad26u, 7u, 0x446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0x0u));  /* 104fad26 MOV dword ptr [ESI + 0x4],0x0 */
    s3_instruction(c, 0x104fad2du, 3u, 0xc7689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[6]));  /* 104fad2d MOV dword ptr [ESI + 0xc],ESI */
    s3_instruction(c, 0x104fad30u, 7u, 0x1046c7ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(0x0u));  /* 104fad30 MOV dword ptr [ESI + 0x10],0x0 */
L_104fad37: ;
    s3_instruction(c, 0x104fad37u, 1u, 0x5eull, 0x0ull);
    {   /* 104fad37 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x104fad38u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104fad38 RET */
}
void fn_10509340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10509340u, 6u, 0x10556fa401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x10556fa4u));  /* 10509340 MOV dword ptr [ECX],0x10556fa4 */
    s3_instruction(c, 0x10509346u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10509346 RET */
}
void fn_10509a20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10509a20u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 10509a20 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x10509a24u, 2u, 0xc985ull, 0x0ull);
    {   /* 10509a24 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10509a26u, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_10509a4f; }  /* 10509a26 JE 0x10509a4f */
    s3_instruction(c, 0x10509a28u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 10509a28 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x10509a2cu, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 10509a2c LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x10509a2fu, 3u, 0x3e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x3u);  /* 10509a2f SHL EAX,0x3 */
    s3_instruction(c, 0x10509a32u, 5u, 0x803dull, 0x0ull);
    {   /* 10509a32 CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10509a37u, 2u, 0xc76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_10509a45; }  /* 10509a37 JBE 0x10509a45 */
    s3_instruction(c, 0x10509a39u, 1u, 0x51ull, 0x0ull);
    {   /* 10509a39 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10509a3au, 5u, 0xd987e8ull, 0x0ull);
    {   /* 10509a3a CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10509a3fu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10509a3fu);
    s3_instruction(c, 0x10509a3fu, 3u, 0x4c483ull, 0x0ull);
    {   /* 10509a3f ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x10509a42u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10509a42 RET 0x8 */
L_10509a45: ;
    s3_instruction(c, 0x10509a45u, 1u, 0x50ull, 0x0ull);
    {   /* 10509a45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10509a46u, 1u, 0x51ull, 0x0ull);
    {   /* 10509a46 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10509a47u, 5u, 0xc214e8ull, 0x0ull);
    {   /* 10509a47 CALL 0x10515c60 */
        c->r[4] -= 4; wr32(c->r[4], 0x10509a4cu);
        recomp_call(c, 0x10515c60u);
    }
    s3_verify_return(c, 0x10509a4cu);
    s3_instruction(c, 0x10509a4cu, 3u, 0x8c483ull, 0x0ull);
    {   /* 10509a4c ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
L_10509a4f: ;
    s3_instruction(c, 0x10509a4fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10509a4f RET 0x8 */
}
void fn_1050a3e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050a3e0u, 3u, 0x4c183ull, 0x0ull);
    {   /* 1050a3e0 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x1050a3e3u, 5u, 0xffef79a8e9ull, 0x0ull);
    c->eip = 0x1050a3e3u; recomp_jump(c, 0x10401d90u); return;  /* 1050a3e3 JMP 0x10401d90 */
}
void fn_1050b0b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050b0b0u, 1u, 0x56ull, 0x0ull);
    {   /* 1050b0b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b0b1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1050b0b1 MOV ESI,ECX */
    s3_instruction(c, 0x1050b0b3u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 1050b0b3 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x1050b0b6u, 2u, 0xc085ull, 0x0ull);
    {   /* 1050b0b6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b0b8u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050b0d7; }  /* 1050b0b8 JE 0x1050b0d7 */
    s3_instruction(c, 0x1050b0bau, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 1050b0ba MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x1050b0bdu, 1u, 0x50ull, 0x0ull);
    {   /* 1050b0bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b0beu, 5u, 0xfffff00de8ull, 0x0ull);
    {   /* 1050b0be CALL 0x1050a0d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b0c3u);
        recomp_call(c, 0x1050a0d0u);
    }
    s3_verify_return(c, 0x1050b0c3u);
    s3_instruction(c, 0x1050b0c3u, 3u, 0x87689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[6]));  /* 1050b0c3 MOV dword ptr [ESI + 0x8],ESI */
    s3_instruction(c, 0x1050b0c6u, 7u, 0x446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0x0u));  /* 1050b0c6 MOV dword ptr [ESI + 0x4],0x0 */
    s3_instruction(c, 0x1050b0cdu, 3u, 0xc7689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[6]));  /* 1050b0cd MOV dword ptr [ESI + 0xc],ESI */
    s3_instruction(c, 0x1050b0d0u, 7u, 0x1046c7ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(0x0u));  /* 1050b0d0 MOV dword ptr [ESI + 0x10],0x0 */
L_1050b0d7: ;
    s3_instruction(c, 0x1050b0d7u, 1u, 0x5eull, 0x0ull);
    {   /* 1050b0d7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050b0d8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050b0d8 RET */
}
void fn_1050b0e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050b0e0u, 1u, 0x56ull, 0x0ull);
    {   /* 1050b0e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b0e1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1050b0e1 MOV ESI,ECX */
    s3_instruction(c, 0x1050b0e3u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 1050b0e3 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x1050b0e6u, 2u, 0xc085ull, 0x0ull);
    {   /* 1050b0e6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b0e8u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050b107; }  /* 1050b0e8 JE 0x1050b107 */
    s3_instruction(c, 0x1050b0eau, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 1050b0ea MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x1050b0edu, 1u, 0x50ull, 0x0ull);
    {   /* 1050b0ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b0eeu, 5u, 0xfffff01de8ull, 0x0ull);
    {   /* 1050b0ee CALL 0x1050a110 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b0f3u);
        recomp_call(c, 0x1050a110u);
    }
    s3_verify_return(c, 0x1050b0f3u);
    s3_instruction(c, 0x1050b0f3u, 3u, 0x87689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[6]));  /* 1050b0f3 MOV dword ptr [ESI + 0x8],ESI */
    s3_instruction(c, 0x1050b0f6u, 7u, 0x446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0x0u));  /* 1050b0f6 MOV dword ptr [ESI + 0x4],0x0 */
    s3_instruction(c, 0x1050b0fdu, 3u, 0xc7689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[6]));  /* 1050b0fd MOV dword ptr [ESI + 0xc],ESI */
    s3_instruction(c, 0x1050b100u, 7u, 0x1046c7ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(0x0u));  /* 1050b100 MOV dword ptr [ESI + 0x10],0x0 */
L_1050b107: ;
    s3_instruction(c, 0x1050b107u, 1u, 0x5eull, 0x0ull);
    {   /* 1050b107 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050b108u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050b108 RET */
}
void fn_1050b580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050b580u, 1u, 0xccull, 0x0ull);
    recomp_int(c, 3u);  /* 1050b580 INT3 */
}
void fn_1050bf60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050bf60u, 2u, 0xff6aull, 0x0ull);
    {   /* 1050bf60 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050bf62u, 5u, 0x1053f37d68ull, 0x0ull);
    {   /* 1050bf62 PUSH 0x1053f37d */
        uint32_t v_ = 0x1053f37du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050bf67u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050bf67 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050bf6du, 1u, 0x50ull, 0x0ull);
    {   /* 1050bf6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050bf6eu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050bf6e MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050bf75u, 1u, 0x51ull, 0x0ull);
    {   /* 1050bf75 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050bf76u, 1u, 0x56ull, 0x0ull);
    {   /* 1050bf76 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050bf77u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1050bf77 MOV ESI,ECX */
    s3_instruction(c, 0x1050bf79u, 1u, 0x57ull, 0x0ull);
    {   /* 1050bf79 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050bf7au, 4u, 0x8247489ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[6]));  /* 1050bf7a MOV dword ptr [ESP + 0x8],ESI */
    s3_instruction(c, 0x1050bf7eu, 6u, 0x10556fbc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x10556fbcu));  /* 1050bf7e MOV dword ptr [ESI],0x10556fbc */
    s3_instruction(c, 0x1050bf84u, 3u, 0x3c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x3cu));  /* 1050bf84 MOV EAX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x1050bf87u, 2u, 0xc085ull, 0x0ull);
    {   /* 1050bf87 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050bf89u, 3u, 0x2c7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x2cu);  /* 1050bf89 LEA EDI,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x1050bf8cu, 8u, 0x6142444c7ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(0x6u));  /* 1050bf8c MOV dword ptr [ESP + 0x14],0x6 */
    s3_instruction(c, 0x1050bf94u, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050bfb5; }  /* 1050bf94 JE 0x1050bfb5 */
    s3_instruction(c, 0x1050bf96u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 1050bf96 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x1050bf99u, 1u, 0x50ull, 0x0ull);
    {   /* 1050bf99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050bf9au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 1050bf9a MOV ECX,EDI */
    s3_instruction(c, 0x1050bf9cu, 5u, 0xfffff9cfe8ull, 0x0ull);
    {   /* 1050bf9c CALL 0x1050b970 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050bfa1u);
        recomp_call(c, 0x1050b970u);
    }
    s3_verify_return(c, 0x1050bfa1u);
    s3_instruction(c, 0x1050bfa1u, 3u, 0x87f89ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[7]));  /* 1050bfa1 MOV dword ptr [EDI + 0x8],EDI */
    s3_instruction(c, 0x1050bfa4u, 7u, 0x447c7ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(0x0u));  /* 1050bfa4 MOV dword ptr [EDI + 0x4],0x0 */
    s3_instruction(c, 0x1050bfabu, 3u, 0xc7f89ull, 0x0ull);
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[7]));  /* 1050bfab MOV dword ptr [EDI + 0xc],EDI */
    s3_instruction(c, 0x1050bfaeu, 7u, 0x1047c7ull, 0x0ull);
    wr32((c->r[7] + 0x10u), (uint32_t)(0x0u));  /* 1050bfae MOV dword ptr [EDI + 0x10],0x0 */
L_1050bfb5: ;
    s3_instruction(c, 0x1050bfb5u, 3u, 0x28468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x28u));  /* 1050bfb5 MOV EAX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x1050bfb8u, 3u, 0x10e883ull, 0x0ull);
    {   /* 1050bfb8 SUB EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x1050bfbbu, 5u, 0x5142444c6ull, 0x0ull);
    wr8((c->r[4] + 0x14u), (uint8_t)(0x5u));  /* 1050bfbb MOV byte ptr [ESP + 0x14],0x5 */
    s3_instruction(c, 0x1050bfc0u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 1050bfc0 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x1050bfc3u, 3u, 0xffca83ull, 0x0ull);
    {   /* 1050bfc3 OR EDX,0xffffffff */
        uint32_t r_ = (c->r[2] | 0xffffffffu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050bfc6u, 4u, 0x11c10ff0ull, 0x0ull);
    {   /* 1050bfc6 XADD.LOCK dword ptr [ECX],EDX */
        uint32_t ad_ = c->r[1];
        uint32_t b_ = c->r[2];
        uint32_t a_ = recomp_lock_xadd32(ad_, (uint32_t)b_);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = a_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050bfcau, 1u, 0x4aull, 0x0ull);
    {   /* 1050bfca DEC EDX */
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
    s3_instruction(c, 0x1050bfcbu, 2u, 0xd285ull, 0x0ull);
    {   /* 1050bfcb TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050bfcdu, 2u, 0x87full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_1050bfd7; }  /* 1050bfcd JG 0x1050bfd7 */
    s3_instruction(c, 0x1050bfcfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1050bfcf MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1050bfd1u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1050bfd1 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1050bfd3u, 1u, 0x50ull, 0x0ull);
    {   /* 1050bfd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050bfd4u, 3u, 0x452ffull, 0x0ull);
    {   /* 1050bfd4 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x1050bfd7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1050bfd7u);
L_1050bfd7: ;
    s3_instruction(c, 0x1050bfd7u, 3u, 0x24468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 1050bfd7 MOV EAX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x1050bfdau, 3u, 0x10e883ull, 0x0ull);
    {   /* 1050bfda SUB EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x1050bfddu, 5u, 0x4142444c6ull, 0x0ull);
    wr8((c->r[4] + 0x14u), (uint8_t)(0x4u));  /* 1050bfdd MOV byte ptr [ESP + 0x14],0x4 */
    s3_instruction(c, 0x1050bfe2u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 1050bfe2 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x1050bfe5u, 3u, 0xffca83ull, 0x0ull);
    {   /* 1050bfe5 OR EDX,0xffffffff */
        uint32_t r_ = (c->r[2] | 0xffffffffu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050bfe8u, 4u, 0x11c10ff0ull, 0x0ull);
    {   /* 1050bfe8 XADD.LOCK dword ptr [ECX],EDX */
        uint32_t ad_ = c->r[1];
        uint32_t b_ = c->r[2];
        uint32_t a_ = recomp_lock_xadd32(ad_, (uint32_t)b_);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = a_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050bfecu, 1u, 0x4aull, 0x0ull);
    {   /* 1050bfec DEC EDX */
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
    s3_instruction(c, 0x1050bfedu, 2u, 0xd285ull, 0x0ull);
    {   /* 1050bfed TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050bfefu, 2u, 0x87full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_1050bff9; }  /* 1050bfef JG 0x1050bff9 */
    s3_instruction(c, 0x1050bff1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1050bff1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1050bff3u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1050bff3 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1050bff5u, 1u, 0x50ull, 0x0ull);
    {   /* 1050bff5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050bff6u, 3u, 0x452ffull, 0x0ull);
    {   /* 1050bff6 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x1050bff9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1050bff9u);
L_1050bff9: ;
    s3_instruction(c, 0x1050bff9u, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 1050bff9 MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x1050bffcu, 3u, 0x10e883ull, 0x0ull);
    {   /* 1050bffc SUB EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x1050bfffu, 5u, 0x3142444c6ull, 0x0ull);
    wr8((c->r[4] + 0x14u), (uint8_t)(0x3u));  /* 1050bfff MOV byte ptr [ESP + 0x14],0x3 */
    s3_instruction(c, 0x1050c004u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 1050c004 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x1050c007u, 3u, 0xffca83ull, 0x0ull);
    {   /* 1050c007 OR EDX,0xffffffff */
        uint32_t r_ = (c->r[2] | 0xffffffffu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050c00au, 4u, 0x11c10ff0ull, 0x0ull);
    {   /* 1050c00a XADD.LOCK dword ptr [ECX],EDX */
        uint32_t ad_ = c->r[1];
        uint32_t b_ = c->r[2];
        uint32_t a_ = recomp_lock_xadd32(ad_, (uint32_t)b_);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = a_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050c00eu, 1u, 0x4aull, 0x0ull);
    {   /* 1050c00e DEC EDX */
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
    s3_instruction(c, 0x1050c00fu, 2u, 0xd285ull, 0x0ull);
    {   /* 1050c00f TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050c011u, 2u, 0x87full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_1050c01b; }  /* 1050c011 JG 0x1050c01b */
    s3_instruction(c, 0x1050c013u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1050c013 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1050c015u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1050c015 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1050c017u, 1u, 0x50ull, 0x0ull);
    {   /* 1050c017 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c018u, 3u, 0x452ffull, 0x0ull);
    {   /* 1050c018 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x1050c01bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1050c01bu);
L_1050c01b: ;
    s3_instruction(c, 0x1050c01bu, 3u, 0x1c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 1050c01b MOV EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x1050c01eu, 3u, 0x10e883ull, 0x0ull);
    {   /* 1050c01e SUB EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x1050c021u, 5u, 0x2142444c6ull, 0x0ull);
    wr8((c->r[4] + 0x14u), (uint8_t)(0x2u));  /* 1050c021 MOV byte ptr [ESP + 0x14],0x2 */
    s3_instruction(c, 0x1050c026u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 1050c026 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x1050c029u, 3u, 0xffca83ull, 0x0ull);
    {   /* 1050c029 OR EDX,0xffffffff */
        uint32_t r_ = (c->r[2] | 0xffffffffu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050c02cu, 4u, 0x11c10ff0ull, 0x0ull);
    {   /* 1050c02c XADD.LOCK dword ptr [ECX],EDX */
        uint32_t ad_ = c->r[1];
        uint32_t b_ = c->r[2];
        uint32_t a_ = recomp_lock_xadd32(ad_, (uint32_t)b_);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = a_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050c030u, 1u, 0x4aull, 0x0ull);
    {   /* 1050c030 DEC EDX */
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
    s3_instruction(c, 0x1050c031u, 2u, 0xd285ull, 0x0ull);
    {   /* 1050c031 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050c033u, 2u, 0x87full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_1050c03d; }  /* 1050c033 JG 0x1050c03d */
    s3_instruction(c, 0x1050c035u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1050c035 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1050c037u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1050c037 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1050c039u, 1u, 0x50ull, 0x0ull);
    {   /* 1050c039 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c03au, 3u, 0x452ffull, 0x0ull);
    {   /* 1050c03a CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x1050c03du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1050c03du);
L_1050c03d: ;
    s3_instruction(c, 0x1050c03du, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 1050c03d MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x1050c040u, 3u, 0x10e883ull, 0x0ull);
    {   /* 1050c040 SUB EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x1050c043u, 5u, 0x1142444c6ull, 0x0ull);
    wr8((c->r[4] + 0x14u), (uint8_t)(0x1u));  /* 1050c043 MOV byte ptr [ESP + 0x14],0x1 */
    s3_instruction(c, 0x1050c048u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 1050c048 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x1050c04bu, 3u, 0xffca83ull, 0x0ull);
    {   /* 1050c04b OR EDX,0xffffffff */
        uint32_t r_ = (c->r[2] | 0xffffffffu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050c04eu, 4u, 0x11c10ff0ull, 0x0ull);
    {   /* 1050c04e XADD.LOCK dword ptr [ECX],EDX */
        uint32_t ad_ = c->r[1];
        uint32_t b_ = c->r[2];
        uint32_t a_ = recomp_lock_xadd32(ad_, (uint32_t)b_);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = a_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050c052u, 1u, 0x4aull, 0x0ull);
    {   /* 1050c052 DEC EDX */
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
    s3_instruction(c, 0x1050c053u, 2u, 0xd285ull, 0x0ull);
    {   /* 1050c053 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050c055u, 2u, 0x87full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_1050c05f; }  /* 1050c055 JG 0x1050c05f */
    s3_instruction(c, 0x1050c057u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1050c057 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1050c059u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1050c059 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1050c05bu, 1u, 0x50ull, 0x0ull);
    {   /* 1050c05b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c05cu, 3u, 0x452ffull, 0x0ull);
    {   /* 1050c05c CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x1050c05fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1050c05fu);
L_1050c05f: ;
    s3_instruction(c, 0x1050c05fu, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 1050c05f MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x1050c062u, 3u, 0x10e883ull, 0x0ull);
    {   /* 1050c062 SUB EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x1050c065u, 5u, 0x142444c6ull, 0x0ull);
    wr8((c->r[4] + 0x14u), (uint8_t)(0x0u));  /* 1050c065 MOV byte ptr [ESP + 0x14],0x0 */
    s3_instruction(c, 0x1050c06au, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 1050c06a LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x1050c06du, 3u, 0xffca83ull, 0x0ull);
    {   /* 1050c06d OR EDX,0xffffffff */
        uint32_t r_ = (c->r[2] | 0xffffffffu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050c070u, 4u, 0x11c10ff0ull, 0x0ull);
    {   /* 1050c070 XADD.LOCK dword ptr [ECX],EDX */
        uint32_t ad_ = c->r[1];
        uint32_t b_ = c->r[2];
        uint32_t a_ = recomp_lock_xadd32(ad_, (uint32_t)b_);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = a_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050c074u, 1u, 0x4aull, 0x0ull);
    {   /* 1050c074 DEC EDX */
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
    s3_instruction(c, 0x1050c075u, 2u, 0xd285ull, 0x0ull);
    {   /* 1050c075 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050c077u, 2u, 0x87full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_1050c081; }  /* 1050c077 JG 0x1050c081 */
    s3_instruction(c, 0x1050c079u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1050c079 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1050c07bu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1050c07b MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1050c07du, 1u, 0x50ull, 0x0ull);
    {   /* 1050c07d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c07eu, 3u, 0x452ffull, 0x0ull);
    {   /* 1050c07e CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x1050c081u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1050c081u);
L_1050c081: ;
    s3_instruction(c, 0x1050c081u, 3u, 0x10768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x10u));  /* 1050c081 MOV ESI,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x1050c084u, 3u, 0x10ee83ull, 0x0ull);
    {   /* 1050c084 SUB ESI,0x10 */
        uint32_t a_ = c->r[6], b_ = 0x10u;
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
    s3_instruction(c, 0x1050c087u, 8u, 0xffffffff142444c7ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(0xffffffffu));  /* 1050c087 MOV dword ptr [ESP + 0x14],0xffffffff */
    s3_instruction(c, 0x1050c08fu, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 1050c08f LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x1050c092u, 3u, 0xffc983ull, 0x0ull);
    {   /* 1050c092 OR ECX,0xffffffff */
        uint32_t r_ = (c->r[1] | 0xffffffffu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050c095u, 4u, 0x8c10ff0ull, 0x0ull);
    {   /* 1050c095 XADD.LOCK dword ptr [EAX],ECX */
        uint32_t ad_ = c->r[0];
        uint32_t b_ = c->r[1];
        uint32_t a_ = recomp_lock_xadd32(ad_, (uint32_t)b_);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = a_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050c099u, 1u, 0x49ull, 0x0ull);
    {   /* 1050c099 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050c09au, 2u, 0xc985ull, 0x0ull);
    {   /* 1050c09a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050c09cu, 2u, 0x87full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_1050c0a6; }  /* 1050c09c JG 0x1050c0a6 */
    s3_instruction(c, 0x1050c09eu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 1050c09e MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x1050c0a0u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1050c0a0 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1050c0a2u, 1u, 0x56ull, 0x0ull);
    {   /* 1050c0a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c0a3u, 3u, 0x452ffull, 0x0ull);
    {   /* 1050c0a3 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x1050c0a6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1050c0a6u);
L_1050c0a6: ;
    s3_instruction(c, 0x1050c0a6u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 1050c0a6 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x1050c0aau, 1u, 0x5full, 0x0ull);
    {   /* 1050c0aa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1050c0abu, 1u, 0x5eull, 0x0ull);
    {   /* 1050c0ab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050c0acu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050c0ac MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050c0b3u, 3u, 0x10c483ull, 0x0ull);
    {   /* 1050c0b3 ADD ESP,0x10 */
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
    s3_instruction(c, 0x1050c0b6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050c0b6 RET */
}
void fn_1050c239(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050c239u, 1u, 0xccull, 0x0ull);
    recomp_int(c, 3u);  /* 1050c239 INT3 */
}
void fn_1050cba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050cba0u, 6u, 0x1055700c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x1055700cu));  /* 1050cba0 MOV dword ptr [ECX],0x1055700c */
    s3_instruction(c, 0x1050cba6u, 5u, 0xfffff3b5e9ull, 0x0ull);
    c->eip = 0x1050cba6u; recomp_jump(c, 0x1050bf60u); return;  /* 1050cba6 JMP 0x1050bf60 */
}
void fn_1050ec10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050ec10u, 6u, 0x10557d1001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x10557d10u));  /* 1050ec10 MOV dword ptr [ECX],0x10557d10 */
    s3_instruction(c, 0x1050ec16u, 5u, 0xffffd345e9ull, 0x0ull);
    c->eip = 0x1050ec16u; recomp_jump(c, 0x1050bf60u); return;  /* 1050ec16 JMP 0x1050bf60 */
}
void fn_105117f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105117f0u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 105117f0 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x105117f4u, 2u, 0xc985ull, 0x0ull);
    {   /* 105117f4 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x105117f6u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_1051181c; }  /* 105117f6 JE 0x1051181c */
    s3_instruction(c, 0x105117f8u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 105117f8 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x105117fcu, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 105117fc SHL EAX,0x2 */
    s3_instruction(c, 0x105117ffu, 5u, 0x803dull, 0x0ull);
    {   /* 105117ff CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10511804u, 2u, 0xc76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_10511812; }  /* 10511804 JBE 0x10511812 */
    s3_instruction(c, 0x10511806u, 1u, 0x51ull, 0x0ull);
    {   /* 10511806 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10511807u, 5u, 0x5bbae8ull, 0x0ull);
    {   /* 10511807 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1051180cu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1051180cu);
    s3_instruction(c, 0x1051180cu, 3u, 0x4c483ull, 0x0ull);
    {   /* 1051180c ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x1051180fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1051180f RET 0x8 */
L_10511812: ;
    s3_instruction(c, 0x10511812u, 1u, 0x50ull, 0x0ull);
    {   /* 10511812 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10511813u, 1u, 0x51ull, 0x0ull);
    {   /* 10511813 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10511814u, 5u, 0x4447e8ull, 0x0ull);
    {   /* 10511814 CALL 0x10515c60 */
        c->r[4] -= 4; wr32(c->r[4], 0x10511819u);
        recomp_call(c, 0x10515c60u);
    }
    s3_verify_return(c, 0x10511819u);
    s3_instruction(c, 0x10511819u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10511819 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
L_1051181c: ;
    s3_instruction(c, 0x1051181cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1051181c RET 0x8 */
}
void fn_10512bb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10512bb0u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 10512bb0 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x10512bb2u, 2u, 0xd285ull, 0x0ull);
    {   /* 10512bb2 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10512bb4u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_10512bdc; }  /* 10512bb4 JE 0x10512bdc */
    s3_instruction(c, 0x10512bb6u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 10512bb6 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x10512bb9u, 2u, 0xc22bull, 0x0ull);
    {   /* 10512bb9 SUB EAX,EDX */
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
    s3_instruction(c, 0x10512bbbu, 3u, 0x2f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 10512bbb SAR EAX,0x2 */
    s3_instruction(c, 0x10512bbeu, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 10512bbe SHL EAX,0x2 */
    s3_instruction(c, 0x10512bc1u, 5u, 0x803dull, 0x0ull);
    {   /* 10512bc1 CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10512bc6u, 2u, 0xa76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_10512bd2; }  /* 10512bc6 JBE 0x10512bd2 */
    s3_instruction(c, 0x10512bc8u, 1u, 0x52ull, 0x0ull);
    {   /* 10512bc8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10512bc9u, 5u, 0x47f8e8ull, 0x0ull);
    {   /* 10512bc9 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10512bceu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10512bceu);
    s3_instruction(c, 0x10512bceu, 3u, 0x4c483ull, 0x0ull);
    {   /* 10512bce ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x10512bd1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10512bd1 RET */
L_10512bd2: ;
    s3_instruction(c, 0x10512bd2u, 1u, 0x50ull, 0x0ull);
    {   /* 10512bd2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10512bd3u, 1u, 0x52ull, 0x0ull);
    {   /* 10512bd3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10512bd4u, 5u, 0x3087e8ull, 0x0ull);
    {   /* 10512bd4 CALL 0x10515c60 */
        c->r[4] -= 4; wr32(c->r[4], 0x10512bd9u);
        recomp_call(c, 0x10515c60u);
    }
    s3_verify_return(c, 0x10512bd9u);
    s3_instruction(c, 0x10512bd9u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10512bd9 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
L_10512bdc: ;
    s3_instruction(c, 0x10512bdcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10512bdc RET */
}
void fn_10513700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10513700u, 3u, 0x14418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x14u));  /* 10513700 MOV EAX,dword ptr [ECX + 0x14] */
    s3_instruction(c, 0x10513703u, 3u, 0x10518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0x10u);  /* 10513703 LEA EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x10513706u, 2u, 0xc23bull, 0x0ull);
    {   /* 10513706 CMP EAX,EDX */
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
    s3_instruction(c, 0x10513708u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_1051372d; }  /* 10513708 JE 0x1051372d */
    s3_instruction(c, 0x1051370au, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 1051370a MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x1051370cu, 2u, 0xc985ull, 0x0ull);
    {   /* 1051370c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1051370eu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1051372d; }  /* 1051370e JE 0x1051372d */
    s3_instruction(c, 0x10513710u, 2u, 0xc12bull, 0x0ull);
    {   /* 10513710 SUB EAX,ECX */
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
    s3_instruction(c, 0x10513712u, 5u, 0x803dull, 0x0ull);
    {   /* 10513712 CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10513717u, 2u, 0xa76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_10513723; }  /* 10513717 JBE 0x10513723 */
    s3_instruction(c, 0x10513719u, 1u, 0x51ull, 0x0ull);
    {   /* 10513719 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051371au, 5u, 0x3ca7e8ull, 0x0ull);
    {   /* 1051371a CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1051371fu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1051371fu);
    s3_instruction(c, 0x1051371fu, 3u, 0x4c483ull, 0x0ull);
    {   /* 1051371f ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x10513722u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10513722 RET */
L_10513723: ;
    s3_instruction(c, 0x10513723u, 1u, 0x50ull, 0x0ull);
    {   /* 10513723 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10513724u, 1u, 0x51ull, 0x0ull);
    {   /* 10513724 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10513725u, 5u, 0x2536e8ull, 0x0ull);
    {   /* 10513725 CALL 0x10515c60 */
        c->r[4] -= 4; wr32(c->r[4], 0x1051372au);
        recomp_call(c, 0x10515c60u);
    }
    s3_verify_return(c, 0x1051372au);
    s3_instruction(c, 0x1051372au, 3u, 0x8c483ull, 0x0ull);
    {   /* 1051372a ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
L_1051372d: ;
    s3_instruction(c, 0x1051372du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1051372d RET */
}
void fn_10513980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10513980u, 3u, 0x14418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x14u));  /* 10513980 MOV EAX,dword ptr [ECX + 0x14] */
    s3_instruction(c, 0x10513983u, 3u, 0x10518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0x10u);  /* 10513983 LEA EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x10513986u, 2u, 0xc23bull, 0x0ull);
    {   /* 10513986 CMP EAX,EDX */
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
    s3_instruction(c, 0x10513988u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_105139ad; }  /* 10513988 JE 0x105139ad */
    s3_instruction(c, 0x1051398au, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 1051398a MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x1051398cu, 2u, 0xc985ull, 0x0ull);
    {   /* 1051398c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1051398eu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_105139ad; }  /* 1051398e JE 0x105139ad */
    s3_instruction(c, 0x10513990u, 2u, 0xc12bull, 0x0ull);
    {   /* 10513990 SUB EAX,ECX */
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
    s3_instruction(c, 0x10513992u, 5u, 0x803dull, 0x0ull);
    {   /* 10513992 CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10513997u, 2u, 0xa76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_105139a3; }  /* 10513997 JBE 0x105139a3 */
    s3_instruction(c, 0x10513999u, 1u, 0x51ull, 0x0ull);
    {   /* 10513999 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051399au, 5u, 0x3a27e8ull, 0x0ull);
    {   /* 1051399a CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1051399fu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1051399fu);
    s3_instruction(c, 0x1051399fu, 3u, 0x4c483ull, 0x0ull);
    {   /* 1051399f ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x105139a2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105139a2 RET */
L_105139a3: ;
    s3_instruction(c, 0x105139a3u, 1u, 0x50ull, 0x0ull);
    {   /* 105139a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105139a4u, 1u, 0x51ull, 0x0ull);
    {   /* 105139a4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105139a5u, 5u, 0x22b6e8ull, 0x0ull);
    {   /* 105139a5 CALL 0x10515c60 */
        c->r[4] -= 4; wr32(c->r[4], 0x105139aau);
        recomp_call(c, 0x10515c60u);
    }
    s3_verify_return(c, 0x105139aau);
    s3_instruction(c, 0x105139aau, 3u, 0x8c483ull, 0x0ull);
    {   /* 105139aa ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
L_105139ad: ;
    s3_instruction(c, 0x105139adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105139ad RET */
}
void fn_1051466f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1051466fu, 1u, 0xccull, 0x0ull);
    recomp_int(c, 3u);  /* 1051466f INT3 */
}
void fn_10514b1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10514b1fu, 1u, 0xccull, 0x0ull);
    recomp_int(c, 3u);  /* 10514b1f INT3 */
}
