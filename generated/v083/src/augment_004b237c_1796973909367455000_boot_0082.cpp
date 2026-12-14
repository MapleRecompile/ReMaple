#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00827811(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00827811u, 1u, 0x56ull, 0x0ull);
    {   /* 00827811 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827812u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00827812 MOV ESI,ECX */
    s3_instruction(c, 0x00827814u, 6u, 0xb3925006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb39250u));  /* 00827814 MOV dword ptr [ESI],0xb39250 */
    s3_instruction(c, 0x0082781au, 5u, 0xffdc188de8ull, 0x0ull);
    {   /* 0082781a CALL 0x5e90ac */
        c->r[4] -= 4; wr32(c->r[4], 0x82781fu);
        recomp_call(c, 0x5e90acu);
    }
    s3_verify_return(c, 0x0082781fu);
    s3_instruction(c, 0x0082781fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0082781f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00827824u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00827831; }  /* 00827824 JE 0x827831 */
    s3_instruction(c, 0x00827826u, 1u, 0x56ull, 0x0ull);
    {   /* 00827826 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827827u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00827827 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0082782cu, 5u, 0xffbdb9bce8ull, 0x0ull);
    {   /* 0082782c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x827831u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00827831u);
L_00827831: ;
    s3_instruction(c, 0x00827831u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00827831 MOV EAX,ESI */
    s3_instruction(c, 0x00827833u, 1u, 0x5eull, 0x0ull);
    {   /* 00827833 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00827834u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00827834 RET 0x4 */
}
void fn_00829ff7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00829ff7u, 1u, 0x56ull, 0x0ull);
    {   /* 00829ff7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00829ff8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00829ff8 MOV ESI,ECX */
    s3_instruction(c, 0x00829ffau, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00829ffa CALL 0x82a01b */
        c->r[4] -= 4; wr32(c->r[4], 0x829fffu);
        CALL_FN(0082a01b);
    }
    s3_verify_return(c, 0x00829fffu);
    s3_instruction(c, 0x00829fffu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00829fff TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082a004u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082a014; }  /* 0082a004 JE 0x82a014 */
    s3_instruction(c, 0x0082a006u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0082a006 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0082a009u, 1u, 0x50ull, 0x0ull);
    {   /* 0082a009 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a00au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0082a00a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0082a00fu, 5u, 0xffbd91d9e8ull, 0x0ull);
    {   /* 0082a00f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x82a014u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0082a014u);
L_0082a014: ;
    s3_instruction(c, 0x0082a014u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0082a014 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0082a017u, 1u, 0x5eull, 0x0ull);
    {   /* 0082a017 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0082a018u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0082a018 RET 0x4 */
}
void fn_0082a01b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082a01bu, 5u, 0xac2d65b8ull, 0x0ull);
    c->r[0] = 0xac2d65u;  /* 0082a01b MOV EAX,0xac2d65 */
    s3_instruction(c, 0x0082a020u, 5u, 0x236b73e8ull, 0x0ull);
    {   /* 0082a020 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x82a025u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0082a025u);
    s3_instruction(c, 0x0082a025u, 1u, 0x51ull, 0x0ull);
    {   /* 0082a025 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a026u, 1u, 0x56ull, 0x0ull);
    {   /* 0082a026 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a027u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0082a027 MOV ESI,ECX */
    s3_instruction(c, 0x0082a029u, 7u, 0xb39410f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb39410u));  /* 0082a029 MOV dword ptr [ESI + -0x8],0xb39410 */
    s3_instruction(c, 0x0082a030u, 7u, 0xb393c4fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb393c4u));  /* 0082a030 MOV dword ptr [ESI + -0x4],0xb393c4 */
    s3_instruction(c, 0x0082a037u, 1u, 0x57ull, 0x0ull);
    {   /* 0082a037 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a038u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0082a038 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0082a03bu, 6u, 0xb393c006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb393c0u));  /* 0082a03b MOV dword ptr [ESI],0xb393c0 */
    s3_instruction(c, 0x0082a041u, 6u, 0x5b08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b0u);  /* 0082a041 LEA ECX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x0082a047u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 0082a047 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0082a04eu, 5u, 0xffbfec9ee8ull, 0x0ull);
    {   /* 0082a04e CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x82a053u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0082a053u);
    s3_instruction(c, 0x0082a053u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 0082a053 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x0082a059u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0082a059 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0082a05du, 5u, 0xbcb41e8ull, 0x0ull);
    {   /* 0082a05d CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x82a062u);
        recomp_call(c, 0x8e6ba3u);
    }
    s3_verify_return(c, 0x0082a062u);
    s3_instruction(c, 0x0082a062u, 7u, 0x8cbe83ull, 0x0ull);
    {   /* 0082a062 CMP dword ptr [ESI + 0x8c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8cu);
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
    s3_instruction(c, 0x0082a069u, 6u, 0x88be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x88u);  /* 0082a069 LEA EDI,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0082a06fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0082a06f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0082a073u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082a082; }  /* 0082a073 JE 0x82a082 */
    s3_instruction(c, 0x0082a075u, 2u, 0x6aull, 0x0ull);
    {   /* 0082a075 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a077u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0082a077 MOV ECX,EDI */
    s3_instruction(c, 0x0082a079u, 5u, 0xffbfe9d2e8ull, 0x0ull);
    {   /* 0082a079 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x82a07eu);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x0082a07eu);
    s3_instruction(c, 0x0082a07eu, 4u, 0x46783ull, 0x0ull);
    {   /* 0082a07e AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0082a082: ;
    s3_instruction(c, 0x0082a082u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 0082a082 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0082a088u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0082a088 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0082a08cu, 5u, 0xffbfe894e8ull, 0x0ull);
    {   /* 0082a08c CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x82a091u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0082a091u);
    s3_instruction(c, 0x0082a091u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0082a091 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082a095u, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 0082a095 LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x0082a098u, 5u, 0xffbfe888e8ull, 0x0ull);
    {   /* 0082a098 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x82a09du);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0082a09du);
    s3_instruction(c, 0x0082a09du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0082a09d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082a0a1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0082a0a1 MOV ECX,ESI */
    s3_instruction(c, 0x0082a0a3u, 5u, 0xffbfa37be8ull, 0x0ull);
    {   /* 0082a0a3 CALL 0x424423 */
        c->r[4] -= 4; wr32(c->r[4], 0x82a0a8u);
        recomp_call(c, 0x424423u);
    }
    s3_verify_return(c, 0x0082a0a8u);
    s3_instruction(c, 0x0082a0a8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0082a0a8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0082a0abu, 1u, 0x5full, 0x0ull);
    {   /* 0082a0ab POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0082a0acu, 1u, 0x5eull, 0x0ull);
    {   /* 0082a0ac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0082a0adu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0082a0ad MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0082a0b4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0082a0b4 LEAVE */
    s3_instruction(c, 0x0082a0b5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0082a0b5 RET */
}
void fn_0082a8c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082a8c3u, 1u, 0x56ull, 0x0ull);
    {   /* 0082a8c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a8c4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0082a8c4 MOV ESI,ECX */
    s3_instruction(c, 0x0082a8c6u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0082a8c6 CALL 0x82a8e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x82a8cbu);
        CALL_FN(0082a8e7);
    }
    s3_verify_return(c, 0x0082a8cbu);
    s3_instruction(c, 0x0082a8cbu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0082a8cb TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082a8d0u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082a8e0; }  /* 0082a8d0 JE 0x82a8e0 */
    s3_instruction(c, 0x0082a8d2u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0082a8d2 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0082a8d5u, 1u, 0x50ull, 0x0ull);
    {   /* 0082a8d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a8d6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0082a8d6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0082a8dbu, 5u, 0xffbd890de8ull, 0x0ull);
    {   /* 0082a8db CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x82a8e0u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0082a8e0u);
L_0082a8e0: ;
    s3_instruction(c, 0x0082a8e0u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0082a8e0 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0082a8e3u, 1u, 0x5eull, 0x0ull);
    {   /* 0082a8e3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0082a8e4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0082a8e4 RET 0x4 */
}
void fn_0082a8e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082a8e7u, 5u, 0xac2f12b8ull, 0x0ull);
    c->r[0] = 0xac2f12u;  /* 0082a8e7 MOV EAX,0xac2f12 */
    s3_instruction(c, 0x0082a8ecu, 5u, 0x2362a7e8ull, 0x0ull);
    {   /* 0082a8ec CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x82a8f1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0082a8f1u);
    s3_instruction(c, 0x0082a8f1u, 1u, 0x51ull, 0x0ull);
    {   /* 0082a8f1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a8f2u, 1u, 0x56ull, 0x0ull);
    {   /* 0082a8f2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a8f3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0082a8f3 MOV ESI,ECX */
    s3_instruction(c, 0x0082a8f5u, 7u, 0xb3949cf846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3949cu));  /* 0082a8f5 MOV dword ptr [ESI + -0x8],0xb3949c */
    s3_instruction(c, 0x0082a8fcu, 7u, 0xb39450fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb39450u));  /* 0082a8fc MOV dword ptr [ESI + -0x4],0xb39450 */
    s3_instruction(c, 0x0082a903u, 1u, 0x57ull, 0x0ull);
    {   /* 0082a903 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a904u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0082a904 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0082a907u, 6u, 0xb3944c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3944cu));  /* 0082a907 MOV dword ptr [ESI],0xb3944c */
    s3_instruction(c, 0x0082a90du, 6u, 0x5f48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5f4u);  /* 0082a90d LEA ECX,dword ptr [ESI + 0x5f4] */
    s3_instruction(c, 0x0082a913u, 7u, 0x7fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7u));  /* 0082a913 MOV dword ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0082a91au, 5u, 0xffbfe3d2e8ull, 0x0ull);
    {   /* 0082a91a CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x82a91fu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0082a91fu);
    s3_instruction(c, 0x0082a91fu, 6u, 0x5e48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5e4u);  /* 0082a91f LEA ECX,dword ptr [ESI + 0x5e4] */
    s3_instruction(c, 0x0082a925u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0082a925 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0082a929u, 5u, 0xffbfe3c3e8ull, 0x0ull);
    {   /* 0082a929 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x82a92eu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0082a92eu);
    s3_instruction(c, 0x0082a92eu, 6u, 0xcc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xccu);  /* 0082a92e LEA ECX,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x0082a934u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0082a934 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0082a938u, 5u, 0xbc266e8ull, 0x0ull);
    {   /* 0082a938 CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x82a93du);
        recomp_call(c, 0x8e6ba3u);
    }
    s3_verify_return(c, 0x0082a93du);
    s3_instruction(c, 0x0082a93du, 6u, 0xb4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb4u));  /* 0082a93d MOV EAX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x0082a943u, 2u, 0xc085ull, 0x0ull);
    {   /* 0082a943 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082a945u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0082a945 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0082a949u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082a951; }  /* 0082a949 JE 0x82a951 */
    s3_instruction(c, 0x0082a94bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0082a94b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0082a94du, 1u, 0x50ull, 0x0ull);
    {   /* 0082a94d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a94eu, 3u, 0x851ffull, 0x0ull);
    {   /* 0082a94e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x82a951u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082a951u);
L_0082a951: ;
    s3_instruction(c, 0x0082a951u, 6u, 0xb0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb0u));  /* 0082a951 MOV EAX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x0082a957u, 2u, 0xc085ull, 0x0ull);
    {   /* 0082a957 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082a959u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0082a959 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0082a95du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082a965; }  /* 0082a95d JE 0x82a965 */
    s3_instruction(c, 0x0082a95fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0082a95f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0082a961u, 1u, 0x50ull, 0x0ull);
    {   /* 0082a961 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a962u, 3u, 0x851ffull, 0x0ull);
    {   /* 0082a962 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x82a965u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082a965u);
L_0082a965: ;
    s3_instruction(c, 0x0082a965u, 7u, 0xacbe83ull, 0x0ull);
    {   /* 0082a965 CMP dword ptr [ESI + 0xac],0x0 */
        uint32_t ad_ = (c->r[6] + 0xacu);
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
    s3_instruction(c, 0x0082a96cu, 6u, 0xa8be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xa8u);  /* 0082a96c LEA EDI,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x0082a972u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0082a972 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0082a976u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082a985; }  /* 0082a976 JE 0x82a985 */
    s3_instruction(c, 0x0082a978u, 2u, 0x6aull, 0x0ull);
    {   /* 0082a978 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a97au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0082a97a MOV ECX,EDI */
    s3_instruction(c, 0x0082a97cu, 5u, 0xffbfe0cfe8ull, 0x0ull);
    {   /* 0082a97c CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x82a981u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x0082a981u);
    s3_instruction(c, 0x0082a981u, 4u, 0x46783ull, 0x0ull);
    {   /* 0082a981 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0082a985: ;
    s3_instruction(c, 0x0082a985u, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 0082a985 LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x0082a98bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0082a98b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0082a98fu, 5u, 0xffbfdf91e8ull, 0x0ull);
    {   /* 0082a98f CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x82a994u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0082a994u);
    s3_instruction(c, 0x0082a994u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0082a994 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082a998u, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 0082a998 LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x0082a99eu, 5u, 0xffbfdf82e8ull, 0x0ull);
    {   /* 0082a99e CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x82a9a3u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0082a9a3u);
    s3_instruction(c, 0x0082a9a3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0082a9a3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082a9a7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0082a9a7 MOV ECX,ESI */
    s3_instruction(c, 0x0082a9a9u, 5u, 0xffbf9a75e8ull, 0x0ull);
    {   /* 0082a9a9 CALL 0x424423 */
        c->r[4] -= 4; wr32(c->r[4], 0x82a9aeu);
        recomp_call(c, 0x424423u);
    }
    s3_verify_return(c, 0x0082a9aeu);
    s3_instruction(c, 0x0082a9aeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0082a9ae MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0082a9b1u, 1u, 0x5full, 0x0ull);
    {   /* 0082a9b1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0082a9b2u, 1u, 0x5eull, 0x0ull);
    {   /* 0082a9b2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0082a9b3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0082a9b3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0082a9bau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0082a9ba LEAVE */
    s3_instruction(c, 0x0082a9bbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0082a9bb RET */
}
void fn_0082b2ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082b2adu, 8u, 0x16204247c81ull, 0x0ull);
    {   /* 0082b2ad CMP dword ptr [ESP + 0x4],0x162 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x162u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082b2b5u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0082b2c0; }  /* 0082b2b5 JNE 0x82b2c0 */
    s3_instruction(c, 0x0082b2b7u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0082b2b7 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b2bbu, 5u, 0x3e8ull, 0x0ull);
    {   /* 0082b2bb CALL 0x82b2c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x82b2c0u);
        CALL_FN(0082b2c3);
    }
    s3_verify_return(c, 0x0082b2c0u);
L_0082b2c0: ;
    s3_instruction(c, 0x0082b2c0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0082b2c0 RET 0x8 */
}
void fn_0082b2c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082b2c3u, 5u, 0xac3048b8ull, 0x0ull);
    c->r[0] = 0xac3048u;  /* 0082b2c3 MOV EAX,0xac3048 */
    s3_instruction(c, 0x0082b2c8u, 5u, 0x2358cbe8ull, 0x0ull);
    {   /* 0082b2c8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x82b2cdu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0082b2cdu);
    s3_instruction(c, 0x0082b2cdu, 3u, 0xcec83ull, 0x0ull);
    {   /* 0082b2cd SUB ESP,0xc */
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
    s3_instruction(c, 0x0082b2d0u, 1u, 0x53ull, 0x0ull);
    {   /* 0082b2d0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b2d1u, 1u, 0x56ull, 0x0ull);
    {   /* 0082b2d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b2d2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0082b2d2 MOV ESI,ECX */
    s3_instruction(c, 0x0082b2d4u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0082b2d4 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082b2d6u, 6u, 0x9c9e89ull, 0x0ull);
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[3]));  /* 0082b2d6 MOV dword ptr [ESI + 0x9c],EBX */
    s3_instruction(c, 0x0082b2dcu, 1u, 0x57ull, 0x0ull);
    {   /* 0082b2dc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b2ddu, 6u, 0xbe79183d8bull, 0x0ull);
    c->r[7] = rd32(0xbe7918u);  /* 0082b2dd MOV EDI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0082b2e3u, 6u, 0x20a49f89ull, 0x0ull);
    wr32((c->r[7] + 0x20a4u), (uint32_t)(c->r[3]));  /* 0082b2e3 MOV dword ptr [EDI + 0x20a4],EBX */
    s3_instruction(c, 0x0082b2e9u, 5u, 0x15bf69e8ull, 0x0ull);
    {   /* 0082b2e9 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x82b2eeu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0082b2eeu);
    s3_instruction(c, 0x0082b2eeu, 6u, 0x20a88789ull, 0x0ull);
    wr32((c->r[7] + 0x20a8u), (uint32_t)(c->r[0]));  /* 0082b2ee MOV dword ptr [EDI + 0x20a8],EAX */
    s3_instruction(c, 0x0082b2f4u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0082b2f4 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0082b2f7u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0082b2f7 MOV ECX,EDI */
    s3_instruction(c, 0x0082b2f9u, 5u, 0xffbdb2f5e8ull, 0x0ull);
    {   /* 0082b2f9 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x82b2feu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0082b2feu);
    s3_instruction(c, 0x0082b2feu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 0082b2fe MOVZX EAX,AL */
    s3_instruction(c, 0x0082b301u, 3u, 0x3df883ull, 0x0ull);
    {   /* 0082b301 CMP EAX,0x3d */
        uint32_t a_ = c->r[0], b_ = 0x3du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082b304u, 6u, 0x888689ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[0]));  /* 0082b304 MOV dword ptr [ESI + 0x88],EAX */
    s3_instruction(c, 0x0082b30au, 6u, 0xf6850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0082b406; }  /* 0082b30a JNE 0x82b406 */
    s3_instruction(c, 0x0082b310u, 5u, 0xffc0c6f7e8ull, 0x0ull);
    {   /* 0082b310 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x82b315u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x0082b315u);
    s3_instruction(c, 0x0082b315u, 6u, 0x1f89889ull, 0x0ull);
    wr32((c->r[0] + 0x1f8u), (uint32_t)(c->r[3]));  /* 0082b315 MOV dword ptr [EAX + 0x1f8],EBX */
    s3_instruction(c, 0x0082b31bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0082b31b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0082b31du, 2u, 0x16aull, 0x0ull);
    {   /* 0082b31d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b31fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0082b31f MOV ECX,ESI */
    s3_instruction(c, 0x0082b321u, 3u, 0x3450ffull, 0x0ull);
    {   /* 0082b321 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x82b324u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082b324u);
    s3_instruction(c, 0x0082b324u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0082b324 MOV ECX,EDI */
    s3_instruction(c, 0x0082b326u, 5u, 0xffbdb2fee8ull, 0x0ull);
    {   /* 0082b326 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x82b32bu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0082b32bu);
    s3_instruction(c, 0x0082b32bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0082b32b CMP EAX,EBX */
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
    s3_instruction(c, 0x0082b32du, 2u, 0x6f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0082b39e; }  /* 0082b32d JNE 0x82b39e */
    s3_instruction(c, 0x0082b32fu, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 0082b32f MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x0082b332u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0082b332 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0082b335u, 5u, 0x13be68ull, 0x0ull);
    {   /* 0082b335 PUSH 0x13be */
        uint32_t v_ = 0x13beu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b33au, 1u, 0x50ull, 0x0ull);
    {   /* 0082b33a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b33bu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0082b33b MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0082b33eu, 5u, 0xfff734c2e8ull, 0x0ull);
    {   /* 0082b33e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x82b343u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0082b343u);
    s3_instruction(c, 0x0082b343u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082b343 MOV ECX,EAX */
    s3_instruction(c, 0x0082b345u, 5u, 0xffbdb10be8ull, 0x0ull);
    {   /* 0082b345 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x82b34au);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0082b34au);
    s3_instruction(c, 0x0082b34au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0082b34a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0082b34cu, 2u, 0x26aull, 0x0ull);
    {   /* 0082b34c PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b34eu, 1u, 0x59ull, 0x0ull);
    {   /* 0082b34e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0082b34fu, 6u, 0x908e2bull, 0x0ull);
    {   /* 0082b34f SUB ECX,dword ptr [ESI + 0x90] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x90u));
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
    s3_instruction(c, 0x0082b355u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0082b355 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0082b359u, 1u, 0x51ull, 0x0ull);
    {   /* 0082b359 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b35au, 1u, 0x50ull, 0x0ull);
    {   /* 0082b35a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b35bu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0082b35b LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0082b35eu, 1u, 0x50ull, 0x0ull);
    {   /* 0082b35e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b35fu, 5u, 0xffc1a7e7e8ull, 0x0ull);
    {   /* 0082b35f CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x82b364u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0082b364u);
    s3_instruction(c, 0x0082b364u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0082b364 ADD ESP,0xc */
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
    s3_instruction(c, 0x0082b367u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0082b367 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0082b36au, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0082b36a MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0082b36du, 5u, 0xffbdaf6de8ull, 0x0ull);
    {   /* 0082b36d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x82b372u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0082b372u);
    s3_instruction(c, 0x0082b372u, 1u, 0x53ull, 0x0ull);
    {   /* 0082b372 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b373u, 1u, 0x53ull, 0x0ull);
    {   /* 0082b373 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b374u, 1u, 0x53ull, 0x0ull);
    {   /* 0082b374 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b375u, 1u, 0x53ull, 0x0ull);
    {   /* 0082b375 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b376u, 1u, 0x51ull, 0x0ull);
    {   /* 0082b376 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b377u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0082b377 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0082b37au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0082b37a MOV ECX,ESP */
    s3_instruction(c, 0x0082b37cu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0082b37c MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0082b37fu, 1u, 0x50ull, 0x0ull);
    {   /* 0082b37f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b380u, 5u, 0xffbfce8ce8ull, 0x0ull);
    {   /* 0082b380 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x82b385u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0082b385u);
    s3_instruction(c, 0x0082b385u, 5u, 0x167653e8ull, 0x0ull);
    {   /* 0082b385 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x82b38au);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0082b38au);
    s3_instruction(c, 0x0082b38au, 3u, 0x14c483ull, 0x0ull);
    {   /* 0082b38a ADD ESP,0x14 */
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
    s3_instruction(c, 0x0082b38du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0082b38d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082b391u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0082b391 LEA ECX,dword ptr [EBP + 0x8] */
L_0082b394: ;
    s3_instruction(c, 0x0082b394u, 5u, 0xffbdaf46e8ull, 0x0ull);
    {   /* 0082b394 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x82b399u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0082b399u);
    s3_instruction(c, 0x0082b399u, 5u, 0x185e9ull, 0x0ull);
    goto L_0082b523;  /* 0082b399 JMP 0x82b523 */
L_0082b39e: ;
    s3_instruction(c, 0x0082b39eu, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 0082b39e MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x0082b3a1u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0082b3a1 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0082b3a4u, 5u, 0x15db68ull, 0x0ull);
    {   /* 0082b3a4 PUSH 0x15db */
        uint32_t v_ = 0x15dbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b3a9u, 1u, 0x50ull, 0x0ull);
    {   /* 0082b3a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b3aau, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0082b3aa MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0082b3b1u, 5u, 0xfff7344fe8ull, 0x0ull);
    {   /* 0082b3b1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x82b3b6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0082b3b6u);
    s3_instruction(c, 0x0082b3b6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082b3b6 MOV ECX,EAX */
    s3_instruction(c, 0x0082b3b8u, 5u, 0xffbdb098e8ull, 0x0ull);
    {   /* 0082b3b8 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x82b3bdu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0082b3bdu);
    s3_instruction(c, 0x0082b3bdu, 6u, 0x8cb6ffull, 0x0ull);
    {   /* 0082b3bd PUSH dword ptr [ESI + 0x8c] */
        uint32_t v_ = rd32((c->r[6] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b3c3u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0082b3c3 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0082b3c5u, 1u, 0x50ull, 0x0ull);
    {   /* 0082b3c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b3c6u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0082b3c6 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0082b3c9u, 1u, 0x50ull, 0x0ull);
    {   /* 0082b3c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b3cau, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0082b3ca MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0082b3ceu, 5u, 0xffc1a778e8ull, 0x0ull);
    {   /* 0082b3ce CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x82b3d3u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0082b3d3u);
    s3_instruction(c, 0x0082b3d3u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0082b3d3 ADD ESP,0xc */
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
    s3_instruction(c, 0x0082b3d6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0082b3d6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0082b3d9u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0082b3d9 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0082b3ddu, 5u, 0xffbdaefde8ull, 0x0ull);
    {   /* 0082b3dd CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x82b3e2u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0082b3e2u);
    s3_instruction(c, 0x0082b3e2u, 1u, 0x53ull, 0x0ull);
    {   /* 0082b3e2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b3e3u, 1u, 0x53ull, 0x0ull);
    {   /* 0082b3e3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b3e4u, 1u, 0x53ull, 0x0ull);
    {   /* 0082b3e4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b3e5u, 1u, 0x53ull, 0x0ull);
    {   /* 0082b3e5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b3e6u, 1u, 0x51ull, 0x0ull);
    {   /* 0082b3e6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b3e7u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0082b3e7 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0082b3eau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0082b3ea MOV ECX,ESP */
    s3_instruction(c, 0x0082b3ecu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0082b3ec MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0082b3efu, 1u, 0x50ull, 0x0ull);
    {   /* 0082b3ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b3f0u, 5u, 0xffbfce1ce8ull, 0x0ull);
    {   /* 0082b3f0 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x82b3f5u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0082b3f5u);
    s3_instruction(c, 0x0082b3f5u, 5u, 0x1675e3e8ull, 0x0ull);
    {   /* 0082b3f5 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x82b3fau);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0082b3fau);
    s3_instruction(c, 0x0082b3fau, 3u, 0x14c483ull, 0x0ull);
    {   /* 0082b3fa ADD ESP,0x14 */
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
    s3_instruction(c, 0x0082b3fdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0082b3fd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082b401u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0082b401 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0082b404u, 2u, 0x8eebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0082b394;  /* 0082b404 JMP 0x82b394 */
L_0082b406: ;
    s3_instruction(c, 0x0082b406u, 3u, 0x3ef883ull, 0x0ull);
    {   /* 0082b406 CMP EAX,0x3e */
        uint32_t a_ = c->r[0], b_ = 0x3eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082b409u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0082b409 MOV ECX,EDI */
    s3_instruction(c, 0x0082b40bu, 6u, 0xe0850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0082b4f1; }  /* 0082b40b JNE 0x82b4f1 */
    s3_instruction(c, 0x0082b411u, 5u, 0xffbdb213e8ull, 0x0ull);
    {   /* 0082b411 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x82b416u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0082b416u);
    s3_instruction(c, 0x0082b416u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0082b416 MOV EDI,EAX */
    s3_instruction(c, 0x0082b418u, 5u, 0xffc0c5efe8ull, 0x0ull);
    {   /* 0082b418 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x82b41du);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x0082b41du);
    s3_instruction(c, 0x0082b41du, 6u, 0x1f89889ull, 0x0ull);
    wr32((c->r[0] + 0x1f8u), (uint32_t)(c->r[3]));  /* 0082b41d MOV dword ptr [EAX + 0x1f8],EBX */
    s3_instruction(c, 0x0082b423u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0082b423 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0082b425u, 2u, 0x16aull, 0x0ull);
    {   /* 0082b425 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b427u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0082b427 MOV ECX,ESI */
    s3_instruction(c, 0x0082b429u, 3u, 0x3450ffull, 0x0ull);
    {   /* 0082b429 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x82b42cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082b42cu);
    s3_instruction(c, 0x0082b42cu, 3u, 0x1ff83ull, 0x0ull);
    {   /* 0082b42c CMP EDI,0x1 */
        uint32_t a_ = c->r[7], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082b42fu, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0082b442; }  /* 0082b42f JNE 0x82b442 */
    s3_instruction(c, 0x0082b431u, 1u, 0x53ull, 0x0ull);
    {   /* 0082b431 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b432u, 1u, 0x53ull, 0x0ull);
    {   /* 0082b432 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b433u, 1u, 0x53ull, 0x0ull);
    {   /* 0082b433 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b434u, 1u, 0x53ull, 0x0ull);
    {   /* 0082b434 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b435u, 1u, 0x51ull, 0x0ull);
    {   /* 0082b435 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b436u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0082b436 MOV EAX,ESP */
    s3_instruction(c, 0x0082b438u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0082b438 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0082b43bu, 5u, 0x13bc68ull, 0x0ull);
    {   /* 0082b43b PUSH 0x13bc */
        uint32_t v_ = 0x13bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b440u, 2u, 0x2aebull, 0x0ull);
    goto L_0082b46c;  /* 0082b440 JMP 0x82b46c */
L_0082b442: ;
    s3_instruction(c, 0x0082b442u, 3u, 0x2ff83ull, 0x0ull);
    {   /* 0082b442 CMP EDI,0x2 */
        uint32_t a_ = c->r[7], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082b445u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0082b458; }  /* 0082b445 JNE 0x82b458 */
    s3_instruction(c, 0x0082b447u, 1u, 0x53ull, 0x0ull);
    {   /* 0082b447 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b448u, 1u, 0x53ull, 0x0ull);
    {   /* 0082b448 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b449u, 1u, 0x53ull, 0x0ull);
    {   /* 0082b449 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b44au, 1u, 0x53ull, 0x0ull);
    {   /* 0082b44a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b44bu, 1u, 0x51ull, 0x0ull);
    {   /* 0082b44b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b44cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0082b44c MOV EAX,ESP */
    s3_instruction(c, 0x0082b44eu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0082b44e MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0082b451u, 5u, 0x13bd68ull, 0x0ull);
    {   /* 0082b451 PUSH 0x13bd */
        uint32_t v_ = 0x13bdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b456u, 2u, 0x14ebull, 0x0ull);
    goto L_0082b46c;  /* 0082b456 JMP 0x82b46c */
L_0082b458: ;
    s3_instruction(c, 0x0082b458u, 3u, 0x3ff83ull, 0x0ull);
    {   /* 0082b458 CMP EDI,0x3 */
        uint32_t a_ = c->r[7], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082b45bu, 2u, 0x2975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0082b486; }  /* 0082b45b JNE 0x82b486 */
    s3_instruction(c, 0x0082b45du, 1u, 0x53ull, 0x0ull);
    {   /* 0082b45d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b45eu, 1u, 0x53ull, 0x0ull);
    {   /* 0082b45e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b45fu, 1u, 0x53ull, 0x0ull);
    {   /* 0082b45f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b460u, 1u, 0x53ull, 0x0ull);
    {   /* 0082b460 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b461u, 1u, 0x51ull, 0x0ull);
    {   /* 0082b461 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b462u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0082b462 MOV EAX,ESP */
    s3_instruction(c, 0x0082b464u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0082b464 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0082b467u, 5u, 0x13bf68ull, 0x0ull);
    {   /* 0082b467 PUSH 0x13bf */
        uint32_t v_ = 0x13bfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0082b46c: ;
    s3_instruction(c, 0x0082b46cu, 1u, 0x50ull, 0x0ull);
    {   /* 0082b46c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b46du, 5u, 0xfff73393e8ull, 0x0ull);
    {   /* 0082b46d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x82b472u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0082b472u);
    s3_instruction(c, 0x0082b472u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082b472 MOV ECX,EAX */
    s3_instruction(c, 0x0082b474u, 5u, 0xffbdafdce8ull, 0x0ull);
    {   /* 0082b474 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x82b479u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0082b479u);
    s3_instruction(c, 0x0082b479u, 5u, 0x16755fe8ull, 0x0ull);
    {   /* 0082b479 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x82b47eu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0082b47eu);
    s3_instruction(c, 0x0082b47eu, 3u, 0x14c483ull, 0x0ull);
    {   /* 0082b47e ADD ESP,0x14 */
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
    s3_instruction(c, 0x0082b481u, 5u, 0x9de9ull, 0x0ull);
    goto L_0082b523;  /* 0082b481 JMP 0x82b523 */
L_0082b486: ;
    s3_instruction(c, 0x0082b486u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0082b486 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0082b489u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0082b489 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0082b48cu, 5u, 0x15db68ull, 0x0ull);
    {   /* 0082b48c PUSH 0x15db */
        uint32_t v_ = 0x15dbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b491u, 1u, 0x50ull, 0x0ull);
    {   /* 0082b491 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b492u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 0082b492 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0082b499u, 5u, 0xfff73367e8ull, 0x0ull);
    {   /* 0082b499 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x82b49eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0082b49eu);
    s3_instruction(c, 0x0082b49eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082b49e MOV ECX,EAX */
    s3_instruction(c, 0x0082b4a0u, 5u, 0xffbdafb0e8ull, 0x0ull);
    {   /* 0082b4a0 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x82b4a5u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0082b4a5u);
    s3_instruction(c, 0x0082b4a5u, 6u, 0x8cb6ffull, 0x0ull);
    {   /* 0082b4a5 PUSH dword ptr [ESI + 0x8c] */
        uint32_t v_ = rd32((c->r[6] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b4abu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0082b4ab MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0082b4adu, 1u, 0x50ull, 0x0ull);
    {   /* 0082b4ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b4aeu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0082b4ae LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0082b4b1u, 1u, 0x50ull, 0x0ull);
    {   /* 0082b4b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b4b2u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0082b4b2 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0082b4b6u, 5u, 0xffc1a690e8ull, 0x0ull);
    {   /* 0082b4b6 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x82b4bbu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0082b4bbu);
    s3_instruction(c, 0x0082b4bbu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0082b4bb ADD ESP,0xc */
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
    s3_instruction(c, 0x0082b4beu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0082b4be LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0082b4c1u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0082b4c1 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0082b4c5u, 5u, 0xffbdae15e8ull, 0x0ull);
    {   /* 0082b4c5 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x82b4cau);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0082b4cau);
    s3_instruction(c, 0x0082b4cau, 1u, 0x53ull, 0x0ull);
    {   /* 0082b4ca PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b4cbu, 1u, 0x53ull, 0x0ull);
    {   /* 0082b4cb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b4ccu, 1u, 0x53ull, 0x0ull);
    {   /* 0082b4cc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b4cdu, 1u, 0x53ull, 0x0ull);
    {   /* 0082b4cd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b4ceu, 1u, 0x51ull, 0x0ull);
    {   /* 0082b4ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b4cfu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0082b4cf LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0082b4d2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0082b4d2 MOV ECX,ESP */
    s3_instruction(c, 0x0082b4d4u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0082b4d4 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0082b4d7u, 1u, 0x50ull, 0x0ull);
    {   /* 0082b4d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b4d8u, 5u, 0xffbfcd34e8ull, 0x0ull);
    {   /* 0082b4d8 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x82b4ddu);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0082b4ddu);
    s3_instruction(c, 0x0082b4ddu, 5u, 0x1674fbe8ull, 0x0ull);
    {   /* 0082b4dd CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x82b4e2u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0082b4e2u);
    s3_instruction(c, 0x0082b4e2u, 3u, 0x14c483ull, 0x0ull);
    {   /* 0082b4e2 ADD ESP,0x14 */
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
    s3_instruction(c, 0x0082b4e5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0082b4e5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082b4e9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0082b4e9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0082b4ecu, 5u, 0xfffffea3e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0082b394;  /* 0082b4ec JMP 0x82b394 */
L_0082b4f1: ;
    s3_instruction(c, 0x0082b4f1u, 5u, 0xffbdb133e8ull, 0x0ull);
    {   /* 0082b4f1 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x82b4f6u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0082b4f6u);
    s3_instruction(c, 0x0082b4f6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0082b4f6 MOV ECX,EDI */
    s3_instruction(c, 0x0082b4f8u, 6u, 0x8c8689ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[0]));  /* 0082b4f8 MOV dword ptr [ESI + 0x8c],EAX */
    s3_instruction(c, 0x0082b4feu, 5u, 0xffbdb126e8ull, 0x0ull);
    {   /* 0082b4fe CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x82b503u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0082b503u);
    s3_instruction(c, 0x0082b503u, 7u, 0x200000080be83ull, 0x0ull);
    {   /* 0082b503 CMP dword ptr [ESI + 0x80],0x2 */
        uint32_t ad_ = (c->r[6] + 0x80u);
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
    s3_instruction(c, 0x0082b50au, 6u, 0x908689ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[0]));  /* 0082b50a MOV dword ptr [ESI + 0x90],EAX */
    s3_instruction(c, 0x0082b510u, 10u, 0x10000008486c7ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(0x1u));  /* 0082b510 MOV dword ptr [ESI + 0x84],0x1 */
    s3_instruction(c, 0x0082b51au, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0082b523; }  /* 0082b51a JNE 0x82b523 */
    s3_instruction(c, 0x0082b51cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0082b51c MOV ECX,ESI */
    s3_instruction(c, 0x0082b51eu, 5u, 0x2d3e8ull, 0x0ull);
    {   /* 0082b51e CALL 0x82b7f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x82b523u);
        recomp_call(c, 0x82b7f6u);
    }
    s3_verify_return(c, 0x0082b523u);
L_0082b523: ;
    s3_instruction(c, 0x0082b523u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0082b523 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0082b526u, 1u, 0x5full, 0x0ull);
    {   /* 0082b526 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0082b527u, 1u, 0x5eull, 0x0ull);
    {   /* 0082b527 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0082b528u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0082b528 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0082b52fu, 1u, 0x5bull, 0x0ull);
    {   /* 0082b52f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0082b530u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0082b530 LEAVE */
    s3_instruction(c, 0x0082b531u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0082b531 RET 0x4 */
}
void fn_0082ba4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082ba4du, 1u, 0x56ull, 0x0ull);
    {   /* 0082ba4d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082ba4eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0082ba4e MOV ESI,ECX */
    s3_instruction(c, 0x0082ba50u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0082ba50 CALL 0x82ba71 */
        c->r[4] -= 4; wr32(c->r[4], 0x82ba55u);
        CALL_FN(0082ba71);
    }
    s3_verify_return(c, 0x0082ba55u);
    s3_instruction(c, 0x0082ba55u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0082ba55 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082ba5au, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082ba6a; }  /* 0082ba5a JE 0x82ba6a */
    s3_instruction(c, 0x0082ba5cu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0082ba5c LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0082ba5fu, 1u, 0x50ull, 0x0ull);
    {   /* 0082ba5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082ba60u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0082ba60 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0082ba65u, 5u, 0xffbd7783e8ull, 0x0ull);
    {   /* 0082ba65 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x82ba6au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0082ba6au);
L_0082ba6a: ;
    s3_instruction(c, 0x0082ba6au, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0082ba6a LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0082ba6du, 1u, 0x5eull, 0x0ull);
    {   /* 0082ba6d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0082ba6eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0082ba6e RET 0x4 */
}
void fn_0082ba71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082ba71u, 5u, 0xac3200b8ull, 0x0ull);
    c->r[0] = 0xac3200u;  /* 0082ba71 MOV EAX,0xac3200 */
    s3_instruction(c, 0x0082ba76u, 5u, 0x23511de8ull, 0x0ull);
    {   /* 0082ba76 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x82ba7bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0082ba7bu);
    s3_instruction(c, 0x0082ba7bu, 1u, 0x51ull, 0x0ull);
    {   /* 0082ba7b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082ba7cu, 1u, 0x53ull, 0x0ull);
    {   /* 0082ba7c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082ba7du, 1u, 0x56ull, 0x0ull);
    {   /* 0082ba7d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082ba7eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0082ba7e MOV ESI,ECX */
    s3_instruction(c, 0x0082ba80u, 7u, 0xb39594f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb39594u));  /* 0082ba80 MOV dword ptr [ESI + -0x8],0xb39594 */
    s3_instruction(c, 0x0082ba87u, 7u, 0xb39548fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb39548u));  /* 0082ba87 MOV dword ptr [ESI + -0x4],0xb39548 */
    s3_instruction(c, 0x0082ba8eu, 1u, 0x57ull, 0x0ull);
    {   /* 0082ba8e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082ba8fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0082ba8f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0082ba92u, 6u, 0xb3954406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb39544u));  /* 0082ba92 MOV dword ptr [ESI],0xb39544 */
    s3_instruction(c, 0x0082ba98u, 6u, 0x5fc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5fcu);  /* 0082ba98 LEA ECX,dword ptr [ESI + 0x5fc] */
    s3_instruction(c, 0x0082ba9eu, 7u, 0xafc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xau));  /* 0082ba9e MOV dword ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0082baa5u, 5u, 0xffbfd247e8ull, 0x0ull);
    {   /* 0082baa5 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x82baaau);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0082baaau);
    s3_instruction(c, 0x0082baaau, 6u, 0x5f0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x5f0u);  /* 0082baaa LEA EDI,dword ptr [ESI + 0x5f0] */
    s3_instruction(c, 0x0082bab0u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0082bab0 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082bab2u, 3u, 0x45f39ull, 0x0ull);
    {   /* 0082bab2 CMP dword ptr [EDI + 0x4],EBX */
        uint32_t ad_ = (c->r[7] + 0x4u);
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
    s3_instruction(c, 0x0082bab5u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0082bab5 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0082bab9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082bac6; }  /* 0082bab9 JE 0x82bac6 */
    s3_instruction(c, 0x0082babbu, 1u, 0x53ull, 0x0ull);
    {   /* 0082babb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082babcu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0082babc MOV ECX,EDI */
    s3_instruction(c, 0x0082babeu, 5u, 0xffbfcf8de8ull, 0x0ull);
    {   /* 0082babe CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x82bac3u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x0082bac3u);
    s3_instruction(c, 0x0082bac3u, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 0082bac3 MOV dword ptr [EDI + 0x4],EBX */
L_0082bac6: ;
    s3_instruction(c, 0x0082bac6u, 6u, 0x5ec9e39ull, 0x0ull);
    {   /* 0082bac6 CMP dword ptr [ESI + 0x5ec],EBX */
        uint32_t ad_ = (c->r[6] + 0x5ecu);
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
    s3_instruction(c, 0x0082baccu, 6u, 0x5e8be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x5e8u);  /* 0082bacc LEA EDI,dword ptr [ESI + 0x5e8] */
    s3_instruction(c, 0x0082bad2u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0082bad2 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0082bad6u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082bae3; }  /* 0082bad6 JE 0x82bae3 */
    s3_instruction(c, 0x0082bad8u, 1u, 0x53ull, 0x0ull);
    {   /* 0082bad8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082bad9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0082bad9 MOV ECX,EDI */
    s3_instruction(c, 0x0082badbu, 5u, 0xffbfcf70e8ull, 0x0ull);
    {   /* 0082badb CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x82bae0u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x0082bae0u);
    s3_instruction(c, 0x0082bae0u, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 0082bae0 MOV dword ptr [EDI + 0x4],EBX */
L_0082bae3: ;
    s3_instruction(c, 0x0082bae3u, 6u, 0x5e08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5e0u);  /* 0082bae3 LEA ECX,dword ptr [ESI + 0x5e0] */
    s3_instruction(c, 0x0082bae9u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0082bae9 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0082baedu, 5u, 0xffbfce33e8ull, 0x0ull);
    {   /* 0082baed CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x82baf2u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0082baf2u);
    s3_instruction(c, 0x0082baf2u, 6u, 0x5d88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5d8u);  /* 0082baf2 LEA ECX,dword ptr [ESI + 0x5d8] */
    s3_instruction(c, 0x0082baf8u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0082baf8 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0082bafcu, 5u, 0xffbfce24e8ull, 0x0ull);
    {   /* 0082bafc CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x82bb01u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0082bb01u);
    s3_instruction(c, 0x0082bb01u, 6u, 0x5cc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5ccu);  /* 0082bb01 LEA ECX,dword ptr [ESI + 0x5cc] */
    s3_instruction(c, 0x0082bb07u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0082bb07 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0082bb0bu, 5u, 0xffbf29dbe8ull, 0x0ull);
    {   /* 0082bb0b CALL 0x41e4eb */
        c->r[4] -= 4; wr32(c->r[4], 0x82bb10u);
        recomp_call(c, 0x41e4ebu);
    }
    s3_verify_return(c, 0x0082bb10u);
    s3_instruction(c, 0x0082bb10u, 6u, 0x5c8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c8u));  /* 0082bb10 MOV EAX,dword ptr [ESI + 0x5c8] */
    s3_instruction(c, 0x0082bb16u, 2u, 0xc33bull, 0x0ull);
    {   /* 0082bb16 CMP EAX,EBX */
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
    s3_instruction(c, 0x0082bb18u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0082bb18 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0082bb1cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082bb24; }  /* 0082bb1c JE 0x82bb24 */
    s3_instruction(c, 0x0082bb1eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0082bb1e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0082bb20u, 1u, 0x50ull, 0x0ull);
    {   /* 0082bb20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082bb21u, 3u, 0x851ffull, 0x0ull);
    {   /* 0082bb21 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x82bb24u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082bb24u);
L_0082bb24: ;
    s3_instruction(c, 0x0082bb24u, 6u, 0x5c4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c4u));  /* 0082bb24 MOV EAX,dword ptr [ESI + 0x5c4] */
    s3_instruction(c, 0x0082bb2au, 2u, 0xc33bull, 0x0ull);
    {   /* 0082bb2a CMP EAX,EBX */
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
    s3_instruction(c, 0x0082bb2cu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0082bb2c MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0082bb30u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082bb38; }  /* 0082bb30 JE 0x82bb38 */
    s3_instruction(c, 0x0082bb32u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0082bb32 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0082bb34u, 1u, 0x50ull, 0x0ull);
    {   /* 0082bb34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082bb35u, 3u, 0x851ffull, 0x0ull);
    {   /* 0082bb35 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x82bb38u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082bb38u);
L_0082bb38: ;
    s3_instruction(c, 0x0082bb38u, 6u, 0x5c0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c0u));  /* 0082bb38 MOV EAX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x0082bb3eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0082bb3e CMP EAX,EBX */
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
    s3_instruction(c, 0x0082bb40u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0082bb40 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0082bb44u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082bb4c; }  /* 0082bb44 JE 0x82bb4c */
    s3_instruction(c, 0x0082bb46u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0082bb46 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0082bb48u, 1u, 0x50ull, 0x0ull);
    {   /* 0082bb48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082bb49u, 3u, 0x851ffull, 0x0ull);
    {   /* 0082bb49 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x82bb4cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082bb4cu);
L_0082bb4c: ;
    s3_instruction(c, 0x0082bb4cu, 6u, 0x9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x9cu);  /* 0082bb4c LEA ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x0082bb52u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0082bb52 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0082bb56u, 5u, 0xbb048e8ull, 0x0ull);
    {   /* 0082bb56 CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x82bb5bu);
        recomp_call(c, 0x8e6ba3u);
    }
    s3_verify_return(c, 0x0082bb5bu);
    s3_instruction(c, 0x0082bb5bu, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 0082bb5b LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x0082bb61u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0082bb61 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0082bb64u, 5u, 0xffc2b6dce8ull, 0x0ull);
    {   /* 0082bb64 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x82bb69u);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x0082bb69u);
    s3_instruction(c, 0x0082bb69u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0082bb69 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082bb6du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0082bb6d MOV ECX,ESI */
    s3_instruction(c, 0x0082bb6fu, 5u, 0xffbf88afe8ull, 0x0ull);
    {   /* 0082bb6f CALL 0x424423 */
        c->r[4] -= 4; wr32(c->r[4], 0x82bb74u);
        recomp_call(c, 0x424423u);
    }
    s3_verify_return(c, 0x0082bb74u);
    s3_instruction(c, 0x0082bb74u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0082bb74 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0082bb77u, 1u, 0x5full, 0x0ull);
    {   /* 0082bb77 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0082bb78u, 1u, 0x5eull, 0x0ull);
    {   /* 0082bb78 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0082bb79u, 1u, 0x5bull, 0x0ull);
    {   /* 0082bb79 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0082bb7au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0082bb7a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0082bb81u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0082bb81 LEAVE */
    s3_instruction(c, 0x0082bb82u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0082bb82 RET */
}
void fn_0082d8bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082d8bfu, 8u, 0x16604247c81ull, 0x0ull);
    {   /* 0082d8bf CMP dword ptr [ESP + 0x4],0x166 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x166u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082d8c7u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0082d8d2; }  /* 0082d8c7 JNE 0x82d8d2 */
    s3_instruction(c, 0x0082d8c9u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0082d8c9 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d8cdu, 5u, 0x3e8ull, 0x0ull);
    {   /* 0082d8cd CALL 0x82d8d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d8d2u);
        CALL_FN(0082d8d5);
    }
    s3_verify_return(c, 0x0082d8d2u);
L_0082d8d2: ;
    s3_instruction(c, 0x0082d8d2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0082d8d2 RET 0x8 */
}
void fn_0082d8d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082d8d5u, 5u, 0xac357cb8ull, 0x0ull);
    c->r[0] = 0xac357cu;  /* 0082d8d5 MOV EAX,0xac357c */
    s3_instruction(c, 0x0082d8dau, 5u, 0x2332b9e8ull, 0x0ull);
    {   /* 0082d8da CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d8dfu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0082d8dfu);
    s3_instruction(c, 0x0082d8dfu, 1u, 0x51ull, 0x0ull);
    {   /* 0082d8df PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d8e0u, 1u, 0x51ull, 0x0ull);
    {   /* 0082d8e0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d8e1u, 1u, 0x56ull, 0x0ull);
    {   /* 0082d8e1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d8e2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0082d8e2 MOV ESI,ECX */
    s3_instruction(c, 0x0082d8e4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0082d8e4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0082d8e7u, 1u, 0x57ull, 0x0ull);
    {   /* 0082d8e7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d8e8u, 5u, 0xffbd8d06e8ull, 0x0ull);
    {   /* 0082d8e8 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d8edu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0082d8edu);
    s3_instruction(c, 0x0082d8edu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 0082d8ed MOVZX EAX,AL */
    s3_instruction(c, 0x0082d8f0u, 3u, 0x40f883ull, 0x0ull);
    {   /* 0082d8f0 CMP EAX,0x40 */
        uint32_t a_ = c->r[0], b_ = 0x40u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082d8f3u, 2u, 0x4e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082d943; }  /* 0082d8f3 JE 0x82d943 */
    s3_instruction(c, 0x0082d8f5u, 3u, 0x45f883ull, 0x0ull);
    {   /* 0082d8f5 CMP EAX,0x45 */
        uint32_t a_ = c->r[0], b_ = 0x45u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082d8f8u, 2u, 0x4974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082d943; }  /* 0082d8f8 JE 0x82d943 */
    s3_instruction(c, 0x0082d8fau, 3u, 0x41f883ull, 0x0ull);
    {   /* 0082d8fa CMP EAX,0x41 */
        uint32_t a_ = c->r[0], b_ = 0x41u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082d8fdu, 2u, 0x3974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082d938; }  /* 0082d8fd JE 0x82d938 */
    s3_instruction(c, 0x0082d8ffu, 3u, 0x43f883ull, 0x0ull);
    {   /* 0082d8ff CMP EAX,0x43 */
        uint32_t a_ = c->r[0], b_ = 0x43u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082d902u, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082d938; }  /* 0082d902 JE 0x82d938 */
    s3_instruction(c, 0x0082d904u, 2u, 0xff33ull, 0x0ull);
    {   /* 0082d904 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082d906u, 1u, 0x57ull, 0x0ull);
    {   /* 0082d906 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d907u, 1u, 0x57ull, 0x0ull);
    {   /* 0082d907 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d908u, 1u, 0x57ull, 0x0ull);
    {   /* 0082d908 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d909u, 1u, 0x57ull, 0x0ull);
    {   /* 0082d909 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d90au, 1u, 0x51ull, 0x0ull);
    {   /* 0082d90a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d90bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0082d90b MOV EAX,ESP */
    s3_instruction(c, 0x0082d90du, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0082d90d MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0082d910u, 5u, 0x15c468ull, 0x0ull);
    {   /* 0082d910 PUSH 0x15c4 */
        uint32_t v_ = 0x15c4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d915u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d915 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d916u, 5u, 0xfff70eeae8ull, 0x0ull);
    {   /* 0082d916 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d91bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0082d91bu);
    s3_instruction(c, 0x0082d91bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082d91b MOV ECX,EAX */
    s3_instruction(c, 0x0082d91du, 5u, 0xffbd8b33e8ull, 0x0ull);
    {   /* 0082d91d CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d922u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0082d922u);
    s3_instruction(c, 0x0082d922u, 5u, 0x1650b6e8ull, 0x0ull);
    {   /* 0082d922 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x82d927u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0082d927u);
    s3_instruction(c, 0x0082d927u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0082d927 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0082d929u, 3u, 0x14c483ull, 0x0ull);
    {   /* 0082d929 ADD ESP,0x14 */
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
    s3_instruction(c, 0x0082d92cu, 2u, 0x16aull, 0x0ull);
    {   /* 0082d92c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d92eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0082d92e MOV ECX,ESI */
    s3_instruction(c, 0x0082d930u, 3u, 0x3450ffull, 0x0ull);
    {   /* 0082d930 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x82d933u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082d933u);
    s3_instruction(c, 0x0082d933u, 5u, 0x101e9ull, 0x0ull);
    goto L_0082da39;  /* 0082d933 JMP 0x82da39 */
L_0082d938: ;
    s3_instruction(c, 0x0082d938u, 6u, 0x8c8689ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[0]));  /* 0082d938 MOV dword ptr [ESI + 0x8c],EAX */
    s3_instruction(c, 0x0082d93eu, 5u, 0xf6e9ull, 0x0ull);
    goto L_0082da39;  /* 0082d93e JMP 0x82da39 */
L_0082d943: ;
    s3_instruction(c, 0x0082d943u, 2u, 0xff33ull, 0x0ull);
    {   /* 0082d943 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082d945u, 1u, 0x57ull, 0x0ull);
    {   /* 0082d945 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d946u, 1u, 0x51ull, 0x0ull);
    {   /* 0082d946 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d947u, 6u, 0x888689ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[0]));  /* 0082d947 MOV dword ptr [ESI + 0x88],EAX */
    s3_instruction(c, 0x0082d94du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0082d94d MOV EAX,ESP */
    s3_instruction(c, 0x0082d94fu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0082d94f MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0082d952u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d952 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d953u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0082d953 MOV ECX,ESI */
    s3_instruction(c, 0x0082d955u, 5u, 0xffbf8caae8ull, 0x0ull);
    {   /* 0082d955 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d95au);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0082d95au);
    s3_instruction(c, 0x0082d95au, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0082d95a LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0082d95du, 1u, 0x50ull, 0x0ull);
    {   /* 0082d95d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d95eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0082d95e MOV ECX,ESI */
    s3_instruction(c, 0x0082d960u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0082d960 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0082d963u, 5u, 0xffbf8c9ce8ull, 0x0ull);
    {   /* 0082d963 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d968u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0082d968u);
    s3_instruction(c, 0x0082d968u, 1u, 0x51ull, 0x0ull);
    {   /* 0082d968 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d969u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0082d969 MOV ECX,ESP */
    s3_instruction(c, 0x0082d96bu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0082d96b MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0082d96eu, 1u, 0x50ull, 0x0ull);
    {   /* 0082d96e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d96fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0082d96f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0082d973u, 5u, 0xffbfb54ce8ull, 0x0ull);
    {   /* 0082d973 CALL 0x428ec4 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d978u);
        recomp_call(c, 0x428ec4u);
    }
    s3_verify_return(c, 0x0082d978u);
    s3_instruction(c, 0x0082d978u, 1u, 0x57ull, 0x0ull);
    {   /* 0082d978 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d979u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0082d979 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0082d97du, 5u, 0xffc0533ae8ull, 0x0ull);
    {   /* 0082d97d CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x82d982u);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x0082d982u);
    s3_instruction(c, 0x0082d982u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082d982 MOV ECX,EAX */
    s3_instruction(c, 0x0082d984u, 5u, 0xffc0e7fde8ull, 0x0ull);
    {   /* 0082d984 CALL 0x43c186 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d989u);
        recomp_call(c, 0x43c186u);
    }
    s3_verify_return(c, 0x0082d989u);
    s3_instruction(c, 0x0082d989u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0082d989 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0082d98cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0082d98c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082d990u, 2u, 0xc73bull, 0x0ull);
    {   /* 0082d990 CMP EAX,EDI */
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
    s3_instruction(c, 0x0082d992u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082d99a; }  /* 0082d992 JE 0x82d99a */
    s3_instruction(c, 0x0082d994u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0082d994 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0082d996u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d996 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d997u, 3u, 0x851ffull, 0x0ull);
    {   /* 0082d997 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x82d99au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082d99au);
L_0082d99a: ;
    s3_instruction(c, 0x0082d99au, 2u, 0x46aull, 0x0ull);
    {   /* 0082d99a PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d99cu, 1u, 0x51ull, 0x0ull);
    {   /* 0082d99c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d99du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0082d99d MOV EAX,ESP */
    s3_instruction(c, 0x0082d99fu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0082d99f MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0082d9a2u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d9a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d9a3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0082d9a3 MOV ECX,ESI */
    s3_instruction(c, 0x0082d9a5u, 5u, 0xffbf8c5ae8ull, 0x0ull);
    {   /* 0082d9a5 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d9aau);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0082d9aau);
    s3_instruction(c, 0x0082d9aau, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0082d9aa LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0082d9adu, 1u, 0x50ull, 0x0ull);
    {   /* 0082d9ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d9aeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0082d9ae MOV ECX,ESI */
    s3_instruction(c, 0x0082d9b0u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 0082d9b0 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0082d9b7u, 5u, 0xffbf8c48e8ull, 0x0ull);
    {   /* 0082d9b7 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d9bcu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0082d9bcu);
    s3_instruction(c, 0x0082d9bcu, 1u, 0x51ull, 0x0ull);
    {   /* 0082d9bc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d9bdu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0082d9bd MOV ECX,ESP */
    s3_instruction(c, 0x0082d9bfu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0082d9bf MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0082d9c2u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d9c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d9c3u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0082d9c3 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0082d9c7u, 5u, 0xffbfb4f8e8ull, 0x0ull);
    {   /* 0082d9c7 CALL 0x428ec4 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d9ccu);
        recomp_call(c, 0x428ec4u);
    }
    s3_verify_return(c, 0x0082d9ccu);
    s3_instruction(c, 0x0082d9ccu, 1u, 0x57ull, 0x0ull);
    {   /* 0082d9cc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d9cdu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0082d9cd MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0082d9d1u, 5u, 0xffc052e6e8ull, 0x0ull);
    {   /* 0082d9d1 CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x82d9d6u);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x0082d9d6u);
    s3_instruction(c, 0x0082d9d6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082d9d6 MOV ECX,EAX */
    s3_instruction(c, 0x0082d9d8u, 5u, 0xffc0e7a9e8ull, 0x0ull);
    {   /* 0082d9d8 CALL 0x43c186 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d9ddu);
        recomp_call(c, 0x43c186u);
    }
    s3_verify_return(c, 0x0082d9ddu);
    s3_instruction(c, 0x0082d9ddu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0082d9dd MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0082d9e0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0082d9e0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082d9e4u, 2u, 0xc73bull, 0x0ull);
    {   /* 0082d9e4 CMP EAX,EDI */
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
    s3_instruction(c, 0x0082d9e6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082d9ee; }  /* 0082d9e6 JE 0x82d9ee */
    s3_instruction(c, 0x0082d9e8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0082d9e8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0082d9eau, 1u, 0x50ull, 0x0ull);
    {   /* 0082d9ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d9ebu, 3u, 0x851ffull, 0x0ull);
    {   /* 0082d9eb CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x82d9eeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082d9eeu);
L_0082d9ee: ;
    s3_instruction(c, 0x0082d9eeu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0082d9ee LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0082d9f1u, 5u, 0x152168ull, 0x0ull);
    {   /* 0082d9f1 PUSH 0x1521 */
        uint32_t v_ = 0x1521u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d9f6u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d9f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d9f7u, 5u, 0xfff70e09e8ull, 0x0ull);
    {   /* 0082d9f7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d9fcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0082d9fcu);
    s3_instruction(c, 0x0082d9fcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082d9fc MOV ECX,EAX */
    s3_instruction(c, 0x0082d9feu, 5u, 0xffbd8873e8ull, 0x0ull);
    {   /* 0082d9fe CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x82da03u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0082da03u);
    s3_instruction(c, 0x0082da03u, 2u, 0x30ffull, 0x0ull);
    {   /* 0082da03 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082da05u, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 0082da05 MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0082da0cu, 5u, 0x15bbdae8ull, 0x0ull);
    {   /* 0082da0c CALL 0x9895eb */
        c->r[4] -= 4; wr32(c->r[4], 0x82da11u);
        recomp_call(c, 0x9895ebu);
    }
    s3_verify_return(c, 0x0082da11u);
    s3_instruction(c, 0x0082da11u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0082da11 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082da15u, 1u, 0x59ull, 0x0ull);
    {   /* 0082da15 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0082da16u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0082da16 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0082da19u, 6u, 0x908689ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[0]));  /* 0082da19 MOV dword ptr [ESI + 0x90],EAX */
    s3_instruction(c, 0x0082da1fu, 5u, 0xffbd4c3ae8ull, 0x0ull);
    {   /* 0082da1f CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x82da24u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0082da24u);
    s3_instruction(c, 0x0082da24u, 10u, 0x10000008486c7ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(0x1u));  /* 0082da24 MOV dword ptr [ESI + 0x84],0x1 */
    s3_instruction(c, 0x0082da2eu, 5u, 0x159824e8ull, 0x0ull);
    {   /* 0082da2e CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x82da33u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0082da33u);
    s3_instruction(c, 0x0082da33u, 6u, 0x5d88689ull, 0x0ull);
    wr32((c->r[6] + 0x5d8u), (uint32_t)(c->r[0]));  /* 0082da33 MOV dword ptr [ESI + 0x5d8],EAX */
L_0082da39: ;
    s3_instruction(c, 0x0082da39u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0082da39 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0082da3cu, 1u, 0x5full, 0x0ull);
    {   /* 0082da3c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0082da3du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0082da3d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0082da44u, 1u, 0x5eull, 0x0ull);
    {   /* 0082da44 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0082da45u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0082da45 LEAVE */
    s3_instruction(c, 0x0082da46u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0082da46 RET 0x4 */
}
void fn_0082db7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082db7eu, 1u, 0x56ull, 0x0ull);
    {   /* 0082db7e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082db7fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0082db7f MOV ESI,ECX */
    s3_instruction(c, 0x0082db81u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0082db81 CALL 0x82dba2 */
        c->r[4] -= 4; wr32(c->r[4], 0x82db86u);
        CALL_FN(0082dba2);
    }
    s3_verify_return(c, 0x0082db86u);
    s3_instruction(c, 0x0082db86u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0082db86 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082db8bu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082db9b; }  /* 0082db8b JE 0x82db9b */
    s3_instruction(c, 0x0082db8du, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0082db8d LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0082db90u, 1u, 0x50ull, 0x0ull);
    {   /* 0082db90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082db91u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0082db91 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0082db96u, 5u, 0xffbd5652e8ull, 0x0ull);
    {   /* 0082db96 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x82db9bu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0082db9bu);
L_0082db9b: ;
    s3_instruction(c, 0x0082db9bu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0082db9b LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0082db9eu, 1u, 0x5eull, 0x0ull);
    {   /* 0082db9e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0082db9fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0082db9f RET 0x4 */
}
void fn_0082dba2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082dba2u, 5u, 0xac35fdb8ull, 0x0ull);
    c->r[0] = 0xac35fdu;  /* 0082dba2 MOV EAX,0xac35fd */
    s3_instruction(c, 0x0082dba7u, 5u, 0x232fece8ull, 0x0ull);
    {   /* 0082dba7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x82dbacu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0082dbacu);
    s3_instruction(c, 0x0082dbacu, 1u, 0x51ull, 0x0ull);
    {   /* 0082dbac PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dbadu, 1u, 0x56ull, 0x0ull);
    {   /* 0082dbad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dbaeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0082dbae MOV ESI,ECX */
    s3_instruction(c, 0x0082dbb0u, 7u, 0xb3968cf846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3968cu));  /* 0082dbb0 MOV dword ptr [ESI + -0x8],0xb3968c */
    s3_instruction(c, 0x0082dbb7u, 7u, 0xb39640fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb39640u));  /* 0082dbb7 MOV dword ptr [ESI + -0x4],0xb39640 */
    s3_instruction(c, 0x0082dbbeu, 1u, 0x57ull, 0x0ull);
    {   /* 0082dbbe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dbbfu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0082dbbf MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0082dbc2u, 6u, 0xb3963c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3963cu));  /* 0082dbc2 MOV dword ptr [ESI],0xb3963c */
    s3_instruction(c, 0x0082dbc8u, 7u, 0x598be83ull, 0x0ull);
    {   /* 0082dbc8 CMP dword ptr [ESI + 0x598],0x0 */
        uint32_t ad_ = (c->r[6] + 0x598u);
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
    s3_instruction(c, 0x0082dbcfu, 6u, 0x594be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x594u);  /* 0082dbcf LEA EDI,dword ptr [ESI + 0x594] */
    s3_instruction(c, 0x0082dbd5u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0082dbd5 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0082dbdcu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082dbeb; }  /* 0082dbdc JE 0x82dbeb */
    s3_instruction(c, 0x0082dbdeu, 2u, 0x6aull, 0x0ull);
    {   /* 0082dbde PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dbe0u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0082dbe0 MOV ECX,EDI */
    s3_instruction(c, 0x0082dbe2u, 5u, 0xffbfae69e8ull, 0x0ull);
    {   /* 0082dbe2 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x82dbe7u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x0082dbe7u);
    s3_instruction(c, 0x0082dbe7u, 4u, 0x46783ull, 0x0ull);
    {   /* 0082dbe7 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0082dbeb: ;
    s3_instruction(c, 0x0082dbebu, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 0082dbeb LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0082dbf1u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0082dbf1 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0082dbf5u, 5u, 0xb8fa9e8ull, 0x0ull);
    {   /* 0082dbf5 CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x82dbfau);
        recomp_call(c, 0x8e6ba3u);
    }
    s3_verify_return(c, 0x0082dbfau);
    s3_instruction(c, 0x0082dbfau, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0082dbfa AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082dbfeu, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 0082dbfe LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x0082dc01u, 5u, 0xffbfad1fe8ull, 0x0ull);
    {   /* 0082dc01 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x82dc06u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0082dc06u);
    s3_instruction(c, 0x0082dc06u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0082dc06 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082dc0au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0082dc0a MOV ECX,ESI */
    s3_instruction(c, 0x0082dc0cu, 5u, 0xffcbfe3ae8ull, 0x0ull);
    {   /* 0082dc0c CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x82dc11u);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x0082dc11u);
    s3_instruction(c, 0x0082dc11u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0082dc11 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0082dc14u, 1u, 0x5full, 0x0ull);
    {   /* 0082dc14 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0082dc15u, 1u, 0x5eull, 0x0ull);
    {   /* 0082dc15 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0082dc16u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0082dc16 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0082dc1du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0082dc1d LEAVE */
    s3_instruction(c, 0x0082dc1eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0082dc1e RET */
}
