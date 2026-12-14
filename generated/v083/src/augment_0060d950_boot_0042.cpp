#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0042107d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042107du, 5u, 0xa77ddab8ull, 0x0ull);
    c->r[0] = 0xa77ddau;  /* 0042107d MOV EAX,0xa77dda */
    s3_instruction(c, 0x00421082u, 5u, 0x63fb11e8ull, 0x0ull);
    {   /* 00421082 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x421087u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00421087u);
    s3_instruction(c, 0x00421087u, 1u, 0x51ull, 0x0ull);
    {   /* 00421087 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421088u, 6u, 0xbf6a780d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a78u);  /* 00421088 MOV ECX,dword ptr [0xbf6a78] */
    s3_instruction(c, 0x0042108eu, 5u, 0x1927e8ull, 0x0ull);
    {   /* 0042108e CALL 0x4229ba */
        c->r[4] -= 4; wr32(c->r[4], 0x421093u);
        CALL_FN(004229ba);
    }
    s3_verify_return(c, 0x00421093u);
    s3_instruction(c, 0x00421093u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00421093 MOV ECX,EAX */
    s3_instruction(c, 0x00421095u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00421095 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00421098u, 2u, 0xc033ull, 0x0ull);
    {   /* 00421098 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042109au, 2u, 0xc83bull, 0x0ull);
    {   /* 0042109a CMP ECX,EAX */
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
    s3_instruction(c, 0x0042109cu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0042109c MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0042109fu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004210a6; }  /* 0042109f JE 0x4210a6 */
    s3_instruction(c, 0x004210a1u, 5u, 0x73ce8ull, 0x0ull);
    {   /* 004210a1 CALL 0x4217e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4210a6u);
        CALL_FN(004217e2);
    }
    s3_verify_return(c, 0x004210a6u);
L_004210a6: ;
    s3_instruction(c, 0x004210a6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004210a6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004210a9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004210a9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004210b0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004210b0 LEAVE */
    s3_instruction(c, 0x004210b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004210b1 RET */
}
void fn_004217e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004217e2u, 1u, 0x56ull, 0x0ull);
    {   /* 004217e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004217e3u, 2u, 0xc6aull, 0x0ull);
    {   /* 004217e3 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004217e5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004217e5 MOV ESI,ECX */
    s3_instruction(c, 0x004217e7u, 2u, 0x6aull, 0x0ull);
    {   /* 004217e7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004217e9u, 1u, 0x56ull, 0x0ull);
    {   /* 004217e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004217eau, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 004217ea MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x004217f0u, 5u, 0x63f84be8ull, 0x0ull);
    {   /* 004217f0 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x4217f5u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x004217f5u);
    s3_instruction(c, 0x004217f5u, 7u, 0xaf0a200c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf0a20u));  /* 004217f5 MOV dword ptr [ESI + 0xc],0xaf0a20 */
    s3_instruction(c, 0x004217fcu, 4u, 0x146683ull, 0x0ull);
    {   /* 004217fc AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421800u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00421800 ADD ESP,0xc */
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
    s3_instruction(c, 0x00421803u, 6u, 0xaf0a1c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0a1cu));  /* 00421803 MOV dword ptr [ESI],0xaf0a1c */
    s3_instruction(c, 0x00421809u, 7u, 0xaf0a180c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf0a18u));  /* 00421809 MOV dword ptr [ESI + 0xc],0xaf0a18 */
    s3_instruction(c, 0x00421810u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00421810 MOV EAX,ESI */
    s3_instruction(c, 0x00421812u, 1u, 0x5eull, 0x0ull);
    {   /* 00421812 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00421813u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00421813 RET */
}
void fn_004229ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004229bau, 5u, 0xa782ecb8ull, 0x0ull);
    c->r[0] = 0xa782ecu;  /* 004229ba MOV EAX,0xa782ec */
    s3_instruction(c, 0x004229bfu, 5u, 0x63e1d4e8ull, 0x0ull);
    {   /* 004229bf CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4229c4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004229c4u);
    s3_instruction(c, 0x004229c4u, 1u, 0x51ull, 0x0ull);
    {   /* 004229c4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004229c5u, 1u, 0x56ull, 0x0ull);
    {   /* 004229c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004229c6u, 1u, 0x57ull, 0x0ull);
    {   /* 004229c6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004229c7u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004229c7 MOV EDI,ECX */
    s3_instruction(c, 0x004229c9u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004229c9 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004229ccu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004229cc MOV ECX,ESI */
    s3_instruction(c, 0x004229ceu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004229ce MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004229d1u, 5u, 0xfffe0790e8ull, 0x0ull);
    {   /* 004229d1 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4229d6u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004229d6u);
    s3_instruction(c, 0x004229d6u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004229d6 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004229dau, 3u, 0x14c783ull, 0x0ull);
    {   /* 004229da ADD EDI,0x14 */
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
    s3_instruction(c, 0x004229ddu, 3u, 0x3f83ull, 0x0ull);
    {   /* 004229dd CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x004229e0u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004229ef; }  /* 004229e0 JNE 0x4229ef */
    s3_instruction(c, 0x004229e2u, 2u, 0x106aull, 0x0ull);
    {   /* 004229e2 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004229e4u, 2u, 0x186aull, 0x0ull);
    {   /* 004229e4 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004229e6u, 5u, 0xfffe07abe8ull, 0x0ull);
    {   /* 004229e6 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x4229ebu);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x004229ebu);
    s3_instruction(c, 0x004229ebu, 1u, 0x59ull, 0x0ull);
    {   /* 004229eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004229ecu, 1u, 0x59ull, 0x0ull);
    {   /* 004229ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004229edu, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 004229ed MOV dword ptr [EDI],EAX */
L_004229ef: ;
    s3_instruction(c, 0x004229efu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004229ef MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004229f1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004229f1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004229f3u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 004229f3 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x004229f5u, 3u, 0x44effull, 0x0ull);
    {   /* 004229f5 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x004229f8u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004229fd; }  /* 004229f8 JNE 0x4229fd */
    s3_instruction(c, 0x004229fau, 3u, 0x2683ull, 0x0ull);
    {   /* 004229fa AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004229fd: ;
    s3_instruction(c, 0x004229fdu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004229fd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00422a00u, 1u, 0x5full, 0x0ull);
    {   /* 00422a00 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00422a01u, 1u, 0x5eull, 0x0ull);
    {   /* 00422a01 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00422a02u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00422a02 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00422a09u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00422a09 LEAVE */
    s3_instruction(c, 0x00422a0au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00422a0a RET */
}
void fn_00424492(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00424492u, 5u, 0x104247c83ull, 0x0ull);
    {   /* 00424492 CMP dword ptr [ESP + 0x4],0x1 */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x00424497u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0042449f; }  /* 00424497 JNE 0x42449f */
    s3_instruction(c, 0x00424499u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00424499 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0042449bu, 2u, 0x16aull, 0x0ull);
    {   /* 0042449b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042449du, 2u, 0xbebull, 0x0ull);
    goto L_004244aa;  /* 0042449d JMP 0x4244aa */
L_0042449f: ;
    s3_instruction(c, 0x0042449fu, 5u, 0x204247c83ull, 0x0ull);
    {   /* 0042449f CMP dword ptr [ESP + 0x4],0x2 */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x004244a4u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004244ad; }  /* 004244a4 JNE 0x4244ad */
    s3_instruction(c, 0x004244a6u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004244a6 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004244a8u, 2u, 0x26aull, 0x0ull);
    {   /* 004244a8 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004244aa: ;
    s3_instruction(c, 0x004244aau, 3u, 0x3450ffull, 0x0ull);
    {   /* 004244aa CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x4244adu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004244adu);
L_004244ad: ;
    s3_instruction(c, 0x004244adu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004244ad RET 0x4 */
}
void fn_004244b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004244b1u, 1u, 0x56ull, 0x0ull);
    {   /* 004244b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004244b2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004244b2 MOV ESI,ECX */
    s3_instruction(c, 0x004244b4u, 4u, 0x707e83ull, 0x0ull);
    {   /* 004244b4 CMP dword ptr [ESI + 0x70],0x0 */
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
    s3_instruction(c, 0x004244b8u, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004244d3; }  /* 004244b8 JNE 0x4244d3 */
    s3_instruction(c, 0x004244bau, 4u, 0x147e83ull, 0x0ull);
    {   /* 004244ba CMP dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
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
    s3_instruction(c, 0x004244beu, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 004244be MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x004244c2u, 3u, 0x6c4689ull, 0x0ull);
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[0]));  /* 004244c2 MOV dword ptr [ESI + 0x6c],EAX */
    s3_instruction(c, 0x004244c5u, 7u, 0x17046c7ull, 0x0ull);
    wr32((c->r[6] + 0x70u), (uint32_t)(0x1u));  /* 004244c5 MOV dword ptr [ESI + 0x70],0x1 */
    s3_instruction(c, 0x004244ccu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004244d3; }  /* 004244cc JE 0x4244d3 */
    s3_instruction(c, 0x004244ceu, 5u, 0x5bbbdce8ull, 0x0ull);
    {   /* 004244ce CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x4244d3u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x004244d3u);
L_004244d3: ;
    s3_instruction(c, 0x004244d3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004244d3 MOV ECX,ESI */
    s3_instruction(c, 0x004244d5u, 5u, 0x5bbbd5e8ull, 0x0ull);
    {   /* 004244d5 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x4244dau);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x004244dau);
    s3_instruction(c, 0x004244dau, 2u, 0xf685ull, 0x0ull);
    {   /* 004244da TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004244dcu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004244e8; }  /* 004244dc JE 0x4244e8 */
    s3_instruction(c, 0x004244deu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 004244de MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x004244e1u, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 004244e1 LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x004244e4u, 2u, 0x16aull, 0x0ull);
    {   /* 004244e4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004244e6u, 2u, 0x10ffull, 0x0ull);
    {   /* 004244e6 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x4244e8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004244e8u);
L_004244e8: ;
    s3_instruction(c, 0x004244e8u, 1u, 0x5eull, 0x0ull);
    {   /* 004244e8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004244e9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004244e9 RET 0x4 */
}
void fn_00425977(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00425977u, 1u, 0x56ull, 0x0ull);
    {   /* 00425977 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425978u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00425978 MOV ESI,ECX */
    s3_instruction(c, 0x0042597au, 4u, 0x147e83ull, 0x0ull);
    {   /* 0042597a CMP dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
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
    s3_instruction(c, 0x0042597eu, 1u, 0x57ull, 0x0ull);
    {   /* 0042597e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042597fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0042598b; }  /* 0042597f JNE 0x42598b */
    s3_instruction(c, 0x00425981u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00425981 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425986u, 5u, 0x63a459e8ull, 0x0ull);
    {   /* 00425986 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x42598bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0042598bu);
L_0042598b: ;
    s3_instruction(c, 0x0042598bu, 3u, 0x147e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x14u));  /* 0042598b MOV EDI,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0042598eu, 3u, 0x20768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x20u));  /* 0042598e MOV ESI,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x00425991u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00425991 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00425994u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00425994 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00425997u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 00425997 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x42599au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042599au);
    s3_instruction(c, 0x0042599au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0042599a MOV ECX,EDI */
    s3_instruction(c, 0x0042599cu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0042599c MOV ESI,EAX */
    s3_instruction(c, 0x0042599eu, 5u, 0x14ce8ull, 0x0ull);
    {   /* 0042599e CALL 0x425aef */
        c->r[4] -= 4; wr32(c->r[4], 0x4259a3u);
        recomp_call(c, 0x425aefu);
    }
    s3_verify_return(c, 0x004259a3u);
    s3_instruction(c, 0x004259a3u, 1u, 0x5full, 0x0ull);
    {   /* 004259a3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004259a4u, 2u, 0xc603ull, 0x0ull);
    {   /* 004259a4 ADD EAX,ESI */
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
    s3_instruction(c, 0x004259a6u, 1u, 0x5eull, 0x0ull);
    {   /* 004259a6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004259a7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004259a7 RET */
}
void fn_004259a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004259a8u, 1u, 0x56ull, 0x0ull);
    {   /* 004259a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004259a9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004259a9 MOV ESI,ECX */
    s3_instruction(c, 0x004259abu, 4u, 0x147e83ull, 0x0ull);
    {   /* 004259ab CMP dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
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
    s3_instruction(c, 0x004259afu, 1u, 0x57ull, 0x0ull);
    {   /* 004259af PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004259b0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004259bc; }  /* 004259b0 JNE 0x4259bc */
    s3_instruction(c, 0x004259b2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004259b2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004259b7u, 5u, 0x63a428e8ull, 0x0ull);
    {   /* 004259b7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4259bcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004259bcu);
L_004259bc: ;
    s3_instruction(c, 0x004259bcu, 3u, 0x147e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x14u));  /* 004259bc MOV EDI,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x004259bfu, 3u, 0x20768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x20u));  /* 004259bf MOV ESI,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x004259c2u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004259c2 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004259c5u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 004259c5 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004259c8u, 3u, 0x3050ffull, 0x0ull);
    {   /* 004259c8 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x4259cbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004259cbu);
    s3_instruction(c, 0x004259cbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004259cb MOV ECX,EDI */
    s3_instruction(c, 0x004259cdu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004259cd MOV ESI,EAX */
    s3_instruction(c, 0x004259cfu, 5u, 0x142e8ull, 0x0ull);
    {   /* 004259cf CALL 0x425b16 */
        c->r[4] -= 4; wr32(c->r[4], 0x4259d4u);
        recomp_call(c, 0x425b16u);
    }
    s3_verify_return(c, 0x004259d4u);
    s3_instruction(c, 0x004259d4u, 1u, 0x5full, 0x0ull);
    {   /* 004259d4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004259d5u, 2u, 0xc603ull, 0x0ull);
    {   /* 004259d5 ADD EAX,ESI */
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
    s3_instruction(c, 0x004259d7u, 1u, 0x5eull, 0x0ull);
    {   /* 004259d7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004259d8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004259d8 RET */
}
