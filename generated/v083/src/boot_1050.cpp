#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_10508f70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10508f70u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 10508f70 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x10508f74u, 3u, 0x10e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x10u);  /* 10508f74 SHR EAX,0x10 */
    s3_instruction(c, 0x10508f77u, 3u, 0x10e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x10u);  /* 10508f77 SHL EAX,0x10 */
    s3_instruction(c, 0x10508f7au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10508f7a RET */
}
void fn_105090b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105090b0u, 4u, 0x424448aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[4] + 0x4u))) & 0xffu);  /* 105090b0 MOV AL,byte ptr [ESP + 0x4] */
    s3_instruction(c, 0x105090b4u, 3u, 0xc4188ull, 0x0ull);
    wr8((c->r[1] + 0xcu), (uint8_t)((uint8_t)c->r[0]));  /* 105090b4 MOV byte ptr [ECX + 0xc],AL */
    s3_instruction(c, 0x105090b7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 105090b7 RET 0x4 */
}
void fn_105090c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105090c0u, 4u, 0x424448aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[4] + 0x4u))) & 0xffu);  /* 105090c0 MOV AL,byte ptr [ESP + 0x4] */
    s3_instruction(c, 0x105090c4u, 3u, 0xd4188ull, 0x0ull);
    wr8((c->r[1] + 0xdu), (uint8_t)((uint8_t)c->r[0]));  /* 105090c4 MOV byte ptr [ECX + 0xd],AL */
    s3_instruction(c, 0x105090c7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 105090c7 RET 0x4 */
}
void fn_105090d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105090d0u, 4u, 0x424448aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[4] + 0x4u))) & 0xffu);  /* 105090d0 MOV AL,byte ptr [ESP + 0x4] */
    s3_instruction(c, 0x105090d4u, 3u, 0xe4188ull, 0x0ull);
    wr8((c->r[1] + 0xeu), (uint8_t)((uint8_t)c->r[0]));  /* 105090d4 MOV byte ptr [ECX + 0xe],AL */
    s3_instruction(c, 0x105090d7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 105090d7 RET 0x4 */
}
void fn_105090e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105090e0u, 4u, 0x424448aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[4] + 0x4u))) & 0xffu);  /* 105090e0 MOV AL,byte ptr [ESP + 0x4] */
    s3_instruction(c, 0x105090e4u, 3u, 0xf4188ull, 0x0ull);
    wr8((c->r[1] + 0xfu), (uint8_t)((uint8_t)c->r[0]));  /* 105090e4 MOV byte ptr [ECX + 0xf],AL */
    s3_instruction(c, 0x105090e7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 105090e7 RET 0x4 */
}
void fn_105090f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105090f0u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 105090f0 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x105090f4u, 3u, 0x444189ull, 0x0ull);
    wr32((c->r[1] + 0x44u), (uint32_t)(c->r[0]));  /* 105090f4 MOV dword ptr [ECX + 0x44],EAX */
    s3_instruction(c, 0x105090f7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 105090f7 RET 0x4 */
}
void fn_10509100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10509100u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10509100 RET */
}
void fn_105097e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105097e0u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 105097e0 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x105097e6u, 6u, 0x1072c0180d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072c018u)) & 0xffu);  /* 105097e6 MOV CL,byte ptr [0x1072c018] */
    s3_instruction(c, 0x105097ecu, 2u, 0xff6aull, 0x0ull);
    {   /* 105097ec PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105097eeu, 5u, 0x1053f28e68ull, 0x0ull);
    {   /* 105097ee PUSH 0x1053f28e */
        uint32_t v_ = 0x1053f28eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105097f3u, 1u, 0x50ull, 0x0ull);
    {   /* 105097f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105097f4u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 105097f4 MOV EAX,0x1 */
    s3_instruction(c, 0x105097f9u, 2u, 0xc884ull, 0x0ull);
    {   /* 105097f9 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x105097fbu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 105097fb MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10509802u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10509829; }  /* 10509802 JNE 0x10509829 */
    s3_instruction(c, 0x10509804u, 6u, 0x1072c0180509ull, 0x0ull);
    {   /* 10509804 OR dword ptr [0x1072c018],EAX */
        uint32_t ad_ = 0x1072c018u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050980au, 5u, 0x1072bfd0b9ull, 0x0ull);
    c->r[1] = 0x1072bfd0u;  /* 1050980a MOV ECX,0x1072bfd0 */
    s3_instruction(c, 0x1050980fu, 8u, 0x82444c7ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(0x0u));  /* 1050980f MOV dword ptr [ESP + 0x8],0x0 */
    s3_instruction(c, 0x10509817u, 5u, 0x32d4e8ull, 0x0ull);
    {   /* 10509817 CALL 0x1050caf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050981cu);
        CALL_FN(1050caf0);
    }
    s3_verify_return(c, 0x1050981cu);
    s3_instruction(c, 0x1050981cu, 5u, 0x10540bd068ull, 0x0ull);
    {   /* 1050981c PUSH 0x10540bd0 */
        uint32_t v_ = 0x10540bd0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10509821u, 5u, 0xe61ae8ull, 0x0ull);
    {   /* 10509821 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x10509826u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x10509826u);
    s3_instruction(c, 0x10509826u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10509826 ADD ESP,0x4 */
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
L_10509829: ;
    s3_instruction(c, 0x10509829u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 10509829 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050982cu, 5u, 0x1072bfd0b8ull, 0x0ull);
    c->r[0] = 0x1072bfd0u;  /* 1050982c MOV EAX,0x1072bfd0 */
    s3_instruction(c, 0x10509831u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10509831 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10509838u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10509838 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050983bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050983b RET */
}
void fn_10509bc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10509bc0u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 10509bc0 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x10509bc4u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10509bc4 SUB ESP,0xc */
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
    s3_instruction(c, 0x10509bc7u, 5u, 0x3fffffff3dull, 0x0ull);
    {   /* 10509bc7 CMP EAX,0x3fffffff */
        uint32_t a_ = c->r[0], b_ = 0x3fffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10509bccu, 2u, 0x1d76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_10509beb; }  /* 10509bcc JBE 0x10509beb */
    s3_instruction(c, 0x10509bceu, 5u, 0x1054251868ull, 0x0ull);
    {   /* 10509bce PUSH 0x10542518 */
        uint32_t v_ = 0x10542518u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10509bd3u, 4u, 0x4244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x4u);  /* 10509bd3 LEA ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x10509bd7u, 5u, 0xffefb4b4e8ull, 0x0ull);
    {   /* 10509bd7 CALL 0x10405090 */
        c->r[4] -= 4; wr32(c->r[4], 0x10509bdcu);
        CALL_FN(10405090);
    }
    s3_verify_return(c, 0x10509bdcu);
    s3_instruction(c, 0x10509bdcu, 5u, 0x1055e15c68ull, 0x0ull);
    {   /* 10509bdc PUSH 0x1055e15c */
        uint32_t v_ = 0x1055e15cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10509be1u, 4u, 0x424448dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x4u);  /* 10509be1 LEA EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x10509be5u, 1u, 0x50ull, 0x0ull);
    {   /* 10509be5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10509be6u, 5u, 0xd896e8ull, 0x0ull);
    {   /* 10509be6 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10509bebu);
        CALL_FN(10517481);
    }
    s3_verify_return(c, 0x10509bebu);
L_10509beb: ;
    s3_instruction(c, 0x10509bebu, 2u, 0xc085ull, 0x0ull);
    {   /* 10509beb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10509bedu, 2u, 0x4a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10509c39; }  /* 10509bed JE 0x10509c39 */
    s3_instruction(c, 0x10509befu, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 10509bef SHL EAX,0x2 */
    s3_instruction(c, 0x10509bf2u, 5u, 0x803dull, 0x0ull);
    {   /* 10509bf2 CMP EAX,0x80 */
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
    s3_instruction(c, 0x10509bf7u, 4u, 0x10244489ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[0]));  /* 10509bf7 MOV dword ptr [ESP + 0x10],EAX */
    s3_instruction(c, 0x10509bfbu, 2u, 0x1c76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_10509c19; }  /* 10509bfb JBE 0x10509c19 */
    s3_instruction(c, 0x10509bfdu, 1u, 0x50ull, 0x0ull);
    {   /* 10509bfd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10509bfeu, 5u, 0xd235e8ull, 0x0ull);
    {   /* 10509bfe CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10509c03u);
        CALL_FN(10516e38);
    }
    s3_verify_return(c, 0x10509c03u);
    s3_instruction(c, 0x10509c03u, 4u, 0x1424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x14u));  /* 10509c03 MOV EDX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x10509c07u, 4u, 0x18244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x18u));  /* 10509c07 MOV ECX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x10509c0bu, 3u, 0x4c483ull, 0x0ull);
    {   /* 10509c0b ADD ESP,0x4 */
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
    s3_instruction(c, 0x10509c0eu, 3u, 0x2eac1ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], 0x2u);  /* 10509c0e SHR EDX,0x2 */
    s3_instruction(c, 0x10509c11u, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 10509c11 MOV dword ptr [ECX],EDX */
    s3_instruction(c, 0x10509c13u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10509c13 ADD ESP,0xc */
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
    s3_instruction(c, 0x10509c16u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10509c16 RET 0x8 */
L_10509c19: ;
    s3_instruction(c, 0x10509c19u, 4u, 0x10244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x10u);  /* 10509c19 LEA ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x10509c1du, 1u, 0x51ull, 0x0ull);
    {   /* 10509c1d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10509c1eu, 5u, 0xc0fde8ull, 0x0ull);
    {   /* 10509c1e CALL 0x10515d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x10509c23u);
        CALL_FN(10515d20);
    }
    s3_verify_return(c, 0x10509c23u);
    s3_instruction(c, 0x10509c23u, 4u, 0x1424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x14u));  /* 10509c23 MOV EDX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x10509c27u, 4u, 0x18244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x18u));  /* 10509c27 MOV ECX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x10509c2bu, 3u, 0x4c483ull, 0x0ull);
    {   /* 10509c2b ADD ESP,0x4 */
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
    s3_instruction(c, 0x10509c2eu, 3u, 0x2eac1ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], 0x2u);  /* 10509c2e SHR EDX,0x2 */
    s3_instruction(c, 0x10509c31u, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 10509c31 MOV dword ptr [ECX],EDX */
    s3_instruction(c, 0x10509c33u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10509c33 ADD ESP,0xc */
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
    s3_instruction(c, 0x10509c36u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10509c36 RET 0x8 */
L_10509c39: ;
    s3_instruction(c, 0x10509c39u, 2u, 0xc033ull, 0x0ull);
    {   /* 10509c39 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10509c3bu, 3u, 0xcc483ull, 0x0ull);
    {   /* 10509c3b ADD ESP,0xc */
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
    s3_instruction(c, 0x10509c3eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10509c3e RET 0x8 */
}
void fn_10509c50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10509c50u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 10509c50 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x10509c54u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10509c54 SUB ESP,0xc */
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
    s3_instruction(c, 0x10509c57u, 5u, 0x3fffffff3dull, 0x0ull);
    {   /* 10509c57 CMP EAX,0x3fffffff */
        uint32_t a_ = c->r[0], b_ = 0x3fffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10509c5cu, 2u, 0x1d76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_10509c7b; }  /* 10509c5c JBE 0x10509c7b */
    s3_instruction(c, 0x10509c5eu, 5u, 0x1054251868ull, 0x0ull);
    {   /* 10509c5e PUSH 0x10542518 */
        uint32_t v_ = 0x10542518u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10509c63u, 4u, 0x4244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x4u);  /* 10509c63 LEA ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x10509c67u, 5u, 0xffefb424e8ull, 0x0ull);
    {   /* 10509c67 CALL 0x10405090 */
        c->r[4] -= 4; wr32(c->r[4], 0x10509c6cu);
        CALL_FN(10405090);
    }
    s3_verify_return(c, 0x10509c6cu);
    s3_instruction(c, 0x10509c6cu, 5u, 0x1055e15c68ull, 0x0ull);
    {   /* 10509c6c PUSH 0x1055e15c */
        uint32_t v_ = 0x1055e15cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10509c71u, 4u, 0x424448dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x4u);  /* 10509c71 LEA EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x10509c75u, 1u, 0x50ull, 0x0ull);
    {   /* 10509c75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10509c76u, 5u, 0xd806e8ull, 0x0ull);
    {   /* 10509c76 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10509c7bu);
        CALL_FN(10517481);
    }
    s3_verify_return(c, 0x10509c7bu);
L_10509c7b: ;
    s3_instruction(c, 0x10509c7bu, 2u, 0xc085ull, 0x0ull);
    {   /* 10509c7b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10509c7du, 2u, 0x4a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10509cc9; }  /* 10509c7d JE 0x10509cc9 */
    s3_instruction(c, 0x10509c7fu, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 10509c7f SHL EAX,0x2 */
    s3_instruction(c, 0x10509c82u, 5u, 0x803dull, 0x0ull);
    {   /* 10509c82 CMP EAX,0x80 */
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
    s3_instruction(c, 0x10509c87u, 4u, 0x10244489ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[0]));  /* 10509c87 MOV dword ptr [ESP + 0x10],EAX */
    s3_instruction(c, 0x10509c8bu, 2u, 0x1c76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_10509ca9; }  /* 10509c8b JBE 0x10509ca9 */
    s3_instruction(c, 0x10509c8du, 1u, 0x50ull, 0x0ull);
    {   /* 10509c8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10509c8eu, 5u, 0xd1a5e8ull, 0x0ull);
    {   /* 10509c8e CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10509c93u);
        CALL_FN(10516e38);
    }
    s3_verify_return(c, 0x10509c93u);
    s3_instruction(c, 0x10509c93u, 4u, 0x1424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x14u));  /* 10509c93 MOV EDX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x10509c97u, 4u, 0x18244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x18u));  /* 10509c97 MOV ECX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x10509c9bu, 3u, 0x4c483ull, 0x0ull);
    {   /* 10509c9b ADD ESP,0x4 */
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
    s3_instruction(c, 0x10509c9eu, 3u, 0x2eac1ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], 0x2u);  /* 10509c9e SHR EDX,0x2 */
    s3_instruction(c, 0x10509ca1u, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 10509ca1 MOV dword ptr [ECX],EDX */
    s3_instruction(c, 0x10509ca3u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10509ca3 ADD ESP,0xc */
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
    s3_instruction(c, 0x10509ca6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10509ca6 RET 0x8 */
L_10509ca9: ;
    s3_instruction(c, 0x10509ca9u, 4u, 0x10244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x10u);  /* 10509ca9 LEA ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x10509cadu, 1u, 0x51ull, 0x0ull);
    {   /* 10509cad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10509caeu, 5u, 0xc06de8ull, 0x0ull);
    {   /* 10509cae CALL 0x10515d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x10509cb3u);
        CALL_FN(10515d20);
    }
    s3_verify_return(c, 0x10509cb3u);
    s3_instruction(c, 0x10509cb3u, 4u, 0x1424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x14u));  /* 10509cb3 MOV EDX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x10509cb7u, 4u, 0x18244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x18u));  /* 10509cb7 MOV ECX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x10509cbbu, 3u, 0x4c483ull, 0x0ull);
    {   /* 10509cbb ADD ESP,0x4 */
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
    s3_instruction(c, 0x10509cbeu, 3u, 0x2eac1ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], 0x2u);  /* 10509cbe SHR EDX,0x2 */
    s3_instruction(c, 0x10509cc1u, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 10509cc1 MOV dword ptr [ECX],EDX */
    s3_instruction(c, 0x10509cc3u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10509cc3 ADD ESP,0xc */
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
    s3_instruction(c, 0x10509cc6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10509cc6 RET 0x8 */
L_10509cc9: ;
    s3_instruction(c, 0x10509cc9u, 2u, 0xc033ull, 0x0ull);
    {   /* 10509cc9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10509ccbu, 3u, 0xcc483ull, 0x0ull);
    {   /* 10509ccb ADD ESP,0xc */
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
    s3_instruction(c, 0x10509cceu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10509cce RET 0x8 */
}
void fn_1050a240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050a240u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 1050a240 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1050a243u, 2u, 0xc085ull, 0x0ull);
    {   /* 1050a243 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a245u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 1050a245 MOV EDX,ECX */
    s3_instruction(c, 0x1050a247u, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050a280; }  /* 1050a247 JE 0x1050a280 */
    s3_instruction(c, 0x1050a249u, 1u, 0x56ull, 0x0ull);
    {   /* 1050a249 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a24au, 4u, 0xc24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 1050a24a MOV ESI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x1050a24eu, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 1050a24e MOV ESI,dword ptr [ESI] */
L_1050a250: ;
    s3_instruction(c, 0x1050a250u, 3u, 0x107039ull, 0x0ull);
    {   /* 1050a250 CMP dword ptr [EAX + 0x10],ESI */
        uint32_t ad_ = (c->r[0] + 0x10u);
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
    s3_instruction(c, 0x1050a253u, 2u, 0x77cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_1050a25c; }  /* 1050a253 JL 0x1050a25c */
    s3_instruction(c, 0x1050a255u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 1050a255 MOV EDX,EAX */
    s3_instruction(c, 0x1050a257u, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 1050a257 MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x1050a25au, 2u, 0x3ebull, 0x0ull);
    goto L_1050a25f;  /* 1050a25a JMP 0x1050a25f */
L_1050a25c: ;
    s3_instruction(c, 0x1050a25cu, 3u, 0xc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 1050a25c MOV EAX,dword ptr [EAX + 0xc] */
L_1050a25f: ;
    s3_instruction(c, 0x1050a25fu, 2u, 0xc085ull, 0x0ull);
    {   /* 1050a25f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a261u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_1050a250; }  /* 1050a261 JNE 0x1050a250 */
    s3_instruction(c, 0x1050a263u, 2u, 0xd13bull, 0x0ull);
    {   /* 1050a263 CMP EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a265u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050a276; }  /* 1050a265 JE 0x1050a276 */
    s3_instruction(c, 0x1050a267u, 3u, 0x10723bull, 0x0ull);
    {   /* 1050a267 CMP ESI,dword ptr [EDX + 0x10] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[2] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a26au, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 1050a26a MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050a26eu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_1050a27a; }  /* 1050a26e JGE 0x1050a27a */
    s3_instruction(c, 0x1050a270u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 1050a270 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x1050a272u, 1u, 0x5eull, 0x0ull);
    {   /* 1050a272 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050a273u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1050a273 RET 0x8 */
L_1050a276: ;
    s3_instruction(c, 0x1050a276u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 1050a276 MOV EAX,dword ptr [ESP + 0x8] */
L_1050a27a: ;
    s3_instruction(c, 0x1050a27au, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 1050a27a MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x1050a27cu, 1u, 0x5eull, 0x0ull);
    {   /* 1050a27c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050a27du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1050a27d RET 0x8 */
L_1050a280: ;
    s3_instruction(c, 0x1050a280u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 1050a280 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x1050a284u, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 1050a284 MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x1050a286u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1050a286 RET 0x8 */
}
void fn_1050a290(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050a290u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 1050a290 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1050a293u, 2u, 0xc085ull, 0x0ull);
    {   /* 1050a293 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a295u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 1050a295 MOV EDX,ECX */
    s3_instruction(c, 0x1050a297u, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050a2d0; }  /* 1050a297 JE 0x1050a2d0 */
    s3_instruction(c, 0x1050a299u, 1u, 0x56ull, 0x0ull);
    {   /* 1050a299 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a29au, 4u, 0xc24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 1050a29a MOV ESI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x1050a29eu, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 1050a29e MOV ESI,dword ptr [ESI] */
L_1050a2a0: ;
    s3_instruction(c, 0x1050a2a0u, 3u, 0x107039ull, 0x0ull);
    {   /* 1050a2a0 CMP dword ptr [EAX + 0x10],ESI */
        uint32_t ad_ = (c->r[0] + 0x10u);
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
    s3_instruction(c, 0x1050a2a3u, 2u, 0x772ull, 0x0ull);
    if (c->eflags_cf) { goto L_1050a2ac; }  /* 1050a2a3 JB 0x1050a2ac */
    s3_instruction(c, 0x1050a2a5u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 1050a2a5 MOV EDX,EAX */
    s3_instruction(c, 0x1050a2a7u, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 1050a2a7 MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x1050a2aau, 2u, 0x3ebull, 0x0ull);
    goto L_1050a2af;  /* 1050a2aa JMP 0x1050a2af */
L_1050a2ac: ;
    s3_instruction(c, 0x1050a2acu, 3u, 0xc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 1050a2ac MOV EAX,dword ptr [EAX + 0xc] */
L_1050a2af: ;
    s3_instruction(c, 0x1050a2afu, 2u, 0xc085ull, 0x0ull);
    {   /* 1050a2af TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a2b1u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_1050a2a0; }  /* 1050a2b1 JNE 0x1050a2a0 */
    s3_instruction(c, 0x1050a2b3u, 2u, 0xd13bull, 0x0ull);
    {   /* 1050a2b3 CMP EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a2b5u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050a2c6; }  /* 1050a2b5 JE 0x1050a2c6 */
    s3_instruction(c, 0x1050a2b7u, 3u, 0x10723bull, 0x0ull);
    {   /* 1050a2b7 CMP ESI,dword ptr [EDX + 0x10] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[2] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a2bau, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 1050a2ba MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050a2beu, 2u, 0xa73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_1050a2ca; }  /* 1050a2be JAE 0x1050a2ca */
    s3_instruction(c, 0x1050a2c0u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 1050a2c0 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x1050a2c2u, 1u, 0x5eull, 0x0ull);
    {   /* 1050a2c2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050a2c3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1050a2c3 RET 0x8 */
L_1050a2c6: ;
    s3_instruction(c, 0x1050a2c6u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 1050a2c6 MOV EAX,dword ptr [ESP + 0x8] */
L_1050a2ca: ;
    s3_instruction(c, 0x1050a2cau, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 1050a2ca MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x1050a2ccu, 1u, 0x5eull, 0x0ull);
    {   /* 1050a2cc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050a2cdu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1050a2cd RET 0x8 */
L_1050a2d0: ;
    s3_instruction(c, 0x1050a2d0u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 1050a2d0 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x1050a2d4u, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 1050a2d4 MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x1050a2d6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1050a2d6 RET 0x8 */
}
void fn_1050a2e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050a2e0u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 1050a2e0 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1050a2e3u, 2u, 0xc085ull, 0x0ull);
    {   /* 1050a2e3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a2e5u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 1050a2e5 MOV EDX,ECX */
    s3_instruction(c, 0x1050a2e7u, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050a320; }  /* 1050a2e7 JE 0x1050a320 */
    s3_instruction(c, 0x1050a2e9u, 1u, 0x56ull, 0x0ull);
    {   /* 1050a2e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a2eau, 4u, 0xc24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 1050a2ea MOV ESI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x1050a2eeu, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 1050a2ee MOV ESI,dword ptr [ESI] */
L_1050a2f0: ;
    s3_instruction(c, 0x1050a2f0u, 3u, 0x107039ull, 0x0ull);
    {   /* 1050a2f0 CMP dword ptr [EAX + 0x10],ESI */
        uint32_t ad_ = (c->r[0] + 0x10u);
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
    s3_instruction(c, 0x1050a2f3u, 2u, 0x772ull, 0x0ull);
    if (c->eflags_cf) { goto L_1050a2fc; }  /* 1050a2f3 JB 0x1050a2fc */
    s3_instruction(c, 0x1050a2f5u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 1050a2f5 MOV EDX,EAX */
    s3_instruction(c, 0x1050a2f7u, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 1050a2f7 MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x1050a2fau, 2u, 0x3ebull, 0x0ull);
    goto L_1050a2ff;  /* 1050a2fa JMP 0x1050a2ff */
L_1050a2fc: ;
    s3_instruction(c, 0x1050a2fcu, 3u, 0xc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 1050a2fc MOV EAX,dword ptr [EAX + 0xc] */
L_1050a2ff: ;
    s3_instruction(c, 0x1050a2ffu, 2u, 0xc085ull, 0x0ull);
    {   /* 1050a2ff TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a301u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_1050a2f0; }  /* 1050a301 JNE 0x1050a2f0 */
    s3_instruction(c, 0x1050a303u, 2u, 0xd13bull, 0x0ull);
    {   /* 1050a303 CMP EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a305u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050a316; }  /* 1050a305 JE 0x1050a316 */
    s3_instruction(c, 0x1050a307u, 3u, 0x10723bull, 0x0ull);
    {   /* 1050a307 CMP ESI,dword ptr [EDX + 0x10] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[2] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a30au, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 1050a30a MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050a30eu, 2u, 0xa73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_1050a31a; }  /* 1050a30e JAE 0x1050a31a */
    s3_instruction(c, 0x1050a310u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 1050a310 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x1050a312u, 1u, 0x5eull, 0x0ull);
    {   /* 1050a312 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050a313u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1050a313 RET 0x8 */
L_1050a316: ;
    s3_instruction(c, 0x1050a316u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 1050a316 MOV EAX,dword ptr [ESP + 0x8] */
L_1050a31a: ;
    s3_instruction(c, 0x1050a31au, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 1050a31a MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x1050a31cu, 1u, 0x5eull, 0x0ull);
    {   /* 1050a31c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050a31du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1050a31d RET 0x8 */
L_1050a320: ;
    s3_instruction(c, 0x1050a320u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 1050a320 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x1050a324u, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 1050a324 MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x1050a326u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1050a326 RET 0x8 */
}
void fn_1050a5b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050a5b0u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1050a5b0 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1050a5b2u, 2u, 0xd285ull, 0x0ull);
    {   /* 1050a5b2 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a5b4u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050a5dc; }  /* 1050a5b4 JE 0x1050a5dc */
    s3_instruction(c, 0x1050a5b6u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 1050a5b6 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x1050a5b9u, 2u, 0xc22bull, 0x0ull);
    {   /* 1050a5b9 SUB EAX,EDX */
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
    s3_instruction(c, 0x1050a5bbu, 3u, 0x2f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 1050a5bb SAR EAX,0x2 */
    s3_instruction(c, 0x1050a5beu, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 1050a5be SHL EAX,0x2 */
    s3_instruction(c, 0x1050a5c1u, 5u, 0x803dull, 0x0ull);
    {   /* 1050a5c1 CMP EAX,0x80 */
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
    s3_instruction(c, 0x1050a5c6u, 2u, 0xa76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_1050a5d2; }  /* 1050a5c6 JBE 0x1050a5d2 */
    s3_instruction(c, 0x1050a5c8u, 1u, 0x52ull, 0x0ull);
    {   /* 1050a5c8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a5c9u, 5u, 0xcdf8e8ull, 0x0ull);
    {   /* 1050a5c9 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050a5ceu);
        CALL_FN(105173c6);
    }
    s3_verify_return(c, 0x1050a5ceu);
    s3_instruction(c, 0x1050a5ceu, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050a5ce ADD ESP,0x4 */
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
    s3_instruction(c, 0x1050a5d1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050a5d1 RET */
L_1050a5d2: ;
    s3_instruction(c, 0x1050a5d2u, 1u, 0x50ull, 0x0ull);
    {   /* 1050a5d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a5d3u, 1u, 0x52ull, 0x0ull);
    {   /* 1050a5d3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a5d4u, 5u, 0xb687e8ull, 0x0ull);
    {   /* 1050a5d4 CALL 0x10515c60 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050a5d9u);
        CALL_FN(10515c60);
    }
    s3_verify_return(c, 0x1050a5d9u);
    s3_instruction(c, 0x1050a5d9u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1050a5d9 ADD ESP,0x8 */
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
L_1050a5dc: ;
    s3_instruction(c, 0x1050a5dcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050a5dc RET */
}
void fn_1050a5f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050a5f0u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1050a5f0 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1050a5f2u, 2u, 0xd285ull, 0x0ull);
    {   /* 1050a5f2 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a5f4u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050a61c; }  /* 1050a5f4 JE 0x1050a61c */
    s3_instruction(c, 0x1050a5f6u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 1050a5f6 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x1050a5f9u, 2u, 0xc22bull, 0x0ull);
    {   /* 1050a5f9 SUB EAX,EDX */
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
    s3_instruction(c, 0x1050a5fbu, 3u, 0x2f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 1050a5fb SAR EAX,0x2 */
    s3_instruction(c, 0x1050a5feu, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 1050a5fe SHL EAX,0x2 */
    s3_instruction(c, 0x1050a601u, 5u, 0x803dull, 0x0ull);
    {   /* 1050a601 CMP EAX,0x80 */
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
    s3_instruction(c, 0x1050a606u, 2u, 0xa76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_1050a612; }  /* 1050a606 JBE 0x1050a612 */
    s3_instruction(c, 0x1050a608u, 1u, 0x52ull, 0x0ull);
    {   /* 1050a608 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a609u, 5u, 0xcdb8e8ull, 0x0ull);
    {   /* 1050a609 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050a60eu);
        CALL_FN(105173c6);
    }
    s3_verify_return(c, 0x1050a60eu);
    s3_instruction(c, 0x1050a60eu, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050a60e ADD ESP,0x4 */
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
    s3_instruction(c, 0x1050a611u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050a611 RET */
L_1050a612: ;
    s3_instruction(c, 0x1050a612u, 1u, 0x50ull, 0x0ull);
    {   /* 1050a612 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a613u, 1u, 0x52ull, 0x0ull);
    {   /* 1050a613 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a614u, 5u, 0xb647e8ull, 0x0ull);
    {   /* 1050a614 CALL 0x10515c60 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050a619u);
        CALL_FN(10515c60);
    }
    s3_verify_return(c, 0x1050a619u);
    s3_instruction(c, 0x1050a619u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1050a619 ADD ESP,0x8 */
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
L_1050a61c: ;
    s3_instruction(c, 0x1050a61cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050a61c RET */
}
void fn_1050a630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050a630u, 1u, 0x51ull, 0x0ull);
    {   /* 1050a630 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a631u, 3u, 0x24048dull, 0x0ull);
    c->r[0] = c->r[4];  /* 1050a631 LEA EAX,dword ptr [ESP] */
    s3_instruction(c, 0x1050a634u, 1u, 0x50ull, 0x0ull);
    {   /* 1050a634 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a635u, 8u, 0x18042444c7ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(0x18u));  /* 1050a635 MOV dword ptr [ESP + 0x4],0x18 */
    s3_instruction(c, 0x1050a63du, 5u, 0xb6dee8ull, 0x0ull);
    {   /* 1050a63d CALL 0x10515d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050a642u);
        CALL_FN(10515d20);
    }
    s3_verify_return(c, 0x1050a642u);
    s3_instruction(c, 0x1050a642u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 1050a642 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x1050a645u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050a645 ADD ESP,0x4 */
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
    s3_instruction(c, 0x1050a648u, 2u, 0xc985ull, 0x0ull);
    {   /* 1050a648 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a64au, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050a65c; }  /* 1050a64a JE 0x1050a65c */
    s3_instruction(c, 0x1050a64cu, 4u, 0x824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x8u));  /* 1050a64c MOV EDX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050a650u, 1u, 0x57ull, 0x0ull);
    {   /* 1050a650 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a651u, 2u, 0x3a8bull, 0x0ull);
    c->r[7] = rd32(c->r[2]);  /* 1050a651 MOV EDI,dword ptr [EDX] */
    s3_instruction(c, 0x1050a653u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 1050a653 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x1050a655u, 3u, 0x4528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x4u));  /* 1050a655 MOV EDX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1050a658u, 3u, 0x45189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 1050a658 MOV dword ptr [ECX + 0x4],EDX */
    s3_instruction(c, 0x1050a65bu, 1u, 0x5full, 0x0ull);
    {   /* 1050a65b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_1050a65c: ;
    s3_instruction(c, 0x1050a65cu, 7u, 0x840c7ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(0x0u));  /* 1050a65c MOV dword ptr [EAX + 0x8],0x0 */
    s3_instruction(c, 0x1050a663u, 7u, 0xc40c7ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(0x0u));  /* 1050a663 MOV dword ptr [EAX + 0xc],0x0 */
    s3_instruction(c, 0x1050a66au, 1u, 0x59ull, 0x0ull);
    {   /* 1050a66a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1050a66bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1050a66b RET 0x4 */
}
void fn_1050a670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050a670u, 1u, 0x51ull, 0x0ull);
    {   /* 1050a670 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a671u, 3u, 0x24048dull, 0x0ull);
    c->r[0] = c->r[4];  /* 1050a671 LEA EAX,dword ptr [ESP] */
    s3_instruction(c, 0x1050a674u, 1u, 0x50ull, 0x0ull);
    {   /* 1050a674 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a675u, 8u, 0x18042444c7ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(0x18u));  /* 1050a675 MOV dword ptr [ESP + 0x4],0x18 */
    s3_instruction(c, 0x1050a67du, 5u, 0xb69ee8ull, 0x0ull);
    {   /* 1050a67d CALL 0x10515d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050a682u);
        CALL_FN(10515d20);
    }
    s3_verify_return(c, 0x1050a682u);
    s3_instruction(c, 0x1050a682u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 1050a682 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x1050a685u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050a685 ADD ESP,0x4 */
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
    s3_instruction(c, 0x1050a688u, 2u, 0xc985ull, 0x0ull);
    {   /* 1050a688 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a68au, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050a69c; }  /* 1050a68a JE 0x1050a69c */
    s3_instruction(c, 0x1050a68cu, 4u, 0x824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x8u));  /* 1050a68c MOV EDX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050a690u, 1u, 0x57ull, 0x0ull);
    {   /* 1050a690 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a691u, 2u, 0x3a8bull, 0x0ull);
    c->r[7] = rd32(c->r[2]);  /* 1050a691 MOV EDI,dword ptr [EDX] */
    s3_instruction(c, 0x1050a693u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 1050a693 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x1050a695u, 3u, 0x4528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x4u));  /* 1050a695 MOV EDX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1050a698u, 3u, 0x45189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 1050a698 MOV dword ptr [ECX + 0x4],EDX */
    s3_instruction(c, 0x1050a69bu, 1u, 0x5full, 0x0ull);
    {   /* 1050a69b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_1050a69c: ;
    s3_instruction(c, 0x1050a69cu, 7u, 0x840c7ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(0x0u));  /* 1050a69c MOV dword ptr [EAX + 0x8],0x0 */
    s3_instruction(c, 0x1050a6a3u, 7u, 0xc40c7ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(0x0u));  /* 1050a6a3 MOV dword ptr [EAX + 0xc],0x0 */
    s3_instruction(c, 0x1050a6aau, 1u, 0x59ull, 0x0ull);
    {   /* 1050a6aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1050a6abu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1050a6ab RET 0x4 */
}
void fn_1050a780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050a780u, 1u, 0x53ull, 0x0ull);
    {   /* 1050a780 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a781u, 4u, 0x8245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x8u));  /* 1050a781 MOV EBX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050a785u, 2u, 0xdb85ull, 0x0ull);
    {   /* 1050a785 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a787u, 1u, 0x56ull, 0x0ull);
    {   /* 1050a787 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a788u, 1u, 0x57ull, 0x0ull);
    {   /* 1050a788 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a789u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050a7b5; }  /* 1050a789 JE 0x1050a7b5 */
    s3_instruction(c, 0x1050a78bu, 3u, 0x34718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x34u));  /* 1050a78b MOV ESI,dword ptr [ECX + 0x34] */
    s3_instruction(c, 0x1050a78eu, 3u, 0x2c798dull, 0x0ull);
    c->r[7] = (c->r[1] + 0x2cu);  /* 1050a78e LEA EDI,dword ptr [ECX + 0x2c] */
    s3_instruction(c, 0x1050a791u, 2u, 0xf73bull, 0x0ull);
    {   /* 1050a791 CMP ESI,EDI */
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
    s3_instruction(c, 0x1050a793u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050a7b5; }  /* 1050a793 JE 0x1050a7b5 */
L_1050a795: ;
    s3_instruction(c, 0x1050a795u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 1050a795 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x1050a798u, 1u, 0x53ull, 0x0ull);
    {   /* 1050a798 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a799u, 1u, 0x50ull, 0x0ull);
    {   /* 1050a799 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a79au, 5u, 0xd4ade8ull, 0x0ull);
    {   /* 1050a79a CALL 0x10517c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x1050a79fu);
        CALL_FN(10517c4c);
    }
    s3_verify_return(c, 0x1050a79fu);
    s3_instruction(c, 0x1050a79fu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1050a79f ADD ESP,0x8 */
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
    s3_instruction(c, 0x1050a7a2u, 2u, 0xc085ull, 0x0ull);
    {   /* 1050a7a2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a7a4u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050a7be; }  /* 1050a7a4 JE 0x1050a7be */
    s3_instruction(c, 0x1050a7a6u, 1u, 0x56ull, 0x0ull);
    {   /* 1050a7a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a7a7u, 5u, 0x76f4e8ull, 0x0ull);
    {   /* 1050a7a7 CALL 0x10511ea0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050a7acu);
        CALL_FN(10511ea0);
    }
    s3_verify_return(c, 0x1050a7acu);
    s3_instruction(c, 0x1050a7acu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 1050a7ac MOV ESI,EAX */
    s3_instruction(c, 0x1050a7aeu, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050a7ae ADD ESP,0x4 */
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
    s3_instruction(c, 0x1050a7b1u, 2u, 0xf73bull, 0x0ull);
    {   /* 1050a7b1 CMP ESI,EDI */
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
    s3_instruction(c, 0x1050a7b3u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_1050a795; }  /* 1050a7b3 JNE 0x1050a795 */
L_1050a7b5: ;
    s3_instruction(c, 0x1050a7b5u, 1u, 0x5full, 0x0ull);
    {   /* 1050a7b5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1050a7b6u, 1u, 0x5eull, 0x0ull);
    {   /* 1050a7b6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050a7b7u, 3u, 0xffc883ull, 0x0ull);
    {   /* 1050a7b7 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a7bau, 1u, 0x5bull, 0x0ull);
    {   /* 1050a7ba POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1050a7bbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1050a7bb RET 0x4 */
L_1050a7be: ;
    s3_instruction(c, 0x1050a7beu, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 1050a7be MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x1050a7c1u, 1u, 0x5full, 0x0ull);
    {   /* 1050a7c1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1050a7c2u, 1u, 0x5eull, 0x0ull);
    {   /* 1050a7c2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050a7c3u, 1u, 0x5bull, 0x0ull);
    {   /* 1050a7c3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1050a7c4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1050a7c4 RET 0x4 */
}
void fn_1050a7d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050a7d0u, 1u, 0x55ull, 0x0ull);
    {   /* 1050a7d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a7d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1050a7d1 MOV EBP,ESP */
    s3_instruction(c, 0x1050a7d3u, 3u, 0xf8e483ull, 0x0ull);
    {   /* 1050a7d3 AND ESP,0xfffffff8 */
        uint32_t r_ = (c->r[4] & 0xfffffff8u) & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a7d6u, 6u, 0x19cec81ull, 0x0ull);
    {   /* 1050a7d6 SUB ESP,0x19c */
        uint32_t a_ = c->r[4], b_ = 0x19cu;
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
    s3_instruction(c, 0x1050a7dcu, 5u, 0x1057a584a1ull, 0x0ull);
    c->r[0] = rd32(0x1057a584u);  /* 1050a7dc MOV EAX,dword ptr [0x1057a584] */
    s3_instruction(c, 0x1050a7e1u, 1u, 0x53ull, 0x0ull);
    {   /* 1050a7e1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a7e2u, 1u, 0x56ull, 0x0ull);
    {   /* 1050a7e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a7e3u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 1050a7e3 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1050a7e6u, 2u, 0xc533ull, 0x0ull);
    {   /* 1050a7e6 XOR EAX,EBP */
        uint32_t r_ = (c->r[0] ^ c->r[5]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a7e8u, 2u, 0xf685ull, 0x0ull);
    {   /* 1050a7e8 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a7eau, 7u, 0x1a0248489ull, 0x0ull);
    wr32((c->r[4] + 0x1a0u), (uint32_t)(c->r[0]));  /* 1050a7ea MOV dword ptr [ESP + 0x1a0],EAX */
    s3_instruction(c, 0x1050a7f1u, 1u, 0x57ull, 0x0ull);
    {   /* 1050a7f1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a7f2u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 1050a7f2 MOV EBX,ECX */
    s3_instruction(c, 0x1050a7f4u, 6u, 0xb8840full, 0x0ull);
    if (c->eflags_zf) { goto L_1050a8b2; }  /* 1050a7f4 JE 0x1050a8b2 */
    s3_instruction(c, 0x1050a7fau, 1u, 0x56ull, 0x0ull);
    {   /* 1050a7fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a7fbu, 5u, 0xcc6be8ull, 0x0ull);
    {   /* 1050a7fb CALL 0x1051746b */
        c->r[4] -= 4; wr32(c->r[4], 0x1050a800u);
        CALL_FN(1051746b);
    }
    s3_verify_return(c, 0x1050a800u);
    s3_instruction(c, 0x1050a800u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050a800 ADD ESP,0x4 */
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
    s3_instruction(c, 0x1050a803u, 2u, 0xc085ull, 0x0ull);
    {   /* 1050a803 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a805u, 6u, 0xa7860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_1050a8b2; }  /* 1050a805 JBE 0x1050a8b2 */
    s3_instruction(c, 0x1050a80bu, 2u, 0xc033ull, 0x0ull);
    {   /* 1050a80b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a80du, 7u, 0x102444c766ull, 0x0ull);
    wr16((c->r[4] + 0x10u), (uint16_t)(0x0u));  /* 1050a80d MOV word ptr [ESP + 0x10],0x0 */
    s3_instruction(c, 0x1050a814u, 5u, 0x31b9ull, 0x0ull);
    c->r[1] = 0x31u;  /* 1050a814 MOV ECX,0x31 */
    s3_instruction(c, 0x1050a819u, 4u, 0x12247c8dull, 0x0ull);
    c->r[7] = (c->r[4] + 0x12u);  /* 1050a819 LEA EDI,dword ptr [ESP + 0x12] */
    s3_instruction(c, 0x1050a81du, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 1050a81d STOSD.REP */
    s3_instruction(c, 0x1050a81fu, 2u, 0xab66ull, 0x0ull);
    stosw(c);  /* 1050a81f STOSW */
    s3_instruction(c, 0x1050a821u, 10u, 0xd82484c766ull, 0x0ull);
    wr16((c->r[4] + 0xd8u), (uint16_t)(0x0u));  /* 1050a821 MOV word ptr [ESP + 0xd8],0x0 */
    s3_instruction(c, 0x1050a82bu, 2u, 0xc033ull, 0x0ull);
    {   /* 1050a82b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a82du, 5u, 0x31b9ull, 0x0ull);
    c->r[1] = 0x31u;  /* 1050a82d MOV ECX,0x31 */
    s3_instruction(c, 0x1050a832u, 7u, 0xda24bc8dull, 0x0ull);
    c->r[7] = (c->r[4] + 0xdau);  /* 1050a832 LEA EDI,dword ptr [ESP + 0xda] */
    s3_instruction(c, 0x1050a839u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 1050a839 STOSD.REP */
    s3_instruction(c, 0x1050a83bu, 1u, 0x56ull, 0x0ull);
    {   /* 1050a83b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a83cu, 2u, 0xab66ull, 0x0ull);
    stosw(c);  /* 1050a83c STOSW */
    s3_instruction(c, 0x1050a83eu, 5u, 0xcc28e8ull, 0x0ull);
    {   /* 1050a83e CALL 0x1051746b */
        c->r[4] -= 4; wr32(c->r[4], 0x1050a843u);
        CALL_FN(1051746b);
    }
    s3_verify_return(c, 0x1050a843u);
    s3_instruction(c, 0x1050a843u, 1u, 0x50ull, 0x0ull);
    {   /* 1050a843 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a844u, 4u, 0x1824448dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x18u);  /* 1050a844 LEA EAX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x1050a848u, 1u, 0x56ull, 0x0ull);
    {   /* 1050a848 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a849u, 1u, 0x50ull, 0x0ull);
    {   /* 1050a849 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a84au, 5u, 0xd38ee8ull, 0x0ull);
    {   /* 1050a84a CALL 0x10517bdd */
        c->r[4] -= 4; wr32(c->r[4], 0x1050a84fu);
        CALL_FN(10517bdd);
    }
    s3_verify_return(c, 0x1050a84fu);
    s3_instruction(c, 0x1050a84fu, 3u, 0x10c483ull, 0x0ull);
    {   /* 1050a84f ADD ESP,0x10 */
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
    s3_instruction(c, 0x1050a852u, 6u, 0x5b10247c8366ull, 0x0ull);
    {   /* 1050a852 CMP word ptr [ESP + 0x10],0x5b */
        uint32_t ad_ = (c->r[4] + 0x10u);
        uint32_t a_ = rd16(ad_), b_ = 0x5bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a858u, 2u, 0x5875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050a8b2; }  /* 1050a858 JNE 0x1050a8b2 */
    s3_instruction(c, 0x1050a85au, 4u, 0x10244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x10u);  /* 1050a85a LEA ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x1050a85eu, 2u, 0x5d6aull, 0x0ull);
    {   /* 1050a85e PUSH 0x5d */
        uint32_t v_ = 0x5du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a860u, 1u, 0x51ull, 0x0ull);
    {   /* 1050a860 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a861u, 5u, 0xed20e8ull, 0x0ull);
    {   /* 1050a861 CALL 0x10519586 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050a866u);
        CALL_FN(10519586);
    }
    s3_verify_return(c, 0x1050a866u);
    s3_instruction(c, 0x1050a866u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1050a866 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1050a869u, 2u, 0xc085ull, 0x0ull);
    {   /* 1050a869 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a86bu, 2u, 0x4574ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050a8b2; }  /* 1050a86b JE 0x1050a8b2 */
    s3_instruction(c, 0x1050a86du, 4u, 0x1224548dull, 0x0ull);
    c->r[2] = (c->r[4] + 0x12u);  /* 1050a86d LEA EDX,dword ptr [ESP + 0x12] */
    s3_instruction(c, 0x1050a871u, 1u, 0x52ull, 0x0ull);
    {   /* 1050a871 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a872u, 5u, 0xc766ull, 0x0ull);
    wr16(c->r[0], (uint16_t)(0x0u));  /* 1050a872 MOV word ptr [EAX],0x0 */
    s3_instruction(c, 0x1050a877u, 7u, 0xdc24848dull, 0x0ull);
    c->r[0] = (c->r[4] + 0xdcu);  /* 1050a877 LEA EAX,dword ptr [ESP + 0xdc] */
    s3_instruction(c, 0x1050a87eu, 5u, 0x1054deb868ull, 0x0ull);
    {   /* 1050a87e PUSH 0x1054deb8 */
        uint32_t v_ = 0x1054deb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a883u, 1u, 0x50ull, 0x0ull);
    {   /* 1050a883 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a884u, 5u, 0xcb42e8ull, 0x0ull);
    {   /* 1050a884 CALL 0x105173cb */
        c->r[4] -= 4; wr32(c->r[4], 0x1050a889u);
        CALL_FN(105173cb);
    }
    s3_verify_return(c, 0x1050a889u);
    s3_instruction(c, 0x1050a889u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050a889 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050a88cu, 7u, 0xd8248c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0xd8u);  /* 1050a88c LEA ECX,dword ptr [ESP + 0xd8] */
    s3_instruction(c, 0x1050a893u, 1u, 0x51ull, 0x0ull);
    {   /* 1050a893 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a894u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 1050a894 MOV ECX,EBX */
    s3_instruction(c, 0x1050a896u, 5u, 0xfffffee5e8ull, 0x0ull);
    {   /* 1050a896 CALL 0x1050a780 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050a89bu);
        CALL_FN(1050a780);
    }
    s3_verify_return(c, 0x1050a89bu);
    s3_instruction(c, 0x1050a89bu, 1u, 0x5full, 0x0ull);
    {   /* 1050a89b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1050a89cu, 1u, 0x5eull, 0x0ull);
    {   /* 1050a89c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050a89du, 1u, 0x5bull, 0x0ull);
    {   /* 1050a89d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1050a89eu, 7u, 0x198248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x198u));  /* 1050a89e MOV ECX,dword ptr [ESP + 0x198] */
    s3_instruction(c, 0x1050a8a5u, 2u, 0xcd33ull, 0x0ull);
    {   /* 1050a8a5 XOR ECX,EBP */
        uint32_t r_ = (c->r[1] ^ c->r[5]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a8a7u, 5u, 0xefc5e8ull, 0x0ull);
    {   /* 1050a8a7 CALL 0x10519871 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050a8acu);
        CALL_FN(10519871);
    }
    s3_verify_return(c, 0x1050a8acu);
    s3_instruction(c, 0x1050a8acu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1050a8ac MOV ESP,EBP */
    s3_instruction(c, 0x1050a8aeu, 1u, 0x5dull, 0x0ull);
    {   /* 1050a8ae POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1050a8afu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1050a8af RET 0x4 */
L_1050a8b2: ;
    s3_instruction(c, 0x1050a8b2u, 7u, 0x1a4248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x1a4u));  /* 1050a8b2 MOV ECX,dword ptr [ESP + 0x1a4] */
    s3_instruction(c, 0x1050a8b9u, 1u, 0x5full, 0x0ull);
    {   /* 1050a8b9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1050a8bau, 1u, 0x5eull, 0x0ull);
    {   /* 1050a8ba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050a8bbu, 2u, 0xcd33ull, 0x0ull);
    {   /* 1050a8bb XOR ECX,EBP */
        uint32_t r_ = (c->r[1] ^ c->r[5]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a8bdu, 3u, 0xffc883ull, 0x0ull);
    {   /* 1050a8bd OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a8c0u, 1u, 0x5bull, 0x0ull);
    {   /* 1050a8c0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1050a8c1u, 5u, 0xefabe8ull, 0x0ull);
    {   /* 1050a8c1 CALL 0x10519871 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050a8c6u);
        CALL_FN(10519871);
    }
    s3_verify_return(c, 0x1050a8c6u);
    s3_instruction(c, 0x1050a8c6u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1050a8c6 MOV ESP,EBP */
    s3_instruction(c, 0x1050a8c8u, 1u, 0x5dull, 0x0ull);
    {   /* 1050a8c8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1050a8c9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1050a8c9 RET 0x4 */
}
void fn_1050a8d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050a8d0u, 6u, 0x1072c0200d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072c020u)) & 0xffu);  /* 1050a8d0 MOV CL,byte ptr [0x1072c020] */
    s3_instruction(c, 0x1050a8d6u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050a8d6 MOV EAX,0x1 */
    s3_instruction(c, 0x1050a8dbu, 2u, 0xc884ull, 0x0ull);
    {   /* 1050a8db TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a8ddu, 2u, 0x3075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050a90f; }  /* 1050a8dd JNE 0x1050a90f */
    s3_instruction(c, 0x1050a8dfu, 6u, 0x1072c0200d8bull, 0x0ull);
    c->r[1] = rd32(0x1072c020u);  /* 1050a8df MOV ECX,dword ptr [0x1072c020] */
    s3_instruction(c, 0x1050a8e5u, 2u, 0xc80bull, 0x0ull);
    {   /* 1050a8e5 OR ECX,EAX */
        uint32_t r_ = (c->r[1] | c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a8e7u, 5u, 0x1072d564a1ull, 0x0ull);
    c->r[0] = rd32(0x1072d564u);  /* 1050a8e7 MOV EAX,dword ptr [0x1072d564] */
    s3_instruction(c, 0x1050a8ecu, 6u, 0x1072c0200d89ull, 0x0ull);
    wr32(0x1072c020u, (uint32_t)(c->r[1]));  /* 1050a8ec MOV dword ptr [0x1072c020],ECX */
    s3_instruction(c, 0x1050a8f2u, 5u, 0x1072d564b9ull, 0x0ull);
    c->r[1] = 0x1072d564u;  /* 1050a8f2 MOV ECX,0x1072d564 */
    s3_instruction(c, 0x1050a8f7u, 3u, 0xc50ffull, 0x0ull);
    {   /* 1050a8f7 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1050a8fau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1050a8fau);
    s3_instruction(c, 0x1050a8fau, 3u, 0x10c083ull, 0x0ull);
    {   /* 1050a8fa ADD EAX,0x10 */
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
    s3_instruction(c, 0x1050a8fdu, 5u, 0x10540be068ull, 0x0ull);
    {   /* 1050a8fd PUSH 0x10540be0 */
        uint32_t v_ = 0x10540be0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a902u, 5u, 0x1072c01ca3ull, 0x0ull);
    wr32(0x1072c01cu, (uint32_t)(c->r[0]));  /* 1050a902 MOV dword ptr [0x1072c01c],EAX */
    s3_instruction(c, 0x1050a907u, 5u, 0xd534e8ull, 0x0ull);
    {   /* 1050a907 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050a90cu);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050a90cu);
    s3_instruction(c, 0x1050a90cu, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050a90c ADD ESP,0x4 */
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
L_1050a90f: ;
    s3_instruction(c, 0x1050a90fu, 5u, 0x1072c01cb8ull, 0x0ull);
    c->r[0] = 0x1072c01cu;  /* 1050a90f MOV EAX,0x1072c01c */
    s3_instruction(c, 0x1050a914u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050a914 RET */
}
void fn_1050a920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050a920u, 1u, 0x51ull, 0x0ull);
    {   /* 1050a920 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a921u, 1u, 0x56ull, 0x0ull);
    {   /* 1050a921 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a922u, 3u, 0x4718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x4u);  /* 1050a922 LEA ESI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1050a925u, 4u, 0xc24448dull, 0x0ull);
    c->r[0] = (c->r[4] + 0xcu);  /* 1050a925 LEA EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x1050a929u, 1u, 0x50ull, 0x0ull);
    {   /* 1050a929 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a92au, 4u, 0x8244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x8u);  /* 1050a92a LEA ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050a92eu, 1u, 0x51ull, 0x0ull);
    {   /* 1050a92e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a92fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050a92f MOV ECX,ESI */
    s3_instruction(c, 0x1050a931u, 5u, 0xfffff95ae8ull, 0x0ull);
    {   /* 1050a931 CALL 0x1050a290 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050a936u);
        CALL_FN(1050a290);
    }
    s3_verify_return(c, 0x1050a936u);
    s3_instruction(c, 0x1050a936u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 1050a936 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x1050a93au, 2u, 0xc033ull, 0x0ull);
    {   /* 1050a93a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a93cu, 2u, 0xce3bull, 0x0ull);
    {   /* 1050a93c CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a93eu, 3u, 0xc0950full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 1050a93e SETNE AL */
    s3_instruction(c, 0x1050a941u, 1u, 0x5eull, 0x0ull);
    {   /* 1050a941 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050a942u, 1u, 0x59ull, 0x0ull);
    {   /* 1050a942 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1050a943u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1050a943 RET 0x4 */
}
void fn_1050a950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050a950u, 1u, 0x51ull, 0x0ull);
    {   /* 1050a950 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a951u, 1u, 0x56ull, 0x0ull);
    {   /* 1050a951 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a952u, 3u, 0x1c718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x1cu);  /* 1050a952 LEA ESI,dword ptr [ECX + 0x1c] */
    s3_instruction(c, 0x1050a955u, 4u, 0xc24448dull, 0x0ull);
    c->r[0] = (c->r[4] + 0xcu);  /* 1050a955 LEA EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x1050a959u, 1u, 0x50ull, 0x0ull);
    {   /* 1050a959 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a95au, 4u, 0x8244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x8u);  /* 1050a95a LEA ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050a95eu, 1u, 0x51ull, 0x0ull);
    {   /* 1050a95e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a95fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050a95f MOV ECX,ESI */
    s3_instruction(c, 0x1050a961u, 5u, 0xfffff97ae8ull, 0x0ull);
    {   /* 1050a961 CALL 0x1050a2e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050a966u);
        CALL_FN(1050a2e0);
    }
    s3_verify_return(c, 0x1050a966u);
    s3_instruction(c, 0x1050a966u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 1050a966 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x1050a96au, 2u, 0xc63bull, 0x0ull);
    {   /* 1050a96a CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a96cu, 1u, 0x5eull, 0x0ull);
    {   /* 1050a96c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050a96du, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050a976; }  /* 1050a96d JE 0x1050a976 */
    s3_instruction(c, 0x1050a96fu, 3u, 0x14408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x14u));  /* 1050a96f MOV EAX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x1050a972u, 1u, 0x59ull, 0x0ull);
    {   /* 1050a972 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1050a973u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1050a973 RET 0x4 */
L_1050a976: ;
    s3_instruction(c, 0x1050a976u, 5u, 0x10000b8ull, 0x0ull);
    c->r[0] = 0x10000u;  /* 1050a976 MOV EAX,0x10000 */
    s3_instruction(c, 0x1050a97bu, 1u, 0x59ull, 0x0ull);
    {   /* 1050a97b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1050a97cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1050a97c RET 0x4 */
}
void fn_1050a980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050a980u, 1u, 0x51ull, 0x0ull);
    {   /* 1050a980 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a981u, 1u, 0x56ull, 0x0ull);
    {   /* 1050a981 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a982u, 3u, 0x4718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x4u);  /* 1050a982 LEA ESI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1050a985u, 4u, 0xc24448dull, 0x0ull);
    c->r[0] = (c->r[4] + 0xcu);  /* 1050a985 LEA EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x1050a989u, 1u, 0x50ull, 0x0ull);
    {   /* 1050a989 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a98au, 4u, 0x8244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x8u);  /* 1050a98a LEA ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050a98eu, 1u, 0x51ull, 0x0ull);
    {   /* 1050a98e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a98fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050a98f MOV ECX,ESI */
    s3_instruction(c, 0x1050a991u, 5u, 0xfffff8fae8ull, 0x0ull);
    {   /* 1050a991 CALL 0x1050a290 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050a996u);
        CALL_FN(1050a290);
    }
    s3_verify_return(c, 0x1050a996u);
    s3_instruction(c, 0x1050a996u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 1050a996 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x1050a99au, 2u, 0xc63bull, 0x0ull);
    {   /* 1050a99a CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a99cu, 2u, 0x2775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050a9c5; }  /* 1050a99c JNE 0x1050a9c5 */
    s3_instruction(c, 0x1050a99eu, 4u, 0xc24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0xcu));  /* 1050a99e MOV EDX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x1050a9a2u, 4u, 0xc24448dull, 0x0ull);
    c->r[0] = (c->r[4] + 0xcu);  /* 1050a9a2 LEA EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x1050a9a6u, 3u, 0x10eac1ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], 0x10u);  /* 1050a9a6 SHR EDX,0x10 */
    s3_instruction(c, 0x1050a9a9u, 1u, 0x50ull, 0x0ull);
    {   /* 1050a9a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a9aau, 4u, 0x8244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x8u);  /* 1050a9aa LEA ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050a9aeu, 3u, 0x10e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x10u);  /* 1050a9ae SHL EDX,0x10 */
    s3_instruction(c, 0x1050a9b1u, 1u, 0x51ull, 0x0ull);
    {   /* 1050a9b1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a9b2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050a9b2 MOV ECX,ESI */
    s3_instruction(c, 0x1050a9b4u, 4u, 0x14245489ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(c->r[2]));  /* 1050a9b4 MOV dword ptr [ESP + 0x14],EDX */
    s3_instruction(c, 0x1050a9b8u, 5u, 0xfffff8d3e8ull, 0x0ull);
    {   /* 1050a9b8 CALL 0x1050a290 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050a9bdu);
        CALL_FN(1050a290);
    }
    s3_verify_return(c, 0x1050a9bdu);
    s3_instruction(c, 0x1050a9bdu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 1050a9bd MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x1050a9c1u, 2u, 0xc63bull, 0x0ull);
    {   /* 1050a9c1 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a9c3u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050a9cd; }  /* 1050a9c3 JE 0x1050a9cd */
L_1050a9c5: ;
    s3_instruction(c, 0x1050a9c5u, 3u, 0x14408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x14u));  /* 1050a9c5 MOV EAX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x1050a9c8u, 1u, 0x5eull, 0x0ull);
    {   /* 1050a9c8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050a9c9u, 1u, 0x59ull, 0x0ull);
    {   /* 1050a9c9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1050a9cau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1050a9ca RET 0x4 */
L_1050a9cd: ;
    s3_instruction(c, 0x1050a9cdu, 5u, 0xffffee0ee8ull, 0x0ull);
    {   /* 1050a9cd CALL 0x105097e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050a9d2u);
        CALL_FN(105097e0);
    }
    s3_verify_return(c, 0x1050a9d2u);
    s3_instruction(c, 0x1050a9d2u, 1u, 0x5eull, 0x0ull);
    {   /* 1050a9d2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050a9d3u, 1u, 0x59ull, 0x0ull);
    {   /* 1050a9d3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1050a9d4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1050a9d4 RET 0x4 */
}
void fn_1050a9e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050a9e0u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 1050a9e0 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x1050a9e4u, 1u, 0x50ull, 0x0ull);
    {   /* 1050a9e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a9e5u, 5u, 0xffffff96e8ull, 0x0ull);
    {   /* 1050a9e5 CALL 0x1050a980 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050a9eau);
        CALL_FN(1050a980);
    }
    s3_verify_return(c, 0x1050a9eau);
    s3_instruction(c, 0x1050a9eau, 3u, 0xf408aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[0] + 0xfu))) & 0xffu);  /* 1050a9ea MOV AL,byte ptr [EAX + 0xf] */
    s3_instruction(c, 0x1050a9edu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1050a9ed RET 0x4 */
}
void fn_1050aad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050aad0u, 1u, 0x51ull, 0x0ull);
    {   /* 1050aad0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050aad1u, 1u, 0x53ull, 0x0ull);
    {   /* 1050aad1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050aad2u, 4u, 0x18245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x18u));  /* 1050aad2 MOV EBX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x1050aad6u, 1u, 0x55ull, 0x0ull);
    {   /* 1050aad6 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050aad7u, 1u, 0x56ull, 0x0ull);
    {   /* 1050aad7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050aad8u, 1u, 0x57ull, 0x0ull);
    {   /* 1050aad8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050aad9u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 1050aad9 MOV EDI,ECX */
    s3_instruction(c, 0x1050aadbu, 3u, 0x44f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 1050aadb MOV ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x1050aadeu, 2u, 0xf2bull, 0x0ull);
    {   /* 1050aade SUB ECX,dword ptr [EDI] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[7]);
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
    s3_instruction(c, 0x1050aae0u, 3u, 0x2f9c1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0x2u);  /* 1050aae0 SAR ECX,0x2 */
    s3_instruction(c, 0x1050aae3u, 2u, 0xcb3bull, 0x0ull);
    {   /* 1050aae3 CMP ECX,EBX */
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
    s3_instruction(c, 0x1050aae5u, 4u, 0x10244c89ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[1]));  /* 1050aae5 MOV dword ptr [ESP + 0x10],ECX */
    s3_instruction(c, 0x1050aae9u, 4u, 0x2424448dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x24u);  /* 1050aae9 LEA EAX,dword ptr [ESP + 0x24] */
    s3_instruction(c, 0x1050aaedu, 2u, 0x472ull, 0x0ull);
    if (c->eflags_cf) { goto L_1050aaf3; }  /* 1050aaed JB 0x1050aaf3 */
    s3_instruction(c, 0x1050aaefu, 4u, 0x1024448dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x10u);  /* 1050aaef LEA EAX,dword ptr [ESP + 0x10] */
L_1050aaf3: ;
    s3_instruction(c, 0x1050aaf3u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 1050aaf3 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x1050aaf5u, 2u, 0xc103ull, 0x0ull);
    {   /* 1050aaf5 ADD EAX,ECX */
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
    s3_instruction(c, 0x1050aaf7u, 4u, 0x2424548dull, 0x0ull);
    c->r[2] = (c->r[4] + 0x24u);  /* 1050aaf7 LEA EDX,dword ptr [ESP + 0x24] */
    s3_instruction(c, 0x1050aafbu, 1u, 0x52ull, 0x0ull);
    {   /* 1050aafb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050aafcu, 3u, 0x84f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x8u);  /* 1050aafc LEA ECX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x1050aaffu, 1u, 0x50ull, 0x0ull);
    {   /* 1050aaff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ab00u, 4u, 0x2c244489ull, 0x0ull);
    wr32((c->r[4] + 0x2cu), (uint32_t)(c->r[0]));  /* 1050ab00 MOV dword ptr [ESP + 0x2c],EAX */
    s3_instruction(c, 0x1050ab04u, 4u, 0x18244c89ull, 0x0ull);
    wr32((c->r[4] + 0x18u), (uint32_t)(c->r[1]));  /* 1050ab04 MOV dword ptr [ESP + 0x18],ECX */
    s3_instruction(c, 0x1050ab08u, 5u, 0xfffff0b3e8ull, 0x0ull);
    {   /* 1050ab08 CALL 0x10509bc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ab0du);
        CALL_FN(10509bc0);
    }
    s3_verify_return(c, 0x1050ab0du);
    s3_instruction(c, 0x1050ab0du, 4u, 0x1824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x18u));  /* 1050ab0d MOV ESI,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x1050ab11u, 2u, 0xe88bull, 0x0ull);
    c->r[5] = c->r[0];  /* 1050ab11 MOV EBP,EAX */
    s3_instruction(c, 0x1050ab13u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 1050ab13 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x1050ab15u, 2u, 0xf02bull, 0x0ull);
    {   /* 1050ab15 SUB ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x1050ab17u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050ab28; }  /* 1050ab17 JE 0x1050ab28 */
    s3_instruction(c, 0x1050ab19u, 1u, 0x56ull, 0x0ull);
    {   /* 1050ab19 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ab1au, 1u, 0x50ull, 0x0ull);
    {   /* 1050ab1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ab1bu, 1u, 0x55ull, 0x0ull);
    {   /* 1050ab1b PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ab1cu, 5u, 0xcd3fe8ull, 0x0ull);
    {   /* 1050ab1c CALL 0x10517860 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ab21u);
        CALL_FN(10517860);
    }
    s3_verify_return(c, 0x1050ab21u);
    s3_instruction(c, 0x1050ab21u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050ab21 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050ab24u, 2u, 0xc603ull, 0x0ull);
    {   /* 1050ab24 ADD EAX,ESI */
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
    s3_instruction(c, 0x1050ab26u, 2u, 0x2ebull, 0x0ull);
    goto L_1050ab2a;  /* 1050ab26 JMP 0x1050ab2a */
L_1050ab28: ;
    s3_instruction(c, 0x1050ab28u, 2u, 0xc58bull, 0x0ull);
    c->r[0] = c->r[5];  /* 1050ab28 MOV EAX,EBP */
L_1050ab2a: ;
    s3_instruction(c, 0x1050ab2au, 2u, 0xdb85ull, 0x0ull);
    {   /* 1050ab2a TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050ab2cu, 2u, 0x1076ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_1050ab3e; }  /* 1050ab2c JBE 0x1050ab3e */
    s3_instruction(c, 0x1050ab2eu, 4u, 0x1c24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x1cu));  /* 1050ab2e MOV EDX,dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x1050ab32u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 1050ab32 MOV ECX,EBX */
L_1050ab34: ;
    s3_instruction(c, 0x1050ab34u, 2u, 0x328bull, 0x0ull);
    c->r[6] = rd32(c->r[2]);  /* 1050ab34 MOV ESI,dword ptr [EDX] */
    s3_instruction(c, 0x1050ab36u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 1050ab36 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x1050ab38u, 3u, 0x4c083ull, 0x0ull);
    {   /* 1050ab38 ADD EAX,0x4 */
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
    s3_instruction(c, 0x1050ab3bu, 1u, 0x49ull, 0x0ull);
    {   /* 1050ab3b DEC ECX */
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
    s3_instruction(c, 0x1050ab3cu, 2u, 0xf675ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_1050ab34; }  /* 1050ab3c JNE 0x1050ab34 */
L_1050ab3e: ;
    s3_instruction(c, 0x1050ab3eu, 4u, 0x28244c8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[4] + 0x28u))) & 0xffu);  /* 1050ab3e MOV CL,byte ptr [ESP + 0x28] */
    s3_instruction(c, 0x1050ab42u, 2u, 0xc984ull, 0x0ull);
    {   /* 1050ab42 TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050ab44u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 1050ab44 MOV EBX,EAX */
    s3_instruction(c, 0x1050ab46u, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050ab62; }  /* 1050ab46 JNE 0x1050ab62 */
    s3_instruction(c, 0x1050ab48u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 1050ab48 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x1050ab4bu, 4u, 0x18244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x18u));  /* 1050ab4b MOV ECX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x1050ab4fu, 2u, 0xf12bull, 0x0ull);
    {   /* 1050ab4f SUB ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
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
    s3_instruction(c, 0x1050ab51u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050ab62; }  /* 1050ab51 JE 0x1050ab62 */
    s3_instruction(c, 0x1050ab53u, 1u, 0x56ull, 0x0ull);
    {   /* 1050ab53 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ab54u, 1u, 0x51ull, 0x0ull);
    {   /* 1050ab54 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ab55u, 1u, 0x50ull, 0x0ull);
    {   /* 1050ab55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ab56u, 5u, 0xcd05e8ull, 0x0ull);
    {   /* 1050ab56 CALL 0x10517860 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ab5bu);
        CALL_FN(10517860);
    }
    s3_verify_return(c, 0x1050ab5bu);
    s3_instruction(c, 0x1050ab5bu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 1050ab5b MOV EBX,EAX */
    s3_instruction(c, 0x1050ab5du, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050ab5d ADD ESP,0xc */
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
    s3_instruction(c, 0x1050ab60u, 2u, 0xde03ull, 0x0ull);
    {   /* 1050ab60 ADD EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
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
L_1050ab62: ;
    s3_instruction(c, 0x1050ab62u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 1050ab62 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x1050ab64u, 2u, 0xc985ull, 0x0ull);
    {   /* 1050ab64 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050ab66u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050ab92; }  /* 1050ab66 JE 0x1050ab92 */
    s3_instruction(c, 0x1050ab68u, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 1050ab68 MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x1050ab6cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 1050ab6c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x1050ab6eu, 2u, 0xc12bull, 0x0ull);
    {   /* 1050ab6e SUB EAX,ECX */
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
    s3_instruction(c, 0x1050ab70u, 3u, 0x2f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 1050ab70 SAR EAX,0x2 */
    s3_instruction(c, 0x1050ab73u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 1050ab73 SHL EAX,0x2 */
    s3_instruction(c, 0x1050ab76u, 5u, 0x803dull, 0x0ull);
    {   /* 1050ab76 CMP EAX,0x80 */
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
    s3_instruction(c, 0x1050ab7bu, 2u, 0xb76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_1050ab88; }  /* 1050ab7b JBE 0x1050ab88 */
    s3_instruction(c, 0x1050ab7du, 1u, 0x51ull, 0x0ull);
    {   /* 1050ab7d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ab7eu, 5u, 0xc843e8ull, 0x0ull);
    {   /* 1050ab7e CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ab83u);
        CALL_FN(105173c6);
    }
    s3_verify_return(c, 0x1050ab83u);
    s3_instruction(c, 0x1050ab83u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050ab83 ADD ESP,0x4 */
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
    s3_instruction(c, 0x1050ab86u, 2u, 0xaebull, 0x0ull);
    goto L_1050ab92;  /* 1050ab86 JMP 0x1050ab92 */
L_1050ab88: ;
    s3_instruction(c, 0x1050ab88u, 1u, 0x50ull, 0x0ull);
    {   /* 1050ab88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ab89u, 1u, 0x51ull, 0x0ull);
    {   /* 1050ab89 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ab8au, 5u, 0xb0d1e8ull, 0x0ull);
    {   /* 1050ab8a CALL 0x10515c60 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ab8fu);
        CALL_FN(10515c60);
    }
    s3_verify_return(c, 0x1050ab8fu);
    s3_instruction(c, 0x1050ab8fu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1050ab8f ADD ESP,0x8 */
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
L_1050ab92: ;
    s3_instruction(c, 0x1050ab92u, 4u, 0x24244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x24u));  /* 1050ab92 MOV ECX,dword ptr [ESP + 0x24] */
    s3_instruction(c, 0x1050ab96u, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 1050ab96 MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x1050ab9au, 2u, 0x2f89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[5]));  /* 1050ab9a MOV dword ptr [EDI],EBP */
    s3_instruction(c, 0x1050ab9cu, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 1050ab9c MOV dword ptr [EDI + 0x4],EBX */
    s3_instruction(c, 0x1050ab9fu, 1u, 0x5full, 0x0ull);
    {   /* 1050ab9f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1050aba0u, 1u, 0x5eull, 0x0ull);
    {   /* 1050aba0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050aba1u, 4u, 0x8d548dull, 0x0ull);
    c->r[2] = (c->r[5] + c->r[1] * 4u);  /* 1050aba1 LEA EDX,dword ptr [EBP + ECX*0x4] */
    s3_instruction(c, 0x1050aba5u, 1u, 0x5dull, 0x0ull);
    {   /* 1050aba5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1050aba6u, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 1050aba6 MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x1050aba8u, 1u, 0x5bull, 0x0ull);
    {   /* 1050aba8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1050aba9u, 1u, 0x59ull, 0x0ull);
    {   /* 1050aba9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1050abaau, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 1050abaa RET 0x14 */
}
void fn_1050abb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050abb0u, 1u, 0x51ull, 0x0ull);
    {   /* 1050abb0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050abb1u, 1u, 0x53ull, 0x0ull);
    {   /* 1050abb1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050abb2u, 4u, 0x18245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x18u));  /* 1050abb2 MOV EBX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x1050abb6u, 1u, 0x55ull, 0x0ull);
    {   /* 1050abb6 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050abb7u, 1u, 0x56ull, 0x0ull);
    {   /* 1050abb7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050abb8u, 1u, 0x57ull, 0x0ull);
    {   /* 1050abb8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050abb9u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 1050abb9 MOV EDI,ECX */
    s3_instruction(c, 0x1050abbbu, 3u, 0x44f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 1050abbb MOV ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x1050abbeu, 2u, 0xf2bull, 0x0ull);
    {   /* 1050abbe SUB ECX,dword ptr [EDI] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[7]);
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
    s3_instruction(c, 0x1050abc0u, 3u, 0x2f9c1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0x2u);  /* 1050abc0 SAR ECX,0x2 */
    s3_instruction(c, 0x1050abc3u, 2u, 0xcb3bull, 0x0ull);
    {   /* 1050abc3 CMP ECX,EBX */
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
    s3_instruction(c, 0x1050abc5u, 4u, 0x10244c89ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[1]));  /* 1050abc5 MOV dword ptr [ESP + 0x10],ECX */
    s3_instruction(c, 0x1050abc9u, 4u, 0x2424448dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x24u);  /* 1050abc9 LEA EAX,dword ptr [ESP + 0x24] */
    s3_instruction(c, 0x1050abcdu, 2u, 0x472ull, 0x0ull);
    if (c->eflags_cf) { goto L_1050abd3; }  /* 1050abcd JB 0x1050abd3 */
    s3_instruction(c, 0x1050abcfu, 4u, 0x1024448dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x10u);  /* 1050abcf LEA EAX,dword ptr [ESP + 0x10] */
L_1050abd3: ;
    s3_instruction(c, 0x1050abd3u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 1050abd3 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x1050abd5u, 2u, 0xc103ull, 0x0ull);
    {   /* 1050abd5 ADD EAX,ECX */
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
    s3_instruction(c, 0x1050abd7u, 4u, 0x2424548dull, 0x0ull);
    c->r[2] = (c->r[4] + 0x24u);  /* 1050abd7 LEA EDX,dword ptr [ESP + 0x24] */
    s3_instruction(c, 0x1050abdbu, 1u, 0x52ull, 0x0ull);
    {   /* 1050abdb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050abdcu, 3u, 0x84f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x8u);  /* 1050abdc LEA ECX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x1050abdfu, 1u, 0x50ull, 0x0ull);
    {   /* 1050abdf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050abe0u, 4u, 0x2c244489ull, 0x0ull);
    wr32((c->r[4] + 0x2cu), (uint32_t)(c->r[0]));  /* 1050abe0 MOV dword ptr [ESP + 0x2c],EAX */
    s3_instruction(c, 0x1050abe4u, 4u, 0x18244c89ull, 0x0ull);
    wr32((c->r[4] + 0x18u), (uint32_t)(c->r[1]));  /* 1050abe4 MOV dword ptr [ESP + 0x18],ECX */
    s3_instruction(c, 0x1050abe8u, 5u, 0xfffff063e8ull, 0x0ull);
    {   /* 1050abe8 CALL 0x10509c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050abedu);
        CALL_FN(10509c50);
    }
    s3_verify_return(c, 0x1050abedu);
    s3_instruction(c, 0x1050abedu, 4u, 0x1824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x18u));  /* 1050abed MOV ESI,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x1050abf1u, 2u, 0xe88bull, 0x0ull);
    c->r[5] = c->r[0];  /* 1050abf1 MOV EBP,EAX */
    s3_instruction(c, 0x1050abf3u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 1050abf3 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x1050abf5u, 2u, 0xf02bull, 0x0ull);
    {   /* 1050abf5 SUB ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x1050abf7u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050ac08; }  /* 1050abf7 JE 0x1050ac08 */
    s3_instruction(c, 0x1050abf9u, 1u, 0x56ull, 0x0ull);
    {   /* 1050abf9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050abfau, 1u, 0x50ull, 0x0ull);
    {   /* 1050abfa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050abfbu, 1u, 0x55ull, 0x0ull);
    {   /* 1050abfb PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050abfcu, 5u, 0xcc5fe8ull, 0x0ull);
    {   /* 1050abfc CALL 0x10517860 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ac01u);
        CALL_FN(10517860);
    }
    s3_verify_return(c, 0x1050ac01u);
    s3_instruction(c, 0x1050ac01u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050ac01 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050ac04u, 2u, 0xc603ull, 0x0ull);
    {   /* 1050ac04 ADD EAX,ESI */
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
    s3_instruction(c, 0x1050ac06u, 2u, 0x2ebull, 0x0ull);
    goto L_1050ac0a;  /* 1050ac06 JMP 0x1050ac0a */
L_1050ac08: ;
    s3_instruction(c, 0x1050ac08u, 2u, 0xc58bull, 0x0ull);
    c->r[0] = c->r[5];  /* 1050ac08 MOV EAX,EBP */
L_1050ac0a: ;
    s3_instruction(c, 0x1050ac0au, 2u, 0xdb85ull, 0x0ull);
    {   /* 1050ac0a TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050ac0cu, 2u, 0x1076ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_1050ac1e; }  /* 1050ac0c JBE 0x1050ac1e */
    s3_instruction(c, 0x1050ac0eu, 4u, 0x1c24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x1cu));  /* 1050ac0e MOV EDX,dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x1050ac12u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 1050ac12 MOV ECX,EBX */
L_1050ac14: ;
    s3_instruction(c, 0x1050ac14u, 2u, 0x328bull, 0x0ull);
    c->r[6] = rd32(c->r[2]);  /* 1050ac14 MOV ESI,dword ptr [EDX] */
    s3_instruction(c, 0x1050ac16u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 1050ac16 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x1050ac18u, 3u, 0x4c083ull, 0x0ull);
    {   /* 1050ac18 ADD EAX,0x4 */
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
    s3_instruction(c, 0x1050ac1bu, 1u, 0x49ull, 0x0ull);
    {   /* 1050ac1b DEC ECX */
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
    s3_instruction(c, 0x1050ac1cu, 2u, 0xf675ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_1050ac14; }  /* 1050ac1c JNE 0x1050ac14 */
L_1050ac1e: ;
    s3_instruction(c, 0x1050ac1eu, 4u, 0x28244c8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[4] + 0x28u))) & 0xffu);  /* 1050ac1e MOV CL,byte ptr [ESP + 0x28] */
    s3_instruction(c, 0x1050ac22u, 2u, 0xc984ull, 0x0ull);
    {   /* 1050ac22 TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050ac24u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 1050ac24 MOV EBX,EAX */
    s3_instruction(c, 0x1050ac26u, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050ac42; }  /* 1050ac26 JNE 0x1050ac42 */
    s3_instruction(c, 0x1050ac28u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 1050ac28 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x1050ac2bu, 4u, 0x18244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x18u));  /* 1050ac2b MOV ECX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x1050ac2fu, 2u, 0xf12bull, 0x0ull);
    {   /* 1050ac2f SUB ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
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
    s3_instruction(c, 0x1050ac31u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050ac42; }  /* 1050ac31 JE 0x1050ac42 */
    s3_instruction(c, 0x1050ac33u, 1u, 0x56ull, 0x0ull);
    {   /* 1050ac33 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ac34u, 1u, 0x51ull, 0x0ull);
    {   /* 1050ac34 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ac35u, 1u, 0x50ull, 0x0ull);
    {   /* 1050ac35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ac36u, 5u, 0xcc25e8ull, 0x0ull);
    {   /* 1050ac36 CALL 0x10517860 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ac3bu);
        CALL_FN(10517860);
    }
    s3_verify_return(c, 0x1050ac3bu);
    s3_instruction(c, 0x1050ac3bu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 1050ac3b MOV EBX,EAX */
    s3_instruction(c, 0x1050ac3du, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050ac3d ADD ESP,0xc */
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
    s3_instruction(c, 0x1050ac40u, 2u, 0xde03ull, 0x0ull);
    {   /* 1050ac40 ADD EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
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
L_1050ac42: ;
    s3_instruction(c, 0x1050ac42u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 1050ac42 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x1050ac44u, 2u, 0xc985ull, 0x0ull);
    {   /* 1050ac44 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050ac46u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050ac72; }  /* 1050ac46 JE 0x1050ac72 */
    s3_instruction(c, 0x1050ac48u, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 1050ac48 MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x1050ac4cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 1050ac4c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x1050ac4eu, 2u, 0xc12bull, 0x0ull);
    {   /* 1050ac4e SUB EAX,ECX */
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
    s3_instruction(c, 0x1050ac50u, 3u, 0x2f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 1050ac50 SAR EAX,0x2 */
    s3_instruction(c, 0x1050ac53u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 1050ac53 SHL EAX,0x2 */
    s3_instruction(c, 0x1050ac56u, 5u, 0x803dull, 0x0ull);
    {   /* 1050ac56 CMP EAX,0x80 */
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
    s3_instruction(c, 0x1050ac5bu, 2u, 0xb76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_1050ac68; }  /* 1050ac5b JBE 0x1050ac68 */
    s3_instruction(c, 0x1050ac5du, 1u, 0x51ull, 0x0ull);
    {   /* 1050ac5d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ac5eu, 5u, 0xc763e8ull, 0x0ull);
    {   /* 1050ac5e CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ac63u);
        CALL_FN(105173c6);
    }
    s3_verify_return(c, 0x1050ac63u);
    s3_instruction(c, 0x1050ac63u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050ac63 ADD ESP,0x4 */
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
    s3_instruction(c, 0x1050ac66u, 2u, 0xaebull, 0x0ull);
    goto L_1050ac72;  /* 1050ac66 JMP 0x1050ac72 */
L_1050ac68: ;
    s3_instruction(c, 0x1050ac68u, 1u, 0x50ull, 0x0ull);
    {   /* 1050ac68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ac69u, 1u, 0x51ull, 0x0ull);
    {   /* 1050ac69 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ac6au, 5u, 0xaff1e8ull, 0x0ull);
    {   /* 1050ac6a CALL 0x10515c60 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ac6fu);
        CALL_FN(10515c60);
    }
    s3_verify_return(c, 0x1050ac6fu);
    s3_instruction(c, 0x1050ac6fu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1050ac6f ADD ESP,0x8 */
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
L_1050ac72: ;
    s3_instruction(c, 0x1050ac72u, 4u, 0x24244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x24u));  /* 1050ac72 MOV ECX,dword ptr [ESP + 0x24] */
    s3_instruction(c, 0x1050ac76u, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 1050ac76 MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x1050ac7au, 2u, 0x2f89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[5]));  /* 1050ac7a MOV dword ptr [EDI],EBP */
    s3_instruction(c, 0x1050ac7cu, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 1050ac7c MOV dword ptr [EDI + 0x4],EBX */
    s3_instruction(c, 0x1050ac7fu, 1u, 0x5full, 0x0ull);
    {   /* 1050ac7f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1050ac80u, 1u, 0x5eull, 0x0ull);
    {   /* 1050ac80 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050ac81u, 4u, 0x8d548dull, 0x0ull);
    c->r[2] = (c->r[5] + c->r[1] * 4u);  /* 1050ac81 LEA EDX,dword ptr [EBP + ECX*0x4] */
    s3_instruction(c, 0x1050ac85u, 1u, 0x5dull, 0x0ull);
    {   /* 1050ac85 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1050ac86u, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 1050ac86 MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x1050ac88u, 1u, 0x5bull, 0x0ull);
    {   /* 1050ac88 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1050ac89u, 1u, 0x59ull, 0x0ull);
    {   /* 1050ac89 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1050ac8au, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 1050ac8a RET 0x14 */
}
void fn_1050ac90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050ac90u, 1u, 0x53ull, 0x0ull);
    {   /* 1050ac90 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ac91u, 4u, 0xc245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0xcu));  /* 1050ac91 MOV EBX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x1050ac95u, 1u, 0x56ull, 0x0ull);
    {   /* 1050ac95 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ac96u, 1u, 0x57ull, 0x0ull);
    {   /* 1050ac96 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ac97u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 1050ac97 MOV EDI,ECX */
    s3_instruction(c, 0x1050ac99u, 2u, 0xdf3bull, 0x0ull);
    {   /* 1050ac99 CMP EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050ac9bu, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050acb1; }  /* 1050ac9b JNE 0x1050acb1 */
    s3_instruction(c, 0x1050ac9du, 4u, 0x1824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x18u));  /* 1050ac9d MOV EAX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x1050aca1u, 1u, 0x50ull, 0x0ull);
    {   /* 1050aca1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050aca2u, 5u, 0xfffff989e8ull, 0x0ull);
    {   /* 1050aca2 CALL 0x1050a630 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050aca7u);
        CALL_FN(1050a630);
    }
    s3_verify_return(c, 0x1050aca7u);
    s3_instruction(c, 0x1050aca7u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 1050aca7 MOV ESI,EAX */
    s3_instruction(c, 0x1050aca9u, 3u, 0x87389ull, 0x0ull);
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[6]));  /* 1050aca9 MOV dword ptr [EBX + 0x8],ESI */
    s3_instruction(c, 0x1050acacu, 3u, 0x47789ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[6]));  /* 1050acac MOV dword ptr [EDI + 0x4],ESI */
    s3_instruction(c, 0x1050acafu, 2u, 0x44ebull, 0x0ull);
    goto L_1050acf5;  /* 1050acaf JMP 0x1050acf5 */
L_1050acb1: ;
    s3_instruction(c, 0x1050acb1u, 4u, 0x2024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x20u));  /* 1050acb1 MOV EAX,dword ptr [ESP + 0x20] */
    s3_instruction(c, 0x1050acb5u, 2u, 0xc085ull, 0x0ull);
    {   /* 1050acb5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050acb7u, 4u, 0x1824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x18u));  /* 1050acb7 MOV EAX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x1050acbbu, 2u, 0x2675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050ace3; }  /* 1050acbb JNE 0x1050ace3 */
    s3_instruction(c, 0x1050acbdu, 4u, 0x1c244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x1cu));  /* 1050acbd MOV ECX,dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x1050acc1u, 2u, 0xc985ull, 0x0ull);
    {   /* 1050acc1 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050acc3u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050accc; }  /* 1050acc3 JNE 0x1050accc */
    s3_instruction(c, 0x1050acc5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1050acc5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1050acc7u, 3u, 0x104b3bull, 0x0ull);
    {   /* 1050acc7 CMP ECX,dword ptr [EBX + 0x10] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[3] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050accau, 2u, 0x1773ull, 0x0ull);
    if (!c->eflags_cf) { goto L_1050ace3; }  /* 1050acca JAE 0x1050ace3 */
L_1050accc: ;
    s3_instruction(c, 0x1050acccu, 1u, 0x50ull, 0x0ull);
    {   /* 1050accc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050accdu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 1050accd MOV ECX,EDI */
    s3_instruction(c, 0x1050accfu, 5u, 0xfffff95ce8ull, 0x0ull);
    {   /* 1050accf CALL 0x1050a630 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050acd4u);
        CALL_FN(1050a630);
    }
    s3_verify_return(c, 0x1050acd4u);
    s3_instruction(c, 0x1050acd4u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 1050acd4 MOV ESI,EAX */
    s3_instruction(c, 0x1050acd6u, 3u, 0x87389ull, 0x0ull);
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[6]));  /* 1050acd6 MOV dword ptr [EBX + 0x8],ESI */
    s3_instruction(c, 0x1050acd9u, 3u, 0x85f3bull, 0x0ull);
    {   /* 1050acd9 CMP EBX,dword ptr [EDI + 0x8] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[7] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050acdcu, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050acf8; }  /* 1050acdc JNE 0x1050acf8 */
    s3_instruction(c, 0x1050acdeu, 3u, 0x87789ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[6]));  /* 1050acde MOV dword ptr [EDI + 0x8],ESI */
    s3_instruction(c, 0x1050ace1u, 2u, 0x15ebull, 0x0ull);
    goto L_1050acf8;  /* 1050ace1 JMP 0x1050acf8 */
L_1050ace3: ;
    s3_instruction(c, 0x1050ace3u, 1u, 0x50ull, 0x0ull);
    {   /* 1050ace3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ace4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 1050ace4 MOV ECX,EDI */
    s3_instruction(c, 0x1050ace6u, 5u, 0xfffff945e8ull, 0x0ull);
    {   /* 1050ace6 CALL 0x1050a630 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050acebu);
        CALL_FN(1050a630);
    }
    s3_verify_return(c, 0x1050acebu);
    s3_instruction(c, 0x1050acebu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 1050aceb MOV ESI,EAX */
    s3_instruction(c, 0x1050acedu, 3u, 0xc7389ull, 0x0ull);
    wr32((c->r[3] + 0xcu), (uint32_t)(c->r[6]));  /* 1050aced MOV dword ptr [EBX + 0xc],ESI */
    s3_instruction(c, 0x1050acf0u, 3u, 0xc5f3bull, 0x0ull);
    {   /* 1050acf0 CMP EBX,dword ptr [EDI + 0xc] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[7] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050acf3u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050acf8; }  /* 1050acf3 JNE 0x1050acf8 */
L_1050acf5: ;
    s3_instruction(c, 0x1050acf5u, 3u, 0xc7789ull, 0x0ull);
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[6]));  /* 1050acf5 MOV dword ptr [EDI + 0xc],ESI */
L_1050acf8: ;
    s3_instruction(c, 0x1050acf8u, 3u, 0x4578dull, 0x0ull);
    c->r[2] = (c->r[7] + 0x4u);  /* 1050acf8 LEA EDX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x1050acfbu, 1u, 0x52ull, 0x0ull);
    {   /* 1050acfb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050acfcu, 1u, 0x56ull, 0x0ull);
    {   /* 1050acfc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050acfdu, 3u, 0x45e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 1050acfd MOV dword ptr [ESI + 0x4],EBX */
    s3_instruction(c, 0x1050ad00u, 5u, 0x809be8ull, 0x0ull);
    {   /* 1050ad00 CALL 0x10512da0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ad05u);
        CALL_FN(10512da0);
    }
    s3_verify_return(c, 0x1050ad05u);
    s3_instruction(c, 0x1050ad05u, 3u, 0x10478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x10u));  /* 1050ad05 MOV EAX,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x1050ad08u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1050ad08 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1050ad0bu, 1u, 0x40ull, 0x0ull);
    {   /* 1050ad0b INC EAX */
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
    s3_instruction(c, 0x1050ad0cu, 3u, 0x104789ull, 0x0ull);
    wr32((c->r[7] + 0x10u), (uint32_t)(c->r[0]));  /* 1050ad0c MOV dword ptr [EDI + 0x10],EAX */
    s3_instruction(c, 0x1050ad0fu, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 1050ad0f MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x1050ad13u, 1u, 0x5full, 0x0ull);
    {   /* 1050ad13 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1050ad14u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 1050ad14 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x1050ad16u, 1u, 0x5eull, 0x0ull);
    {   /* 1050ad16 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050ad17u, 1u, 0x5bull, 0x0ull);
    {   /* 1050ad17 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1050ad18u, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 1050ad18 RET 0x14 */
}
void fn_1050ad20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050ad20u, 1u, 0x53ull, 0x0ull);
    {   /* 1050ad20 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ad21u, 4u, 0xc245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0xcu));  /* 1050ad21 MOV EBX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x1050ad25u, 1u, 0x56ull, 0x0ull);
    {   /* 1050ad25 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ad26u, 1u, 0x57ull, 0x0ull);
    {   /* 1050ad26 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ad27u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 1050ad27 MOV EDI,ECX */
    s3_instruction(c, 0x1050ad29u, 2u, 0xdf3bull, 0x0ull);
    {   /* 1050ad29 CMP EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050ad2bu, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050ad41; }  /* 1050ad2b JNE 0x1050ad41 */
    s3_instruction(c, 0x1050ad2du, 4u, 0x1824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x18u));  /* 1050ad2d MOV EAX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x1050ad31u, 1u, 0x50ull, 0x0ull);
    {   /* 1050ad31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ad32u, 5u, 0xfffff939e8ull, 0x0ull);
    {   /* 1050ad32 CALL 0x1050a670 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ad37u);
        CALL_FN(1050a670);
    }
    s3_verify_return(c, 0x1050ad37u);
    s3_instruction(c, 0x1050ad37u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 1050ad37 MOV ESI,EAX */
    s3_instruction(c, 0x1050ad39u, 3u, 0x87389ull, 0x0ull);
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[6]));  /* 1050ad39 MOV dword ptr [EBX + 0x8],ESI */
    s3_instruction(c, 0x1050ad3cu, 3u, 0x47789ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[6]));  /* 1050ad3c MOV dword ptr [EDI + 0x4],ESI */
    s3_instruction(c, 0x1050ad3fu, 2u, 0x44ebull, 0x0ull);
    goto L_1050ad85;  /* 1050ad3f JMP 0x1050ad85 */
L_1050ad41: ;
    s3_instruction(c, 0x1050ad41u, 4u, 0x2024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x20u));  /* 1050ad41 MOV EAX,dword ptr [ESP + 0x20] */
    s3_instruction(c, 0x1050ad45u, 2u, 0xc085ull, 0x0ull);
    {   /* 1050ad45 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050ad47u, 4u, 0x1824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x18u));  /* 1050ad47 MOV EAX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x1050ad4bu, 2u, 0x2675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050ad73; }  /* 1050ad4b JNE 0x1050ad73 */
    s3_instruction(c, 0x1050ad4du, 4u, 0x1c244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x1cu));  /* 1050ad4d MOV ECX,dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x1050ad51u, 2u, 0xc985ull, 0x0ull);
    {   /* 1050ad51 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050ad53u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050ad5c; }  /* 1050ad53 JNE 0x1050ad5c */
    s3_instruction(c, 0x1050ad55u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1050ad55 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1050ad57u, 3u, 0x104b3bull, 0x0ull);
    {   /* 1050ad57 CMP ECX,dword ptr [EBX + 0x10] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[3] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050ad5au, 2u, 0x1773ull, 0x0ull);
    if (!c->eflags_cf) { goto L_1050ad73; }  /* 1050ad5a JAE 0x1050ad73 */
L_1050ad5c: ;
    s3_instruction(c, 0x1050ad5cu, 1u, 0x50ull, 0x0ull);
    {   /* 1050ad5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ad5du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 1050ad5d MOV ECX,EDI */
    s3_instruction(c, 0x1050ad5fu, 5u, 0xfffff90ce8ull, 0x0ull);
    {   /* 1050ad5f CALL 0x1050a670 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ad64u);
        CALL_FN(1050a670);
    }
    s3_verify_return(c, 0x1050ad64u);
    s3_instruction(c, 0x1050ad64u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 1050ad64 MOV ESI,EAX */
    s3_instruction(c, 0x1050ad66u, 3u, 0x87389ull, 0x0ull);
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[6]));  /* 1050ad66 MOV dword ptr [EBX + 0x8],ESI */
    s3_instruction(c, 0x1050ad69u, 3u, 0x85f3bull, 0x0ull);
    {   /* 1050ad69 CMP EBX,dword ptr [EDI + 0x8] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[7] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050ad6cu, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050ad88; }  /* 1050ad6c JNE 0x1050ad88 */
    s3_instruction(c, 0x1050ad6eu, 3u, 0x87789ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[6]));  /* 1050ad6e MOV dword ptr [EDI + 0x8],ESI */
    s3_instruction(c, 0x1050ad71u, 2u, 0x15ebull, 0x0ull);
    goto L_1050ad88;  /* 1050ad71 JMP 0x1050ad88 */
L_1050ad73: ;
    s3_instruction(c, 0x1050ad73u, 1u, 0x50ull, 0x0ull);
    {   /* 1050ad73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ad74u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 1050ad74 MOV ECX,EDI */
    s3_instruction(c, 0x1050ad76u, 5u, 0xfffff8f5e8ull, 0x0ull);
    {   /* 1050ad76 CALL 0x1050a670 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ad7bu);
        CALL_FN(1050a670);
    }
    s3_verify_return(c, 0x1050ad7bu);
    s3_instruction(c, 0x1050ad7bu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 1050ad7b MOV ESI,EAX */
    s3_instruction(c, 0x1050ad7du, 3u, 0xc7389ull, 0x0ull);
    wr32((c->r[3] + 0xcu), (uint32_t)(c->r[6]));  /* 1050ad7d MOV dword ptr [EBX + 0xc],ESI */
    s3_instruction(c, 0x1050ad80u, 3u, 0xc5f3bull, 0x0ull);
    {   /* 1050ad80 CMP EBX,dword ptr [EDI + 0xc] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[7] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050ad83u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050ad88; }  /* 1050ad83 JNE 0x1050ad88 */
L_1050ad85: ;
    s3_instruction(c, 0x1050ad85u, 3u, 0xc7789ull, 0x0ull);
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[6]));  /* 1050ad85 MOV dword ptr [EDI + 0xc],ESI */
L_1050ad88: ;
    s3_instruction(c, 0x1050ad88u, 3u, 0x4578dull, 0x0ull);
    c->r[2] = (c->r[7] + 0x4u);  /* 1050ad88 LEA EDX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x1050ad8bu, 1u, 0x52ull, 0x0ull);
    {   /* 1050ad8b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ad8cu, 1u, 0x56ull, 0x0ull);
    {   /* 1050ad8c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ad8du, 3u, 0x45e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 1050ad8d MOV dword ptr [ESI + 0x4],EBX */
    s3_instruction(c, 0x1050ad90u, 5u, 0x800be8ull, 0x0ull);
    {   /* 1050ad90 CALL 0x10512da0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ad95u);
        CALL_FN(10512da0);
    }
    s3_verify_return(c, 0x1050ad95u);
    s3_instruction(c, 0x1050ad95u, 3u, 0x10478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x10u));  /* 1050ad95 MOV EAX,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x1050ad98u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1050ad98 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1050ad9bu, 1u, 0x40ull, 0x0ull);
    {   /* 1050ad9b INC EAX */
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
    s3_instruction(c, 0x1050ad9cu, 3u, 0x104789ull, 0x0ull);
    wr32((c->r[7] + 0x10u), (uint32_t)(c->r[0]));  /* 1050ad9c MOV dword ptr [EDI + 0x10],EAX */
    s3_instruction(c, 0x1050ad9fu, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 1050ad9f MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x1050ada3u, 1u, 0x5full, 0x0ull);
    {   /* 1050ada3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1050ada4u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 1050ada4 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x1050ada6u, 1u, 0x5eull, 0x0ull);
    {   /* 1050ada6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050ada7u, 1u, 0x5bull, 0x0ull);
    {   /* 1050ada7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1050ada8u, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 1050ada8 RET 0x14 */
}
void fn_1050adb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050adb0u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 1050adb0 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x1050adb4u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 1050adb4 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x1050adb6u, 1u, 0x56ull, 0x0ull);
    {   /* 1050adb6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050adb7u, 1u, 0x50ull, 0x0ull);
    {   /* 1050adb7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050adb8u, 1u, 0x52ull, 0x0ull);
    {   /* 1050adb8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050adb9u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1050adb9 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1050adbcu, 5u, 0xffffedffe8ull, 0x0ull);
    {   /* 1050adbc CALL 0x10509bc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050adc1u);
        CALL_FN(10509bc0);
    }
    s3_verify_return(c, 0x1050adc1u);
    s3_instruction(c, 0x1050adc1u, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 1050adc1 MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x1050adc5u, 4u, 0xc24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 1050adc5 MOV ESI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x1050adc9u, 2u, 0xce3bull, 0x0ull);
    {   /* 1050adc9 CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050adcbu, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050ade1; }  /* 1050adcb JE 0x1050ade1 */
    s3_instruction(c, 0x1050adcdu, 2u, 0xce2bull, 0x0ull);
    {   /* 1050adcd SUB ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    s3_instruction(c, 0x1050adcfu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 1050adcf MOV EDX,ECX */
    s3_instruction(c, 0x1050add1u, 1u, 0x57ull, 0x0ull);
    {   /* 1050add1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050add2u, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 1050add2 SHR ECX,0x2 */
    s3_instruction(c, 0x1050add5u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 1050add5 MOV EDI,EAX */
    s3_instruction(c, 0x1050add7u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 1050add7 MOVSD.REP */
    s3_instruction(c, 0x1050add9u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 1050add9 MOV ECX,EDX */
    s3_instruction(c, 0x1050addbu, 3u, 0x3e183ull, 0x0ull);
    {   /* 1050addb AND ECX,0x3 */
        uint32_t r_ = (c->r[1] & 0x3u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050addeu, 2u, 0xa4f3ull, 0x0ull);
    rep_movsb(c);  /* 1050adde MOVSB.REP */
    s3_instruction(c, 0x1050ade0u, 1u, 0x5full, 0x0ull);
    {   /* 1050ade0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_1050ade1: ;
    s3_instruction(c, 0x1050ade1u, 1u, 0x5eull, 0x0ull);
    {   /* 1050ade1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050ade2u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 1050ade2 RET 0xc */
}
void fn_1050adf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050adf0u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 1050adf0 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x1050adf4u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 1050adf4 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x1050adf6u, 1u, 0x56ull, 0x0ull);
    {   /* 1050adf6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050adf7u, 1u, 0x50ull, 0x0ull);
    {   /* 1050adf7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050adf8u, 1u, 0x52ull, 0x0ull);
    {   /* 1050adf8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050adf9u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1050adf9 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1050adfcu, 5u, 0xffffee4fe8ull, 0x0ull);
    {   /* 1050adfc CALL 0x10509c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ae01u);
        CALL_FN(10509c50);
    }
    s3_verify_return(c, 0x1050ae01u);
    s3_instruction(c, 0x1050ae01u, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 1050ae01 MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x1050ae05u, 4u, 0xc24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 1050ae05 MOV ESI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x1050ae09u, 2u, 0xce3bull, 0x0ull);
    {   /* 1050ae09 CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050ae0bu, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050ae21; }  /* 1050ae0b JE 0x1050ae21 */
    s3_instruction(c, 0x1050ae0du, 2u, 0xce2bull, 0x0ull);
    {   /* 1050ae0d SUB ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    s3_instruction(c, 0x1050ae0fu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 1050ae0f MOV EDX,ECX */
    s3_instruction(c, 0x1050ae11u, 1u, 0x57ull, 0x0ull);
    {   /* 1050ae11 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ae12u, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 1050ae12 SHR ECX,0x2 */
    s3_instruction(c, 0x1050ae15u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 1050ae15 MOV EDI,EAX */
    s3_instruction(c, 0x1050ae17u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 1050ae17 MOVSD.REP */
    s3_instruction(c, 0x1050ae19u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 1050ae19 MOV ECX,EDX */
    s3_instruction(c, 0x1050ae1bu, 3u, 0x3e183ull, 0x0ull);
    {   /* 1050ae1b AND ECX,0x3 */
        uint32_t r_ = (c->r[1] & 0x3u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050ae1eu, 2u, 0xa4f3ull, 0x0ull);
    rep_movsb(c);  /* 1050ae1e MOVSB.REP */
    s3_instruction(c, 0x1050ae20u, 1u, 0x5full, 0x0ull);
    {   /* 1050ae20 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_1050ae21: ;
    s3_instruction(c, 0x1050ae21u, 1u, 0x5eull, 0x0ull);
    {   /* 1050ae21 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050ae22u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 1050ae22 RET 0xc */
}
void fn_1050ae40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050ae40u, 2u, 0xff6aull, 0x0ull);
    {   /* 1050ae40 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ae42u, 5u, 0x1053f2b168ull, 0x0ull);
    {   /* 1050ae42 PUSH 0x1053f2b1 */
        uint32_t v_ = 0x1053f2b1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ae47u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050ae47 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050ae4du, 1u, 0x50ull, 0x0ull);
    {   /* 1050ae4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ae4eu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050ae4e MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050ae55u, 1u, 0x51ull, 0x0ull);
    {   /* 1050ae55 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ae56u, 1u, 0x56ull, 0x0ull);
    {   /* 1050ae56 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ae57u, 4u, 0x1824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x18u));  /* 1050ae57 MOV ESI,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x1050ae5bu, 4u, 0x4247489ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[6]));  /* 1050ae5b MOV dword ptr [ESP + 0x4],ESI */
    s3_instruction(c, 0x1050ae5fu, 2u, 0xf685ull, 0x0ull);
    {   /* 1050ae5f TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050ae61u, 8u, 0x102444c7ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(0x0u));  /* 1050ae61 MOV dword ptr [ESP + 0x10],0x0 */
    s3_instruction(c, 0x1050ae69u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050ae88; }  /* 1050ae69 JE 0x1050ae88 */
    s3_instruction(c, 0x1050ae6bu, 4u, 0x1c24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x1cu));  /* 1050ae6b MOV EAX,dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x1050ae6fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1050ae6f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1050ae71u, 2u, 0xe89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[1]));  /* 1050ae71 MOV dword ptr [ESI],ECX */
    s3_instruction(c, 0x1050ae73u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 1050ae73 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1050ae76u, 3u, 0x10e883ull, 0x0ull);
    {   /* 1050ae76 SUB EAX,0x10 */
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
    s3_instruction(c, 0x1050ae79u, 1u, 0x50ull, 0x0ull);
    {   /* 1050ae79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ae7au, 5u, 0xffef7c01e8ull, 0x0ull);
    {   /* 1050ae7a CALL 0x10402a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ae7fu);
        CALL_FN(10402a80);
    }
    s3_verify_return(c, 0x1050ae7fu);
    s3_instruction(c, 0x1050ae7fu, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050ae7f ADD ESP,0x4 */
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
    s3_instruction(c, 0x1050ae82u, 3u, 0x10c083ull, 0x0ull);
    {   /* 1050ae82 ADD EAX,0x10 */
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
    s3_instruction(c, 0x1050ae85u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 1050ae85 MOV dword ptr [ESI + 0x4],EAX */
L_1050ae88: ;
    s3_instruction(c, 0x1050ae88u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 1050ae88 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050ae8cu, 1u, 0x5eull, 0x0ull);
    {   /* 1050ae8c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050ae8du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050ae8d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050ae94u, 3u, 0x10c483ull, 0x0ull);
    {   /* 1050ae94 ADD ESP,0x10 */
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
    s3_instruction(c, 0x1050ae97u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050ae97 RET */
}
void fn_1050aed0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050aed0u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 1050aed0 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x1050aed4u, 1u, 0x50ull, 0x0ull);
    {   /* 1050aed4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050aed5u, 5u, 0xfffffaa6e8ull, 0x0ull);
    {   /* 1050aed5 CALL 0x1050a980 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050aedau);
        CALL_FN(1050a980);
    }
    s3_verify_return(c, 0x1050aedau);
    s3_instruction(c, 0x1050aedau, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 1050aeda MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1050aeddu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1050aedd RET 0x4 */
}
void fn_1050aee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050aee0u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 1050aee0 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x1050aee4u, 1u, 0x50ull, 0x0ull);
    {   /* 1050aee4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050aee5u, 5u, 0xfffffa96e8ull, 0x0ull);
    {   /* 1050aee5 CALL 0x1050a980 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050aeeau);
        CALL_FN(1050a980);
    }
    s3_verify_return(c, 0x1050aeeau);
    s3_instruction(c, 0x1050aeeau, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 1050aeea MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x1050aeedu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1050aeed RET 0x4 */
}
void fn_1050af00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050af00u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 1050af00 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x1050af04u, 1u, 0x50ull, 0x0ull);
    {   /* 1050af04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050af05u, 5u, 0xfffffa76e8ull, 0x0ull);
    {   /* 1050af05 CALL 0x1050a980 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050af0au);
        CALL_FN(1050a980);
    }
    s3_verify_return(c, 0x1050af0au);
    s3_instruction(c, 0x1050af0au, 3u, 0xd408aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[0] + 0xdu))) & 0xffu);  /* 1050af0a MOV AL,byte ptr [EAX + 0xd] */
    s3_instruction(c, 0x1050af0du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1050af0d RET 0x4 */
}
void fn_1050af10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050af10u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 1050af10 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x1050af14u, 1u, 0x50ull, 0x0ull);
    {   /* 1050af14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050af15u, 5u, 0xfffffa66e8ull, 0x0ull);
    {   /* 1050af15 CALL 0x1050a980 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050af1au);
        CALL_FN(1050a980);
    }
    s3_verify_return(c, 0x1050af1au);
    s3_instruction(c, 0x1050af1au, 3u, 0x3c508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x3cu));  /* 1050af1a MOV EDX,dword ptr [EAX + 0x3c] */
    s3_instruction(c, 0x1050af1du, 2u, 0xc933ull, 0x0ull);
    {   /* 1050af1d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050af1fu, 2u, 0xd285ull, 0x0ull);
    {   /* 1050af1f TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050af21u, 3u, 0xc1950full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 1050af21 SETNE CL */
    s3_instruction(c, 0x1050af24u, 2u, 0xc18aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((uint8_t)c->r[1]) & 0xffu);  /* 1050af24 MOV AL,CL */
    s3_instruction(c, 0x1050af26u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1050af26 RET 0x4 */
}
void fn_1050af70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050af70u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 1050af70 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x1050af74u, 1u, 0x50ull, 0x0ull);
    {   /* 1050af74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050af75u, 5u, 0xfffffa06e8ull, 0x0ull);
    {   /* 1050af75 CALL 0x1050a980 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050af7au);
        CALL_FN(1050a980);
    }
    s3_verify_return(c, 0x1050af7au);
    s3_instruction(c, 0x1050af7au, 3u, 0x10c083ull, 0x0ull);
    {   /* 1050af7a ADD EAX,0x10 */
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
    s3_instruction(c, 0x1050af7du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1050af7d RET 0x4 */
}
void fn_1050af80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050af80u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 1050af80 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x1050af84u, 1u, 0x50ull, 0x0ull);
    {   /* 1050af84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050af85u, 5u, 0xfffff9f6e8ull, 0x0ull);
    {   /* 1050af85 CALL 0x1050a980 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050af8au);
        CALL_FN(1050a980);
    }
    s3_verify_return(c, 0x1050af8au);
    s3_instruction(c, 0x1050af8au, 3u, 0x14c083ull, 0x0ull);
    {   /* 1050af8a ADD EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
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
    s3_instruction(c, 0x1050af8du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1050af8d RET 0x4 */
}
void fn_1050afa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050afa0u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 1050afa0 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x1050afa4u, 1u, 0x50ull, 0x0ull);
    {   /* 1050afa4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050afa5u, 5u, 0xfffff9d6e8ull, 0x0ull);
    {   /* 1050afa5 CALL 0x1050a980 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050afaau);
        CALL_FN(1050a980);
    }
    s3_verify_return(c, 0x1050afaau);
    s3_instruction(c, 0x1050afaau, 3u, 0x1cc083ull, 0x0ull);
    {   /* 1050afaa ADD EAX,0x1c */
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
    s3_instruction(c, 0x1050afadu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1050afad RET 0x4 */
}
void fn_1050afb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050afb0u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 1050afb0 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x1050afb4u, 1u, 0x50ull, 0x0ull);
    {   /* 1050afb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050afb5u, 5u, 0xfffff9c6e8ull, 0x0ull);
    {   /* 1050afb5 CALL 0x1050a980 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050afbau);
        CALL_FN(1050a980);
    }
    s3_verify_return(c, 0x1050afbau);
    s3_instruction(c, 0x1050afbau, 3u, 0x20c083ull, 0x0ull);
    {   /* 1050afba ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x1050afbdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1050afbd RET 0x4 */
}
void fn_1050afc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050afc0u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 1050afc0 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x1050afc4u, 1u, 0x50ull, 0x0ull);
    {   /* 1050afc4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050afc5u, 5u, 0xfffff9b6e8ull, 0x0ull);
    {   /* 1050afc5 CALL 0x1050a980 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050afcau);
        CALL_FN(1050a980);
    }
    s3_verify_return(c, 0x1050afcau);
    s3_instruction(c, 0x1050afcau, 3u, 0x24c083ull, 0x0ull);
    {   /* 1050afca ADD EAX,0x24 */
        uint32_t a_ = c->r[0], b_ = 0x24u;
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
    s3_instruction(c, 0x1050afcdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1050afcd RET 0x4 */
}
void fn_1050afe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050afe0u, 4u, 0x424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x4u));  /* 1050afe0 MOV EDX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x1050afe4u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 1050afe4 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050afe8u, 1u, 0x56ull, 0x0ull);
    {   /* 1050afe8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050afe9u, 1u, 0x52ull, 0x0ull);
    {   /* 1050afe9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050afeau, 4u, 0x10244489ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[0]));  /* 1050afea MOV dword ptr [ESP + 0x10],EAX */
    s3_instruction(c, 0x1050afeeu, 5u, 0xfffff98de8ull, 0x0ull);
    {   /* 1050afee CALL 0x1050a980 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050aff3u);
        CALL_FN(1050a980);
    }
    s3_verify_return(c, 0x1050aff3u);
    s3_instruction(c, 0x1050aff3u, 3u, 0x2c708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x2cu);  /* 1050aff3 LEA ESI,dword ptr [EAX + 0x2c] */
    s3_instruction(c, 0x1050aff6u, 4u, 0xc24448dull, 0x0ull);
    c->r[0] = (c->r[4] + 0xcu);  /* 1050aff6 LEA EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x1050affau, 1u, 0x50ull, 0x0ull);
    {   /* 1050affa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050affbu, 4u, 0xc244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0xcu);  /* 1050affb LEA ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x1050afffu, 1u, 0x51ull, 0x0ull);
    {   /* 1050afff PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b000u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050b000 MOV ECX,ESI */
    s3_instruction(c, 0x1050b002u, 5u, 0xfffff239e8ull, 0x0ull);
    {   /* 1050b002 CALL 0x1050a240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b007u);
        CALL_FN(1050a240);
    }
    s3_verify_return(c, 0x1050b007u);
    s3_instruction(c, 0x1050b007u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 1050b007 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050b00bu, 2u, 0xc63bull, 0x0ull);
    {   /* 1050b00b CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b00du, 1u, 0x5eull, 0x0ull);
    {   /* 1050b00d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050b00eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050b016; }  /* 1050b00e JE 0x1050b016 */
    s3_instruction(c, 0x1050b010u, 3u, 0x14c083ull, 0x0ull);
    {   /* 1050b010 ADD EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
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
    s3_instruction(c, 0x1050b013u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1050b013 RET 0x8 */
L_1050b016: ;
    s3_instruction(c, 0x1050b016u, 5u, 0xfffff8b5e8ull, 0x0ull);
    {   /* 1050b016 CALL 0x1050a8d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b01bu);
        CALL_FN(1050a8d0);
    }
    s3_verify_return(c, 0x1050b01bu);
    s3_instruction(c, 0x1050b01bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1050b01b RET 0x8 */
}
void fn_1050b040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050b040u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 1050b040 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050b044u, 4u, 0x424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x4u));  /* 1050b044 MOV EDX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x1050b048u, 1u, 0x50ull, 0x0ull);
    {   /* 1050b048 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b049u, 1u, 0x52ull, 0x0ull);
    {   /* 1050b049 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b04au, 5u, 0xfffff931e8ull, 0x0ull);
    {   /* 1050b04a CALL 0x1050a980 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b04fu);
        CALL_FN(1050a980);
    }
    s3_verify_return(c, 0x1050b04fu);
    s3_instruction(c, 0x1050b04fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 1050b04f MOV ECX,EAX */
    s3_instruction(c, 0x1050b051u, 5u, 0xfffff77ae8ull, 0x0ull);
    {   /* 1050b051 CALL 0x1050a7d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b056u);
        CALL_FN(1050a7d0);
    }
    s3_verify_return(c, 0x1050b056u);
    s3_instruction(c, 0x1050b056u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1050b056 RET 0x8 */
}
void fn_1050b070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050b070u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 1050b070 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x1050b074u, 1u, 0x50ull, 0x0ull);
    {   /* 1050b074 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b075u, 5u, 0xfffff906e8ull, 0x0ull);
    {   /* 1050b075 CALL 0x1050a980 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b07au);
        CALL_FN(1050a980);
    }
    s3_verify_return(c, 0x1050b07au);
    s3_instruction(c, 0x1050b07au, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 1050b07a MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050b07eu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 1050b07e MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x1050b080u, 1u, 0x51ull, 0x0ull);
    {   /* 1050b080 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b081u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 1050b081 MOV ECX,EAX */
    s3_instruction(c, 0x1050b083u, 3u, 0x452ffull, 0x0ull);
    {   /* 1050b083 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x1050b086u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1050b086u);
    s3_instruction(c, 0x1050b086u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1050b086 RET 0x8 */
}
void fn_1050b1f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050b1f0u, 1u, 0x53ull, 0x0ull);
    {   /* 1050b1f0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b1f1u, 4u, 0xc245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0xcu));  /* 1050b1f1 MOV EBX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x1050b1f5u, 1u, 0x55ull, 0x0ull);
    {   /* 1050b1f5 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b1f6u, 1u, 0x56ull, 0x0ull);
    {   /* 1050b1f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b1f7u, 1u, 0x57ull, 0x0ull);
    {   /* 1050b1f7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b1f8u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 1050b1f8 MOV EDI,ECX */
    s3_instruction(c, 0x1050b1fau, 3u, 0x46f8bull, 0x0ull);
    c->r[5] = rd32((c->r[7] + 0x4u));  /* 1050b1fa MOV EBP,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x1050b1fdu, 2u, 0xed85ull, 0x0ull);
    {   /* 1050b1fd TEST EBP,EBP */
        uint32_t r_ = (c->r[5] & c->r[5]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b1ffu, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 1050b1ff MOV ESI,EDI */
    s3_instruction(c, 0x1050b201u, 2u, 0x1b1ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 1050b201 MOV CL,0x1 */
    s3_instruction(c, 0x1050b203u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050b21f; }  /* 1050b203 JE 0x1050b21f */
    s3_instruction(c, 0x1050b205u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 1050b205 MOV EAX,dword ptr [EBX] */
L_1050b207: ;
    s3_instruction(c, 0x1050b207u, 3u, 0x10453bull, 0x0ull);
    {   /* 1050b207 CMP EAX,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b20au, 3u, 0xc1920full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_cf) ? 1u : 0u) & 0xffu);  /* 1050b20a SETB CL */
    s3_instruction(c, 0x1050b20du, 2u, 0xc984ull, 0x0ull);
    {   /* 1050b20d TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b20fu, 2u, 0xf58bull, 0x0ull);
    c->r[6] = c->r[5];  /* 1050b20f MOV ESI,EBP */
    s3_instruction(c, 0x1050b211u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050b218; }  /* 1050b211 JE 0x1050b218 */
    s3_instruction(c, 0x1050b213u, 3u, 0x86d8bull, 0x0ull);
    c->r[5] = rd32((c->r[5] + 0x8u));  /* 1050b213 MOV EBP,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1050b216u, 2u, 0x3ebull, 0x0ull);
    goto L_1050b21b;  /* 1050b216 JMP 0x1050b21b */
L_1050b218: ;
    s3_instruction(c, 0x1050b218u, 3u, 0xc6d8bull, 0x0ull);
    c->r[5] = rd32((c->r[5] + 0xcu));  /* 1050b218 MOV EBP,dword ptr [EBP + 0xc] */
L_1050b21b: ;
    s3_instruction(c, 0x1050b21bu, 2u, 0xed85ull, 0x0ull);
    {   /* 1050b21b TEST EBP,EBP */
        uint32_t r_ = (c->r[5] & c->r[5]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b21du, 2u, 0xe875ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_1050b207; }  /* 1050b21d JNE 0x1050b207 */
L_1050b21f: ;
    s3_instruction(c, 0x1050b21fu, 2u, 0xc984ull, 0x0ull);
    {   /* 1050b21f TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b221u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 1050b221 MOV EAX,ESI */
    s3_instruction(c, 0x1050b223u, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050b257; }  /* 1050b223 JE 0x1050b257 */
    s3_instruction(c, 0x1050b225u, 3u, 0x8773bull, 0x0ull);
    {   /* 1050b225 CMP ESI,dword ptr [EDI + 0x8] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[7] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b228u, 2u, 0x2475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050b24e; }  /* 1050b228 JNE 0x1050b24e */
    s3_instruction(c, 0x1050b22au, 2u, 0x6aull, 0x0ull);
    {   /* 1050b22a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b22cu, 1u, 0x56ull, 0x0ull);
    {   /* 1050b22c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b22du, 1u, 0x53ull, 0x0ull);
    {   /* 1050b22d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b22eu, 1u, 0x56ull, 0x0ull);
    {   /* 1050b22e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b22fu, 4u, 0x2824448dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x28u);  /* 1050b22f LEA EAX,dword ptr [ESP + 0x28] */
    s3_instruction(c, 0x1050b233u, 1u, 0x50ull, 0x0ull);
    {   /* 1050b233 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b234u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 1050b234 MOV ECX,EDI */
    s3_instruction(c, 0x1050b236u, 5u, 0xfffffa55e8ull, 0x0ull);
    {   /* 1050b236 CALL 0x1050ac90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b23bu);
        CALL_FN(1050ac90);
    }
    s3_verify_return(c, 0x1050b23bu);
    s3_instruction(c, 0x1050b23bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1050b23b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1050b23du, 4u, 0x1424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x14u));  /* 1050b23d MOV EAX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x1050b241u, 1u, 0x5full, 0x0ull);
    {   /* 1050b241 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1050b242u, 1u, 0x5eull, 0x0ull);
    {   /* 1050b242 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050b243u, 1u, 0x5dull, 0x0ull);
    {   /* 1050b243 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1050b244u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 1050b244 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x1050b246u, 4u, 0x10440c6ull, 0x0ull);
    wr8((c->r[0] + 0x4u), (uint8_t)(0x1u));  /* 1050b246 MOV byte ptr [EAX + 0x4],0x1 */
    s3_instruction(c, 0x1050b24au, 1u, 0x5bull, 0x0ull);
    {   /* 1050b24a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1050b24bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1050b24b RET 0x8 */
L_1050b24e: ;
    s3_instruction(c, 0x1050b24eu, 1u, 0x56ull, 0x0ull);
    {   /* 1050b24e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b24fu, 5u, 0x6c8ce8ull, 0x0ull);
    {   /* 1050b24f CALL 0x10511ee0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b254u);
        CALL_FN(10511ee0);
    }
    s3_verify_return(c, 0x1050b254u);
    s3_instruction(c, 0x1050b254u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050b254 ADD ESP,0x4 */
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
L_1050b257: ;
    s3_instruction(c, 0x1050b257u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 1050b257 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x1050b259u, 3u, 0x104839ull, 0x0ull);
    {   /* 1050b259 CMP dword ptr [EAX + 0x10],ECX */
        uint32_t ad_ = (c->r[0] + 0x10u);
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
    s3_instruction(c, 0x1050b25cu, 2u, 0x7373ull, 0x0ull);
    if (!c->eflags_cf) { goto L_1050b2d1; }  /* 1050b25c JAE 0x1050b2d1 */
    s3_instruction(c, 0x1050b25eu, 2u, 0xf73bull, 0x0ull);
    {   /* 1050b25e CMP ESI,EDI */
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
    s3_instruction(c, 0x1050b260u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050b274; }  /* 1050b260 JNE 0x1050b274 */
    s3_instruction(c, 0x1050b262u, 1u, 0x53ull, 0x0ull);
    {   /* 1050b262 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b263u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 1050b263 MOV ECX,EDI */
    s3_instruction(c, 0x1050b265u, 5u, 0xfffff3c6e8ull, 0x0ull);
    {   /* 1050b265 CALL 0x1050a630 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b26au);
        CALL_FN(1050a630);
    }
    s3_verify_return(c, 0x1050b26au);
    s3_instruction(c, 0x1050b26au, 2u, 0xe88bull, 0x0ull);
    c->r[5] = c->r[0];  /* 1050b26a MOV EBP,EAX */
    s3_instruction(c, 0x1050b26cu, 3u, 0x86e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[5]));  /* 1050b26c MOV dword ptr [ESI + 0x8],EBP */
    s3_instruction(c, 0x1050b26fu, 3u, 0x46f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[5]));  /* 1050b26f MOV dword ptr [EDI + 0x4],EBP */
    s3_instruction(c, 0x1050b272u, 2u, 0x32ebull, 0x0ull);
    goto L_1050b2a6;  /* 1050b272 JMP 0x1050b2a6 */
L_1050b274: ;
    s3_instruction(c, 0x1050b274u, 2u, 0xed85ull, 0x0ull);
    {   /* 1050b274 TEST EBP,EBP */
        uint32_t r_ = (c->r[5] & c->r[5]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b276u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050b27d; }  /* 1050b276 JNE 0x1050b27d */
    s3_instruction(c, 0x1050b278u, 3u, 0x104e3bull, 0x0ull);
    {   /* 1050b278 CMP ECX,dword ptr [ESI + 0x10] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b27bu, 2u, 0x1773ull, 0x0ull);
    if (!c->eflags_cf) { goto L_1050b294; }  /* 1050b27b JAE 0x1050b294 */
L_1050b27d: ;
    s3_instruction(c, 0x1050b27du, 1u, 0x53ull, 0x0ull);
    {   /* 1050b27d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b27eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 1050b27e MOV ECX,EDI */
    s3_instruction(c, 0x1050b280u, 5u, 0xfffff3abe8ull, 0x0ull);
    {   /* 1050b280 CALL 0x1050a630 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b285u);
        CALL_FN(1050a630);
    }
    s3_verify_return(c, 0x1050b285u);
    s3_instruction(c, 0x1050b285u, 2u, 0xe88bull, 0x0ull);
    c->r[5] = c->r[0];  /* 1050b285 MOV EBP,EAX */
    s3_instruction(c, 0x1050b287u, 3u, 0x86e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[5]));  /* 1050b287 MOV dword ptr [ESI + 0x8],EBP */
    s3_instruction(c, 0x1050b28au, 3u, 0x8773bull, 0x0ull);
    {   /* 1050b28a CMP ESI,dword ptr [EDI + 0x8] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[7] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b28du, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050b2a9; }  /* 1050b28d JNE 0x1050b2a9 */
    s3_instruction(c, 0x1050b28fu, 3u, 0x86f89ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[5]));  /* 1050b28f MOV dword ptr [EDI + 0x8],EBP */
    s3_instruction(c, 0x1050b292u, 2u, 0x15ebull, 0x0ull);
    goto L_1050b2a9;  /* 1050b292 JMP 0x1050b2a9 */
L_1050b294: ;
    s3_instruction(c, 0x1050b294u, 1u, 0x53ull, 0x0ull);
    {   /* 1050b294 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b295u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 1050b295 MOV ECX,EDI */
    s3_instruction(c, 0x1050b297u, 5u, 0xfffff394e8ull, 0x0ull);
    {   /* 1050b297 CALL 0x1050a630 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b29cu);
        CALL_FN(1050a630);
    }
    s3_verify_return(c, 0x1050b29cu);
    s3_instruction(c, 0x1050b29cu, 2u, 0xe88bull, 0x0ull);
    c->r[5] = c->r[0];  /* 1050b29c MOV EBP,EAX */
    s3_instruction(c, 0x1050b29eu, 3u, 0xc6e89ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[5]));  /* 1050b29e MOV dword ptr [ESI + 0xc],EBP */
    s3_instruction(c, 0x1050b2a1u, 3u, 0xc773bull, 0x0ull);
    {   /* 1050b2a1 CMP ESI,dword ptr [EDI + 0xc] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[7] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b2a4u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050b2a9; }  /* 1050b2a4 JNE 0x1050b2a9 */
L_1050b2a6: ;
    s3_instruction(c, 0x1050b2a6u, 3u, 0xc6f89ull, 0x0ull);
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[5]));  /* 1050b2a6 MOV dword ptr [EDI + 0xc],EBP */
L_1050b2a9: ;
    s3_instruction(c, 0x1050b2a9u, 3u, 0x4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x4u);  /* 1050b2a9 LEA EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x1050b2acu, 1u, 0x50ull, 0x0ull);
    {   /* 1050b2ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b2adu, 1u, 0x55ull, 0x0ull);
    {   /* 1050b2ad PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b2aeu, 3u, 0x47589ull, 0x0ull);
    wr32((c->r[5] + 0x4u), (uint32_t)(c->r[6]));  /* 1050b2ae MOV dword ptr [EBP + 0x4],ESI */
    s3_instruction(c, 0x1050b2b1u, 5u, 0x7aeae8ull, 0x0ull);
    {   /* 1050b2b1 CALL 0x10512da0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b2b6u);
        CALL_FN(10512da0);
    }
    s3_verify_return(c, 0x1050b2b6u);
    s3_instruction(c, 0x1050b2b6u, 3u, 0x10478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x10u));  /* 1050b2b6 MOV EAX,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x1050b2b9u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1050b2b9 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1050b2bcu, 1u, 0x40ull, 0x0ull);
    {   /* 1050b2bc INC EAX */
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
    s3_instruction(c, 0x1050b2bdu, 3u, 0x104789ull, 0x0ull);
    wr32((c->r[7] + 0x10u), (uint32_t)(c->r[0]));  /* 1050b2bd MOV dword ptr [EDI + 0x10],EAX */
    s3_instruction(c, 0x1050b2c0u, 4u, 0x1424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x14u));  /* 1050b2c0 MOV EAX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x1050b2c4u, 1u, 0x5full, 0x0ull);
    {   /* 1050b2c4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1050b2c5u, 1u, 0x5eull, 0x0ull);
    {   /* 1050b2c5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050b2c6u, 2u, 0x2889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[5]));  /* 1050b2c6 MOV dword ptr [EAX],EBP */
    s3_instruction(c, 0x1050b2c8u, 1u, 0x5dull, 0x0ull);
    {   /* 1050b2c8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1050b2c9u, 4u, 0x10440c6ull, 0x0ull);
    wr8((c->r[0] + 0x4u), (uint8_t)(0x1u));  /* 1050b2c9 MOV byte ptr [EAX + 0x4],0x1 */
    s3_instruction(c, 0x1050b2cdu, 1u, 0x5bull, 0x0ull);
    {   /* 1050b2cd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1050b2ceu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1050b2ce RET 0x8 */
L_1050b2d1: ;
    s3_instruction(c, 0x1050b2d1u, 4u, 0x14244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x14u));  /* 1050b2d1 MOV ECX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x1050b2d5u, 1u, 0x5full, 0x0ull);
    {   /* 1050b2d5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1050b2d6u, 1u, 0x5eull, 0x0ull);
    {   /* 1050b2d6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050b2d7u, 1u, 0x5dull, 0x0ull);
    {   /* 1050b2d7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1050b2d8u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 1050b2d8 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x1050b2dau, 4u, 0x441c6ull, 0x0ull);
    wr8((c->r[1] + 0x4u), (uint8_t)(0x0u));  /* 1050b2da MOV byte ptr [ECX + 0x4],0x0 */
    s3_instruction(c, 0x1050b2deu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 1050b2de MOV EAX,ECX */
    s3_instruction(c, 0x1050b2e0u, 1u, 0x5bull, 0x0ull);
    {   /* 1050b2e0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1050b2e1u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1050b2e1 RET 0x8 */
}
void fn_1050b2f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050b2f0u, 1u, 0x53ull, 0x0ull);
    {   /* 1050b2f0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b2f1u, 4u, 0xc245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0xcu));  /* 1050b2f1 MOV EBX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x1050b2f5u, 1u, 0x55ull, 0x0ull);
    {   /* 1050b2f5 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b2f6u, 1u, 0x56ull, 0x0ull);
    {   /* 1050b2f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b2f7u, 1u, 0x57ull, 0x0ull);
    {   /* 1050b2f7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b2f8u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 1050b2f8 MOV EDI,ECX */
    s3_instruction(c, 0x1050b2fau, 3u, 0x46f8bull, 0x0ull);
    c->r[5] = rd32((c->r[7] + 0x4u));  /* 1050b2fa MOV EBP,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x1050b2fdu, 2u, 0xed85ull, 0x0ull);
    {   /* 1050b2fd TEST EBP,EBP */
        uint32_t r_ = (c->r[5] & c->r[5]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b2ffu, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 1050b2ff MOV ESI,EDI */
    s3_instruction(c, 0x1050b301u, 2u, 0x1b1ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 1050b301 MOV CL,0x1 */
    s3_instruction(c, 0x1050b303u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050b31f; }  /* 1050b303 JE 0x1050b31f */
    s3_instruction(c, 0x1050b305u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 1050b305 MOV EAX,dword ptr [EBX] */
L_1050b307: ;
    s3_instruction(c, 0x1050b307u, 3u, 0x10453bull, 0x0ull);
    {   /* 1050b307 CMP EAX,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b30au, 3u, 0xc1920full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_cf) ? 1u : 0u) & 0xffu);  /* 1050b30a SETB CL */
    s3_instruction(c, 0x1050b30du, 2u, 0xc984ull, 0x0ull);
    {   /* 1050b30d TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b30fu, 2u, 0xf58bull, 0x0ull);
    c->r[6] = c->r[5];  /* 1050b30f MOV ESI,EBP */
    s3_instruction(c, 0x1050b311u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050b318; }  /* 1050b311 JE 0x1050b318 */
    s3_instruction(c, 0x1050b313u, 3u, 0x86d8bull, 0x0ull);
    c->r[5] = rd32((c->r[5] + 0x8u));  /* 1050b313 MOV EBP,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1050b316u, 2u, 0x3ebull, 0x0ull);
    goto L_1050b31b;  /* 1050b316 JMP 0x1050b31b */
L_1050b318: ;
    s3_instruction(c, 0x1050b318u, 3u, 0xc6d8bull, 0x0ull);
    c->r[5] = rd32((c->r[5] + 0xcu));  /* 1050b318 MOV EBP,dword ptr [EBP + 0xc] */
L_1050b31b: ;
    s3_instruction(c, 0x1050b31bu, 2u, 0xed85ull, 0x0ull);
    {   /* 1050b31b TEST EBP,EBP */
        uint32_t r_ = (c->r[5] & c->r[5]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b31du, 2u, 0xe875ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_1050b307; }  /* 1050b31d JNE 0x1050b307 */
L_1050b31f: ;
    s3_instruction(c, 0x1050b31fu, 2u, 0xc984ull, 0x0ull);
    {   /* 1050b31f TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b321u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 1050b321 MOV EAX,ESI */
    s3_instruction(c, 0x1050b323u, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050b357; }  /* 1050b323 JE 0x1050b357 */
    s3_instruction(c, 0x1050b325u, 3u, 0x8773bull, 0x0ull);
    {   /* 1050b325 CMP ESI,dword ptr [EDI + 0x8] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[7] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b328u, 2u, 0x2475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050b34e; }  /* 1050b328 JNE 0x1050b34e */
    s3_instruction(c, 0x1050b32au, 2u, 0x6aull, 0x0ull);
    {   /* 1050b32a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b32cu, 1u, 0x56ull, 0x0ull);
    {   /* 1050b32c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b32du, 1u, 0x53ull, 0x0ull);
    {   /* 1050b32d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b32eu, 1u, 0x56ull, 0x0ull);
    {   /* 1050b32e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b32fu, 4u, 0x2824448dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x28u);  /* 1050b32f LEA EAX,dword ptr [ESP + 0x28] */
    s3_instruction(c, 0x1050b333u, 1u, 0x50ull, 0x0ull);
    {   /* 1050b333 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b334u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 1050b334 MOV ECX,EDI */
    s3_instruction(c, 0x1050b336u, 5u, 0xfffff9e5e8ull, 0x0ull);
    {   /* 1050b336 CALL 0x1050ad20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b33bu);
        CALL_FN(1050ad20);
    }
    s3_verify_return(c, 0x1050b33bu);
    s3_instruction(c, 0x1050b33bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1050b33b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1050b33du, 4u, 0x1424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x14u));  /* 1050b33d MOV EAX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x1050b341u, 1u, 0x5full, 0x0ull);
    {   /* 1050b341 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1050b342u, 1u, 0x5eull, 0x0ull);
    {   /* 1050b342 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050b343u, 1u, 0x5dull, 0x0ull);
    {   /* 1050b343 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1050b344u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 1050b344 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x1050b346u, 4u, 0x10440c6ull, 0x0ull);
    wr8((c->r[0] + 0x4u), (uint8_t)(0x1u));  /* 1050b346 MOV byte ptr [EAX + 0x4],0x1 */
    s3_instruction(c, 0x1050b34au, 1u, 0x5bull, 0x0ull);
    {   /* 1050b34a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1050b34bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1050b34b RET 0x8 */
L_1050b34e: ;
    s3_instruction(c, 0x1050b34eu, 1u, 0x56ull, 0x0ull);
    {   /* 1050b34e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b34fu, 5u, 0x6b8ce8ull, 0x0ull);
    {   /* 1050b34f CALL 0x10511ee0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b354u);
        CALL_FN(10511ee0);
    }
    s3_verify_return(c, 0x1050b354u);
    s3_instruction(c, 0x1050b354u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050b354 ADD ESP,0x4 */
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
L_1050b357: ;
    s3_instruction(c, 0x1050b357u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 1050b357 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x1050b359u, 3u, 0x104839ull, 0x0ull);
    {   /* 1050b359 CMP dword ptr [EAX + 0x10],ECX */
        uint32_t ad_ = (c->r[0] + 0x10u);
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
    s3_instruction(c, 0x1050b35cu, 2u, 0x7373ull, 0x0ull);
    if (!c->eflags_cf) { goto L_1050b3d1; }  /* 1050b35c JAE 0x1050b3d1 */
    s3_instruction(c, 0x1050b35eu, 2u, 0xf73bull, 0x0ull);
    {   /* 1050b35e CMP ESI,EDI */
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
    s3_instruction(c, 0x1050b360u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050b374; }  /* 1050b360 JNE 0x1050b374 */
    s3_instruction(c, 0x1050b362u, 1u, 0x53ull, 0x0ull);
    {   /* 1050b362 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b363u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 1050b363 MOV ECX,EDI */
    s3_instruction(c, 0x1050b365u, 5u, 0xfffff306e8ull, 0x0ull);
    {   /* 1050b365 CALL 0x1050a670 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b36au);
        CALL_FN(1050a670);
    }
    s3_verify_return(c, 0x1050b36au);
    s3_instruction(c, 0x1050b36au, 2u, 0xe88bull, 0x0ull);
    c->r[5] = c->r[0];  /* 1050b36a MOV EBP,EAX */
    s3_instruction(c, 0x1050b36cu, 3u, 0x86e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[5]));  /* 1050b36c MOV dword ptr [ESI + 0x8],EBP */
    s3_instruction(c, 0x1050b36fu, 3u, 0x46f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[5]));  /* 1050b36f MOV dword ptr [EDI + 0x4],EBP */
    s3_instruction(c, 0x1050b372u, 2u, 0x32ebull, 0x0ull);
    goto L_1050b3a6;  /* 1050b372 JMP 0x1050b3a6 */
L_1050b374: ;
    s3_instruction(c, 0x1050b374u, 2u, 0xed85ull, 0x0ull);
    {   /* 1050b374 TEST EBP,EBP */
        uint32_t r_ = (c->r[5] & c->r[5]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b376u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050b37d; }  /* 1050b376 JNE 0x1050b37d */
    s3_instruction(c, 0x1050b378u, 3u, 0x104e3bull, 0x0ull);
    {   /* 1050b378 CMP ECX,dword ptr [ESI + 0x10] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b37bu, 2u, 0x1773ull, 0x0ull);
    if (!c->eflags_cf) { goto L_1050b394; }  /* 1050b37b JAE 0x1050b394 */
L_1050b37d: ;
    s3_instruction(c, 0x1050b37du, 1u, 0x53ull, 0x0ull);
    {   /* 1050b37d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b37eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 1050b37e MOV ECX,EDI */
    s3_instruction(c, 0x1050b380u, 5u, 0xfffff2ebe8ull, 0x0ull);
    {   /* 1050b380 CALL 0x1050a670 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b385u);
        CALL_FN(1050a670);
    }
    s3_verify_return(c, 0x1050b385u);
    s3_instruction(c, 0x1050b385u, 2u, 0xe88bull, 0x0ull);
    c->r[5] = c->r[0];  /* 1050b385 MOV EBP,EAX */
    s3_instruction(c, 0x1050b387u, 3u, 0x86e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[5]));  /* 1050b387 MOV dword ptr [ESI + 0x8],EBP */
    s3_instruction(c, 0x1050b38au, 3u, 0x8773bull, 0x0ull);
    {   /* 1050b38a CMP ESI,dword ptr [EDI + 0x8] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[7] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b38du, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050b3a9; }  /* 1050b38d JNE 0x1050b3a9 */
    s3_instruction(c, 0x1050b38fu, 3u, 0x86f89ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[5]));  /* 1050b38f MOV dword ptr [EDI + 0x8],EBP */
    s3_instruction(c, 0x1050b392u, 2u, 0x15ebull, 0x0ull);
    goto L_1050b3a9;  /* 1050b392 JMP 0x1050b3a9 */
L_1050b394: ;
    s3_instruction(c, 0x1050b394u, 1u, 0x53ull, 0x0ull);
    {   /* 1050b394 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b395u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 1050b395 MOV ECX,EDI */
    s3_instruction(c, 0x1050b397u, 5u, 0xfffff2d4e8ull, 0x0ull);
    {   /* 1050b397 CALL 0x1050a670 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b39cu);
        CALL_FN(1050a670);
    }
    s3_verify_return(c, 0x1050b39cu);
    s3_instruction(c, 0x1050b39cu, 2u, 0xe88bull, 0x0ull);
    c->r[5] = c->r[0];  /* 1050b39c MOV EBP,EAX */
    s3_instruction(c, 0x1050b39eu, 3u, 0xc6e89ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[5]));  /* 1050b39e MOV dword ptr [ESI + 0xc],EBP */
    s3_instruction(c, 0x1050b3a1u, 3u, 0xc773bull, 0x0ull);
    {   /* 1050b3a1 CMP ESI,dword ptr [EDI + 0xc] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[7] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b3a4u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050b3a9; }  /* 1050b3a4 JNE 0x1050b3a9 */
L_1050b3a6: ;
    s3_instruction(c, 0x1050b3a6u, 3u, 0xc6f89ull, 0x0ull);
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[5]));  /* 1050b3a6 MOV dword ptr [EDI + 0xc],EBP */
L_1050b3a9: ;
    s3_instruction(c, 0x1050b3a9u, 3u, 0x4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x4u);  /* 1050b3a9 LEA EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x1050b3acu, 1u, 0x50ull, 0x0ull);
    {   /* 1050b3ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b3adu, 1u, 0x55ull, 0x0ull);
    {   /* 1050b3ad PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b3aeu, 3u, 0x47589ull, 0x0ull);
    wr32((c->r[5] + 0x4u), (uint32_t)(c->r[6]));  /* 1050b3ae MOV dword ptr [EBP + 0x4],ESI */
    s3_instruction(c, 0x1050b3b1u, 5u, 0x79eae8ull, 0x0ull);
    {   /* 1050b3b1 CALL 0x10512da0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b3b6u);
        CALL_FN(10512da0);
    }
    s3_verify_return(c, 0x1050b3b6u);
    s3_instruction(c, 0x1050b3b6u, 3u, 0x10478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x10u));  /* 1050b3b6 MOV EAX,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x1050b3b9u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1050b3b9 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1050b3bcu, 1u, 0x40ull, 0x0ull);
    {   /* 1050b3bc INC EAX */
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
    s3_instruction(c, 0x1050b3bdu, 3u, 0x104789ull, 0x0ull);
    wr32((c->r[7] + 0x10u), (uint32_t)(c->r[0]));  /* 1050b3bd MOV dword ptr [EDI + 0x10],EAX */
    s3_instruction(c, 0x1050b3c0u, 4u, 0x1424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x14u));  /* 1050b3c0 MOV EAX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x1050b3c4u, 1u, 0x5full, 0x0ull);
    {   /* 1050b3c4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1050b3c5u, 1u, 0x5eull, 0x0ull);
    {   /* 1050b3c5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050b3c6u, 2u, 0x2889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[5]));  /* 1050b3c6 MOV dword ptr [EAX],EBP */
    s3_instruction(c, 0x1050b3c8u, 1u, 0x5dull, 0x0ull);
    {   /* 1050b3c8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1050b3c9u, 4u, 0x10440c6ull, 0x0ull);
    wr8((c->r[0] + 0x4u), (uint8_t)(0x1u));  /* 1050b3c9 MOV byte ptr [EAX + 0x4],0x1 */
    s3_instruction(c, 0x1050b3cdu, 1u, 0x5bull, 0x0ull);
    {   /* 1050b3cd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1050b3ceu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1050b3ce RET 0x8 */
L_1050b3d1: ;
    s3_instruction(c, 0x1050b3d1u, 4u, 0x14244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x14u));  /* 1050b3d1 MOV ECX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x1050b3d5u, 1u, 0x5full, 0x0ull);
    {   /* 1050b3d5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1050b3d6u, 1u, 0x5eull, 0x0ull);
    {   /* 1050b3d6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050b3d7u, 1u, 0x5dull, 0x0ull);
    {   /* 1050b3d7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1050b3d8u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 1050b3d8 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x1050b3dau, 4u, 0x441c6ull, 0x0ull);
    wr8((c->r[1] + 0x4u), (uint8_t)(0x0u));  /* 1050b3da MOV byte ptr [ECX + 0x4],0x0 */
    s3_instruction(c, 0x1050b3deu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 1050b3de MOV EAX,ECX */
    s3_instruction(c, 0x1050b3e0u, 1u, 0x5bull, 0x0ull);
    {   /* 1050b3e0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1050b3e1u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1050b3e1 RET 0x8 */
}
void fn_1050b3f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050b3f0u, 4u, 0x424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x4u));  /* 1050b3f0 MOV EDX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x1050b3f4u, 1u, 0x55ull, 0x0ull);
    {   /* 1050b3f4 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b3f5u, 1u, 0x56ull, 0x0ull);
    {   /* 1050b3f5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b3f6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1050b3f6 MOV ESI,ECX */
    s3_instruction(c, 0x1050b3f8u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 1050b3f8 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x1050b3fau, 3u, 0x84e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 1050b3fa MOV ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x1050b3fdu, 3u, 0x86e8dull, 0x0ull);
    c->r[5] = (c->r[6] + 0x8u);  /* 1050b3fd LEA EBP,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x1050b400u, 2u, 0xc82bull, 0x0ull);
    {   /* 1050b400 SUB ECX,EAX */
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
    s3_instruction(c, 0x1050b402u, 3u, 0x2f9c1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0x2u);  /* 1050b402 SAR ECX,0x2 */
    s3_instruction(c, 0x1050b405u, 2u, 0xca3bull, 0x0ull);
    {   /* 1050b405 CMP ECX,EDX */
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
    s3_instruction(c, 0x1050b407u, 2u, 0x5e73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_1050b467; }  /* 1050b407 JAE 0x1050b467 */
    s3_instruction(c, 0x1050b409u, 6u, 0x3ffffffffa81ull, 0x0ull);
    {   /* 1050b409 CMP EDX,0x3fffffff */
        uint32_t a_ = c->r[2], b_ = 0x3fffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b40fu, 2u, 0xa76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_1050b41b; }  /* 1050b40f JBE 0x1050b41b */
    s3_instruction(c, 0x1050b411u, 5u, 0x105426a468ull, 0x0ull);
    {   /* 1050b411 PUSH 0x105426a4 */
        uint32_t v_ = 0x105426a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b416u, 5u, 0x9e15e8ull, 0x0ull);
    {   /* 1050b416 CALL 0x10515230 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b41bu);
        CALL_FN(10515230);
    }
    s3_verify_return(c, 0x1050b41bu);
L_1050b41b: ;
    s3_instruction(c, 0x1050b41bu, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 1050b41b MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x1050b41eu, 1u, 0x53ull, 0x0ull);
    {   /* 1050b41e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b41fu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 1050b41f MOV EBX,ECX */
    s3_instruction(c, 0x1050b421u, 2u, 0xd82bull, 0x0ull);
    {   /* 1050b421 SUB EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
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
    s3_instruction(c, 0x1050b423u, 3u, 0x2fbc1ull, 0x0ull);
    c->r[3] = sar32_f(c, c->r[3], 0x2u);  /* 1050b423 SAR EBX,0x2 */
    s3_instruction(c, 0x1050b426u, 2u, 0xc085ull, 0x0ull);
    {   /* 1050b426 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b428u, 1u, 0x57ull, 0x0ull);
    {   /* 1050b428 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b429u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050b444; }  /* 1050b429 JE 0x1050b444 */
    s3_instruction(c, 0x1050b42bu, 1u, 0x51ull, 0x0ull);
    {   /* 1050b42b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b42cu, 1u, 0x50ull, 0x0ull);
    {   /* 1050b42c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b42du, 4u, 0x1c24548dull, 0x0ull);
    c->r[2] = (c->r[4] + 0x1cu);  /* 1050b42d LEA EDX,dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x1050b431u, 1u, 0x52ull, 0x0ull);
    {   /* 1050b431 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b432u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050b432 MOV ECX,ESI */
    s3_instruction(c, 0x1050b434u, 5u, 0xfffff977e8ull, 0x0ull);
    {   /* 1050b434 CALL 0x1050adb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b439u);
        CALL_FN(1050adb0);
    }
    s3_verify_return(c, 0x1050b439u);
    s3_instruction(c, 0x1050b439u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050b439 MOV ECX,ESI */
    s3_instruction(c, 0x1050b43bu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 1050b43b MOV EDI,EAX */
    s3_instruction(c, 0x1050b43du, 5u, 0xfffff16ee8ull, 0x0ull);
    {   /* 1050b43d CALL 0x1050a5b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b442u);
        CALL_FN(1050a5b0);
    }
    s3_verify_return(c, 0x1050b442u);
    s3_instruction(c, 0x1050b442u, 2u, 0xfebull, 0x0ull);
    goto L_1050b453;  /* 1050b442 JMP 0x1050b453 */
L_1050b444: ;
    s3_instruction(c, 0x1050b444u, 4u, 0x1424448dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x14u);  /* 1050b444 LEA EAX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x1050b448u, 1u, 0x50ull, 0x0ull);
    {   /* 1050b448 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b449u, 1u, 0x52ull, 0x0ull);
    {   /* 1050b449 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b44au, 2u, 0xcd8bull, 0x0ull);
    c->r[1] = c->r[5];  /* 1050b44a MOV ECX,EBP */
    s3_instruction(c, 0x1050b44cu, 5u, 0xffffe76fe8ull, 0x0ull);
    {   /* 1050b44c CALL 0x10509bc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b451u);
        CALL_FN(10509bc0);
    }
    s3_verify_return(c, 0x1050b451u);
    s3_instruction(c, 0x1050b451u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 1050b451 MOV EDI,EAX */
L_1050b453: ;
    s3_instruction(c, 0x1050b453u, 4u, 0x1424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x14u));  /* 1050b453 MOV EDX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x1050b457u, 3u, 0x9f0c8dull, 0x0ull);
    c->r[1] = (c->r[7] + c->r[3] * 4u);  /* 1050b457 LEA ECX,dword ptr [EDI + EBX*0x4] */
    s3_instruction(c, 0x1050b45au, 3u, 0x97048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[2] * 4u);  /* 1050b45a LEA EAX,dword ptr [EDI + EDX*0x4] */
    s3_instruction(c, 0x1050b45du, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 1050b45d MOV dword ptr [ESI],EDI */
    s3_instruction(c, 0x1050b45fu, 1u, 0x5full, 0x0ull);
    {   /* 1050b45f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1050b460u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 1050b460 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x1050b463u, 3u, 0x4589ull, 0x0ull);
    wr32(c->r[5], (uint32_t)(c->r[0]));  /* 1050b463 MOV dword ptr [EBP],EAX */
    s3_instruction(c, 0x1050b466u, 1u, 0x5bull, 0x0ull);
    {   /* 1050b466 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_1050b467: ;
    s3_instruction(c, 0x1050b467u, 1u, 0x5eull, 0x0ull);
    {   /* 1050b467 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050b468u, 1u, 0x5dull, 0x0ull);
    {   /* 1050b468 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1050b469u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1050b469 RET 0x4 */
}
void fn_1050b470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050b470u, 4u, 0x424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x4u));  /* 1050b470 MOV EDX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x1050b474u, 1u, 0x55ull, 0x0ull);
    {   /* 1050b474 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b475u, 1u, 0x56ull, 0x0ull);
    {   /* 1050b475 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b476u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1050b476 MOV ESI,ECX */
    s3_instruction(c, 0x1050b478u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 1050b478 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x1050b47au, 3u, 0x84e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 1050b47a MOV ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x1050b47du, 3u, 0x86e8dull, 0x0ull);
    c->r[5] = (c->r[6] + 0x8u);  /* 1050b47d LEA EBP,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x1050b480u, 2u, 0xc82bull, 0x0ull);
    {   /* 1050b480 SUB ECX,EAX */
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
    s3_instruction(c, 0x1050b482u, 3u, 0x2f9c1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0x2u);  /* 1050b482 SAR ECX,0x2 */
    s3_instruction(c, 0x1050b485u, 2u, 0xca3bull, 0x0ull);
    {   /* 1050b485 CMP ECX,EDX */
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
    s3_instruction(c, 0x1050b487u, 2u, 0x5e73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_1050b4e7; }  /* 1050b487 JAE 0x1050b4e7 */
    s3_instruction(c, 0x1050b489u, 6u, 0x3ffffffffa81ull, 0x0ull);
    {   /* 1050b489 CMP EDX,0x3fffffff */
        uint32_t a_ = c->r[2], b_ = 0x3fffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b48fu, 2u, 0xa76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_1050b49b; }  /* 1050b48f JBE 0x1050b49b */
    s3_instruction(c, 0x1050b491u, 5u, 0x105426a468ull, 0x0ull);
    {   /* 1050b491 PUSH 0x105426a4 */
        uint32_t v_ = 0x105426a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b496u, 5u, 0x9d95e8ull, 0x0ull);
    {   /* 1050b496 CALL 0x10515230 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b49bu);
        CALL_FN(10515230);
    }
    s3_verify_return(c, 0x1050b49bu);
L_1050b49b: ;
    s3_instruction(c, 0x1050b49bu, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 1050b49b MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x1050b49eu, 1u, 0x53ull, 0x0ull);
    {   /* 1050b49e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b49fu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 1050b49f MOV EBX,ECX */
    s3_instruction(c, 0x1050b4a1u, 2u, 0xd82bull, 0x0ull);
    {   /* 1050b4a1 SUB EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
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
    s3_instruction(c, 0x1050b4a3u, 3u, 0x2fbc1ull, 0x0ull);
    c->r[3] = sar32_f(c, c->r[3], 0x2u);  /* 1050b4a3 SAR EBX,0x2 */
    s3_instruction(c, 0x1050b4a6u, 2u, 0xc085ull, 0x0ull);
    {   /* 1050b4a6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b4a8u, 1u, 0x57ull, 0x0ull);
    {   /* 1050b4a8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b4a9u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050b4c4; }  /* 1050b4a9 JE 0x1050b4c4 */
    s3_instruction(c, 0x1050b4abu, 1u, 0x51ull, 0x0ull);
    {   /* 1050b4ab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b4acu, 1u, 0x50ull, 0x0ull);
    {   /* 1050b4ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b4adu, 4u, 0x1c24548dull, 0x0ull);
    c->r[2] = (c->r[4] + 0x1cu);  /* 1050b4ad LEA EDX,dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x1050b4b1u, 1u, 0x52ull, 0x0ull);
    {   /* 1050b4b1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b4b2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050b4b2 MOV ECX,ESI */
    s3_instruction(c, 0x1050b4b4u, 5u, 0xfffff937e8ull, 0x0ull);
    {   /* 1050b4b4 CALL 0x1050adf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b4b9u);
        CALL_FN(1050adf0);
    }
    s3_verify_return(c, 0x1050b4b9u);
    s3_instruction(c, 0x1050b4b9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050b4b9 MOV ECX,ESI */
    s3_instruction(c, 0x1050b4bbu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 1050b4bb MOV EDI,EAX */
    s3_instruction(c, 0x1050b4bdu, 5u, 0xfffff12ee8ull, 0x0ull);
    {   /* 1050b4bd CALL 0x1050a5f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b4c2u);
        CALL_FN(1050a5f0);
    }
    s3_verify_return(c, 0x1050b4c2u);
    s3_instruction(c, 0x1050b4c2u, 2u, 0xfebull, 0x0ull);
    goto L_1050b4d3;  /* 1050b4c2 JMP 0x1050b4d3 */
L_1050b4c4: ;
    s3_instruction(c, 0x1050b4c4u, 4u, 0x1424448dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x14u);  /* 1050b4c4 LEA EAX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x1050b4c8u, 1u, 0x50ull, 0x0ull);
    {   /* 1050b4c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b4c9u, 1u, 0x52ull, 0x0ull);
    {   /* 1050b4c9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b4cau, 2u, 0xcd8bull, 0x0ull);
    c->r[1] = c->r[5];  /* 1050b4ca MOV ECX,EBP */
    s3_instruction(c, 0x1050b4ccu, 5u, 0xffffe77fe8ull, 0x0ull);
    {   /* 1050b4cc CALL 0x10509c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b4d1u);
        CALL_FN(10509c50);
    }
    s3_verify_return(c, 0x1050b4d1u);
    s3_instruction(c, 0x1050b4d1u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 1050b4d1 MOV EDI,EAX */
L_1050b4d3: ;
    s3_instruction(c, 0x1050b4d3u, 4u, 0x1424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x14u));  /* 1050b4d3 MOV EDX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x1050b4d7u, 3u, 0x9f0c8dull, 0x0ull);
    c->r[1] = (c->r[7] + c->r[3] * 4u);  /* 1050b4d7 LEA ECX,dword ptr [EDI + EBX*0x4] */
    s3_instruction(c, 0x1050b4dau, 3u, 0x97048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[2] * 4u);  /* 1050b4da LEA EAX,dword ptr [EDI + EDX*0x4] */
    s3_instruction(c, 0x1050b4ddu, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 1050b4dd MOV dword ptr [ESI],EDI */
    s3_instruction(c, 0x1050b4dfu, 1u, 0x5full, 0x0ull);
    {   /* 1050b4df POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1050b4e0u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 1050b4e0 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x1050b4e3u, 3u, 0x4589ull, 0x0ull);
    wr32(c->r[5], (uint32_t)(c->r[0]));  /* 1050b4e3 MOV dword ptr [EBP],EAX */
    s3_instruction(c, 0x1050b4e6u, 1u, 0x5bull, 0x0ull);
    {   /* 1050b4e6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_1050b4e7: ;
    s3_instruction(c, 0x1050b4e7u, 1u, 0x5eull, 0x0ull);
    {   /* 1050b4e7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050b4e8u, 1u, 0x5dull, 0x0ull);
    {   /* 1050b4e8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1050b4e9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1050b4e9 RET 0x4 */
}
void fn_1050b500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050b500u, 1u, 0x55ull, 0x0ull);
    {   /* 1050b500 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b501u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1050b501 MOV EBP,ESP */
    s3_instruction(c, 0x1050b503u, 2u, 0xff6aull, 0x0ull);
    {   /* 1050b503 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b505u, 5u, 0x1053f2c068ull, 0x0ull);
    {   /* 1050b505 PUSH 0x1053f2c0 */
        uint32_t v_ = 0x1053f2c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b50au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050b50a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050b510u, 1u, 0x50ull, 0x0ull);
    {   /* 1050b510 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b511u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050b511 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050b518u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 1050b518 SUB ESP,0x10 */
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
    s3_instruction(c, 0x1050b51bu, 1u, 0x53ull, 0x0ull);
    {   /* 1050b51b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b51cu, 1u, 0x56ull, 0x0ull);
    {   /* 1050b51c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b51du, 1u, 0x57ull, 0x0ull);
    {   /* 1050b51d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b51eu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 1050b51e LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1050b521u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 1050b521 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x1050b524u, 1u, 0x50ull, 0x0ull);
    {   /* 1050b524 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b525u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 1050b525 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x1050b528u, 7u, 0x18ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x18u));  /* 1050b528 MOV dword ptr [EBP + -0x14],0x18 */
    s3_instruction(c, 0x1050b52fu, 5u, 0xa7ece8ull, 0x0ull);
    {   /* 1050b52f CALL 0x10515d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b534u);
        CALL_FN(10515d20);
    }
    s3_verify_return(c, 0x1050b534u);
    s3_instruction(c, 0x1050b534u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1050b534 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1050b537u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 1050b537 MOV ESI,EAX */
    s3_instruction(c, 0x1050b539u, 1u, 0x51ull, 0x0ull);
    {   /* 1050b539 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b53au, 3u, 0x10568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x10u);  /* 1050b53a LEA EDX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x1050b53du, 2u, 0xff33ull, 0x0ull);
    {   /* 1050b53d XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b53fu, 1u, 0x52ull, 0x0ull);
    {   /* 1050b53f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b540u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 1050b540 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x1050b543u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 1050b543 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x1050b546u, 5u, 0xfffff8f5e8ull, 0x0ull);
    {   /* 1050b546 CALL 0x1050ae40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b54bu);
        CALL_FN(1050ae40);
    }
    s3_verify_return(c, 0x1050b54bu);
    s3_instruction(c, 0x1050b54bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1050b54b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1050b54eu, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050b54e ADD ESP,0xc */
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
    s3_instruction(c, 0x1050b551u, 3u, 0x87e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[7]));  /* 1050b551 MOV dword ptr [ESI + 0x8],EDI */
    s3_instruction(c, 0x1050b554u, 3u, 0xc7e89ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[7]));  /* 1050b554 MOV dword ptr [ESI + 0xc],EDI */
    s3_instruction(c, 0x1050b557u, 1u, 0x5full, 0x0ull);
    {   /* 1050b557 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1050b558u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 1050b558 MOV EAX,ESI */
    s3_instruction(c, 0x1050b55au, 1u, 0x5eull, 0x0ull);
    {   /* 1050b55a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050b55bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050b55b MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050b562u, 1u, 0x5bull, 0x0ull);
    {   /* 1050b562 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1050b563u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1050b563 MOV ESP,EBP */
    s3_instruction(c, 0x1050b565u, 1u, 0x5dull, 0x0ull);
    {   /* 1050b565 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1050b566u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1050b566 RET 0x4 */
}
void fn_1050b590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050b590u, 1u, 0x53ull, 0x0ull);
    {   /* 1050b590 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b591u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 1050b591 MOV EBX,ECX */
    s3_instruction(c, 0x1050b593u, 3u, 0x3c438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x3cu));  /* 1050b593 MOV EAX,dword ptr [EBX + 0x3c] */
    s3_instruction(c, 0x1050b596u, 2u, 0xc085ull, 0x0ull);
    {   /* 1050b596 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b598u, 2u, 0x7674ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050b610; }  /* 1050b598 JE 0x1050b610 */
    s3_instruction(c, 0x1050b59au, 1u, 0x56ull, 0x0ull);
    {   /* 1050b59a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b59bu, 4u, 0xc24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 1050b59b MOV ESI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x1050b59fu, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 1050b59f MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x1050b5a2u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 1050b5a2 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x1050b5a4u, 2u, 0xc13bull, 0x0ull);
    {   /* 1050b5a4 CMP EAX,ECX */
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
    s3_instruction(c, 0x1050b5a6u, 1u, 0x57ull, 0x0ull);
    {   /* 1050b5a6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b5a7u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050b5bf; }  /* 1050b5a7 JE 0x1050b5bf */
    s3_instruction(c, 0x1050b5a9u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 1050b5a9 MOV EDI,ECX */
    s3_instruction(c, 0x1050b5abu, 2u, 0xf92bull, 0x0ull);
    {   /* 1050b5ab SUB EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b5adu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050b5bc; }  /* 1050b5ad JE 0x1050b5bc */
    s3_instruction(c, 0x1050b5afu, 1u, 0x57ull, 0x0ull);
    {   /* 1050b5af PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b5b0u, 1u, 0x51ull, 0x0ull);
    {   /* 1050b5b0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b5b1u, 1u, 0x50ull, 0x0ull);
    {   /* 1050b5b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b5b2u, 5u, 0xc2a9e8ull, 0x0ull);
    {   /* 1050b5b2 CALL 0x10517860 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b5b7u);
        CALL_FN(10517860);
    }
    s3_verify_return(c, 0x1050b5b7u);
    s3_instruction(c, 0x1050b5b7u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050b5b7 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050b5bau, 2u, 0xc703ull, 0x0ull);
    {   /* 1050b5ba ADD EAX,EDI */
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
L_1050b5bc: ;
    s3_instruction(c, 0x1050b5bcu, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 1050b5bc MOV dword ptr [ESI + 0x4],EAX */
L_1050b5bf: ;
    s3_instruction(c, 0x1050b5bfu, 3u, 0x3c438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x3cu));  /* 1050b5bf MOV EAX,dword ptr [EBX + 0x3c] */
    s3_instruction(c, 0x1050b5c2u, 1u, 0x50ull, 0x0ull);
    {   /* 1050b5c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b5c3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050b5c3 MOV ECX,ESI */
    s3_instruction(c, 0x1050b5c5u, 5u, 0xfffffe26e8ull, 0x0ull);
    {   /* 1050b5c5 CALL 0x1050b3f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b5cau);
        CALL_FN(1050b3f0);
    }
    s3_verify_return(c, 0x1050b5cau);
    s3_instruction(c, 0x1050b5cau, 3u, 0x347b8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x34u));  /* 1050b5ca MOV EDI,dword ptr [EBX + 0x34] */
    s3_instruction(c, 0x1050b5cdu, 3u, 0x2cc383ull, 0x0ull);
    {   /* 1050b5cd ADD EBX,0x2c */
        uint32_t a_ = c->r[3], b_ = 0x2cu;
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
    s3_instruction(c, 0x1050b5d0u, 2u, 0xfb3bull, 0x0ull);
    {   /* 1050b5d0 CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b5d2u, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050b60e; }  /* 1050b5d2 JE 0x1050b60e */
L_1050b5d4: ;
    s3_instruction(c, 0x1050b5d4u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 1050b5d4 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x1050b5d7u, 3u, 0x8463bull, 0x0ull);
    {   /* 1050b5d7 CMP EAX,dword ptr [ESI + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b5dau, 3u, 0x104f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x10u);  /* 1050b5da LEA ECX,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x1050b5ddu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050b5ed; }  /* 1050b5dd JE 0x1050b5ed */
    s3_instruction(c, 0x1050b5dfu, 2u, 0xc085ull, 0x0ull);
    {   /* 1050b5df TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b5e1u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050b5e7; }  /* 1050b5e1 JE 0x1050b5e7 */
    s3_instruction(c, 0x1050b5e3u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 1050b5e3 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x1050b5e5u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 1050b5e5 MOV dword ptr [EAX],ECX */
L_1050b5e7: ;
    s3_instruction(c, 0x1050b5e7u, 4u, 0x4044683ull, 0x0ull);
    {   /* 1050b5e7 ADD dword ptr [ESI + 0x4],0x4 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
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
    s3_instruction(c, 0x1050b5ebu, 2u, 0x12ebull, 0x0ull);
    goto L_1050b5ff;  /* 1050b5eb JMP 0x1050b5ff */
L_1050b5ed: ;
    s3_instruction(c, 0x1050b5edu, 2u, 0x16aull, 0x0ull);
    {   /* 1050b5ed PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b5efu, 2u, 0x16aull, 0x0ull);
    {   /* 1050b5ef PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b5f1u, 4u, 0x1824548dull, 0x0ull);
    c->r[2] = (c->r[4] + 0x18u);  /* 1050b5f1 LEA EDX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x1050b5f5u, 1u, 0x52ull, 0x0ull);
    {   /* 1050b5f5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b5f6u, 1u, 0x51ull, 0x0ull);
    {   /* 1050b5f6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b5f7u, 1u, 0x50ull, 0x0ull);
    {   /* 1050b5f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b5f8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050b5f8 MOV ECX,ESI */
    s3_instruction(c, 0x1050b5fau, 5u, 0xfffff4d1e8ull, 0x0ull);
    {   /* 1050b5fa CALL 0x1050aad0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b5ffu);
        CALL_FN(1050aad0);
    }
    s3_verify_return(c, 0x1050b5ffu);
L_1050b5ff: ;
    s3_instruction(c, 0x1050b5ffu, 1u, 0x57ull, 0x0ull);
    {   /* 1050b5ff PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b600u, 5u, 0x689be8ull, 0x0ull);
    {   /* 1050b600 CALL 0x10511ea0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b605u);
        CALL_FN(10511ea0);
    }
    s3_verify_return(c, 0x1050b605u);
    s3_instruction(c, 0x1050b605u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 1050b605 MOV EDI,EAX */
    s3_instruction(c, 0x1050b607u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050b607 ADD ESP,0x4 */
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
    s3_instruction(c, 0x1050b60au, 2u, 0xfb3bull, 0x0ull);
    {   /* 1050b60a CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b60cu, 2u, 0xc675ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_1050b5d4; }  /* 1050b60c JNE 0x1050b5d4 */
L_1050b60e: ;
    s3_instruction(c, 0x1050b60eu, 1u, 0x5full, 0x0ull);
    {   /* 1050b60e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1050b60fu, 1u, 0x5eull, 0x0ull);
    {   /* 1050b60f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_1050b610: ;
    s3_instruction(c, 0x1050b610u, 1u, 0x5bull, 0x0ull);
    {   /* 1050b610 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1050b611u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1050b611 RET 0x4 */
}
void fn_1050b620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050b620u, 2u, 0xff6aull, 0x0ull);
    {   /* 1050b620 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b622u, 5u, 0x1053f2d868ull, 0x0ull);
    {   /* 1050b622 PUSH 0x1053f2d8 */
        uint32_t v_ = 0x1053f2d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b627u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050b627 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050b62du, 1u, 0x50ull, 0x0ull);
    {   /* 1050b62d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b62eu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050b62e MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050b635u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1050b635 SUB ESP,0x8 */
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
    s3_instruction(c, 0x1050b638u, 3u, 0x3c418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x3cu));  /* 1050b638 MOV EAX,dword ptr [ECX + 0x3c] */
    s3_instruction(c, 0x1050b63bu, 2u, 0xc085ull, 0x0ull);
    {   /* 1050b63b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b63du, 1u, 0x53ull, 0x0ull);
    {   /* 1050b63d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b63eu, 4u, 0x20245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x20u));  /* 1050b63e MOV EBX,dword ptr [ESP + 0x20] */
    s3_instruction(c, 0x1050b642u, 1u, 0x55ull, 0x0ull);
    {   /* 1050b642 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b643u, 1u, 0x56ull, 0x0ull);
    {   /* 1050b643 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b644u, 1u, 0x57ull, 0x0ull);
    {   /* 1050b644 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b645u, 4u, 0x10244c89ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[1]));  /* 1050b645 MOV dword ptr [ESP + 0x10],ECX */
    s3_instruction(c, 0x1050b649u, 8u, 0x142444c7ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(0x0u));  /* 1050b649 MOV dword ptr [ESP + 0x14],0x0 */
    s3_instruction(c, 0x1050b651u, 6u, 0xee840full, 0x0ull);
    if (c->eflags_zf) { goto L_1050b745; }  /* 1050b651 JE 0x1050b745 */
    s3_instruction(c, 0x1050b657u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 1050b657 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x1050b659u, 3u, 0xf4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffff4u));  /* 1050b659 MOV ECX,dword ptr [EAX + -0xc] */
    s3_instruction(c, 0x1050b65cu, 2u, 0xc985ull, 0x0ull);
    {   /* 1050b65c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b65eu, 6u, 0xe18e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_1050b745; }  /* 1050b65e JLE 0x1050b745 */
    s3_instruction(c, 0x1050b664u, 2u, 0x5b6aull, 0x0ull);
    {   /* 1050b664 PUSH 0x5b */
        uint32_t v_ = 0x5bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b666u, 1u, 0x50ull, 0x0ull);
    {   /* 1050b666 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b667u, 5u, 0xdf1ae8ull, 0x0ull);
    {   /* 1050b667 CALL 0x10519586 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b66cu);
        CALL_FN(10519586);
    }
    s3_verify_return(c, 0x1050b66cu);
    s3_instruction(c, 0x1050b66cu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1050b66c ADD ESP,0x8 */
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
    s3_instruction(c, 0x1050b66fu, 2u, 0xc085ull, 0x0ull);
    {   /* 1050b66f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b671u, 6u, 0xce840full, 0x0ull);
    if (c->eflags_zf) { goto L_1050b745; }  /* 1050b671 JE 0x1050b745 */
    s3_instruction(c, 0x1050b677u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 1050b677 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x1050b679u, 2u, 0xc12bull, 0x0ull);
    {   /* 1050b679 SUB EAX,ECX */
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
    s3_instruction(c, 0x1050b67bu, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 1050b67b SAR EAX,0x1 */
    s3_instruction(c, 0x1050b67du, 2u, 0xe88bull, 0x0ull);
    c->r[5] = c->r[0];  /* 1050b67d MOV EBP,EAX */
    s3_instruction(c, 0x1050b67fu, 2u, 0xed85ull, 0x0ull);
    {   /* 1050b67f TEST EBP,EBP */
        uint32_t r_ = (c->r[5] & c->r[5]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b681u, 6u, 0xbe8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_1050b745; }  /* 1050b681 JL 0x1050b745 */
    s3_instruction(c, 0x1050b687u, 3u, 0xf4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffff4u));  /* 1050b687 MOV EAX,dword ptr [ECX + -0xc] */
    s3_instruction(c, 0x1050b68au, 3u, 0x17d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0x1u);  /* 1050b68a LEA EDI,dword ptr [EBP + 0x1] */
    s3_instruction(c, 0x1050b68du, 2u, 0xff85ull, 0x0ull);
    {   /* 1050b68d TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b68fu, 2u, 0x1e7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_1050b6af; }  /* 1050b68f JL 0x1050b6af */
    s3_instruction(c, 0x1050b691u, 2u, 0xf83bull, 0x0ull);
    {   /* 1050b691 CMP EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b693u, 2u, 0x1a7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_1050b6af; }  /* 1050b693 JGE 0x1050b6af */
    s3_instruction(c, 0x1050b695u, 3u, 0x79048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[7] * 2u);  /* 1050b695 LEA EAX,dword ptr [ECX + EDI*0x2] */
    s3_instruction(c, 0x1050b698u, 2u, 0x5d6aull, 0x0ull);
    {   /* 1050b698 PUSH 0x5d */
        uint32_t v_ = 0x5du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b69au, 1u, 0x50ull, 0x0ull);
    {   /* 1050b69a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b69bu, 5u, 0xdee6e8ull, 0x0ull);
    {   /* 1050b69b CALL 0x10519586 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b6a0u);
        CALL_FN(10519586);
    }
    s3_verify_return(c, 0x1050b6a0u);
    s3_instruction(c, 0x1050b6a0u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1050b6a0 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1050b6a3u, 2u, 0xc085ull, 0x0ull);
    {   /* 1050b6a3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b6a5u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050b6af; }  /* 1050b6a5 JE 0x1050b6af */
    s3_instruction(c, 0x1050b6a7u, 2u, 0x32bull, 0x0ull);
    {   /* 1050b6a7 SUB EAX,dword ptr [EBX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[3]);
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
    s3_instruction(c, 0x1050b6a9u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 1050b6a9 SAR EAX,0x1 */
    s3_instruction(c, 0x1050b6abu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 1050b6ab MOV ESI,EAX */
    s3_instruction(c, 0x1050b6adu, 2u, 0x3ebull, 0x0ull);
    goto L_1050b6b2;  /* 1050b6ad JMP 0x1050b6b2 */
L_1050b6af: ;
    s3_instruction(c, 0x1050b6afu, 3u, 0xffce83ull, 0x0ull);
    {   /* 1050b6af OR ESI,0xffffffff */
        uint32_t r_ = (c->r[6] | 0xffffffffu) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_1050b6b2: ;
    s3_instruction(c, 0x1050b6b2u, 2u, 0xfe3bull, 0x0ull);
    {   /* 1050b6b2 CMP EDI,ESI */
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
    s3_instruction(c, 0x1050b6b4u, 6u, 0x8b8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_1050b745; }  /* 1050b6b4 JGE 0x1050b745 */
    s3_instruction(c, 0x1050b6bau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050b6ba MOV ECX,ESI */
    s3_instruction(c, 0x1050b6bcu, 2u, 0xcd2bull, 0x0ull);
    {   /* 1050b6bc SUB ECX,EBP */
        uint32_t a_ = c->r[1], b_ = c->r[5];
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
    s3_instruction(c, 0x1050b6beu, 1u, 0x49ull, 0x0ull);
    {   /* 1050b6be DEC ECX */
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
    s3_instruction(c, 0x1050b6bfu, 1u, 0x51ull, 0x0ull);
    {   /* 1050b6bf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b6c0u, 1u, 0x57ull, 0x0ull);
    {   /* 1050b6c0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b6c1u, 4u, 0x3424548dull, 0x0ull);
    c->r[2] = (c->r[4] + 0x34u);  /* 1050b6c1 LEA EDX,dword ptr [ESP + 0x34] */
    s3_instruction(c, 0x1050b6c5u, 1u, 0x52ull, 0x0ull);
    {   /* 1050b6c5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b6c6u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 1050b6c6 MOV ECX,EBX */
    s3_instruction(c, 0x1050b6c8u, 5u, 0xfff3b603e8ull, 0x0ull);
    {   /* 1050b6c8 CALL 0x10446cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b6cdu);
        CALL_FN(10446cd0);
    }
    s3_verify_return(c, 0x1050b6cdu);
    s3_instruction(c, 0x1050b6cdu, 4u, 0x2c247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x2cu));  /* 1050b6cd MOV EDI,dword ptr [ESP + 0x2c] */
    s3_instruction(c, 0x1050b6d1u, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 1050b6d1 MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x1050b6d5u, 1u, 0x57ull, 0x0ull);
    {   /* 1050b6d5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b6d6u, 8u, 0x242444c7ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(0x0u));  /* 1050b6d6 MOV dword ptr [ESP + 0x24],0x0 */
    s3_instruction(c, 0x1050b6deu, 5u, 0xfffff09de8ull, 0x0ull);
    {   /* 1050b6de CALL 0x1050a780 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b6e3u);
        CALL_FN(1050a780);
    }
    s3_verify_return(c, 0x1050b6e3u);
    s3_instruction(c, 0x1050b6e3u, 3u, 0xffcd83ull, 0x0ull);
    {   /* 1050b6e3 OR EBP,0xffffffff */
        uint32_t r_ = (c->r[5] | 0xffffffffu) & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b6e6u, 2u, 0xc53bull, 0x0ull);
    {   /* 1050b6e6 CMP EAX,EBP */
        uint32_t a_ = c->r[0], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b6e8u, 2u, 0x407eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_1050b72a; }  /* 1050b6e8 JLE 0x1050b72a */
    s3_instruction(c, 0x1050b6eau, 1u, 0x46ull, 0x0ull);
    {   /* 1050b6ea INC ESI */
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
    s3_instruction(c, 0x1050b6ebu, 1u, 0x56ull, 0x0ull);
    {   /* 1050b6eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b6ecu, 4u, 0x2c24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x2cu));  /* 1050b6ec MOV ESI,dword ptr [ESP + 0x2c] */
    s3_instruction(c, 0x1050b6f0u, 1u, 0x56ull, 0x0ull);
    {   /* 1050b6f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b6f1u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 1050b6f1 MOV ECX,EBX */
    s3_instruction(c, 0x1050b6f3u, 5u, 0xfff95748e8ull, 0x0ull);
    {   /* 1050b6f3 CALL 0x104a0e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b6f8u);
        CALL_FN(104a0e40);
    }
    s3_verify_return(c, 0x1050b6f8u);
    s3_instruction(c, 0x1050b6f8u, 3u, 0xf0478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xfffffff0u);  /* 1050b6f8 LEA EAX,dword ptr [EDI + -0x10] */
    s3_instruction(c, 0x1050b6fbu, 4u, 0x20246c89ull, 0x0ull);
    wr32((c->r[4] + 0x20u), (uint32_t)(c->r[5]));  /* 1050b6fb MOV dword ptr [ESP + 0x20],EBP */
    s3_instruction(c, 0x1050b6ffu, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 1050b6ff LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x1050b702u, 4u, 0x29c10ff0ull, 0x0ull);
    {   /* 1050b702 XADD.LOCK dword ptr [ECX],EBP */
        uint32_t ad_ = c->r[1];
        uint32_t b_ = c->r[5];
        uint32_t a_ = recomp_lock_xadd32(ad_, (uint32_t)b_);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = a_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b706u, 1u, 0x4dull, 0x0ull);
    {   /* 1050b706 DEC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b707u, 2u, 0xed85ull, 0x0ull);
    {   /* 1050b707 TEST EBP,EBP */
        uint32_t r_ = (c->r[5] & c->r[5]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b709u, 2u, 0x87full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_1050b713; }  /* 1050b709 JG 0x1050b713 */
    s3_instruction(c, 0x1050b70bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1050b70b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1050b70du, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1050b70d MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1050b70fu, 1u, 0x50ull, 0x0ull);
    {   /* 1050b70f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b710u, 3u, 0x452ffull, 0x0ull);
    {   /* 1050b710 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x1050b713u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1050b713u);
L_1050b713: ;
    s3_instruction(c, 0x1050b713u, 1u, 0x5full, 0x0ull);
    {   /* 1050b713 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1050b714u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 1050b714 MOV EAX,ESI */
    s3_instruction(c, 0x1050b716u, 1u, 0x5eull, 0x0ull);
    {   /* 1050b716 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050b717u, 1u, 0x5dull, 0x0ull);
    {   /* 1050b717 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1050b718u, 1u, 0x5bull, 0x0ull);
    {   /* 1050b718 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1050b719u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 1050b719 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050b71du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050b71d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050b724u, 3u, 0x14c483ull, 0x0ull);
    {   /* 1050b724 ADD ESP,0x14 */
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
    s3_instruction(c, 0x1050b727u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1050b727 RET 0x8 */
L_1050b72a: ;
    s3_instruction(c, 0x1050b72au, 3u, 0xf0c783ull, 0x0ull);
    {   /* 1050b72a ADD EDI,-0x10 */
        uint32_t a_ = c->r[7], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x1050b72du, 4u, 0x20246c89ull, 0x0ull);
    wr32((c->r[4] + 0x20u), (uint32_t)(c->r[5]));  /* 1050b72d MOV dword ptr [ESP + 0x20],EBP */
    s3_instruction(c, 0x1050b731u, 3u, 0xc478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xcu);  /* 1050b731 LEA EAX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x1050b734u, 4u, 0x28c10ff0ull, 0x0ull);
    {   /* 1050b734 XADD.LOCK dword ptr [EAX],EBP */
        uint32_t ad_ = c->r[0];
        uint32_t b_ = c->r[5];
        uint32_t a_ = recomp_lock_xadd32(ad_, (uint32_t)b_);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = a_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b738u, 1u, 0x4dull, 0x0ull);
    {   /* 1050b738 DEC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b739u, 2u, 0xed85ull, 0x0ull);
    {   /* 1050b739 TEST EBP,EBP */
        uint32_t r_ = (c->r[5] & c->r[5]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b73bu, 2u, 0x87full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_1050b745; }  /* 1050b73b JG 0x1050b745 */
    s3_instruction(c, 0x1050b73du, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 1050b73d MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x1050b73fu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1050b73f MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1050b741u, 1u, 0x57ull, 0x0ull);
    {   /* 1050b741 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b742u, 3u, 0x452ffull, 0x0ull);
    {   /* 1050b742 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x1050b745u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1050b745u);
L_1050b745: ;
    s3_instruction(c, 0x1050b745u, 2u, 0x1b8bull, 0x0ull);
    c->r[3] = rd32(c->r[3]);  /* 1050b745 MOV EBX,dword ptr [EBX] */
    s3_instruction(c, 0x1050b747u, 3u, 0x10eb83ull, 0x0ull);
    {   /* 1050b747 SUB EBX,0x10 */
        uint32_t a_ = c->r[3], b_ = 0x10u;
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
    s3_instruction(c, 0x1050b74au, 1u, 0x53ull, 0x0ull);
    {   /* 1050b74a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b74bu, 5u, 0xffef7330e8ull, 0x0ull);
    {   /* 1050b74b CALL 0x10402a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b750u);
        CALL_FN(10402a80);
    }
    s3_verify_return(c, 0x1050b750u);
    s3_instruction(c, 0x1050b750u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050b750 ADD ESP,0x4 */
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
    s3_instruction(c, 0x1050b753u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 1050b753 MOV ECX,EAX */
    s3_instruction(c, 0x1050b755u, 4u, 0x2824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x28u));  /* 1050b755 MOV EAX,dword ptr [ESP + 0x28] */
    s3_instruction(c, 0x1050b759u, 1u, 0x5full, 0x0ull);
    {   /* 1050b759 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1050b75au, 3u, 0x10c183ull, 0x0ull);
    {   /* 1050b75a ADD ECX,0x10 */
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
    s3_instruction(c, 0x1050b75du, 1u, 0x5eull, 0x0ull);
    {   /* 1050b75d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050b75eu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 1050b75e MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x1050b760u, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 1050b760 MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x1050b764u, 1u, 0x5dull, 0x0ull);
    {   /* 1050b764 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1050b765u, 1u, 0x5bull, 0x0ull);
    {   /* 1050b765 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1050b766u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050b766 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050b76du, 3u, 0x14c483ull, 0x0ull);
    {   /* 1050b76d ADD ESP,0x14 */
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
    s3_instruction(c, 0x1050b770u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1050b770 RET 0x8 */
}
void fn_1050b780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050b780u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 1050b780 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050b784u, 4u, 0x424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x4u));  /* 1050b784 MOV EDX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x1050b788u, 1u, 0x50ull, 0x0ull);
    {   /* 1050b788 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b789u, 1u, 0x52ull, 0x0ull);
    {   /* 1050b789 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b78au, 5u, 0xfffff1f1e8ull, 0x0ull);
    {   /* 1050b78a CALL 0x1050a980 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b78fu);
        CALL_FN(1050a980);
    }
    s3_verify_return(c, 0x1050b78fu);
    s3_instruction(c, 0x1050b78fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 1050b78f MOV ECX,EAX */
    s3_instruction(c, 0x1050b791u, 5u, 0xfffffdfae8ull, 0x0ull);
    {   /* 1050b791 CALL 0x1050b590 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b796u);
        CALL_FN(1050b590);
    }
    s3_verify_return(c, 0x1050b796u);
    s3_instruction(c, 0x1050b796u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1050b796 RET 0x8 */
}
void fn_1050b7a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050b7a0u, 1u, 0x53ull, 0x0ull);
    {   /* 1050b7a0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b7a1u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 1050b7a1 MOV EBX,ECX */
    s3_instruction(c, 0x1050b7a3u, 3u, 0x14438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x14u));  /* 1050b7a3 MOV EAX,dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x1050b7a6u, 2u, 0xc085ull, 0x0ull);
    {   /* 1050b7a6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b7a8u, 6u, 0x9d840full, 0x0ull);
    if (c->eflags_zf) { goto L_1050b84b; }  /* 1050b7a8 JE 0x1050b84b */
    s3_instruction(c, 0x1050b7aeu, 1u, 0x56ull, 0x0ull);
    {   /* 1050b7ae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b7afu, 4u, 0x1024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x10u));  /* 1050b7af MOV ESI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x1050b7b3u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 1050b7b3 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x1050b7b6u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 1050b7b6 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x1050b7b8u, 2u, 0xc13bull, 0x0ull);
    {   /* 1050b7b8 CMP EAX,ECX */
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
    s3_instruction(c, 0x1050b7bau, 1u, 0x57ull, 0x0ull);
    {   /* 1050b7ba PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b7bbu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050b7d3; }  /* 1050b7bb JE 0x1050b7d3 */
    s3_instruction(c, 0x1050b7bdu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 1050b7bd MOV EDI,ECX */
    s3_instruction(c, 0x1050b7bfu, 2u, 0xf92bull, 0x0ull);
    {   /* 1050b7bf SUB EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b7c1u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050b7d0; }  /* 1050b7c1 JE 0x1050b7d0 */
    s3_instruction(c, 0x1050b7c3u, 1u, 0x57ull, 0x0ull);
    {   /* 1050b7c3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b7c4u, 1u, 0x51ull, 0x0ull);
    {   /* 1050b7c4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b7c5u, 1u, 0x50ull, 0x0ull);
    {   /* 1050b7c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b7c6u, 5u, 0xc095e8ull, 0x0ull);
    {   /* 1050b7c6 CALL 0x10517860 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b7cbu);
        CALL_FN(10517860);
    }
    s3_verify_return(c, 0x1050b7cbu);
    s3_instruction(c, 0x1050b7cbu, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050b7cb ADD ESP,0xc */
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
    s3_instruction(c, 0x1050b7ceu, 2u, 0xc703ull, 0x0ull);
    {   /* 1050b7ce ADD EAX,EDI */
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
L_1050b7d0: ;
    s3_instruction(c, 0x1050b7d0u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 1050b7d0 MOV dword ptr [ESI + 0x4],EAX */
L_1050b7d3: ;
    s3_instruction(c, 0x1050b7d3u, 3u, 0x14438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x14u));  /* 1050b7d3 MOV EAX,dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x1050b7d6u, 1u, 0x50ull, 0x0ull);
    {   /* 1050b7d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b7d7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050b7d7 MOV ECX,ESI */
    s3_instruction(c, 0x1050b7d9u, 5u, 0xfffffc92e8ull, 0x0ull);
    {   /* 1050b7d9 CALL 0x1050b470 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b7deu);
        CALL_FN(1050b470);
    }
    s3_verify_return(c, 0x1050b7deu);
    s3_instruction(c, 0x1050b7deu, 3u, 0xc7b8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0xcu));  /* 1050b7de MOV EDI,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x1050b7e1u, 3u, 0x4c383ull, 0x0ull);
    {   /* 1050b7e1 ADD EBX,0x4 */
        uint32_t a_ = c->r[3], b_ = 0x4u;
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
    s3_instruction(c, 0x1050b7e4u, 2u, 0xfb3bull, 0x0ull);
    {   /* 1050b7e4 CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b7e6u, 2u, 0x6174ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050b849; }  /* 1050b7e6 JE 0x1050b849 */
    s3_instruction(c, 0x1050b7e8u, 1u, 0x55ull, 0x0ull);
    {   /* 1050b7e8 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b7e9u, 5u, 0x14246c8b66ull, 0x0ull);
    c->r[5] = (c->r[5] & 0xffff0000u) | ((rd16((c->r[4] + 0x14u))) & 0xffffu);  /* 1050b7e9 MOV BP,word ptr [ESP + 0x14] */
    s3_instruction(c, 0x1050b7eeu, 2u, 0xff8bull, 0x0ull);
    c->r[7] = c->r[7];  /* 1050b7ee MOV EDI,EDI */
L_1050b7f0: ;
    s3_instruction(c, 0x1050b7f0u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 1050b7f0 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x1050b7f3u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 1050b7f3 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1050b7f6u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 1050b7f6 MOV EDX,EAX */
    s3_instruction(c, 0x1050b7f8u, 3u, 0x10eac1ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], 0x10u);  /* 1050b7f8 SHR EDX,0x10 */
    s3_instruction(c, 0x1050b7fbu, 3u, 0xd53b66ull, 0x0ull);
    {   /* 1050b7fb CMP DX,BP */
        uint32_t a_ = (uint16_t)c->r[2], b_ = (uint16_t)c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b7feu, 2u, 0x3975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050b839; }  /* 1050b7fe JNE 0x1050b839 */
    s3_instruction(c, 0x1050b800u, 3u, 0xc518aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[1] + 0xcu))) & 0xffu);  /* 1050b800 MOV DL,byte ptr [ECX + 0xc] */
    s3_instruction(c, 0x1050b803u, 2u, 0xd284ull, 0x0ull);
    {   /* 1050b803 TEST DL,DL */
        uint32_t r_ = ((uint8_t)c->r[2] & (uint8_t)c->r[2]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b805u, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050b839; }  /* 1050b805 JE 0x1050b839 */
    s3_instruction(c, 0x1050b807u, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 1050b807 MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x1050b80au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 1050b80a MOV ECX,EAX */
    s3_instruction(c, 0x1050b80cu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 1050b80c MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x1050b80fu, 2u, 0xc23bull, 0x0ull);
    {   /* 1050b80f CMP EAX,EDX */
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
    s3_instruction(c, 0x1050b811u, 4u, 0x14244c89ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(c->r[1]));  /* 1050b811 MOV dword ptr [ESP + 0x14],ECX */
    s3_instruction(c, 0x1050b815u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050b823; }  /* 1050b815 JE 0x1050b823 */
    s3_instruction(c, 0x1050b817u, 2u, 0xc085ull, 0x0ull);
    {   /* 1050b817 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b819u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050b81d; }  /* 1050b819 JE 0x1050b81d */
    s3_instruction(c, 0x1050b81bu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 1050b81b MOV dword ptr [EAX],ECX */
L_1050b81d: ;
    s3_instruction(c, 0x1050b81du, 4u, 0x4044683ull, 0x0ull);
    {   /* 1050b81d ADD dword ptr [ESI + 0x4],0x4 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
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
    s3_instruction(c, 0x1050b821u, 2u, 0x16ebull, 0x0ull);
    goto L_1050b839;  /* 1050b821 JMP 0x1050b839 */
L_1050b823: ;
    s3_instruction(c, 0x1050b823u, 2u, 0x16aull, 0x0ull);
    {   /* 1050b823 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b825u, 2u, 0x16aull, 0x0ull);
    {   /* 1050b825 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b827u, 4u, 0x1c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x1cu);  /* 1050b827 LEA ECX,dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x1050b82bu, 1u, 0x51ull, 0x0ull);
    {   /* 1050b82b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b82cu, 4u, 0x2024548dull, 0x0ull);
    c->r[2] = (c->r[4] + 0x20u);  /* 1050b82c LEA EDX,dword ptr [ESP + 0x20] */
    s3_instruction(c, 0x1050b830u, 1u, 0x52ull, 0x0ull);
    {   /* 1050b830 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b831u, 1u, 0x50ull, 0x0ull);
    {   /* 1050b831 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b832u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050b832 MOV ECX,ESI */
    s3_instruction(c, 0x1050b834u, 5u, 0xfffff377e8ull, 0x0ull);
    {   /* 1050b834 CALL 0x1050abb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b839u);
        CALL_FN(1050abb0);
    }
    s3_verify_return(c, 0x1050b839u);
L_1050b839: ;
    s3_instruction(c, 0x1050b839u, 1u, 0x57ull, 0x0ull);
    {   /* 1050b839 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b83au, 5u, 0x6661e8ull, 0x0ull);
    {   /* 1050b83a CALL 0x10511ea0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b83fu);
        CALL_FN(10511ea0);
    }
    s3_verify_return(c, 0x1050b83fu);
    s3_instruction(c, 0x1050b83fu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 1050b83f MOV EDI,EAX */
    s3_instruction(c, 0x1050b841u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050b841 ADD ESP,0x4 */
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
    s3_instruction(c, 0x1050b844u, 2u, 0xfb3bull, 0x0ull);
    {   /* 1050b844 CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b846u, 2u, 0xa875ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_1050b7f0; }  /* 1050b846 JNE 0x1050b7f0 */
    s3_instruction(c, 0x1050b848u, 1u, 0x5dull, 0x0ull);
    {   /* 1050b848 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_1050b849: ;
    s3_instruction(c, 0x1050b849u, 1u, 0x5full, 0x0ull);
    {   /* 1050b849 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1050b84au, 1u, 0x5eull, 0x0ull);
    {   /* 1050b84a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_1050b84b: ;
    s3_instruction(c, 0x1050b84bu, 1u, 0x5bull, 0x0ull);
    {   /* 1050b84b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1050b84cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1050b84c RET 0x8 */
}
void fn_1050b850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050b850u, 1u, 0x51ull, 0x0ull);
    {   /* 1050b850 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b851u, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 1050b851 MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x1050b855u, 4u, 0xc24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0xcu));  /* 1050b855 MOV EDX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x1050b859u, 1u, 0x56ull, 0x0ull);
    {   /* 1050b859 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b85au, 4u, 0xc24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 1050b85a MOV ESI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x1050b85eu, 1u, 0x50ull, 0x0ull);
    {   /* 1050b85e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b85fu, 1u, 0x56ull, 0x0ull);
    {   /* 1050b85f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b860u, 1u, 0x52ull, 0x0ull);
    {   /* 1050b860 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b861u, 8u, 0x102444c7ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(0x0u));  /* 1050b861 MOV dword ptr [ESP + 0x10],0x0 */
    s3_instruction(c, 0x1050b869u, 5u, 0xfffff112e8ull, 0x0ull);
    {   /* 1050b869 CALL 0x1050a980 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b86eu);
        CALL_FN(1050a980);
    }
    s3_verify_return(c, 0x1050b86eu);
    s3_instruction(c, 0x1050b86eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 1050b86e MOV ECX,EAX */
    s3_instruction(c, 0x1050b870u, 5u, 0xfffffdabe8ull, 0x0ull);
    {   /* 1050b870 CALL 0x1050b620 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b875u);
        CALL_FN(1050b620);
    }
    s3_verify_return(c, 0x1050b875u);
    s3_instruction(c, 0x1050b875u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 1050b875 MOV EAX,ESI */
    s3_instruction(c, 0x1050b877u, 1u, 0x5eull, 0x0ull);
    {   /* 1050b877 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050b878u, 1u, 0x59ull, 0x0ull);
    {   /* 1050b878 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1050b879u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 1050b879 RET 0xc */
}
void fn_1050ba10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050ba10u, 1u, 0x53ull, 0x0ull);
    {   /* 1050ba10 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ba11u, 4u, 0xc245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0xcu));  /* 1050ba11 MOV EBX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x1050ba15u, 1u, 0x56ull, 0x0ull);
    {   /* 1050ba15 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ba16u, 1u, 0x57ull, 0x0ull);
    {   /* 1050ba16 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ba17u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 1050ba17 MOV EDI,ECX */
    s3_instruction(c, 0x1050ba19u, 2u, 0xdf3bull, 0x0ull);
    {   /* 1050ba19 CMP EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050ba1bu, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050ba31; }  /* 1050ba1b JNE 0x1050ba31 */
    s3_instruction(c, 0x1050ba1du, 4u, 0x1824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x18u));  /* 1050ba1d MOV EAX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x1050ba21u, 1u, 0x50ull, 0x0ull);
    {   /* 1050ba21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ba22u, 5u, 0xfffffad9e8ull, 0x0ull);
    {   /* 1050ba22 CALL 0x1050b500 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ba27u);
        CALL_FN(1050b500);
    }
    s3_verify_return(c, 0x1050ba27u);
    s3_instruction(c, 0x1050ba27u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 1050ba27 MOV ESI,EAX */
    s3_instruction(c, 0x1050ba29u, 3u, 0x87389ull, 0x0ull);
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[6]));  /* 1050ba29 MOV dword ptr [EBX + 0x8],ESI */
    s3_instruction(c, 0x1050ba2cu, 3u, 0x47789ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[6]));  /* 1050ba2c MOV dword ptr [EDI + 0x4],ESI */
    s3_instruction(c, 0x1050ba2fu, 2u, 0x44ebull, 0x0ull);
    goto L_1050ba75;  /* 1050ba2f JMP 0x1050ba75 */
L_1050ba31: ;
    s3_instruction(c, 0x1050ba31u, 4u, 0x2024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x20u));  /* 1050ba31 MOV EAX,dword ptr [ESP + 0x20] */
    s3_instruction(c, 0x1050ba35u, 2u, 0xc085ull, 0x0ull);
    {   /* 1050ba35 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050ba37u, 4u, 0x1824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x18u));  /* 1050ba37 MOV EAX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x1050ba3bu, 2u, 0x2675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050ba63; }  /* 1050ba3b JNE 0x1050ba63 */
    s3_instruction(c, 0x1050ba3du, 4u, 0x1c244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x1cu));  /* 1050ba3d MOV ECX,dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x1050ba41u, 2u, 0xc985ull, 0x0ull);
    {   /* 1050ba41 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050ba43u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050ba4c; }  /* 1050ba43 JNE 0x1050ba4c */
    s3_instruction(c, 0x1050ba45u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1050ba45 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1050ba47u, 3u, 0x104b3bull, 0x0ull);
    {   /* 1050ba47 CMP ECX,dword ptr [EBX + 0x10] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[3] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050ba4au, 2u, 0x177dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_1050ba63; }  /* 1050ba4a JGE 0x1050ba63 */
L_1050ba4c: ;
    s3_instruction(c, 0x1050ba4cu, 1u, 0x50ull, 0x0ull);
    {   /* 1050ba4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ba4du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 1050ba4d MOV ECX,EDI */
    s3_instruction(c, 0x1050ba4fu, 5u, 0xfffffaace8ull, 0x0ull);
    {   /* 1050ba4f CALL 0x1050b500 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ba54u);
        CALL_FN(1050b500);
    }
    s3_verify_return(c, 0x1050ba54u);
    s3_instruction(c, 0x1050ba54u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 1050ba54 MOV ESI,EAX */
    s3_instruction(c, 0x1050ba56u, 3u, 0x87389ull, 0x0ull);
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[6]));  /* 1050ba56 MOV dword ptr [EBX + 0x8],ESI */
    s3_instruction(c, 0x1050ba59u, 3u, 0x85f3bull, 0x0ull);
    {   /* 1050ba59 CMP EBX,dword ptr [EDI + 0x8] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[7] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050ba5cu, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050ba78; }  /* 1050ba5c JNE 0x1050ba78 */
    s3_instruction(c, 0x1050ba5eu, 3u, 0x87789ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[6]));  /* 1050ba5e MOV dword ptr [EDI + 0x8],ESI */
    s3_instruction(c, 0x1050ba61u, 2u, 0x15ebull, 0x0ull);
    goto L_1050ba78;  /* 1050ba61 JMP 0x1050ba78 */
L_1050ba63: ;
    s3_instruction(c, 0x1050ba63u, 1u, 0x50ull, 0x0ull);
    {   /* 1050ba63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ba64u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 1050ba64 MOV ECX,EDI */
    s3_instruction(c, 0x1050ba66u, 5u, 0xfffffa95e8ull, 0x0ull);
    {   /* 1050ba66 CALL 0x1050b500 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ba6bu);
        CALL_FN(1050b500);
    }
    s3_verify_return(c, 0x1050ba6bu);
    s3_instruction(c, 0x1050ba6bu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 1050ba6b MOV ESI,EAX */
    s3_instruction(c, 0x1050ba6du, 3u, 0xc7389ull, 0x0ull);
    wr32((c->r[3] + 0xcu), (uint32_t)(c->r[6]));  /* 1050ba6d MOV dword ptr [EBX + 0xc],ESI */
    s3_instruction(c, 0x1050ba70u, 3u, 0xc5f3bull, 0x0ull);
    {   /* 1050ba70 CMP EBX,dword ptr [EDI + 0xc] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[7] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050ba73u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050ba78; }  /* 1050ba73 JNE 0x1050ba78 */
L_1050ba75: ;
    s3_instruction(c, 0x1050ba75u, 3u, 0xc7789ull, 0x0ull);
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[6]));  /* 1050ba75 MOV dword ptr [EDI + 0xc],ESI */
L_1050ba78: ;
    s3_instruction(c, 0x1050ba78u, 3u, 0x4578dull, 0x0ull);
    c->r[2] = (c->r[7] + 0x4u);  /* 1050ba78 LEA EDX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x1050ba7bu, 1u, 0x52ull, 0x0ull);
    {   /* 1050ba7b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ba7cu, 1u, 0x56ull, 0x0ull);
    {   /* 1050ba7c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ba7du, 3u, 0x45e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 1050ba7d MOV dword ptr [ESI + 0x4],EBX */
    s3_instruction(c, 0x1050ba80u, 5u, 0x731be8ull, 0x0ull);
    {   /* 1050ba80 CALL 0x10512da0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ba85u);
        CALL_FN(10512da0);
    }
    s3_verify_return(c, 0x1050ba85u);
    s3_instruction(c, 0x1050ba85u, 3u, 0x10478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x10u));  /* 1050ba85 MOV EAX,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x1050ba88u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1050ba88 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1050ba8bu, 1u, 0x40ull, 0x0ull);
    {   /* 1050ba8b INC EAX */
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
    s3_instruction(c, 0x1050ba8cu, 3u, 0x104789ull, 0x0ull);
    wr32((c->r[7] + 0x10u), (uint32_t)(c->r[0]));  /* 1050ba8c MOV dword ptr [EDI + 0x10],EAX */
    s3_instruction(c, 0x1050ba8fu, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 1050ba8f MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x1050ba93u, 1u, 0x5full, 0x0ull);
    {   /* 1050ba93 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1050ba94u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 1050ba94 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x1050ba96u, 1u, 0x5eull, 0x0ull);
    {   /* 1050ba96 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050ba97u, 1u, 0x5bull, 0x0ull);
    {   /* 1050ba97 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1050ba98u, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 1050ba98 RET 0x14 */
}
void fn_1050bc40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050bc40u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 1050bc40 SUB ESP,0x10 */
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
    s3_instruction(c, 0x1050bc43u, 1u, 0x56ull, 0x0ull);
    {   /* 1050bc43 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050bc44u, 4u, 0x1824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x18u));  /* 1050bc44 MOV ESI,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x1050bc48u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 1050bc48 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x1050bc4bu, 1u, 0x57ull, 0x0ull);
    {   /* 1050bc4b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050bc4cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 1050bc4c MOV EDI,ECX */
    s3_instruction(c, 0x1050bc4eu, 4u, 0x8244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x8u);  /* 1050bc4e LEA ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050bc52u, 1u, 0x51ull, 0x0ull);
    {   /* 1050bc52 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050bc53u, 4u, 0x1424548dull, 0x0ull);
    c->r[2] = (c->r[4] + 0x14u);  /* 1050bc53 LEA EDX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x1050bc57u, 1u, 0x52ull, 0x0ull);
    {   /* 1050bc57 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050bc58u, 3u, 0x44f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x4u);  /* 1050bc58 LEA ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x1050bc5bu, 4u, 0x10244489ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[0]));  /* 1050bc5b MOV dword ptr [ESP + 0x10],EAX */
    s3_instruction(c, 0x1050bc5fu, 4u, 0x14247489ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(c->r[6]));  /* 1050bc5f MOV dword ptr [ESP + 0x14],ESI */
    s3_instruction(c, 0x1050bc63u, 5u, 0xfffff588e8ull, 0x0ull);
    {   /* 1050bc63 CALL 0x1050b1f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050bc68u);
        CALL_FN(1050b1f0);
    }
    s3_verify_return(c, 0x1050bc68u);
    s3_instruction(c, 0x1050bc68u, 3u, 0x44468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x44u));  /* 1050bc68 MOV EAX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x1050bc6bu, 5u, 0x100000003dull, 0x0ull);
    {   /* 1050bc6b CMP EAX,0x10000000 */
        uint32_t a_ = c->r[0], b_ = 0x10000000u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050bc70u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050bc8f; }  /* 1050bc70 JE 0x1050bc8f */
    s3_instruction(c, 0x1050bc72u, 4u, 0x8244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x8u);  /* 1050bc72 LEA ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050bc76u, 1u, 0x51ull, 0x0ull);
    {   /* 1050bc76 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050bc77u, 4u, 0xc244489ull, 0x0ull);
    wr32((c->r[4] + 0xcu), (uint32_t)(c->r[0]));  /* 1050bc77 MOV dword ptr [ESP + 0xc],EAX */
    s3_instruction(c, 0x1050bc7bu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 1050bc7b MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x1050bc7eu, 4u, 0x1424548dull, 0x0ull);
    c->r[2] = (c->r[4] + 0x14u);  /* 1050bc7e LEA EDX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x1050bc82u, 1u, 0x52ull, 0x0ull);
    {   /* 1050bc82 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050bc83u, 3u, 0x1c4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x1cu);  /* 1050bc83 LEA ECX,dword ptr [EDI + 0x1c] */
    s3_instruction(c, 0x1050bc86u, 4u, 0x14244489ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(c->r[0]));  /* 1050bc86 MOV dword ptr [ESP + 0x14],EAX */
    s3_instruction(c, 0x1050bc8au, 5u, 0xfffff661e8ull, 0x0ull);
    {   /* 1050bc8a CALL 0x1050b2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050bc8fu);
        CALL_FN(1050b2f0);
    }
    s3_verify_return(c, 0x1050bc8fu);
L_1050bc8f: ;
    s3_instruction(c, 0x1050bc8fu, 1u, 0x5full, 0x0ull);
    {   /* 1050bc8f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1050bc90u, 1u, 0x5eull, 0x0ull);
    {   /* 1050bc90 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050bc91u, 3u, 0x10c483ull, 0x0ull);
    {   /* 1050bc91 ADD ESP,0x10 */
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
    s3_instruction(c, 0x1050bc94u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1050bc94 RET 0x4 */
}
void fn_1050bcd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050bcd0u, 1u, 0x53ull, 0x0ull);
    {   /* 1050bcd0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050bcd1u, 4u, 0xc245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0xcu));  /* 1050bcd1 MOV EBX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x1050bcd5u, 1u, 0x55ull, 0x0ull);
    {   /* 1050bcd5 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050bcd6u, 1u, 0x56ull, 0x0ull);
    {   /* 1050bcd6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050bcd7u, 1u, 0x57ull, 0x0ull);
    {   /* 1050bcd7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050bcd8u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 1050bcd8 MOV EDI,ECX */
    s3_instruction(c, 0x1050bcdau, 3u, 0x46f8bull, 0x0ull);
    c->r[5] = rd32((c->r[7] + 0x4u));  /* 1050bcda MOV EBP,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x1050bcddu, 2u, 0xed85ull, 0x0ull);
    {   /* 1050bcdd TEST EBP,EBP */
        uint32_t r_ = (c->r[5] & c->r[5]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050bcdfu, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 1050bcdf MOV ESI,EDI */
    s3_instruction(c, 0x1050bce1u, 2u, 0x1b1ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 1050bce1 MOV CL,0x1 */
    s3_instruction(c, 0x1050bce3u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050bcff; }  /* 1050bce3 JE 0x1050bcff */
    s3_instruction(c, 0x1050bce5u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 1050bce5 MOV EAX,dword ptr [EBX] */
L_1050bce7: ;
    s3_instruction(c, 0x1050bce7u, 3u, 0x10453bull, 0x0ull);
    {   /* 1050bce7 CMP EAX,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050bceau, 3u, 0xc19c0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 1050bcea SETL CL */
    s3_instruction(c, 0x1050bcedu, 2u, 0xc984ull, 0x0ull);
    {   /* 1050bced TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050bcefu, 2u, 0xf58bull, 0x0ull);
    c->r[6] = c->r[5];  /* 1050bcef MOV ESI,EBP */
    s3_instruction(c, 0x1050bcf1u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050bcf8; }  /* 1050bcf1 JE 0x1050bcf8 */
    s3_instruction(c, 0x1050bcf3u, 3u, 0x86d8bull, 0x0ull);
    c->r[5] = rd32((c->r[5] + 0x8u));  /* 1050bcf3 MOV EBP,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1050bcf6u, 2u, 0x3ebull, 0x0ull);
    goto L_1050bcfb;  /* 1050bcf6 JMP 0x1050bcfb */
L_1050bcf8: ;
    s3_instruction(c, 0x1050bcf8u, 3u, 0xc6d8bull, 0x0ull);
    c->r[5] = rd32((c->r[5] + 0xcu));  /* 1050bcf8 MOV EBP,dword ptr [EBP + 0xc] */
L_1050bcfb: ;
    s3_instruction(c, 0x1050bcfbu, 2u, 0xed85ull, 0x0ull);
    {   /* 1050bcfb TEST EBP,EBP */
        uint32_t r_ = (c->r[5] & c->r[5]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050bcfdu, 2u, 0xe875ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_1050bce7; }  /* 1050bcfd JNE 0x1050bce7 */
L_1050bcff: ;
    s3_instruction(c, 0x1050bcffu, 2u, 0xc984ull, 0x0ull);
    {   /* 1050bcff TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050bd01u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 1050bd01 MOV EAX,ESI */
    s3_instruction(c, 0x1050bd03u, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050bd37; }  /* 1050bd03 JE 0x1050bd37 */
    s3_instruction(c, 0x1050bd05u, 3u, 0x8773bull, 0x0ull);
    {   /* 1050bd05 CMP ESI,dword ptr [EDI + 0x8] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[7] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050bd08u, 2u, 0x2475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050bd2e; }  /* 1050bd08 JNE 0x1050bd2e */
    s3_instruction(c, 0x1050bd0au, 2u, 0x6aull, 0x0ull);
    {   /* 1050bd0a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050bd0cu, 1u, 0x56ull, 0x0ull);
    {   /* 1050bd0c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050bd0du, 1u, 0x53ull, 0x0ull);
    {   /* 1050bd0d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050bd0eu, 1u, 0x56ull, 0x0ull);
    {   /* 1050bd0e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050bd0fu, 4u, 0x2824448dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x28u);  /* 1050bd0f LEA EAX,dword ptr [ESP + 0x28] */
    s3_instruction(c, 0x1050bd13u, 1u, 0x50ull, 0x0ull);
    {   /* 1050bd13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050bd14u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 1050bd14 MOV ECX,EDI */
    s3_instruction(c, 0x1050bd16u, 5u, 0xfffffcf5e8ull, 0x0ull);
    {   /* 1050bd16 CALL 0x1050ba10 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050bd1bu);
        CALL_FN(1050ba10);
    }
    s3_verify_return(c, 0x1050bd1bu);
    s3_instruction(c, 0x1050bd1bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1050bd1b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1050bd1du, 4u, 0x1424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x14u));  /* 1050bd1d MOV EAX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x1050bd21u, 1u, 0x5full, 0x0ull);
    {   /* 1050bd21 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1050bd22u, 1u, 0x5eull, 0x0ull);
    {   /* 1050bd22 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050bd23u, 1u, 0x5dull, 0x0ull);
    {   /* 1050bd23 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1050bd24u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 1050bd24 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x1050bd26u, 4u, 0x10440c6ull, 0x0ull);
    wr8((c->r[0] + 0x4u), (uint8_t)(0x1u));  /* 1050bd26 MOV byte ptr [EAX + 0x4],0x1 */
    s3_instruction(c, 0x1050bd2au, 1u, 0x5bull, 0x0ull);
    {   /* 1050bd2a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1050bd2bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1050bd2b RET 0x8 */
L_1050bd2e: ;
    s3_instruction(c, 0x1050bd2eu, 1u, 0x56ull, 0x0ull);
    {   /* 1050bd2e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050bd2fu, 5u, 0x61ace8ull, 0x0ull);
    {   /* 1050bd2f CALL 0x10511ee0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050bd34u);
        CALL_FN(10511ee0);
    }
    s3_verify_return(c, 0x1050bd34u);
    s3_instruction(c, 0x1050bd34u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050bd34 ADD ESP,0x4 */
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
L_1050bd37: ;
    s3_instruction(c, 0x1050bd37u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 1050bd37 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x1050bd39u, 3u, 0x104839ull, 0x0ull);
    {   /* 1050bd39 CMP dword ptr [EAX + 0x10],ECX */
        uint32_t ad_ = (c->r[0] + 0x10u);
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
    s3_instruction(c, 0x1050bd3cu, 2u, 0x737dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_1050bdb1; }  /* 1050bd3c JGE 0x1050bdb1 */
    s3_instruction(c, 0x1050bd3eu, 2u, 0xf73bull, 0x0ull);
    {   /* 1050bd3e CMP ESI,EDI */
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
    s3_instruction(c, 0x1050bd40u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050bd54; }  /* 1050bd40 JNE 0x1050bd54 */
    s3_instruction(c, 0x1050bd42u, 1u, 0x53ull, 0x0ull);
    {   /* 1050bd42 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050bd43u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 1050bd43 MOV ECX,EDI */
    s3_instruction(c, 0x1050bd45u, 5u, 0xfffff7b6e8ull, 0x0ull);
    {   /* 1050bd45 CALL 0x1050b500 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050bd4au);
        CALL_FN(1050b500);
    }
    s3_verify_return(c, 0x1050bd4au);
    s3_instruction(c, 0x1050bd4au, 2u, 0xe88bull, 0x0ull);
    c->r[5] = c->r[0];  /* 1050bd4a MOV EBP,EAX */
    s3_instruction(c, 0x1050bd4cu, 3u, 0x86e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[5]));  /* 1050bd4c MOV dword ptr [ESI + 0x8],EBP */
    s3_instruction(c, 0x1050bd4fu, 3u, 0x46f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[5]));  /* 1050bd4f MOV dword ptr [EDI + 0x4],EBP */
    s3_instruction(c, 0x1050bd52u, 2u, 0x32ebull, 0x0ull);
    goto L_1050bd86;  /* 1050bd52 JMP 0x1050bd86 */
L_1050bd54: ;
    s3_instruction(c, 0x1050bd54u, 2u, 0xed85ull, 0x0ull);
    {   /* 1050bd54 TEST EBP,EBP */
        uint32_t r_ = (c->r[5] & c->r[5]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050bd56u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050bd5d; }  /* 1050bd56 JNE 0x1050bd5d */
    s3_instruction(c, 0x1050bd58u, 3u, 0x104e3bull, 0x0ull);
    {   /* 1050bd58 CMP ECX,dword ptr [ESI + 0x10] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050bd5bu, 2u, 0x177dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_1050bd74; }  /* 1050bd5b JGE 0x1050bd74 */
L_1050bd5d: ;
    s3_instruction(c, 0x1050bd5du, 1u, 0x53ull, 0x0ull);
    {   /* 1050bd5d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050bd5eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 1050bd5e MOV ECX,EDI */
    s3_instruction(c, 0x1050bd60u, 5u, 0xfffff79be8ull, 0x0ull);
    {   /* 1050bd60 CALL 0x1050b500 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050bd65u);
        CALL_FN(1050b500);
    }
    s3_verify_return(c, 0x1050bd65u);
    s3_instruction(c, 0x1050bd65u, 2u, 0xe88bull, 0x0ull);
    c->r[5] = c->r[0];  /* 1050bd65 MOV EBP,EAX */
    s3_instruction(c, 0x1050bd67u, 3u, 0x86e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[5]));  /* 1050bd67 MOV dword ptr [ESI + 0x8],EBP */
    s3_instruction(c, 0x1050bd6au, 3u, 0x8773bull, 0x0ull);
    {   /* 1050bd6a CMP ESI,dword ptr [EDI + 0x8] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[7] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050bd6du, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050bd89; }  /* 1050bd6d JNE 0x1050bd89 */
    s3_instruction(c, 0x1050bd6fu, 3u, 0x86f89ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[5]));  /* 1050bd6f MOV dword ptr [EDI + 0x8],EBP */
    s3_instruction(c, 0x1050bd72u, 2u, 0x15ebull, 0x0ull);
    goto L_1050bd89;  /* 1050bd72 JMP 0x1050bd89 */
L_1050bd74: ;
    s3_instruction(c, 0x1050bd74u, 1u, 0x53ull, 0x0ull);
    {   /* 1050bd74 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050bd75u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 1050bd75 MOV ECX,EDI */
    s3_instruction(c, 0x1050bd77u, 5u, 0xfffff784e8ull, 0x0ull);
    {   /* 1050bd77 CALL 0x1050b500 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050bd7cu);
        CALL_FN(1050b500);
    }
    s3_verify_return(c, 0x1050bd7cu);
    s3_instruction(c, 0x1050bd7cu, 2u, 0xe88bull, 0x0ull);
    c->r[5] = c->r[0];  /* 1050bd7c MOV EBP,EAX */
    s3_instruction(c, 0x1050bd7eu, 3u, 0xc6e89ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[5]));  /* 1050bd7e MOV dword ptr [ESI + 0xc],EBP */
    s3_instruction(c, 0x1050bd81u, 3u, 0xc773bull, 0x0ull);
    {   /* 1050bd81 CMP ESI,dword ptr [EDI + 0xc] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[7] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050bd84u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050bd89; }  /* 1050bd84 JNE 0x1050bd89 */
L_1050bd86: ;
    s3_instruction(c, 0x1050bd86u, 3u, 0xc6f89ull, 0x0ull);
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[5]));  /* 1050bd86 MOV dword ptr [EDI + 0xc],EBP */
L_1050bd89: ;
    s3_instruction(c, 0x1050bd89u, 3u, 0x4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x4u);  /* 1050bd89 LEA EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x1050bd8cu, 1u, 0x50ull, 0x0ull);
    {   /* 1050bd8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050bd8du, 1u, 0x55ull, 0x0ull);
    {   /* 1050bd8d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050bd8eu, 3u, 0x47589ull, 0x0ull);
    wr32((c->r[5] + 0x4u), (uint32_t)(c->r[6]));  /* 1050bd8e MOV dword ptr [EBP + 0x4],ESI */
    s3_instruction(c, 0x1050bd91u, 5u, 0x700ae8ull, 0x0ull);
    {   /* 1050bd91 CALL 0x10512da0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050bd96u);
        CALL_FN(10512da0);
    }
    s3_verify_return(c, 0x1050bd96u);
    s3_instruction(c, 0x1050bd96u, 3u, 0x10478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x10u));  /* 1050bd96 MOV EAX,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x1050bd99u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1050bd99 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1050bd9cu, 1u, 0x40ull, 0x0ull);
    {   /* 1050bd9c INC EAX */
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
    s3_instruction(c, 0x1050bd9du, 3u, 0x104789ull, 0x0ull);
    wr32((c->r[7] + 0x10u), (uint32_t)(c->r[0]));  /* 1050bd9d MOV dword ptr [EDI + 0x10],EAX */
    s3_instruction(c, 0x1050bda0u, 4u, 0x1424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x14u));  /* 1050bda0 MOV EAX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x1050bda4u, 1u, 0x5full, 0x0ull);
    {   /* 1050bda4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1050bda5u, 1u, 0x5eull, 0x0ull);
    {   /* 1050bda5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050bda6u, 2u, 0x2889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[5]));  /* 1050bda6 MOV dword ptr [EAX],EBP */
    s3_instruction(c, 0x1050bda8u, 1u, 0x5dull, 0x0ull);
    {   /* 1050bda8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1050bda9u, 4u, 0x10440c6ull, 0x0ull);
    wr8((c->r[0] + 0x4u), (uint8_t)(0x1u));  /* 1050bda9 MOV byte ptr [EAX + 0x4],0x1 */
    s3_instruction(c, 0x1050bdadu, 1u, 0x5bull, 0x0ull);
    {   /* 1050bdad POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1050bdaeu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1050bdae RET 0x8 */
L_1050bdb1: ;
    s3_instruction(c, 0x1050bdb1u, 4u, 0x14244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x14u));  /* 1050bdb1 MOV ECX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x1050bdb5u, 1u, 0x5full, 0x0ull);
    {   /* 1050bdb5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1050bdb6u, 1u, 0x5eull, 0x0ull);
    {   /* 1050bdb6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050bdb7u, 1u, 0x5dull, 0x0ull);
    {   /* 1050bdb7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1050bdb8u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 1050bdb8 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x1050bdbau, 4u, 0x441c6ull, 0x0ull);
    wr8((c->r[1] + 0x4u), (uint8_t)(0x0u));  /* 1050bdba MOV byte ptr [ECX + 0x4],0x0 */
    s3_instruction(c, 0x1050bdbeu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 1050bdbe MOV EAX,ECX */
    s3_instruction(c, 0x1050bdc0u, 1u, 0x5bull, 0x0ull);
    {   /* 1050bdc0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1050bdc1u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1050bdc1 RET 0x8 */
}
void fn_1050be10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050be10u, 1u, 0x56ull, 0x0ull);
    {   /* 1050be10 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050be11u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 1050be11 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050be15u, 2u, 0xf685ull, 0x0ull);
    {   /* 1050be15 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050be17u, 1u, 0x57ull, 0x0ull);
    {   /* 1050be17 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050be18u, 3u, 0x28798dull, 0x0ull);
    c->r[7] = (c->r[1] + 0x28u);  /* 1050be18 LEA EDI,dword ptr [ECX + 0x28] */
    s3_instruction(c, 0x1050be1bu, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050be2d; }  /* 1050be1b JNE 0x1050be2d */
    s3_instruction(c, 0x1050be1du, 2u, 0xc033ull, 0x0ull);
    {   /* 1050be1d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050be1fu, 1u, 0x50ull, 0x0ull);
    {   /* 1050be1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050be20u, 1u, 0x56ull, 0x0ull);
    {   /* 1050be20 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050be21u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 1050be21 MOV ECX,EDI */
    s3_instruction(c, 0x1050be23u, 5u, 0xfff2a1d8e8ull, 0x0ull);
    {   /* 1050be23 CALL 0x10436000 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050be28u);
        CALL_FN(10436000);
    }
    s3_verify_return(c, 0x1050be28u);
    s3_instruction(c, 0x1050be28u, 1u, 0x5full, 0x0ull);
    {   /* 1050be28 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1050be29u, 1u, 0x5eull, 0x0ull);
    {   /* 1050be29 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050be2au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1050be2a RET 0x4 */
L_1050be2d: ;
    s3_instruction(c, 0x1050be2du, 1u, 0x56ull, 0x0ull);
    {   /* 1050be2d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050be2eu, 5u, 0xb638e8ull, 0x0ull);
    {   /* 1050be2e CALL 0x1051746b */
        c->r[4] -= 4; wr32(c->r[4], 0x1050be33u);
        CALL_FN(1051746b);
    }
    s3_verify_return(c, 0x1050be33u);
    s3_instruction(c, 0x1050be33u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050be33 ADD ESP,0x4 */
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
    s3_instruction(c, 0x1050be36u, 1u, 0x50ull, 0x0ull);
    {   /* 1050be36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050be37u, 1u, 0x56ull, 0x0ull);
    {   /* 1050be37 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050be38u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 1050be38 MOV ECX,EDI */
    s3_instruction(c, 0x1050be3au, 5u, 0xfff2a1c1e8ull, 0x0ull);
    {   /* 1050be3a CALL 0x10436000 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050be3fu);
        CALL_FN(10436000);
    }
    s3_verify_return(c, 0x1050be3fu);
    s3_instruction(c, 0x1050be3fu, 1u, 0x5full, 0x0ull);
    {   /* 1050be3f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1050be40u, 1u, 0x5eull, 0x0ull);
    {   /* 1050be40 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050be41u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1050be41 RET 0x4 */
}
void fn_1050c0c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050c0c0u, 2u, 0xff6aull, 0x0ull);
    {   /* 1050c0c0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c0c2u, 5u, 0x1053f39868ull, 0x0ull);
    {   /* 1050c0c2 PUSH 0x1053f398 */
        uint32_t v_ = 0x1053f398u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c0c7u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050c0c7 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050c0cdu, 1u, 0x50ull, 0x0ull);
    {   /* 1050c0cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c0ceu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050c0ce MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050c0d5u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 1050c0d5 SUB ESP,0x10 */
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
    s3_instruction(c, 0x1050c0d8u, 4u, 0x2024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x20u));  /* 1050c0d8 MOV EAX,dword ptr [ESP + 0x20] */
    s3_instruction(c, 0x1050c0dcu, 1u, 0x56ull, 0x0ull);
    {   /* 1050c0dc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c0ddu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1050c0dd MOV ESI,ECX */
    s3_instruction(c, 0x1050c0dfu, 4u, 0x28244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x28u));  /* 1050c0df MOV ECX,dword ptr [ESP + 0x28] */
    s3_instruction(c, 0x1050c0e3u, 1u, 0x51ull, 0x0ull);
    {   /* 1050c0e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c0e4u, 4u, 0xc244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0xcu);  /* 1050c0e4 LEA ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x1050c0e8u, 4u, 0x8244489ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[0]));  /* 1050c0e8 MOV dword ptr [ESP + 0x8],EAX */
    s3_instruction(c, 0x1050c0ecu, 5u, 0xfff290efe8ull, 0x0ull);
    {   /* 1050c0ec CALL 0x104351e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c0f1u);
        CALL_FN(104351e0);
    }
    s3_verify_return(c, 0x1050c0f1u);
    s3_instruction(c, 0x1050c0f1u, 4u, 0x424548dull, 0x0ull);
    c->r[2] = (c->r[4] + 0x4u);  /* 1050c0f1 LEA EDX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x1050c0f5u, 1u, 0x52ull, 0x0ull);
    {   /* 1050c0f5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c0f6u, 4u, 0x1024448dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x10u);  /* 1050c0f6 LEA EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x1050c0fau, 1u, 0x50ull, 0x0ull);
    {   /* 1050c0fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c0fbu, 3u, 0x2c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2cu);  /* 1050c0fb LEA ECX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x1050c0feu, 8u, 0x242444c7ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(0x0u));  /* 1050c0fe MOV dword ptr [ESP + 0x24],0x0 */
    s3_instruction(c, 0x1050c106u, 5u, 0xfffffbc5e8ull, 0x0ull);
    {   /* 1050c106 CALL 0x1050bcd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c10bu);
        CALL_FN(1050bcd0);
    }
    s3_verify_return(c, 0x1050c10bu);
    s3_instruction(c, 0x1050c10bu, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 1050c10b MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050c10fu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 1050c10f ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x1050c112u, 8u, 0xffffffff1c2444c7ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(0xffffffffu));  /* 1050c112 MOV dword ptr [ESP + 0x1c],0xffffffff */
    s3_instruction(c, 0x1050c11au, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 1050c11a LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x1050c11du, 3u, 0xffca83ull, 0x0ull);
    {   /* 1050c11d OR EDX,0xffffffff */
        uint32_t r_ = (c->r[2] | 0xffffffffu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050c120u, 4u, 0x11c10ff0ull, 0x0ull);
    {   /* 1050c120 XADD.LOCK dword ptr [ECX],EDX */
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
    s3_instruction(c, 0x1050c124u, 1u, 0x4aull, 0x0ull);
    {   /* 1050c124 DEC EDX */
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
    s3_instruction(c, 0x1050c125u, 2u, 0xd285ull, 0x0ull);
    {   /* 1050c125 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050c127u, 1u, 0x5eull, 0x0ull);
    {   /* 1050c127 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050c128u, 2u, 0x87full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_1050c132; }  /* 1050c128 JG 0x1050c132 */
    s3_instruction(c, 0x1050c12au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1050c12a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1050c12cu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1050c12c MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1050c12eu, 1u, 0x50ull, 0x0ull);
    {   /* 1050c12e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c12fu, 3u, 0x452ffull, 0x0ull);
    {   /* 1050c12f CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x1050c132u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1050c132u);
L_1050c132: ;
    s3_instruction(c, 0x1050c132u, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 1050c132 MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x1050c136u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050c136 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050c13du, 3u, 0x1cc483ull, 0x0ull);
    {   /* 1050c13d ADD ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    s3_instruction(c, 0x1050c140u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1050c140 RET 0x8 */
}
void fn_1050c240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050c240u, 2u, 0xff6aull, 0x0ull);
    {   /* 1050c240 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c242u, 5u, 0x1053f3f768ull, 0x0ull);
    {   /* 1050c242 PUSH 0x1053f3f7 */
        uint32_t v_ = 0x1053f3f7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c247u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050c247 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050c24du, 1u, 0x50ull, 0x0ull);
    {   /* 1050c24d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c24eu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050c24e MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050c255u, 1u, 0x51ull, 0x0ull);
    {   /* 1050c255 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c256u, 4u, 0x1c24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x1cu));  /* 1050c256 MOV EDX,dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x1050c25au, 4u, 0x1424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x14u));  /* 1050c25a MOV EAX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x1050c25eu, 1u, 0x53ull, 0x0ull);
    {   /* 1050c25e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c25fu, 1u, 0x55ull, 0x0ull);
    {   /* 1050c25f PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c260u, 1u, 0x56ull, 0x0ull);
    {   /* 1050c260 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c261u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1050c261 MOV ESI,ECX */
    s3_instruction(c, 0x1050c263u, 4u, 0x24244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x24u));  /* 1050c263 MOV ECX,dword ptr [ESP + 0x24] */
    s3_instruction(c, 0x1050c267u, 2u, 0xdb33ull, 0x0ull);
    {   /* 1050c267 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050c269u, 1u, 0x57ull, 0x0ull);
    {   /* 1050c269 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c26au, 3u, 0x84e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[1]));  /* 1050c26a MOV dword ptr [ESI + 0x8],ECX */
    s3_instruction(c, 0x1050c26du, 1u, 0x52ull, 0x0ull);
    {   /* 1050c26d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c26eu, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 1050c26e LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x1050c271u, 4u, 0x14247489ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(c->r[6]));  /* 1050c271 MOV dword ptr [ESP + 0x14],ESI */
    s3_instruction(c, 0x1050c275u, 6u, 0x10556fbc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x10556fbcu));  /* 1050c275 MOV dword ptr [ESI],0x10556fbc */
    s3_instruction(c, 0x1050c27bu, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 1050c27b MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x1050c27eu, 3u, 0xc5e88ull, 0x0ull);
    wr8((c->r[6] + 0xcu), (uint8_t)((uint8_t)c->r[3]));  /* 1050c27e MOV byte ptr [ESI + 0xc],BL */
    s3_instruction(c, 0x1050c281u, 3u, 0xd5e88ull, 0x0ull);
    wr8((c->r[6] + 0xdu), (uint8_t)((uint8_t)c->r[3]));  /* 1050c281 MOV byte ptr [ESI + 0xd],BL */
    s3_instruction(c, 0x1050c284u, 3u, 0xe5e88ull, 0x0ull);
    wr8((c->r[6] + 0xeu), (uint8_t)((uint8_t)c->r[3]));  /* 1050c284 MOV byte ptr [ESI + 0xe],BL */
    s3_instruction(c, 0x1050c287u, 3u, 0xf5e88ull, 0x0ull);
    wr8((c->r[6] + 0xfu), (uint8_t)((uint8_t)c->r[3]));  /* 1050c287 MOV byte ptr [ESI + 0xf],BL */
    s3_instruction(c, 0x1050c28au, 5u, 0xfff28f51e8ull, 0x0ull);
    {   /* 1050c28a CALL 0x104351e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c28fu);
        CALL_FN(104351e0);
    }
    s3_verify_return(c, 0x1050c28fu);
    s3_instruction(c, 0x1050c28fu, 4u, 0x3024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x30u));  /* 1050c28f MOV EAX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x1050c293u, 1u, 0x50ull, 0x0ull);
    {   /* 1050c293 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c294u, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 1050c294 LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x1050c297u, 4u, 0x20245c89ull, 0x0ull);
    wr32((c->r[4] + 0x20u), (uint32_t)(c->r[3]));  /* 1050c297 MOV dword ptr [ESP + 0x20],EBX */
    s3_instruction(c, 0x1050c29bu, 5u, 0xfff28f40e8ull, 0x0ull);
    {   /* 1050c29b CALL 0x104351e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c2a0u);
        CALL_FN(104351e0);
    }
    s3_verify_return(c, 0x1050c2a0u);
    s3_instruction(c, 0x1050c2a0u, 4u, 0x34244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x34u));  /* 1050c2a0 MOV ECX,dword ptr [ESP + 0x34] */
    s3_instruction(c, 0x1050c2a4u, 1u, 0x51ull, 0x0ull);
    {   /* 1050c2a4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c2a5u, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 1050c2a5 LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x1050c2a8u, 5u, 0x1202444c6ull, 0x0ull);
    wr8((c->r[4] + 0x20u), (uint8_t)(0x1u));  /* 1050c2a8 MOV byte ptr [ESP + 0x20],0x1 */
    s3_instruction(c, 0x1050c2adu, 5u, 0xfff28f2ee8ull, 0x0ull);
    {   /* 1050c2ad CALL 0x104351e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c2b2u);
        CALL_FN(104351e0);
    }
    s3_verify_return(c, 0x1050c2b2u);
    s3_instruction(c, 0x1050c2b2u, 4u, 0x3824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x38u));  /* 1050c2b2 MOV EDX,dword ptr [ESP + 0x38] */
    s3_instruction(c, 0x1050c2b6u, 1u, 0x52ull, 0x0ull);
    {   /* 1050c2b6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c2b7u, 3u, 0x1c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1cu);  /* 1050c2b7 LEA ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x1050c2bau, 5u, 0x2202444c6ull, 0x0ull);
    wr8((c->r[4] + 0x20u), (uint8_t)(0x2u));  /* 1050c2ba MOV byte ptr [ESP + 0x20],0x2 */
    s3_instruction(c, 0x1050c2bfu, 5u, 0xfff28f1ce8ull, 0x0ull);
    {   /* 1050c2bf CALL 0x104351e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c2c4u);
        CALL_FN(104351e0);
    }
    s3_verify_return(c, 0x1050c2c4u);
    s3_instruction(c, 0x1050c2c4u, 4u, 0x3c24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x3cu));  /* 1050c2c4 MOV EAX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x1050c2c8u, 1u, 0x50ull, 0x0ull);
    {   /* 1050c2c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c2c9u, 3u, 0x204e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x20u);  /* 1050c2c9 LEA ECX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x1050c2ccu, 5u, 0x3202444c6ull, 0x0ull);
    wr8((c->r[4] + 0x20u), (uint8_t)(0x3u));  /* 1050c2cc MOV byte ptr [ESP + 0x20],0x3 */
    s3_instruction(c, 0x1050c2d1u, 5u, 0xfff28f0ae8ull, 0x0ull);
    {   /* 1050c2d1 CALL 0x104351e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c2d6u);
        CALL_FN(104351e0);
    }
    s3_verify_return(c, 0x1050c2d6u);
    s3_instruction(c, 0x1050c2d6u, 4u, 0x40244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x40u));  /* 1050c2d6 MOV ECX,dword ptr [ESP + 0x40] */
    s3_instruction(c, 0x1050c2dau, 1u, 0x51ull, 0x0ull);
    {   /* 1050c2da PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c2dbu, 3u, 0x244e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x24u);  /* 1050c2db LEA ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x1050c2deu, 5u, 0x4202444c6ull, 0x0ull);
    wr8((c->r[4] + 0x20u), (uint8_t)(0x4u));  /* 1050c2de MOV byte ptr [ESP + 0x20],0x4 */
    s3_instruction(c, 0x1050c2e3u, 5u, 0xfff28ef8e8ull, 0x0ull);
    {   /* 1050c2e3 CALL 0x104351e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c2e8u);
        CALL_FN(104351e0);
    }
    s3_verify_return(c, 0x1050c2e8u);
    s3_instruction(c, 0x1050c2e8u, 6u, 0x1072d564158bull, 0x0ull);
    c->r[2] = rd32(0x1072d564u);  /* 1050c2e8 MOV EDX,dword ptr [0x1072d564] */
    s3_instruction(c, 0x1050c2eeu, 5u, 0x1072d564b9ull, 0x0ull);
    c->r[1] = 0x1072d564u;  /* 1050c2ee MOV ECX,0x1072d564 */
    s3_instruction(c, 0x1050c2f3u, 3u, 0xc52ffull, 0x0ull);
    {   /* 1050c2f3 CALL dword ptr [EDX + 0xc] */
        uint32_t t_ = rd32((c->r[2] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1050c2f6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1050c2f6u);
    s3_instruction(c, 0x1050c2f6u, 3u, 0x10c083ull, 0x0ull);
    {   /* 1050c2f6 ADD EAX,0x10 */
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
    s3_instruction(c, 0x1050c2f9u, 3u, 0x284689ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 1050c2f9 MOV dword ptr [ESI + 0x28],EAX */
    s3_instruction(c, 0x1050c2fcu, 3u, 0x2c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x2cu);  /* 1050c2fc LEA EAX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x1050c2ffu, 2u, 0xc933ull, 0x0ull);
    {   /* 1050c2ff XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050c301u, 2u, 0xe88bull, 0x0ull);
    c->r[5] = c->r[0];  /* 1050c301 MOV EBP,EAX */
    s3_instruction(c, 0x1050c303u, 3u, 0x4d89ull, 0x0ull);
    wr32(c->r[5], (uint32_t)(c->r[1]));  /* 1050c303 MOV dword ptr [EBP],ECX */
    s3_instruction(c, 0x1050c306u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 1050c306 MOV EDX,ECX */
    s3_instruction(c, 0x1050c308u, 3u, 0x45589ull, 0x0ull);
    wr32((c->r[5] + 0x4u), (uint32_t)(c->r[2]));  /* 1050c308 MOV dword ptr [EBP + 0x4],EDX */
    s3_instruction(c, 0x1050c30bu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 1050c30b MOV EDI,ECX */
    s3_instruction(c, 0x1050c30du, 3u, 0x87d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 1050c30d MOV dword ptr [EBP + 0x8],EDI */
    s3_instruction(c, 0x1050c310u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 1050c310 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x1050c313u, 4u, 0x24244c8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[4] + 0x24u))) & 0xffu);  /* 1050c313 MOV CL,byte ptr [ESP + 0x24] */
    s3_instruction(c, 0x1050c317u, 2u, 0x1888ull, 0x0ull);
    wr8(c->r[0], (uint8_t)((uint8_t)c->r[3]));  /* 1050c317 MOV byte ptr [EAX],BL */
    s3_instruction(c, 0x1050c319u, 3u, 0x45889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 1050c319 MOV dword ptr [EAX + 0x4],EBX */
    s3_instruction(c, 0x1050c31cu, 3u, 0x105889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[3]));  /* 1050c31c MOV dword ptr [EAX + 0x10],EBX */
    s3_instruction(c, 0x1050c31fu, 3u, 0x144888ull, 0x0ull);
    wr8((c->r[0] + 0x14u), (uint8_t)((uint8_t)c->r[1]));  /* 1050c31f MOV byte ptr [EAX + 0x14],CL */
    s3_instruction(c, 0x1050c322u, 4u, 0x14244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x14u));  /* 1050c322 MOV ECX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x1050c326u, 3u, 0x84089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 1050c326 MOV dword ptr [EAX + 0x8],EAX */
    s3_instruction(c, 0x1050c329u, 3u, 0xc4089ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[0]));  /* 1050c329 MOV dword ptr [EAX + 0xc],EAX */
    s3_instruction(c, 0x1050c32cu, 1u, 0x5full, 0x0ull);
    {   /* 1050c32c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1050c32du, 7u, 0x100000004446c7ull, 0x0ull);
    wr32((c->r[6] + 0x44u), (uint32_t)(0x10000000u));  /* 1050c32d MOV dword ptr [ESI + 0x44],0x10000000 */
    s3_instruction(c, 0x1050c334u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 1050c334 MOV EAX,ESI */
    s3_instruction(c, 0x1050c336u, 1u, 0x5eull, 0x0ull);
    {   /* 1050c336 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050c337u, 1u, 0x5dull, 0x0ull);
    {   /* 1050c337 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1050c338u, 1u, 0x5bull, 0x0ull);
    {   /* 1050c338 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1050c339u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050c339 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050c340u, 3u, 0x10c483ull, 0x0ull);
    {   /* 1050c340 ADD ESP,0x10 */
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
    s3_instruction(c, 0x1050c343u, 3u, 0x20c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 36u; recomp_return(c); return;  /* 1050c343 RET 0x20 */
}
void fn_1050c710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050c710u, 2u, 0xff6aull, 0x0ull);
    {   /* 1050c710 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c712u, 5u, 0x1053f42e68ull, 0x0ull);
    {   /* 1050c712 PUSH 0x1053f42e */
        uint32_t v_ = 0x1053f42eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c717u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050c717 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050c71du, 1u, 0x50ull, 0x0ull);
    {   /* 1050c71d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c71eu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050c71e MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050c725u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1050c725 SUB ESP,0x8 */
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
    s3_instruction(c, 0x1050c728u, 1u, 0x53ull, 0x0ull);
    {   /* 1050c728 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c729u, 1u, 0x55ull, 0x0ull);
    {   /* 1050c729 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c72au, 1u, 0x56ull, 0x0ull);
    {   /* 1050c72a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c72bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1050c72b MOV ESI,ECX */
    s3_instruction(c, 0x1050c72du, 1u, 0x57ull, 0x0ull);
    {   /* 1050c72d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c72eu, 4u, 0x14247489ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(c->r[6]));  /* 1050c72e MOV dword ptr [ESP + 0x14],ESI */
    s3_instruction(c, 0x1050c732u, 6u, 0x10556fa806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x10556fa8u));  /* 1050c732 MOV dword ptr [ESI],0x10556fa8 */
    s3_instruction(c, 0x1050c738u, 3u, 0x4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x4u);  /* 1050c738 LEA EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x1050c73bu, 2u, 0xc933ull, 0x0ull);
    {   /* 1050c73b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050c73du, 2u, 0xe88bull, 0x0ull);
    c->r[5] = c->r[0];  /* 1050c73d MOV EBP,EAX */
    s3_instruction(c, 0x1050c73fu, 3u, 0x4d89ull, 0x0ull);
    wr32(c->r[5], (uint32_t)(c->r[1]));  /* 1050c73f MOV dword ptr [EBP],ECX */
    s3_instruction(c, 0x1050c742u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 1050c742 MOV EDI,ECX */
    s3_instruction(c, 0x1050c744u, 3u, 0x47d89ull, 0x0ull);
    wr32((c->r[5] + 0x4u), (uint32_t)(c->r[7]));  /* 1050c744 MOV dword ptr [EBP + 0x4],EDI */
    s3_instruction(c, 0x1050c747u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 1050c747 MOV EBX,ECX */
    s3_instruction(c, 0x1050c749u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 1050c749 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x1050c74cu, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 1050c74c MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x1050c74fu, 4u, 0x13244c8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[4] + 0x13u))) & 0xffu);  /* 1050c74f MOV CL,byte ptr [ESP + 0x13] */
    s3_instruction(c, 0x1050c753u, 2u, 0xd233ull, 0x0ull);
    {   /* 1050c753 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050c755u, 4u, 0x20245489ull, 0x0ull);
    wr32((c->r[4] + 0x20u), (uint32_t)(c->r[2]));  /* 1050c755 MOV dword ptr [ESP + 0x20],EDX */
    s3_instruction(c, 0x1050c759u, 2u, 0x1088ull, 0x0ull);
    wr8(c->r[0], (uint8_t)((uint8_t)c->r[2]));  /* 1050c759 MOV byte ptr [EAX],DL */
    s3_instruction(c, 0x1050c75bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 1050c75b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x1050c75eu, 3u, 0x84089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 1050c75e MOV dword ptr [EAX + 0x8],EAX */
    s3_instruction(c, 0x1050c761u, 3u, 0xc4089ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[0]));  /* 1050c761 MOV dword ptr [EAX + 0xc],EAX */
    s3_instruction(c, 0x1050c764u, 3u, 0x105089ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[2]));  /* 1050c764 MOV dword ptr [EAX + 0x10],EDX */
    s3_instruction(c, 0x1050c767u, 3u, 0x144888ull, 0x0ull);
    wr8((c->r[0] + 0x14u), (uint8_t)((uint8_t)c->r[1]));  /* 1050c767 MOV byte ptr [EAX + 0x14],CL */
    s3_instruction(c, 0x1050c76au, 3u, 0x1c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1cu);  /* 1050c76a LEA EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x1050c76du, 2u, 0xc933ull, 0x0ull);
    {   /* 1050c76d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050c76fu, 2u, 0xe88bull, 0x0ull);
    c->r[5] = c->r[0];  /* 1050c76f MOV EBP,EAX */
    s3_instruction(c, 0x1050c771u, 3u, 0x4d89ull, 0x0ull);
    wr32(c->r[5], (uint32_t)(c->r[1]));  /* 1050c771 MOV dword ptr [EBP],ECX */
    s3_instruction(c, 0x1050c774u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 1050c774 MOV EDI,ECX */
    s3_instruction(c, 0x1050c776u, 3u, 0x47d89ull, 0x0ull);
    wr32((c->r[5] + 0x4u), (uint32_t)(c->r[7]));  /* 1050c776 MOV dword ptr [EBP + 0x4],EDI */
    s3_instruction(c, 0x1050c779u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 1050c779 MOV EBX,ECX */
    s3_instruction(c, 0x1050c77bu, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 1050c77b MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x1050c77eu, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 1050c77e MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x1050c781u, 2u, 0x1088ull, 0x0ull);
    wr8(c->r[0], (uint8_t)((uint8_t)c->r[2]));  /* 1050c781 MOV byte ptr [EAX],DL */
    s3_instruction(c, 0x1050c783u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 1050c783 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x1050c786u, 3u, 0x105089ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[2]));  /* 1050c786 MOV dword ptr [EAX + 0x10],EDX */
    s3_instruction(c, 0x1050c789u, 4u, 0x1324548aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[4] + 0x13u))) & 0xffu);  /* 1050c789 MOV DL,byte ptr [ESP + 0x13] */
    s3_instruction(c, 0x1050c78du, 3u, 0x84089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 1050c78d MOV dword ptr [EAX + 0x8],EAX */
    s3_instruction(c, 0x1050c790u, 3u, 0xc4089ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[0]));  /* 1050c790 MOV dword ptr [EAX + 0xc],EAX */
    s3_instruction(c, 0x1050c793u, 3u, 0x145088ull, 0x0ull);
    wr8((c->r[0] + 0x14u), (uint8_t)((uint8_t)c->r[2]));  /* 1050c793 MOV byte ptr [EAX + 0x14],DL */
    s3_instruction(c, 0x1050c796u, 5u, 0x2202444c6ull, 0x0ull);
    wr8((c->r[4] + 0x20u), (uint8_t)(0x2u));  /* 1050c796 MOV byte ptr [ESP + 0x20],0x2 */
    s3_instruction(c, 0x1050c79bu, 5u, 0x49e0e8ull, 0x0ull);
    {   /* 1050c79b CALL 0x10511180 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c7a0u);
        CALL_FN(10511180);
    }
    s3_verify_return(c, 0x1050c7a0u);
    s3_instruction(c, 0x1050c7a0u, 1u, 0x50ull, 0x0ull);
    {   /* 1050c7a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c7a1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c7a1 MOV ECX,ESI */
    s3_instruction(c, 0x1050c7a3u, 5u, 0xfffff498e8ull, 0x0ull);
    {   /* 1050c7a3 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c7a8u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c7a8u);
    s3_instruction(c, 0x1050c7a8u, 5u, 0x4803e8ull, 0x0ull);
    {   /* 1050c7a8 CALL 0x10510fb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c7adu);
        CALL_FN(10510fb0);
    }
    s3_verify_return(c, 0x1050c7adu);
    s3_instruction(c, 0x1050c7adu, 1u, 0x50ull, 0x0ull);
    {   /* 1050c7ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c7aeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c7ae MOV ECX,ESI */
    s3_instruction(c, 0x1050c7b0u, 5u, 0xfffff48be8ull, 0x0ull);
    {   /* 1050c7b0 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c7b5u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c7b5u);
    s3_instruction(c, 0x1050c7b5u, 5u, 0x4876e8ull, 0x0ull);
    {   /* 1050c7b5 CALL 0x10511030 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c7bau);
        CALL_FN(10511030);
    }
    s3_verify_return(c, 0x1050c7bau);
    s3_instruction(c, 0x1050c7bau, 1u, 0x50ull, 0x0ull);
    {   /* 1050c7ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c7bbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c7bb MOV ECX,ESI */
    s3_instruction(c, 0x1050c7bdu, 5u, 0xfffff47ee8ull, 0x0ull);
    {   /* 1050c7bd CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c7c2u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c7c2u);
    s3_instruction(c, 0x1050c7c2u, 5u, 0x4699e8ull, 0x0ull);
    {   /* 1050c7c2 CALL 0x10510e60 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c7c7u);
        CALL_FN(10510e60);
    }
    s3_verify_return(c, 0x1050c7c7u);
    s3_instruction(c, 0x1050c7c7u, 1u, 0x50ull, 0x0ull);
    {   /* 1050c7c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c7c8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c7c8 MOV ECX,ESI */
    s3_instruction(c, 0x1050c7cau, 5u, 0xfffff471e8ull, 0x0ull);
    {   /* 1050c7ca CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c7cfu);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c7cfu);
    s3_instruction(c, 0x1050c7cfu, 5u, 0x446ce8ull, 0x0ull);
    {   /* 1050c7cf CALL 0x10510c40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c7d4u);
        CALL_FN(10510c40);
    }
    s3_verify_return(c, 0x1050c7d4u);
    s3_instruction(c, 0x1050c7d4u, 1u, 0x50ull, 0x0ull);
    {   /* 1050c7d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c7d5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c7d5 MOV ECX,ESI */
    s3_instruction(c, 0x1050c7d7u, 5u, 0xfffff464e8ull, 0x0ull);
    {   /* 1050c7d7 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c7dcu);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c7dcu);
    s3_instruction(c, 0x1050c7dcu, 5u, 0x44dfe8ull, 0x0ull);
    {   /* 1050c7dc CALL 0x10510cc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c7e1u);
        CALL_FN(10510cc0);
    }
    s3_verify_return(c, 0x1050c7e1u);
    s3_instruction(c, 0x1050c7e1u, 1u, 0x50ull, 0x0ull);
    {   /* 1050c7e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c7e2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c7e2 MOV ECX,ESI */
    s3_instruction(c, 0x1050c7e4u, 5u, 0xfffff457e8ull, 0x0ull);
    {   /* 1050c7e4 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c7e9u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c7e9u);
    s3_instruction(c, 0x1050c7e9u, 5u, 0x4552e8ull, 0x0ull);
    {   /* 1050c7e9 CALL 0x10510d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c7eeu);
        CALL_FN(10510d40);
    }
    s3_verify_return(c, 0x1050c7eeu);
    s3_instruction(c, 0x1050c7eeu, 1u, 0x50ull, 0x0ull);
    {   /* 1050c7ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c7efu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c7ef MOV ECX,ESI */
    s3_instruction(c, 0x1050c7f1u, 5u, 0xfffff44ae8ull, 0x0ull);
    {   /* 1050c7f1 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c7f6u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c7f6u);
    s3_instruction(c, 0x1050c7f6u, 5u, 0x4205e8ull, 0x0ull);
    {   /* 1050c7f6 CALL 0x10510a00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c7fbu);
        CALL_FN(10510a00);
    }
    s3_verify_return(c, 0x1050c7fbu);
    s3_instruction(c, 0x1050c7fbu, 1u, 0x50ull, 0x0ull);
    {   /* 1050c7fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c7fcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c7fc MOV ECX,ESI */
    s3_instruction(c, 0x1050c7feu, 5u, 0xfffff43de8ull, 0x0ull);
    {   /* 1050c7fe CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c803u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c803u);
    s3_instruction(c, 0x1050c803u, 5u, 0x3e18e8ull, 0x0ull);
    {   /* 1050c803 CALL 0x10510620 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c808u);
        CALL_FN(10510620);
    }
    s3_verify_return(c, 0x1050c808u);
    s3_instruction(c, 0x1050c808u, 1u, 0x50ull, 0x0ull);
    {   /* 1050c808 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c809u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c809 MOV ECX,ESI */
    s3_instruction(c, 0x1050c80bu, 5u, 0xfffff430e8ull, 0x0ull);
    {   /* 1050c80b CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c810u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c810u);
    s3_instruction(c, 0x1050c810u, 5u, 0x3e8be8ull, 0x0ull);
    {   /* 1050c810 CALL 0x105106a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c815u);
        CALL_FN(105106a0);
    }
    s3_verify_return(c, 0x1050c815u);
    s3_instruction(c, 0x1050c815u, 1u, 0x50ull, 0x0ull);
    {   /* 1050c815 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c816u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c816 MOV ECX,ESI */
    s3_instruction(c, 0x1050c818u, 5u, 0xfffff423e8ull, 0x0ull);
    {   /* 1050c818 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c81du);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c81du);
    s3_instruction(c, 0x1050c81du, 5u, 0x3f2ee8ull, 0x0ull);
    {   /* 1050c81d CALL 0x10510750 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c822u);
        CALL_FN(10510750);
    }
    s3_verify_return(c, 0x1050c822u);
    s3_instruction(c, 0x1050c822u, 1u, 0x50ull, 0x0ull);
    {   /* 1050c822 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c823u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c823 MOV ECX,ESI */
    s3_instruction(c, 0x1050c825u, 5u, 0xfffff416e8ull, 0x0ull);
    {   /* 1050c825 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c82au);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c82au);
    s3_instruction(c, 0x1050c82au, 5u, 0x3fd1e8ull, 0x0ull);
    {   /* 1050c82a CALL 0x10510800 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c82fu);
        CALL_FN(10510800);
    }
    s3_verify_return(c, 0x1050c82fu);
    s3_instruction(c, 0x1050c82fu, 1u, 0x50ull, 0x0ull);
    {   /* 1050c82f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c830u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c830 MOV ECX,ESI */
    s3_instruction(c, 0x1050c832u, 5u, 0xfffff409e8ull, 0x0ull);
    {   /* 1050c832 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c837u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c837u);
    s3_instruction(c, 0x1050c837u, 5u, 0x4074e8ull, 0x0ull);
    {   /* 1050c837 CALL 0x105108b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c83cu);
        CALL_FN(105108b0);
    }
    s3_verify_return(c, 0x1050c83cu);
    s3_instruction(c, 0x1050c83cu, 1u, 0x50ull, 0x0ull);
    {   /* 1050c83c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c83du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c83d MOV ECX,ESI */
    s3_instruction(c, 0x1050c83fu, 5u, 0xfffff3fce8ull, 0x0ull);
    {   /* 1050c83f CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c844u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c844u);
    s3_instruction(c, 0x1050c844u, 5u, 0x40e7e8ull, 0x0ull);
    {   /* 1050c844 CALL 0x10510930 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c849u);
        CALL_FN(10510930);
    }
    s3_verify_return(c, 0x1050c849u);
    s3_instruction(c, 0x1050c849u, 1u, 0x50ull, 0x0ull);
    {   /* 1050c849 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c84au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c84a MOV ECX,ESI */
    s3_instruction(c, 0x1050c84cu, 5u, 0xfffff3efe8ull, 0x0ull);
    {   /* 1050c84c CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c851u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c851u);
    s3_instruction(c, 0x1050c851u, 5u, 0x3a9ae8ull, 0x0ull);
    {   /* 1050c851 CALL 0x105102f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c856u);
        CALL_FN(105102f0);
    }
    s3_verify_return(c, 0x1050c856u);
    s3_instruction(c, 0x1050c856u, 1u, 0x50ull, 0x0ull);
    {   /* 1050c856 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c857u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c857 MOV ECX,ESI */
    s3_instruction(c, 0x1050c859u, 5u, 0xfffff3e2e8ull, 0x0ull);
    {   /* 1050c859 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c85eu);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c85eu);
    s3_instruction(c, 0x1050c85eu, 5u, 0x38bde8ull, 0x0ull);
    {   /* 1050c85e CALL 0x10510120 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c863u);
        CALL_FN(10510120);
    }
    s3_verify_return(c, 0x1050c863u);
    s3_instruction(c, 0x1050c863u, 1u, 0x50ull, 0x0ull);
    {   /* 1050c863 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c864u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c864 MOV ECX,ESI */
    s3_instruction(c, 0x1050c866u, 5u, 0xfffff3d5e8ull, 0x0ull);
    {   /* 1050c866 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c86bu);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c86bu);
    s3_instruction(c, 0x1050c86bu, 5u, 0x3930e8ull, 0x0ull);
    {   /* 1050c86b CALL 0x105101a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c870u);
        CALL_FN(105101a0);
    }
    s3_verify_return(c, 0x1050c870u);
    s3_instruction(c, 0x1050c870u, 1u, 0x50ull, 0x0ull);
    {   /* 1050c870 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c871u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c871 MOV ECX,ESI */
    s3_instruction(c, 0x1050c873u, 5u, 0xfffff3c8e8ull, 0x0ull);
    {   /* 1050c873 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c878u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c878u);
    s3_instruction(c, 0x1050c878u, 5u, 0x39a3e8ull, 0x0ull);
    {   /* 1050c878 CALL 0x10510220 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c87du);
        CALL_FN(10510220);
    }
    s3_verify_return(c, 0x1050c87du);
    s3_instruction(c, 0x1050c87du, 1u, 0x50ull, 0x0ull);
    {   /* 1050c87d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c87eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c87e MOV ECX,ESI */
    s3_instruction(c, 0x1050c880u, 5u, 0xfffff3bbe8ull, 0x0ull);
    {   /* 1050c880 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c885u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c885u);
    s3_instruction(c, 0x1050c885u, 5u, 0x35c6e8ull, 0x0ull);
    {   /* 1050c885 CALL 0x1050fe50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c88au);
        CALL_FN(1050fe50);
    }
    s3_verify_return(c, 0x1050c88au);
    s3_instruction(c, 0x1050c88au, 1u, 0x50ull, 0x0ull);
    {   /* 1050c88a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c88bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c88b MOV ECX,ESI */
    s3_instruction(c, 0x1050c88du, 5u, 0xfffff3aee8ull, 0x0ull);
    {   /* 1050c88d CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c892u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c892u);
    s3_instruction(c, 0x1050c892u, 5u, 0x3639e8ull, 0x0ull);
    {   /* 1050c892 CALL 0x1050fed0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c897u);
        CALL_FN(1050fed0);
    }
    s3_verify_return(c, 0x1050c897u);
    s3_instruction(c, 0x1050c897u, 1u, 0x50ull, 0x0ull);
    {   /* 1050c897 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c898u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c898 MOV ECX,ESI */
    s3_instruction(c, 0x1050c89au, 5u, 0xfffff3a1e8ull, 0x0ull);
    {   /* 1050c89a CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c89fu);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c89fu);
    s3_instruction(c, 0x1050c89fu, 5u, 0x33fce8ull, 0x0ull);
    {   /* 1050c89f CALL 0x1050fca0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c8a4u);
        CALL_FN(1050fca0);
    }
    s3_verify_return(c, 0x1050c8a4u);
    s3_instruction(c, 0x1050c8a4u, 1u, 0x50ull, 0x0ull);
    {   /* 1050c8a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c8a5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c8a5 MOV ECX,ESI */
    s3_instruction(c, 0x1050c8a7u, 5u, 0xfffff394e8ull, 0x0ull);
    {   /* 1050c8a7 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c8acu);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c8acu);
    s3_instruction(c, 0x1050c8acu, 5u, 0x303fe8ull, 0x0ull);
    {   /* 1050c8ac CALL 0x1050f8f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c8b1u);
        CALL_FN(1050f8f0);
    }
    s3_verify_return(c, 0x1050c8b1u);
    s3_instruction(c, 0x1050c8b1u, 1u, 0x50ull, 0x0ull);
    {   /* 1050c8b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c8b2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c8b2 MOV ECX,ESI */
    s3_instruction(c, 0x1050c8b4u, 5u, 0xfffff387e8ull, 0x0ull);
    {   /* 1050c8b4 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c8b9u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c8b9u);
    s3_instruction(c, 0x1050c8b9u, 5u, 0x30b2e8ull, 0x0ull);
    {   /* 1050c8b9 CALL 0x1050f970 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c8beu);
        CALL_FN(1050f970);
    }
    s3_verify_return(c, 0x1050c8beu);
    s3_instruction(c, 0x1050c8beu, 1u, 0x50ull, 0x0ull);
    {   /* 1050c8be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c8bfu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c8bf MOV ECX,ESI */
    s3_instruction(c, 0x1050c8c1u, 5u, 0xfffff37ae8ull, 0x0ull);
    {   /* 1050c8c1 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c8c6u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c8c6u);
    s3_instruction(c, 0x1050c8c6u, 5u, 0x3155e8ull, 0x0ull);
    {   /* 1050c8c6 CALL 0x1050fa20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c8cbu);
        CALL_FN(1050fa20);
    }
    s3_verify_return(c, 0x1050c8cbu);
    s3_instruction(c, 0x1050c8cbu, 1u, 0x50ull, 0x0ull);
    {   /* 1050c8cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c8ccu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c8cc MOV ECX,ESI */
    s3_instruction(c, 0x1050c8ceu, 5u, 0xfffff36de8ull, 0x0ull);
    {   /* 1050c8ce CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c8d3u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c8d3u);
    s3_instruction(c, 0x1050c8d3u, 5u, 0x31f8e8ull, 0x0ull);
    {   /* 1050c8d3 CALL 0x1050fad0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c8d8u);
        CALL_FN(1050fad0);
    }
    s3_verify_return(c, 0x1050c8d8u);
    s3_instruction(c, 0x1050c8d8u, 1u, 0x50ull, 0x0ull);
    {   /* 1050c8d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c8d9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c8d9 MOV ECX,ESI */
    s3_instruction(c, 0x1050c8dbu, 5u, 0xfffff360e8ull, 0x0ull);
    {   /* 1050c8db CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c8e0u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c8e0u);
    s3_instruction(c, 0x1050c8e0u, 5u, 0x326be8ull, 0x0ull);
    {   /* 1050c8e0 CALL 0x1050fb50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c8e5u);
        CALL_FN(1050fb50);
    }
    s3_verify_return(c, 0x1050c8e5u);
    s3_instruction(c, 0x1050c8e5u, 1u, 0x50ull, 0x0ull);
    {   /* 1050c8e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c8e6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c8e6 MOV ECX,ESI */
    s3_instruction(c, 0x1050c8e8u, 5u, 0xfffff353e8ull, 0x0ull);
    {   /* 1050c8e8 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c8edu);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c8edu);
    s3_instruction(c, 0x1050c8edu, 5u, 0x32dee8ull, 0x0ull);
    {   /* 1050c8ed CALL 0x1050fbd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c8f2u);
        CALL_FN(1050fbd0);
    }
    s3_verify_return(c, 0x1050c8f2u);
    s3_instruction(c, 0x1050c8f2u, 1u, 0x50ull, 0x0ull);
    {   /* 1050c8f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c8f3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c8f3 MOV ECX,ESI */
    s3_instruction(c, 0x1050c8f5u, 5u, 0xfffff346e8ull, 0x0ull);
    {   /* 1050c8f5 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c8fau);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c8fau);
    s3_instruction(c, 0x1050c8fau, 5u, 0x2cc1e8ull, 0x0ull);
    {   /* 1050c8fa CALL 0x1050f5c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c8ffu);
        CALL_FN(1050f5c0);
    }
    s3_verify_return(c, 0x1050c8ffu);
    s3_instruction(c, 0x1050c8ffu, 1u, 0x50ull, 0x0ull);
    {   /* 1050c8ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c900u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c900 MOV ECX,ESI */
    s3_instruction(c, 0x1050c902u, 5u, 0xfffff339e8ull, 0x0ull);
    {   /* 1050c902 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c907u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c907u);
    s3_instruction(c, 0x1050c907u, 5u, 0x2af4e8ull, 0x0ull);
    {   /* 1050c907 CALL 0x1050f400 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c90cu);
        CALL_FN(1050f400);
    }
    s3_verify_return(c, 0x1050c90cu);
    s3_instruction(c, 0x1050c90cu, 1u, 0x50ull, 0x0ull);
    {   /* 1050c90c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c90du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c90d MOV ECX,ESI */
    s3_instruction(c, 0x1050c90fu, 5u, 0xfffff32ce8ull, 0x0ull);
    {   /* 1050c90f CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c914u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c914u);
    s3_instruction(c, 0x1050c914u, 5u, 0x2b67e8ull, 0x0ull);
    {   /* 1050c914 CALL 0x1050f480 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c919u);
        CALL_FN(1050f480);
    }
    s3_verify_return(c, 0x1050c919u);
    s3_instruction(c, 0x1050c919u, 1u, 0x50ull, 0x0ull);
    {   /* 1050c919 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c91au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c91a MOV ECX,ESI */
    s3_instruction(c, 0x1050c91cu, 5u, 0xfffff31fe8ull, 0x0ull);
    {   /* 1050c91c CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c921u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c921u);
    s3_instruction(c, 0x1050c921u, 5u, 0x28aae8ull, 0x0ull);
    {   /* 1050c921 CALL 0x1050f1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c926u);
        CALL_FN(1050f1d0);
    }
    s3_verify_return(c, 0x1050c926u);
    s3_instruction(c, 0x1050c926u, 1u, 0x50ull, 0x0ull);
    {   /* 1050c926 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c927u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c927 MOV ECX,ESI */
    s3_instruction(c, 0x1050c929u, 5u, 0xfffff312e8ull, 0x0ull);
    {   /* 1050c929 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c92eu);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c92eu);
    s3_instruction(c, 0x1050c92eu, 5u, 0x291de8ull, 0x0ull);
    {   /* 1050c92e CALL 0x1050f250 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c933u);
        CALL_FN(1050f250);
    }
    s3_verify_return(c, 0x1050c933u);
    s3_instruction(c, 0x1050c933u, 1u, 0x50ull, 0x0ull);
    {   /* 1050c933 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c934u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c934 MOV ECX,ESI */
    s3_instruction(c, 0x1050c936u, 5u, 0xfffff305e8ull, 0x0ull);
    {   /* 1050c936 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c93bu);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c93bu);
    s3_instruction(c, 0x1050c93bu, 5u, 0x25b0e8ull, 0x0ull);
    {   /* 1050c93b CALL 0x1050eef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c940u);
        CALL_FN(1050eef0);
    }
    s3_verify_return(c, 0x1050c940u);
    s3_instruction(c, 0x1050c940u, 1u, 0x50ull, 0x0ull);
    {   /* 1050c940 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c941u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c941 MOV ECX,ESI */
    s3_instruction(c, 0x1050c943u, 5u, 0xfffff2f8e8ull, 0x0ull);
    {   /* 1050c943 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c948u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c948u);
    s3_instruction(c, 0x1050c948u, 5u, 0x2623e8ull, 0x0ull);
    {   /* 1050c948 CALL 0x1050ef70 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c94du);
        CALL_FN(1050ef70);
    }
    s3_verify_return(c, 0x1050c94du);
    s3_instruction(c, 0x1050c94du, 1u, 0x50ull, 0x0ull);
    {   /* 1050c94d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c94eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c94e MOV ECX,ESI */
    s3_instruction(c, 0x1050c950u, 5u, 0xfffff2ebe8ull, 0x0ull);
    {   /* 1050c950 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c955u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c955u);
    s3_instruction(c, 0x1050c955u, 5u, 0x2696e8ull, 0x0ull);
    {   /* 1050c955 CALL 0x1050eff0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c95au);
        CALL_FN(1050eff0);
    }
    s3_verify_return(c, 0x1050c95au);
    s3_instruction(c, 0x1050c95au, 1u, 0x50ull, 0x0ull);
    {   /* 1050c95a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c95bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c95b MOV ECX,ESI */
    s3_instruction(c, 0x1050c95du, 5u, 0xfffff2dee8ull, 0x0ull);
    {   /* 1050c95d CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c962u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c962u);
    s3_instruction(c, 0x1050c962u, 5u, 0x2709e8ull, 0x0ull);
    {   /* 1050c962 CALL 0x1050f070 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c967u);
        CALL_FN(1050f070);
    }
    s3_verify_return(c, 0x1050c967u);
    s3_instruction(c, 0x1050c967u, 1u, 0x50ull, 0x0ull);
    {   /* 1050c967 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c968u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c968 MOV ECX,ESI */
    s3_instruction(c, 0x1050c96au, 5u, 0xfffff2d1e8ull, 0x0ull);
    {   /* 1050c96a CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c96fu);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c96fu);
    s3_instruction(c, 0x1050c96fu, 5u, 0x211ce8ull, 0x0ull);
    {   /* 1050c96f CALL 0x1050ea90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c974u);
        CALL_FN(1050ea90);
    }
    s3_verify_return(c, 0x1050c974u);
    s3_instruction(c, 0x1050c974u, 1u, 0x50ull, 0x0ull);
    {   /* 1050c974 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c975u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c975 MOV ECX,ESI */
    s3_instruction(c, 0x1050c977u, 5u, 0xfffff2c4e8ull, 0x0ull);
    {   /* 1050c977 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c97cu);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c97cu);
    s3_instruction(c, 0x1050c97cu, 5u, 0x1fefe8ull, 0x0ull);
    {   /* 1050c97c CALL 0x1050e970 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c981u);
        CALL_FN(1050e970);
    }
    s3_verify_return(c, 0x1050c981u);
    s3_instruction(c, 0x1050c981u, 1u, 0x50ull, 0x0ull);
    {   /* 1050c981 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c982u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c982 MOV ECX,ESI */
    s3_instruction(c, 0x1050c984u, 5u, 0xfffff2b7e8ull, 0x0ull);
    {   /* 1050c984 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c989u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c989u);
    s3_instruction(c, 0x1050c989u, 5u, 0x1e32e8ull, 0x0ull);
    {   /* 1050c989 CALL 0x1050e7c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c98eu);
        CALL_FN(1050e7c0);
    }
    s3_verify_return(c, 0x1050c98eu);
    s3_instruction(c, 0x1050c98eu, 1u, 0x50ull, 0x0ull);
    {   /* 1050c98e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c98fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c98f MOV ECX,ESI */
    s3_instruction(c, 0x1050c991u, 5u, 0xfffff2aae8ull, 0x0ull);
    {   /* 1050c991 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c996u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c996u);
    s3_instruction(c, 0x1050c996u, 5u, 0x1ea5e8ull, 0x0ull);
    {   /* 1050c996 CALL 0x1050e840 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c99bu);
        CALL_FN(1050e840);
    }
    s3_verify_return(c, 0x1050c99bu);
    s3_instruction(c, 0x1050c99bu, 1u, 0x50ull, 0x0ull);
    {   /* 1050c99b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c99cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c99c MOV ECX,ESI */
    s3_instruction(c, 0x1050c99eu, 5u, 0xfffff29de8ull, 0x0ull);
    {   /* 1050c99e CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c9a3u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c9a3u);
    s3_instruction(c, 0x1050c9a3u, 5u, 0x1c98e8ull, 0x0ull);
    {   /* 1050c9a3 CALL 0x1050e640 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c9a8u);
        CALL_FN(1050e640);
    }
    s3_verify_return(c, 0x1050c9a8u);
    s3_instruction(c, 0x1050c9a8u, 1u, 0x50ull, 0x0ull);
    {   /* 1050c9a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c9a9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c9a9 MOV ECX,ESI */
    s3_instruction(c, 0x1050c9abu, 5u, 0xfffff290e8ull, 0x0ull);
    {   /* 1050c9ab CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c9b0u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c9b0u);
    s3_instruction(c, 0x1050c9b0u, 5u, 0x1b8be8ull, 0x0ull);
    {   /* 1050c9b0 CALL 0x1050e540 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c9b5u);
        CALL_FN(1050e540);
    }
    s3_verify_return(c, 0x1050c9b5u);
    s3_instruction(c, 0x1050c9b5u, 1u, 0x50ull, 0x0ull);
    {   /* 1050c9b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c9b6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c9b6 MOV ECX,ESI */
    s3_instruction(c, 0x1050c9b8u, 5u, 0xfffff283e8ull, 0x0ull);
    {   /* 1050c9b8 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c9bdu);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c9bdu);
    s3_instruction(c, 0x1050c9bdu, 5u, 0x1a7ee8ull, 0x0ull);
    {   /* 1050c9bd CALL 0x1050e440 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c9c2u);
        CALL_FN(1050e440);
    }
    s3_verify_return(c, 0x1050c9c2u);
    s3_instruction(c, 0x1050c9c2u, 1u, 0x50ull, 0x0ull);
    {   /* 1050c9c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c9c3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c9c3 MOV ECX,ESI */
    s3_instruction(c, 0x1050c9c5u, 5u, 0xfffff276e8ull, 0x0ull);
    {   /* 1050c9c5 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c9cau);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c9cau);
    s3_instruction(c, 0x1050c9cau, 5u, 0x1971e8ull, 0x0ull);
    {   /* 1050c9ca CALL 0x1050e340 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c9cfu);
        CALL_FN(1050e340);
    }
    s3_verify_return(c, 0x1050c9cfu);
    s3_instruction(c, 0x1050c9cfu, 1u, 0x50ull, 0x0ull);
    {   /* 1050c9cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c9d0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c9d0 MOV ECX,ESI */
    s3_instruction(c, 0x1050c9d2u, 5u, 0xfffff269e8ull, 0x0ull);
    {   /* 1050c9d2 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c9d7u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c9d7u);
    s3_instruction(c, 0x1050c9d7u, 5u, 0x1894e8ull, 0x0ull);
    {   /* 1050c9d7 CALL 0x1050e270 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c9dcu);
        CALL_FN(1050e270);
    }
    s3_verify_return(c, 0x1050c9dcu);
    s3_instruction(c, 0x1050c9dcu, 1u, 0x50ull, 0x0ull);
    {   /* 1050c9dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c9ddu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c9dd MOV ECX,ESI */
    s3_instruction(c, 0x1050c9dfu, 5u, 0xfffff25ce8ull, 0x0ull);
    {   /* 1050c9df CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c9e4u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c9e4u);
    s3_instruction(c, 0x1050c9e4u, 5u, 0x1747e8ull, 0x0ull);
    {   /* 1050c9e4 CALL 0x1050e130 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c9e9u);
        CALL_FN(1050e130);
    }
    s3_verify_return(c, 0x1050c9e9u);
    s3_instruction(c, 0x1050c9e9u, 1u, 0x50ull, 0x0ull);
    {   /* 1050c9e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c9eau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c9ea MOV ECX,ESI */
    s3_instruction(c, 0x1050c9ecu, 5u, 0xfffff24fe8ull, 0x0ull);
    {   /* 1050c9ec CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c9f1u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c9f1u);
    s3_instruction(c, 0x1050c9f1u, 5u, 0x163ae8ull, 0x0ull);
    {   /* 1050c9f1 CALL 0x1050e030 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c9f6u);
        CALL_FN(1050e030);
    }
    s3_verify_return(c, 0x1050c9f6u);
    s3_instruction(c, 0x1050c9f6u, 1u, 0x50ull, 0x0ull);
    {   /* 1050c9f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c9f7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050c9f7 MOV ECX,ESI */
    s3_instruction(c, 0x1050c9f9u, 5u, 0xfffff242e8ull, 0x0ull);
    {   /* 1050c9f9 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c9feu);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050c9feu);
    s3_instruction(c, 0x1050c9feu, 5u, 0x155de8ull, 0x0ull);
    {   /* 1050c9fe CALL 0x1050df60 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ca03u);
        CALL_FN(1050df60);
    }
    s3_verify_return(c, 0x1050ca03u);
    s3_instruction(c, 0x1050ca03u, 1u, 0x50ull, 0x0ull);
    {   /* 1050ca03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ca04u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050ca04 MOV ECX,ESI */
    s3_instruction(c, 0x1050ca06u, 5u, 0xfffff235e8ull, 0x0ull);
    {   /* 1050ca06 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ca0bu);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050ca0bu);
    s3_instruction(c, 0x1050ca0bu, 5u, 0x1450e8ull, 0x0ull);
    {   /* 1050ca0b CALL 0x1050de60 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ca10u);
        CALL_FN(1050de60);
    }
    s3_verify_return(c, 0x1050ca10u);
    s3_instruction(c, 0x1050ca10u, 1u, 0x50ull, 0x0ull);
    {   /* 1050ca10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ca11u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050ca11 MOV ECX,ESI */
    s3_instruction(c, 0x1050ca13u, 5u, 0xfffff228e8ull, 0x0ull);
    {   /* 1050ca13 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ca18u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050ca18u);
    s3_instruction(c, 0x1050ca18u, 5u, 0x12b3e8ull, 0x0ull);
    {   /* 1050ca18 CALL 0x1050dcd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ca1du);
        CALL_FN(1050dcd0);
    }
    s3_verify_return(c, 0x1050ca1du);
    s3_instruction(c, 0x1050ca1du, 1u, 0x50ull, 0x0ull);
    {   /* 1050ca1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ca1eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050ca1e MOV ECX,ESI */
    s3_instruction(c, 0x1050ca20u, 5u, 0xfffff21be8ull, 0x0ull);
    {   /* 1050ca20 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ca25u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050ca25u);
    s3_instruction(c, 0x1050ca25u, 5u, 0x1326e8ull, 0x0ull);
    {   /* 1050ca25 CALL 0x1050dd50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ca2au);
        CALL_FN(1050dd50);
    }
    s3_verify_return(c, 0x1050ca2au);
    s3_instruction(c, 0x1050ca2au, 1u, 0x50ull, 0x0ull);
    {   /* 1050ca2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ca2bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050ca2b MOV ECX,ESI */
    s3_instruction(c, 0x1050ca2du, 5u, 0xfffff20ee8ull, 0x0ull);
    {   /* 1050ca2d CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ca32u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050ca32u);
    s3_instruction(c, 0x1050ca32u, 5u, 0x1089e8ull, 0x0ull);
    {   /* 1050ca32 CALL 0x1050dac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ca37u);
        CALL_FN(1050dac0);
    }
    s3_verify_return(c, 0x1050ca37u);
    s3_instruction(c, 0x1050ca37u, 1u, 0x50ull, 0x0ull);
    {   /* 1050ca37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ca38u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050ca38 MOV ECX,ESI */
    s3_instruction(c, 0x1050ca3au, 5u, 0xfffff201e8ull, 0x0ull);
    {   /* 1050ca3a CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ca3fu);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050ca3fu);
    s3_instruction(c, 0x1050ca3fu, 5u, 0xf2ce8ull, 0x0ull);
    {   /* 1050ca3f CALL 0x1050d970 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ca44u);
        CALL_FN(1050d970);
    }
    s3_verify_return(c, 0x1050ca44u);
    s3_instruction(c, 0x1050ca44u, 1u, 0x50ull, 0x0ull);
    {   /* 1050ca44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ca45u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050ca45 MOV ECX,ESI */
    s3_instruction(c, 0x1050ca47u, 5u, 0xfffff1f4e8ull, 0x0ull);
    {   /* 1050ca47 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ca4cu);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050ca4cu);
    s3_instruction(c, 0x1050ca4cu, 5u, 0xf9fe8ull, 0x0ull);
    {   /* 1050ca4c CALL 0x1050d9f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ca51u);
        CALL_FN(1050d9f0);
    }
    s3_verify_return(c, 0x1050ca51u);
    s3_instruction(c, 0x1050ca51u, 1u, 0x50ull, 0x0ull);
    {   /* 1050ca51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ca52u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050ca52 MOV ECX,ESI */
    s3_instruction(c, 0x1050ca54u, 5u, 0xfffff1e7e8ull, 0x0ull);
    {   /* 1050ca54 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ca59u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050ca59u);
    s3_instruction(c, 0x1050ca59u, 5u, 0xd42e8ull, 0x0ull);
    {   /* 1050ca59 CALL 0x1050d7a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ca5eu);
        CALL_FN(1050d7a0);
    }
    s3_verify_return(c, 0x1050ca5eu);
    s3_instruction(c, 0x1050ca5eu, 1u, 0x50ull, 0x0ull);
    {   /* 1050ca5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ca5fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050ca5f MOV ECX,ESI */
    s3_instruction(c, 0x1050ca61u, 5u, 0xfffff1dae8ull, 0x0ull);
    {   /* 1050ca61 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ca66u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050ca66u);
    s3_instruction(c, 0x1050ca66u, 5u, 0xc65e8ull, 0x0ull);
    {   /* 1050ca66 CALL 0x1050d6d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ca6bu);
        CALL_FN(1050d6d0);
    }
    s3_verify_return(c, 0x1050ca6bu);
    s3_instruction(c, 0x1050ca6bu, 1u, 0x50ull, 0x0ull);
    {   /* 1050ca6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ca6cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050ca6c MOV ECX,ESI */
    s3_instruction(c, 0x1050ca6eu, 5u, 0xfffff1cde8ull, 0x0ull);
    {   /* 1050ca6e CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ca73u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050ca73u);
    s3_instruction(c, 0x1050ca73u, 5u, 0xa78e8ull, 0x0ull);
    {   /* 1050ca73 CALL 0x1050d4f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ca78u);
        CALL_FN(1050d4f0);
    }
    s3_verify_return(c, 0x1050ca78u);
    s3_instruction(c, 0x1050ca78u, 1u, 0x50ull, 0x0ull);
    {   /* 1050ca78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ca79u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050ca79 MOV ECX,ESI */
    s3_instruction(c, 0x1050ca7bu, 5u, 0xfffff1c0e8ull, 0x0ull);
    {   /* 1050ca7b CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ca80u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050ca80u);
    s3_instruction(c, 0x1050ca80u, 5u, 0x91be8ull, 0x0ull);
    {   /* 1050ca80 CALL 0x1050d3a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ca85u);
        CALL_FN(1050d3a0);
    }
    s3_verify_return(c, 0x1050ca85u);
    s3_instruction(c, 0x1050ca85u, 1u, 0x50ull, 0x0ull);
    {   /* 1050ca85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ca86u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050ca86 MOV ECX,ESI */
    s3_instruction(c, 0x1050ca88u, 5u, 0xfffff1b3e8ull, 0x0ull);
    {   /* 1050ca88 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ca8du);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050ca8du);
    s3_instruction(c, 0x1050ca8du, 5u, 0x83ee8ull, 0x0ull);
    {   /* 1050ca8d CALL 0x1050d2d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ca92u);
        CALL_FN(1050d2d0);
    }
    s3_verify_return(c, 0x1050ca92u);
    s3_instruction(c, 0x1050ca92u, 1u, 0x50ull, 0x0ull);
    {   /* 1050ca92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ca93u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050ca93 MOV ECX,ESI */
    s3_instruction(c, 0x1050ca95u, 5u, 0xfffff1a6e8ull, 0x0ull);
    {   /* 1050ca95 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ca9au);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050ca9au);
    s3_instruction(c, 0x1050ca9au, 5u, 0x731e8ull, 0x0ull);
    {   /* 1050ca9a CALL 0x1050d1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ca9fu);
        CALL_FN(1050d1d0);
    }
    s3_verify_return(c, 0x1050ca9fu);
    s3_instruction(c, 0x1050ca9fu, 1u, 0x50ull, 0x0ull);
    {   /* 1050ca9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050caa0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050caa0 MOV ECX,ESI */
    s3_instruction(c, 0x1050caa2u, 5u, 0xfffff199e8ull, 0x0ull);
    {   /* 1050caa2 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050caa7u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050caa7u);
    s3_instruction(c, 0x1050caa7u, 5u, 0x5e4e8ull, 0x0ull);
    {   /* 1050caa7 CALL 0x1050d090 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050caacu);
        CALL_FN(1050d090);
    }
    s3_verify_return(c, 0x1050caacu);
    s3_instruction(c, 0x1050caacu, 1u, 0x50ull, 0x0ull);
    {   /* 1050caac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050caadu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050caad MOV ECX,ESI */
    s3_instruction(c, 0x1050caafu, 5u, 0xfffff18ce8ull, 0x0ull);
    {   /* 1050caaf CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050cab4u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050cab4u);
    s3_instruction(c, 0x1050cab4u, 5u, 0x307e8ull, 0x0ull);
    {   /* 1050cab4 CALL 0x1050cdc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050cab9u);
        CALL_FN(1050cdc0);
    }
    s3_verify_return(c, 0x1050cab9u);
    s3_instruction(c, 0x1050cab9u, 1u, 0x50ull, 0x0ull);
    {   /* 1050cab9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cabau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050caba MOV ECX,ESI */
    s3_instruction(c, 0x1050cabcu, 5u, 0xfffff17fe8ull, 0x0ull);
    {   /* 1050cabc CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050cac1u);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050cac1u);
    s3_instruction(c, 0x1050cac1u, 5u, 0x37ae8ull, 0x0ull);
    {   /* 1050cac1 CALL 0x1050ce40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050cac6u);
        CALL_FN(1050ce40);
    }
    s3_verify_return(c, 0x1050cac6u);
    s3_instruction(c, 0x1050cac6u, 1u, 0x50ull, 0x0ull);
    {   /* 1050cac6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cac7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050cac7 MOV ECX,ESI */
    s3_instruction(c, 0x1050cac9u, 5u, 0xfffff172e8ull, 0x0ull);
    {   /* 1050cac9 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050caceu);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050caceu);
    s3_instruction(c, 0x1050caceu, 5u, 0x4ede8ull, 0x0ull);
    {   /* 1050cace CALL 0x1050cfc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050cad3u);
        CALL_FN(1050cfc0);
    }
    s3_verify_return(c, 0x1050cad3u);
    s3_instruction(c, 0x1050cad3u, 1u, 0x50ull, 0x0ull);
    {   /* 1050cad3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cad4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050cad4 MOV ECX,ESI */
    s3_instruction(c, 0x1050cad6u, 5u, 0xfffff165e8ull, 0x0ull);
    {   /* 1050cad6 CALL 0x1050bc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050cadbu);
        CALL_FN(1050bc40);
    }
    s3_verify_return(c, 0x1050cadbu);
    s3_instruction(c, 0x1050cadbu, 4u, 0x18244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x18u));  /* 1050cadb MOV ECX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x1050cadfu, 1u, 0x5full, 0x0ull);
    {   /* 1050cadf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1050cae0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 1050cae0 MOV EAX,ESI */
    s3_instruction(c, 0x1050cae2u, 1u, 0x5eull, 0x0ull);
    {   /* 1050cae2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050cae3u, 1u, 0x5dull, 0x0ull);
    {   /* 1050cae3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1050cae4u, 1u, 0x5bull, 0x0ull);
    {   /* 1050cae4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1050cae5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050cae5 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050caecu, 3u, 0x14c483ull, 0x0ull);
    {   /* 1050caec ADD ESP,0x14 */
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
    s3_instruction(c, 0x1050caefu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050caef RET */
}
void fn_1050caf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050caf0u, 1u, 0x56ull, 0x0ull);
    {   /* 1050caf0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050caf1u, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050caf1 PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050caf6u, 5u, 0x1054e2b868ull, 0x0ull);
    {   /* 1050caf6 PUSH 0x1054e2b8 */
        uint32_t v_ = 0x1054e2b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cafbu, 5u, 0x10556ffc68ull, 0x0ull);
    {   /* 1050cafb PUSH 0x10556ffc */
        uint32_t v_ = 0x10556ffcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cb00u, 5u, 0x10556fec68ull, 0x0ull);
    {   /* 1050cb00 PUSH 0x10556fec */
        uint32_t v_ = 0x10556fecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cb05u, 5u, 0x1054ea6c68ull, 0x0ull);
    {   /* 1050cb05 PUSH 0x1054ea6c */
        uint32_t v_ = 0x1054ea6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cb0au, 5u, 0x10556fd468ull, 0x0ull);
    {   /* 1050cb0a PUSH 0x10556fd4 */
        uint32_t v_ = 0x10556fd4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cb0fu, 2u, 0x6aull, 0x0ull);
    {   /* 1050cb0f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cb11u, 2u, 0x6aull, 0x0ull);
    {   /* 1050cb11 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cb13u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1050cb13 MOV ESI,ECX */
    s3_instruction(c, 0x1050cb15u, 5u, 0xfffff726e8ull, 0x0ull);
    {   /* 1050cb15 CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050cb1au);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050cb1au);
    s3_instruction(c, 0x1050cb1au, 6u, 0x10556fc806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x10556fc8u));  /* 1050cb1a MOV dword ptr [ESI],0x10556fc8 */
    s3_instruction(c, 0x1050cb20u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 1050cb20 MOV EAX,ESI */
    s3_instruction(c, 0x1050cb22u, 1u, 0x5eull, 0x0ull);
    {   /* 1050cb22 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050cb23u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050cb23 RET */
}
void fn_1050cbc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050cbc0u, 2u, 0xff6aull, 0x0ull);
    {   /* 1050cbc0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cbc2u, 5u, 0x1053f44868ull, 0x0ull);
    {   /* 1050cbc2 PUSH 0x1053f448 */
        uint32_t v_ = 0x1053f448u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cbc7u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050cbc7 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050cbcdu, 1u, 0x50ull, 0x0ull);
    {   /* 1050cbcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cbceu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050cbce MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050cbd5u, 1u, 0x51ull, 0x0ull);
    {   /* 1050cbd5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cbd6u, 1u, 0x56ull, 0x0ull);
    {   /* 1050cbd6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cbd7u, 5u, 0x1055708868ull, 0x0ull);
    {   /* 1050cbd7 PUSH 0x10557088 */
        uint32_t v_ = 0x10557088u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cbdcu, 5u, 0x1055705868ull, 0x0ull);
    {   /* 1050cbdc PUSH 0x10557058 */
        uint32_t v_ = 0x10557058u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cbe1u, 5u, 0x1055704c68ull, 0x0ull);
    {   /* 1050cbe1 PUSH 0x1055704c */
        uint32_t v_ = 0x1055704cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cbe6u, 5u, 0x1055704068ull, 0x0ull);
    {   /* 1050cbe6 PUSH 0x10557040 */
        uint32_t v_ = 0x10557040u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cbebu, 5u, 0x1055703868ull, 0x0ull);
    {   /* 1050cbeb PUSH 0x10557038 */
        uint32_t v_ = 0x10557038u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cbf0u, 5u, 0x1055703868ull, 0x0ull);
    {   /* 1050cbf0 PUSH 0x10557038 */
        uint32_t v_ = 0x10557038u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cbf5u, 2u, 0x6aull, 0x0ull);
    {   /* 1050cbf5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cbf7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1050cbf7 MOV ESI,ECX */
    s3_instruction(c, 0x1050cbf9u, 5u, 0x1220268ull, 0x0ull);
    {   /* 1050cbf9 PUSH 0x12202 */
        uint32_t v_ = 0x12202u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cbfeu, 4u, 0x24247489ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[6]));  /* 1050cbfe MOV dword ptr [ESP + 0x24],ESI */
    s3_instruction(c, 0x1050cc02u, 5u, 0xfffff639e8ull, 0x0ull);
    {   /* 1050cc02 CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050cc07u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050cc07u);
    s3_instruction(c, 0x1050cc07u, 5u, 0x1055703068ull, 0x0ull);
    {   /* 1050cc07 PUSH 0x10557030 */
        uint32_t v_ = 0x10557030u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cc0cu, 2u, 0x16aull, 0x0ull);
    {   /* 1050cc0c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cc0eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050cc0e MOV ECX,ESI */
    s3_instruction(c, 0x1050cc10u, 8u, 0x182444c7ull, 0x0ull);
    wr32((c->r[4] + 0x18u), (uint32_t)(0x0u));  /* 1050cc10 MOV dword ptr [ESP + 0x18],0x0 */
    s3_instruction(c, 0x1050cc18u, 6u, 0x1055702406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x10557024u));  /* 1050cc18 MOV dword ptr [ESI],0x10557024 */
    s3_instruction(c, 0x1050cc1eu, 5u, 0xfffff49de8ull, 0x0ull);
    {   /* 1050cc1e CALL 0x1050c0c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050cc23u);
        CALL_FN(1050c0c0);
    }
    s3_verify_return(c, 0x1050cc23u);
    s3_instruction(c, 0x1050cc23u, 5u, 0x1055701868ull, 0x0ull);
    {   /* 1050cc23 PUSH 0x10557018 */
        uint32_t v_ = 0x10557018u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cc28u, 2u, 0x26aull, 0x0ull);
    {   /* 1050cc28 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cc2au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050cc2a MOV ECX,ESI */
    s3_instruction(c, 0x1050cc2cu, 5u, 0xfffff48fe8ull, 0x0ull);
    {   /* 1050cc2c CALL 0x1050c0c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050cc31u);
        CALL_FN(1050c0c0);
    }
    s3_verify_return(c, 0x1050cc31u);
    s3_instruction(c, 0x1050cc31u, 2u, 0x6aull, 0x0ull);
    {   /* 1050cc31 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cc33u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050cc33 MOV ECX,ESI */
    s3_instruction(c, 0x1050cc35u, 5u, 0xffffc476e8ull, 0x0ull);
    {   /* 1050cc35 CALL 0x105090b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050cc3au);
        CALL_FN(105090b0);
    }
    s3_verify_return(c, 0x1050cc3au);
    s3_instruction(c, 0x1050cc3au, 2u, 0x16aull, 0x0ull);
    {   /* 1050cc3a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cc3cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050cc3c MOV ECX,ESI */
    s3_instruction(c, 0x1050cc3eu, 5u, 0xffffc47de8ull, 0x0ull);
    {   /* 1050cc3e CALL 0x105090c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050cc43u);
        CALL_FN(105090c0);
    }
    s3_verify_return(c, 0x1050cc43u);
    s3_instruction(c, 0x1050cc43u, 5u, 0x1000000568ull, 0x0ull);
    {   /* 1050cc43 PUSH 0x10000005 */
        uint32_t v_ = 0x10000005u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cc48u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050cc48 MOV ECX,ESI */
    s3_instruction(c, 0x1050cc4au, 5u, 0xffffc4a1e8ull, 0x0ull);
    {   /* 1050cc4a CALL 0x105090f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050cc4fu);
        CALL_FN(105090f0);
    }
    s3_verify_return(c, 0x1050cc4fu);
    s3_instruction(c, 0x1050cc4fu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 1050cc4f MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050cc53u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 1050cc53 MOV EAX,ESI */
    s3_instruction(c, 0x1050cc55u, 1u, 0x5eull, 0x0ull);
    {   /* 1050cc55 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050cc56u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050cc56 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050cc5du, 3u, 0x10c483ull, 0x0ull);
    {   /* 1050cc5d ADD ESP,0x10 */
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
    s3_instruction(c, 0x1050cc60u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050cc60 RET */
}
void fn_1050cc90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050cc90u, 2u, 0xff6aull, 0x0ull);
    {   /* 1050cc90 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cc92u, 5u, 0x1053f46868ull, 0x0ull);
    {   /* 1050cc92 PUSH 0x1053f468 */
        uint32_t v_ = 0x1053f468u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cc97u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050cc97 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050cc9du, 1u, 0x50ull, 0x0ull);
    {   /* 1050cc9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cc9eu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050cc9e MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050cca5u, 1u, 0x51ull, 0x0ull);
    {   /* 1050cca5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cca6u, 1u, 0x56ull, 0x0ull);
    {   /* 1050cca6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cca7u, 5u, 0x1055708868ull, 0x0ull);
    {   /* 1050cca7 PUSH 0x10557088 */
        uint32_t v_ = 0x10557088u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ccacu, 5u, 0x1055705868ull, 0x0ull);
    {   /* 1050ccac PUSH 0x10557058 */
        uint32_t v_ = 0x10557058u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ccb1u, 5u, 0x1055704c68ull, 0x0ull);
    {   /* 1050ccb1 PUSH 0x1055704c */
        uint32_t v_ = 0x1055704cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ccb6u, 5u, 0x105571c468ull, 0x0ull);
    {   /* 1050ccb6 PUSH 0x105571c4 */
        uint32_t v_ = 0x105571c4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ccbbu, 5u, 0x105571b868ull, 0x0ull);
    {   /* 1050ccbb PUSH 0x105571b8 */
        uint32_t v_ = 0x105571b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ccc0u, 5u, 0x105571b868ull, 0x0ull);
    {   /* 1050ccc0 PUSH 0x105571b8 */
        uint32_t v_ = 0x105571b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ccc5u, 2u, 0x6aull, 0x0ull);
    {   /* 1050ccc5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ccc7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1050ccc7 MOV ESI,ECX */
    s3_instruction(c, 0x1050ccc9u, 5u, 0x1f00268ull, 0x0ull);
    {   /* 1050ccc9 PUSH 0x1f002 */
        uint32_t v_ = 0x1f002u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ccceu, 4u, 0x24247489ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[6]));  /* 1050ccce MOV dword ptr [ESP + 0x24],ESI */
    s3_instruction(c, 0x1050ccd2u, 5u, 0xfffff569e8ull, 0x0ull);
    {   /* 1050ccd2 CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ccd7u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050ccd7u);
    s3_instruction(c, 0x1050ccd7u, 5u, 0x105571a868ull, 0x0ull);
    {   /* 1050ccd7 PUSH 0x105571a8 */
        uint32_t v_ = 0x105571a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ccdcu, 2u, 0x16aull, 0x0ull);
    {   /* 1050ccdc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ccdeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050ccde MOV ECX,ESI */
    s3_instruction(c, 0x1050cce0u, 8u, 0x182444c7ull, 0x0ull);
    wr32((c->r[4] + 0x18u), (uint32_t)(0x0u));  /* 1050cce0 MOV dword ptr [ESP + 0x18],0x0 */
    s3_instruction(c, 0x1050cce8u, 6u, 0x1055719c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x1055719cu));  /* 1050cce8 MOV dword ptr [ESI],0x1055719c */
    s3_instruction(c, 0x1050cceeu, 5u, 0xfffff3cde8ull, 0x0ull);
    {   /* 1050ccee CALL 0x1050c0c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ccf3u);
        CALL_FN(1050c0c0);
    }
    s3_verify_return(c, 0x1050ccf3u);
    s3_instruction(c, 0x1050ccf3u, 5u, 0x1055718c68ull, 0x0ull);
    {   /* 1050ccf3 PUSH 0x1055718c */
        uint32_t v_ = 0x1055718cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ccf8u, 2u, 0x26aull, 0x0ull);
    {   /* 1050ccf8 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ccfau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050ccfa MOV ECX,ESI */
    s3_instruction(c, 0x1050ccfcu, 5u, 0xfffff3bfe8ull, 0x0ull);
    {   /* 1050ccfc CALL 0x1050c0c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050cd01u);
        CALL_FN(1050c0c0);
    }
    s3_verify_return(c, 0x1050cd01u);
    s3_instruction(c, 0x1050cd01u, 2u, 0x6aull, 0x0ull);
    {   /* 1050cd01 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cd03u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050cd03 MOV ECX,ESI */
    s3_instruction(c, 0x1050cd05u, 5u, 0xffffc3a6e8ull, 0x0ull);
    {   /* 1050cd05 CALL 0x105090b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050cd0au);
        CALL_FN(105090b0);
    }
    s3_verify_return(c, 0x1050cd0au);
    s3_instruction(c, 0x1050cd0au, 2u, 0x16aull, 0x0ull);
    {   /* 1050cd0a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cd0cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050cd0c MOV ECX,ESI */
    s3_instruction(c, 0x1050cd0eu, 5u, 0xffffc3ade8ull, 0x0ull);
    {   /* 1050cd0e CALL 0x105090c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050cd13u);
        CALL_FN(105090c0);
    }
    s3_verify_return(c, 0x1050cd13u);
    s3_instruction(c, 0x1050cd13u, 5u, 0x100003e968ull, 0x0ull);
    {   /* 1050cd13 PUSH 0x100003e9 */
        uint32_t v_ = 0x100003e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cd18u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050cd18 MOV ECX,ESI */
    s3_instruction(c, 0x1050cd1au, 5u, 0xffffc3d1e8ull, 0x0ull);
    {   /* 1050cd1a CALL 0x105090f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050cd1fu);
        CALL_FN(105090f0);
    }
    s3_verify_return(c, 0x1050cd1fu);
    s3_instruction(c, 0x1050cd1fu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 1050cd1f MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050cd23u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 1050cd23 MOV EAX,ESI */
    s3_instruction(c, 0x1050cd25u, 1u, 0x5eull, 0x0ull);
    {   /* 1050cd25 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050cd26u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050cd26 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050cd2du, 3u, 0x10c483ull, 0x0ull);
    {   /* 1050cd2d ADD ESP,0x10 */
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
    s3_instruction(c, 0x1050cd30u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050cd30 RET */
}
void fn_1050cdc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050cdc0u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050cdc0 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050cdc6u, 6u, 0x1072c0700d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072c070u)) & 0xffu);  /* 1050cdc6 MOV CL,byte ptr [0x1072c070] */
    s3_instruction(c, 0x1050cdccu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050cdcc PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cdceu, 5u, 0x1053f48e68ull, 0x0ull);
    {   /* 1050cdce PUSH 0x1053f48e */
        uint32_t v_ = 0x1053f48eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cdd3u, 1u, 0x50ull, 0x0ull);
    {   /* 1050cdd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cdd4u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050cdd4 MOV EAX,0x1 */
    s3_instruction(c, 0x1050cdd9u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050cdd9 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050cddbu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050cddb MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050cde2u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050ce09; }  /* 1050cde2 JNE 0x1050ce09 */
    s3_instruction(c, 0x1050cde4u, 6u, 0x1072c0700509ull, 0x0ull);
    {   /* 1050cde4 OR dword ptr [0x1072c070],EAX */
        uint32_t ad_ = 0x1072c070u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050cdeau, 5u, 0x1072c028b9ull, 0x0ull);
    c->r[1] = 0x1072c028u;  /* 1050cdea MOV ECX,0x1072c028 */
    s3_instruction(c, 0x1050cdefu, 8u, 0x82444c7ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(0x0u));  /* 1050cdef MOV dword ptr [ESP + 0x8],0x0 */
    s3_instruction(c, 0x1050cdf7u, 5u, 0xfffffdc4e8ull, 0x0ull);
    {   /* 1050cdf7 CALL 0x1050cbc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050cdfcu);
        CALL_FN(1050cbc0);
    }
    s3_verify_return(c, 0x1050cdfcu);
    s3_instruction(c, 0x1050cdfcu, 5u, 0x10540bf068ull, 0x0ull);
    {   /* 1050cdfc PUSH 0x10540bf0 */
        uint32_t v_ = 0x10540bf0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ce01u, 5u, 0xb03ae8ull, 0x0ull);
    {   /* 1050ce01 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ce06u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050ce06u);
    s3_instruction(c, 0x1050ce06u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050ce06 ADD ESP,0x4 */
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
L_1050ce09: ;
    s3_instruction(c, 0x1050ce09u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050ce09 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050ce0cu, 5u, 0x1072c028b8ull, 0x0ull);
    c->r[0] = 0x1072c028u;  /* 1050ce0c MOV EAX,0x1072c028 */
    s3_instruction(c, 0x1050ce11u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050ce11 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050ce18u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050ce18 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050ce1bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050ce1b RET */
}
void fn_1050ce40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050ce40u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050ce40 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050ce46u, 6u, 0x1072c0c00d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072c0c0u)) & 0xffu);  /* 1050ce46 MOV CL,byte ptr [0x1072c0c0] */
    s3_instruction(c, 0x1050ce4cu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050ce4c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ce4eu, 5u, 0x1053f4ae68ull, 0x0ull);
    {   /* 1050ce4e PUSH 0x1053f4ae */
        uint32_t v_ = 0x1053f4aeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ce53u, 1u, 0x50ull, 0x0ull);
    {   /* 1050ce53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ce54u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050ce54 MOV EAX,0x1 */
    s3_instruction(c, 0x1050ce59u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050ce59 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050ce5bu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050ce5b MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050ce62u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050ce89; }  /* 1050ce62 JNE 0x1050ce89 */
    s3_instruction(c, 0x1050ce64u, 6u, 0x1072c0c00509ull, 0x0ull);
    {   /* 1050ce64 OR dword ptr [0x1072c0c0],EAX */
        uint32_t ad_ = 0x1072c0c0u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050ce6au, 5u, 0x1072c078b9ull, 0x0ull);
    c->r[1] = 0x1072c078u;  /* 1050ce6a MOV ECX,0x1072c078 */
    s3_instruction(c, 0x1050ce6fu, 8u, 0x82444c7ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(0x0u));  /* 1050ce6f MOV dword ptr [ESP + 0x8],0x0 */
    s3_instruction(c, 0x1050ce77u, 5u, 0xfffffe14e8ull, 0x0ull);
    {   /* 1050ce77 CALL 0x1050cc90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ce7cu);
        CALL_FN(1050cc90);
    }
    s3_verify_return(c, 0x1050ce7cu);
    s3_instruction(c, 0x1050ce7cu, 5u, 0x10540c0068ull, 0x0ull);
    {   /* 1050ce7c PUSH 0x10540c00 */
        uint32_t v_ = 0x10540c00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ce81u, 5u, 0xafbae8ull, 0x0ull);
    {   /* 1050ce81 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ce86u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050ce86u);
    s3_instruction(c, 0x1050ce86u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050ce86 ADD ESP,0x4 */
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
L_1050ce89: ;
    s3_instruction(c, 0x1050ce89u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050ce89 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050ce8cu, 5u, 0x1072c078b8ull, 0x0ull);
    c->r[0] = 0x1072c078u;  /* 1050ce8c MOV EAX,0x1072c078 */
    s3_instruction(c, 0x1050ce91u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050ce91 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050ce98u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050ce98 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050ce9bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050ce9b RET */
}
void fn_1050cea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050cea0u, 2u, 0xff6aull, 0x0ull);
    {   /* 1050cea0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cea2u, 5u, 0x1053f4d068ull, 0x0ull);
    {   /* 1050cea2 PUSH 0x1053f4d0 */
        uint32_t v_ = 0x1053f4d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cea7u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050cea7 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050ceadu, 1u, 0x50ull, 0x0ull);
    {   /* 1050cead PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ceaeu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050ceae MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050ceb5u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1050ceb5 SUB ESP,0x8 */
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
    s3_instruction(c, 0x1050ceb8u, 1u, 0x55ull, 0x0ull);
    {   /* 1050ceb8 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ceb9u, 1u, 0x56ull, 0x0ull);
    {   /* 1050ceb9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cebau, 1u, 0x57ull, 0x0ull);
    {   /* 1050ceba PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cebbu, 5u, 0x1055708868ull, 0x0ull);
    {   /* 1050cebb PUSH 0x10557088 */
        uint32_t v_ = 0x10557088u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cec0u, 5u, 0x1055705868ull, 0x0ull);
    {   /* 1050cec0 PUSH 0x10557058 */
        uint32_t v_ = 0x10557058u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cec5u, 5u, 0x1055704c68ull, 0x0ull);
    {   /* 1050cec5 PUSH 0x1055704c */
        uint32_t v_ = 0x1055704cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cecau, 5u, 0x1055720468ull, 0x0ull);
    {   /* 1050ceca PUSH 0x10557204 */
        uint32_t v_ = 0x10557204u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cecfu, 5u, 0x105571f468ull, 0x0ull);
    {   /* 1050cecf PUSH 0x105571f4 */
        uint32_t v_ = 0x105571f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ced4u, 5u, 0x105571f468ull, 0x0ull);
    {   /* 1050ced4 PUSH 0x105571f4 */
        uint32_t v_ = 0x105571f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ced9u, 2u, 0xf633ull, 0x0ull);
    {   /* 1050ced9 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050cedbu, 1u, 0x56ull, 0x0ull);
    {   /* 1050cedb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cedcu, 2u, 0xe98bull, 0x0ull);
    c->r[5] = c->r[1];  /* 1050cedc MOV EBP,ECX */
    s3_instruction(c, 0x1050cedeu, 5u, 0x1f00468ull, 0x0ull);
    {   /* 1050cede PUSH 0x1f004 */
        uint32_t v_ = 0x1f004u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cee3u, 4u, 0x30246c89ull, 0x0ull);
    wr32((c->r[4] + 0x30u), (uint32_t)(c->r[5]));  /* 1050cee3 MOV dword ptr [ESP + 0x30],EBP */
    s3_instruction(c, 0x1050cee7u, 5u, 0xfffff354e8ull, 0x0ull);
    {   /* 1050cee7 CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ceecu);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050ceecu);
    s3_instruction(c, 0x1050ceecu, 4u, 0x1c247489ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(c->r[6]));  /* 1050ceec MOV dword ptr [ESP + 0x1c],ESI */
    s3_instruction(c, 0x1050cef0u, 7u, 0x105571e80045c7ull, 0x0ull);
    wr32(c->r[5], (uint32_t)(0x105571e8u));  /* 1050cef0 MOV dword ptr [EBP],0x105571e8 */
    s3_instruction(c, 0x1050cef7u, 2u, 0x7ebull, 0x0ull);
    goto L_1050cf00;  /* 1050cef7 JMP 0x1050cf00 */
L_1050cf00: ;
    s3_instruction(c, 0x1050cf00u, 5u, 0x1072d564a1ull, 0x0ull);
    c->r[0] = rd32(0x1072d564u);  /* 1050cf00 MOV EAX,dword ptr [0x1072d564] */
    s3_instruction(c, 0x1050cf05u, 5u, 0x1072d564b9ull, 0x0ull);
    c->r[1] = 0x1072d564u;  /* 1050cf05 MOV ECX,0x1072d564 */
    s3_instruction(c, 0x1050cf0au, 3u, 0xc50ffull, 0x0ull);
    {   /* 1050cf0a CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1050cf0du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1050cf0du);
    s3_instruction(c, 0x1050cf0du, 3u, 0x10c083ull, 0x0ull);
    {   /* 1050cf0d ADD EAX,0x10 */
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
    s3_instruction(c, 0x1050cf10u, 4u, 0xc244489ull, 0x0ull);
    wr32((c->r[4] + 0xcu), (uint32_t)(c->r[0]));  /* 1050cf10 MOV dword ptr [ESP + 0xc],EAX */
    s3_instruction(c, 0x1050cf14u, 1u, 0x56ull, 0x0ull);
    {   /* 1050cf14 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cf15u, 4u, 0x10244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x10u);  /* 1050cf15 LEA ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x1050cf19u, 5u, 0x105571d868ull, 0x0ull);
    {   /* 1050cf19 PUSH 0x105571d8 */
        uint32_t v_ = 0x105571d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cf1eu, 1u, 0x51ull, 0x0ull);
    {   /* 1050cf1e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cf1fu, 5u, 0x1282444c6ull, 0x0ull);
    wr8((c->r[4] + 0x28u), (uint8_t)(0x1u));  /* 1050cf1f MOV byte ptr [ESP + 0x28],0x1 */
    s3_instruction(c, 0x1050cf24u, 5u, 0xffef4e87e8ull, 0x0ull);
    {   /* 1050cf24 CALL 0x10401db0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050cf29u);
        CALL_FN(10401db0);
    }
    s3_verify_return(c, 0x1050cf29u);
    s3_instruction(c, 0x1050cf29u, 4u, 0x18247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x18u));  /* 1050cf29 MOV EDI,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x1050cf2du, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050cf2d ADD ESP,0xc */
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
    s3_instruction(c, 0x1050cf30u, 1u, 0x57ull, 0x0ull);
    {   /* 1050cf30 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cf31u, 1u, 0x56ull, 0x0ull);
    {   /* 1050cf31 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cf32u, 2u, 0xcd8bull, 0x0ull);
    c->r[1] = c->r[5];  /* 1050cf32 MOV ECX,EBP */
    s3_instruction(c, 0x1050cf34u, 5u, 0xfffff187e8ull, 0x0ull);
    {   /* 1050cf34 CALL 0x1050c0c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050cf39u);
        CALL_FN(1050c0c0);
    }
    s3_verify_return(c, 0x1050cf39u);
    s3_instruction(c, 0x1050cf39u, 3u, 0xf0478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xfffffff0u);  /* 1050cf39 LEA EAX,dword ptr [EDI + -0x10] */
    s3_instruction(c, 0x1050cf3cu, 5u, 0x1c2444c6ull, 0x0ull);
    wr8((c->r[4] + 0x1cu), (uint8_t)(0x0u));  /* 1050cf3c MOV byte ptr [ESP + 0x1c],0x0 */
    s3_instruction(c, 0x1050cf41u, 3u, 0xc508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xcu);  /* 1050cf41 LEA EDX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x1050cf44u, 3u, 0xffc983ull, 0x0ull);
    {   /* 1050cf44 OR ECX,0xffffffff */
        uint32_t r_ = (c->r[1] | 0xffffffffu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050cf47u, 4u, 0xac10ff0ull, 0x0ull);
    {   /* 1050cf47 XADD.LOCK dword ptr [EDX],ECX */
        uint32_t ad_ = c->r[2];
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
    s3_instruction(c, 0x1050cf4bu, 1u, 0x49ull, 0x0ull);
    {   /* 1050cf4b DEC ECX */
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
    s3_instruction(c, 0x1050cf4cu, 2u, 0xc985ull, 0x0ull);
    {   /* 1050cf4c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050cf4eu, 2u, 0x87full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_1050cf58; }  /* 1050cf4e JG 0x1050cf58 */
    s3_instruction(c, 0x1050cf50u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1050cf50 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1050cf52u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1050cf52 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1050cf54u, 1u, 0x50ull, 0x0ull);
    {   /* 1050cf54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cf55u, 3u, 0x452ffull, 0x0ull);
    {   /* 1050cf55 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x1050cf58u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1050cf58u);
L_1050cf58: ;
    s3_instruction(c, 0x1050cf58u, 1u, 0x46ull, 0x0ull);
    {   /* 1050cf58 INC ESI */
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
    s3_instruction(c, 0x1050cf59u, 6u, 0x100fe81ull, 0x0ull);
    {   /* 1050cf59 CMP ESI,0x100 */
        uint32_t a_ = c->r[6], b_ = 0x100u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050cf5fu, 2u, 0x9f7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_1050cf00; }  /* 1050cf5f JL 0x1050cf00 */
    s3_instruction(c, 0x1050cf61u, 2u, 0x6aull, 0x0ull);
    {   /* 1050cf61 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cf63u, 2u, 0xcd8bull, 0x0ull);
    c->r[1] = c->r[5];  /* 1050cf63 MOV ECX,EBP */
    s3_instruction(c, 0x1050cf65u, 5u, 0xffffc146e8ull, 0x0ull);
    {   /* 1050cf65 CALL 0x105090b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050cf6au);
        CALL_FN(105090b0);
    }
    s3_verify_return(c, 0x1050cf6au);
    s3_instruction(c, 0x1050cf6au, 2u, 0x16aull, 0x0ull);
    {   /* 1050cf6a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cf6cu, 2u, 0xcd8bull, 0x0ull);
    c->r[1] = c->r[5];  /* 1050cf6c MOV ECX,EBP */
    s3_instruction(c, 0x1050cf6eu, 5u, 0xffffc14de8ull, 0x0ull);
    {   /* 1050cf6e CALL 0x105090c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050cf73u);
        CALL_FN(105090c0);
    }
    s3_verify_return(c, 0x1050cf73u);
    s3_instruction(c, 0x1050cf73u, 5u, 0x100003ea68ull, 0x0ull);
    {   /* 1050cf73 PUSH 0x100003ea */
        uint32_t v_ = 0x100003eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cf78u, 2u, 0xcd8bull, 0x0ull);
    c->r[1] = c->r[5];  /* 1050cf78 MOV ECX,EBP */
    s3_instruction(c, 0x1050cf7au, 5u, 0xffffc171e8ull, 0x0ull);
    {   /* 1050cf7a CALL 0x105090f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050cf7fu);
        CALL_FN(105090f0);
    }
    s3_verify_return(c, 0x1050cf7fu);
    s3_instruction(c, 0x1050cf7fu, 4u, 0x14244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x14u));  /* 1050cf7f MOV ECX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x1050cf83u, 1u, 0x5full, 0x0ull);
    {   /* 1050cf83 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1050cf84u, 1u, 0x5eull, 0x0ull);
    {   /* 1050cf84 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050cf85u, 2u, 0xc58bull, 0x0ull);
    c->r[0] = c->r[5];  /* 1050cf85 MOV EAX,EBP */
    s3_instruction(c, 0x1050cf87u, 1u, 0x5dull, 0x0ull);
    {   /* 1050cf87 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1050cf88u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050cf88 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050cf8fu, 3u, 0x14c483ull, 0x0ull);
    {   /* 1050cf8f ADD ESP,0x14 */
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
    s3_instruction(c, 0x1050cf92u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050cf92 RET */
}
void fn_1050cfc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050cfc0u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050cfc0 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050cfc6u, 6u, 0x1072c1100d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072c110u)) & 0xffu);  /* 1050cfc6 MOV CL,byte ptr [0x1072c110] */
    s3_instruction(c, 0x1050cfccu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050cfcc PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cfceu, 5u, 0x1053f4ee68ull, 0x0ull);
    {   /* 1050cfce PUSH 0x1053f4ee */
        uint32_t v_ = 0x1053f4eeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cfd3u, 1u, 0x50ull, 0x0ull);
    {   /* 1050cfd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050cfd4u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050cfd4 MOV EAX,0x1 */
    s3_instruction(c, 0x1050cfd9u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050cfd9 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050cfdbu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050cfdb MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050cfe2u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050d009; }  /* 1050cfe2 JNE 0x1050d009 */
    s3_instruction(c, 0x1050cfe4u, 6u, 0x1072c1100509ull, 0x0ull);
    {   /* 1050cfe4 OR dword ptr [0x1072c110],EAX */
        uint32_t ad_ = 0x1072c110u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050cfeau, 5u, 0x1072c0c8b9ull, 0x0ull);
    c->r[1] = 0x1072c0c8u;  /* 1050cfea MOV ECX,0x1072c0c8 */
    s3_instruction(c, 0x1050cfefu, 8u, 0x82444c7ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(0x0u));  /* 1050cfef MOV dword ptr [ESP + 0x8],0x0 */
    s3_instruction(c, 0x1050cff7u, 5u, 0xfffffea4e8ull, 0x0ull);
    {   /* 1050cff7 CALL 0x1050cea0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050cffcu);
        CALL_FN(1050cea0);
    }
    s3_verify_return(c, 0x1050cffcu);
    s3_instruction(c, 0x1050cffcu, 5u, 0x10540c1068ull, 0x0ull);
    {   /* 1050cffc PUSH 0x10540c10 */
        uint32_t v_ = 0x10540c10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d001u, 5u, 0xae3ae8ull, 0x0ull);
    {   /* 1050d001 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050d006u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050d006u);
    s3_instruction(c, 0x1050d006u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050d006 ADD ESP,0x4 */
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
L_1050d009: ;
    s3_instruction(c, 0x1050d009u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050d009 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050d00cu, 5u, 0x1072c0c8b8ull, 0x0ull);
    c->r[0] = 0x1072c0c8u;  /* 1050d00c MOV EAX,0x1072c0c8 */
    s3_instruction(c, 0x1050d011u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050d011 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050d018u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050d018 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050d01bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050d01b RET */
}
void fn_1050d090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050d090u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050d090 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050d096u, 6u, 0x1072c1600d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072c160u)) & 0xffu);  /* 1050d096 MOV CL,byte ptr [0x1072c160] */
    s3_instruction(c, 0x1050d09cu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050d09c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d09eu, 5u, 0x1053f50e68ull, 0x0ull);
    {   /* 1050d09e PUSH 0x1053f50e */
        uint32_t v_ = 0x1053f50eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d0a3u, 1u, 0x50ull, 0x0ull);
    {   /* 1050d0a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d0a4u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050d0a4 MOV EAX,0x1 */
    s3_instruction(c, 0x1050d0a9u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050d0a9 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050d0abu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050d0ab MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050d0b2u, 2u, 0x5775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050d10b; }  /* 1050d0b2 JNE 0x1050d10b */
    s3_instruction(c, 0x1050d0b4u, 6u, 0x1072c1600509ull, 0x0ull);
    {   /* 1050d0b4 OR dword ptr [0x1072c160],EAX */
        uint32_t ad_ = 0x1072c160u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050d0bau, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050d0ba PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d0bfu, 5u, 0x1054e2b868ull, 0x0ull);
    {   /* 1050d0bf PUSH 0x1054e2b8 */
        uint32_t v_ = 0x1054e2b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d0c4u, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050d0c4 PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d0c9u, 5u, 0x1055723c68ull, 0x0ull);
    {   /* 1050d0c9 PUSH 0x1055723c */
        uint32_t v_ = 0x1055723cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d0ceu, 5u, 0x1055723468ull, 0x0ull);
    {   /* 1050d0ce PUSH 0x10557234 */
        uint32_t v_ = 0x10557234u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d0d3u, 5u, 0x1055723468ull, 0x0ull);
    {   /* 1050d0d3 PUSH 0x10557234 */
        uint32_t v_ = 0x10557234u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d0d8u, 5u, 0x7feb68ull, 0x0ull);
    {   /* 1050d0d8 PUSH 0x7feb */
        uint32_t v_ = 0x7febu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d0ddu, 5u, 0x1100168ull, 0x0ull);
    {   /* 1050d0dd PUSH 0x11001 */
        uint32_t v_ = 0x11001u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d0e2u, 5u, 0x1072c118b9ull, 0x0ull);
    c->r[1] = 0x1072c118u;  /* 1050d0e2 MOV ECX,0x1072c118 */
    s3_instruction(c, 0x1050d0e7u, 8u, 0x282444c7ull, 0x0ull);
    wr32((c->r[4] + 0x28u), (uint32_t)(0x0u));  /* 1050d0e7 MOV dword ptr [ESP + 0x28],0x0 */
    s3_instruction(c, 0x1050d0efu, 5u, 0xfffff14ce8ull, 0x0ull);
    {   /* 1050d0ef CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050d0f4u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050d0f4u);
    s3_instruction(c, 0x1050d0f4u, 5u, 0x10540c2068ull, 0x0ull);
    {   /* 1050d0f4 PUSH 0x10540c20 */
        uint32_t v_ = 0x10540c20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d0f9u, 10u, 0x72281072c11805c7ull, 0x1055ull);
    wr32(0x1072c118u, (uint32_t)(0x10557228u));  /* 1050d0f9 MOV dword ptr [0x1072c118],0x10557228 */
    s3_instruction(c, 0x1050d103u, 5u, 0xad38e8ull, 0x0ull);
    {   /* 1050d103 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050d108u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050d108u);
    s3_instruction(c, 0x1050d108u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050d108 ADD ESP,0x4 */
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
L_1050d10b: ;
    s3_instruction(c, 0x1050d10bu, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050d10b MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050d10eu, 5u, 0x1072c118b8ull, 0x0ull);
    c->r[0] = 0x1072c118u;  /* 1050d10e MOV EAX,0x1072c118 */
    s3_instruction(c, 0x1050d113u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050d113 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050d11au, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050d11a ADD ESP,0xc */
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
    s3_instruction(c, 0x1050d11du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050d11d RET */
}
void fn_1050d120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050d120u, 2u, 0xff6aull, 0x0ull);
    {   /* 1050d120 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d122u, 5u, 0x1053f52868ull, 0x0ull);
    {   /* 1050d122 PUSH 0x1053f528 */
        uint32_t v_ = 0x1053f528u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d127u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050d127 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050d12du, 1u, 0x50ull, 0x0ull);
    {   /* 1050d12d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d12eu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050d12e MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050d135u, 1u, 0x51ull, 0x0ull);
    {   /* 1050d135 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d136u, 1u, 0x56ull, 0x0ull);
    {   /* 1050d136 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d137u, 5u, 0x1055708868ull, 0x0ull);
    {   /* 1050d137 PUSH 0x10557088 */
        uint32_t v_ = 0x10557088u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d13cu, 5u, 0x1055726868ull, 0x0ull);
    {   /* 1050d13c PUSH 0x10557268 */
        uint32_t v_ = 0x10557268u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d141u, 5u, 0x1055704c68ull, 0x0ull);
    {   /* 1050d141 PUSH 0x1055704c */
        uint32_t v_ = 0x1055704cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d146u, 5u, 0x1055725868ull, 0x0ull);
    {   /* 1050d146 PUSH 0x10557258 */
        uint32_t v_ = 0x10557258u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d14bu, 5u, 0x1055725068ull, 0x0ull);
    {   /* 1050d14b PUSH 0x10557250 */
        uint32_t v_ = 0x10557250u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d150u, 5u, 0x1055725068ull, 0x0ull);
    {   /* 1050d150 PUSH 0x10557250 */
        uint32_t v_ = 0x10557250u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d155u, 2u, 0x96aull, 0x0ull);
    {   /* 1050d155 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d157u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1050d157 MOV ESI,ECX */
    s3_instruction(c, 0x1050d159u, 5u, 0x1700468ull, 0x0ull);
    {   /* 1050d159 PUSH 0x17004 */
        uint32_t v_ = 0x17004u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d15eu, 4u, 0x24247489ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[6]));  /* 1050d15e MOV dword ptr [ESP + 0x24],ESI */
    s3_instruction(c, 0x1050d162u, 5u, 0xfffff0d9e8ull, 0x0ull);
    {   /* 1050d162 CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050d167u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050d167u);
    s3_instruction(c, 0x1050d167u, 2u, 0x16aull, 0x0ull);
    {   /* 1050d167 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d169u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050d169 MOV ECX,ESI */
    s3_instruction(c, 0x1050d16bu, 8u, 0x142444c7ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(0x0u));  /* 1050d16b MOV dword ptr [ESP + 0x14],0x0 */
    s3_instruction(c, 0x1050d173u, 6u, 0x1055724406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x10557244u));  /* 1050d173 MOV dword ptr [ESI],0x10557244 */
    s3_instruction(c, 0x1050d179u, 5u, 0xffffbf32e8ull, 0x0ull);
    {   /* 1050d179 CALL 0x105090b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050d17eu);
        CALL_FN(105090b0);
    }
    s3_verify_return(c, 0x1050d17eu);
    s3_instruction(c, 0x1050d17eu, 5u, 0x1000000368ull, 0x0ull);
    {   /* 1050d17e PUSH 0x10000003 */
        uint32_t v_ = 0x10000003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d183u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050d183 MOV ECX,ESI */
    s3_instruction(c, 0x1050d185u, 5u, 0xffffbf66e8ull, 0x0ull);
    {   /* 1050d185 CALL 0x105090f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050d18au);
        CALL_FN(105090f0);
    }
    s3_verify_return(c, 0x1050d18au);
    s3_instruction(c, 0x1050d18au, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 1050d18a MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050d18eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 1050d18e MOV EAX,ESI */
    s3_instruction(c, 0x1050d190u, 1u, 0x5eull, 0x0ull);
    {   /* 1050d190 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050d191u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050d191 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050d198u, 3u, 0x10c483ull, 0x0ull);
    {   /* 1050d198 ADD ESP,0x10 */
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
    s3_instruction(c, 0x1050d19bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050d19b RET */
}
void fn_1050d1d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050d1d0u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050d1d0 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050d1d6u, 6u, 0x1072c1b00d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072c1b0u)) & 0xffu);  /* 1050d1d6 MOV CL,byte ptr [0x1072c1b0] */
    s3_instruction(c, 0x1050d1dcu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050d1dc PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d1deu, 5u, 0x1053f54e68ull, 0x0ull);
    {   /* 1050d1de PUSH 0x1053f54e */
        uint32_t v_ = 0x1053f54eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d1e3u, 1u, 0x50ull, 0x0ull);
    {   /* 1050d1e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d1e4u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050d1e4 MOV EAX,0x1 */
    s3_instruction(c, 0x1050d1e9u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050d1e9 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050d1ebu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050d1eb MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050d1f2u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050d219; }  /* 1050d1f2 JNE 0x1050d219 */
    s3_instruction(c, 0x1050d1f4u, 6u, 0x1072c1b00509ull, 0x0ull);
    {   /* 1050d1f4 OR dword ptr [0x1072c1b0],EAX */
        uint32_t ad_ = 0x1072c1b0u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050d1fau, 5u, 0x1072c168b9ull, 0x0ull);
    c->r[1] = 0x1072c168u;  /* 1050d1fa MOV ECX,0x1072c168 */
    s3_instruction(c, 0x1050d1ffu, 8u, 0x82444c7ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(0x0u));  /* 1050d1ff MOV dword ptr [ESP + 0x8],0x0 */
    s3_instruction(c, 0x1050d207u, 5u, 0xffffff14e8ull, 0x0ull);
    {   /* 1050d207 CALL 0x1050d120 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050d20cu);
        CALL_FN(1050d120);
    }
    s3_verify_return(c, 0x1050d20cu);
    s3_instruction(c, 0x1050d20cu, 5u, 0x10540c3068ull, 0x0ull);
    {   /* 1050d20c PUSH 0x10540c30 */
        uint32_t v_ = 0x10540c30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d211u, 5u, 0xac2ae8ull, 0x0ull);
    {   /* 1050d211 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050d216u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050d216u);
    s3_instruction(c, 0x1050d216u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050d216 ADD ESP,0x4 */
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
L_1050d219: ;
    s3_instruction(c, 0x1050d219u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050d219 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050d21cu, 5u, 0x1072c168b8ull, 0x0ull);
    c->r[0] = 0x1072c168u;  /* 1050d21c MOV EAX,0x1072c168 */
    s3_instruction(c, 0x1050d221u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050d221 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050d228u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050d228 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050d22bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050d22b RET */
}
void fn_1050d230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050d230u, 2u, 0xff6aull, 0x0ull);
    {   /* 1050d230 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d232u, 5u, 0x1053f56868ull, 0x0ull);
    {   /* 1050d232 PUSH 0x1053f568 */
        uint32_t v_ = 0x1053f568u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d237u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050d237 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050d23du, 1u, 0x50ull, 0x0ull);
    {   /* 1050d23d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d23eu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050d23e MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050d245u, 1u, 0x51ull, 0x0ull);
    {   /* 1050d245 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d246u, 1u, 0x56ull, 0x0ull);
    {   /* 1050d246 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d247u, 5u, 0x1055730868ull, 0x0ull);
    {   /* 1050d247 PUSH 0x10557308 */
        uint32_t v_ = 0x10557308u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d24cu, 5u, 0x105572dc68ull, 0x0ull);
    {   /* 1050d24c PUSH 0x105572dc */
        uint32_t v_ = 0x105572dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d251u, 5u, 0x1055704c68ull, 0x0ull);
    {   /* 1050d251 PUSH 0x1055704c */
        uint32_t v_ = 0x1055704cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d256u, 5u, 0x105572c468ull, 0x0ull);
    {   /* 1050d256 PUSH 0x105572c4 */
        uint32_t v_ = 0x105572c4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d25bu, 5u, 0x105572bc68ull, 0x0ull);
    {   /* 1050d25b PUSH 0x105572bc */
        uint32_t v_ = 0x105572bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d260u, 5u, 0x105572a868ull, 0x0ull);
    {   /* 1050d260 PUSH 0x105572a8 */
        uint32_t v_ = 0x105572a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d265u, 2u, 0x6aull, 0x0ull);
    {   /* 1050d265 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d267u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1050d267 MOV ESI,ECX */
    s3_instruction(c, 0x1050d269u, 5u, 0x1220e68ull, 0x0ull);
    {   /* 1050d269 PUSH 0x1220e */
        uint32_t v_ = 0x1220eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d26eu, 4u, 0x24247489ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[6]));  /* 1050d26e MOV dword ptr [ESP + 0x24],ESI */
    s3_instruction(c, 0x1050d272u, 5u, 0xffffefc9e8ull, 0x0ull);
    {   /* 1050d272 CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050d277u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050d277u);
    s3_instruction(c, 0x1050d277u, 2u, 0x6aull, 0x0ull);
    {   /* 1050d277 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d279u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050d279 MOV ECX,ESI */
    s3_instruction(c, 0x1050d27bu, 8u, 0x142444c7ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(0x0u));  /* 1050d27b MOV dword ptr [ESP + 0x14],0x0 */
    s3_instruction(c, 0x1050d283u, 6u, 0x1055729c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x1055729cu));  /* 1050d283 MOV dword ptr [ESI],0x1055729c */
    s3_instruction(c, 0x1050d289u, 5u, 0xffffbe22e8ull, 0x0ull);
    {   /* 1050d289 CALL 0x105090b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050d28eu);
        CALL_FN(105090b0);
    }
    s3_verify_return(c, 0x1050d28eu);
    s3_instruction(c, 0x1050d28eu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 1050d28e MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050d292u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 1050d292 MOV EAX,ESI */
    s3_instruction(c, 0x1050d294u, 1u, 0x5eull, 0x0ull);
    {   /* 1050d294 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050d295u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050d295 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050d29cu, 3u, 0x10c483ull, 0x0ull);
    {   /* 1050d29c ADD ESP,0x10 */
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
    s3_instruction(c, 0x1050d29fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050d29f RET */
}
void fn_1050d2d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050d2d0u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050d2d0 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050d2d6u, 6u, 0x1072c2000d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072c200u)) & 0xffu);  /* 1050d2d6 MOV CL,byte ptr [0x1072c200] */
    s3_instruction(c, 0x1050d2dcu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050d2dc PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d2deu, 5u, 0x1053f58e68ull, 0x0ull);
    {   /* 1050d2de PUSH 0x1053f58e */
        uint32_t v_ = 0x1053f58eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d2e3u, 1u, 0x50ull, 0x0ull);
    {   /* 1050d2e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d2e4u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050d2e4 MOV EAX,0x1 */
    s3_instruction(c, 0x1050d2e9u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050d2e9 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050d2ebu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050d2eb MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050d2f2u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050d319; }  /* 1050d2f2 JNE 0x1050d319 */
    s3_instruction(c, 0x1050d2f4u, 6u, 0x1072c2000509ull, 0x0ull);
    {   /* 1050d2f4 OR dword ptr [0x1072c200],EAX */
        uint32_t ad_ = 0x1072c200u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050d2fau, 5u, 0x1072c1b8b9ull, 0x0ull);
    c->r[1] = 0x1072c1b8u;  /* 1050d2fa MOV ECX,0x1072c1b8 */
    s3_instruction(c, 0x1050d2ffu, 8u, 0x82444c7ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(0x0u));  /* 1050d2ff MOV dword ptr [ESP + 0x8],0x0 */
    s3_instruction(c, 0x1050d307u, 5u, 0xffffff24e8ull, 0x0ull);
    {   /* 1050d307 CALL 0x1050d230 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050d30cu);
        CALL_FN(1050d230);
    }
    s3_verify_return(c, 0x1050d30cu);
    s3_instruction(c, 0x1050d30cu, 5u, 0x10540c4068ull, 0x0ull);
    {   /* 1050d30c PUSH 0x10540c40 */
        uint32_t v_ = 0x10540c40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d311u, 5u, 0xab2ae8ull, 0x0ull);
    {   /* 1050d311 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050d316u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050d316u);
    s3_instruction(c, 0x1050d316u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050d316 ADD ESP,0x4 */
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
L_1050d319: ;
    s3_instruction(c, 0x1050d319u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050d319 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050d31cu, 5u, 0x1072c1b8b8ull, 0x0ull);
    c->r[0] = 0x1072c1b8u;  /* 1050d31c MOV EAX,0x1072c1b8 */
    s3_instruction(c, 0x1050d321u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050d321 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050d328u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050d328 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050d32bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050d32b RET */
}
void fn_1050d3a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050d3a0u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050d3a0 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050d3a6u, 6u, 0x1072c2500d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072c250u)) & 0xffu);  /* 1050d3a6 MOV CL,byte ptr [0x1072c250] */
    s3_instruction(c, 0x1050d3acu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050d3ac PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d3aeu, 5u, 0x1053f5ae68ull, 0x0ull);
    {   /* 1050d3ae PUSH 0x1053f5ae */
        uint32_t v_ = 0x1053f5aeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d3b3u, 1u, 0x50ull, 0x0ull);
    {   /* 1050d3b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d3b4u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050d3b4 MOV EAX,0x1 */
    s3_instruction(c, 0x1050d3b9u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050d3b9 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050d3bbu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050d3bb MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050d3c2u, 2u, 0x5475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050d418; }  /* 1050d3c2 JNE 0x1050d418 */
    s3_instruction(c, 0x1050d3c4u, 6u, 0x1072c2500509ull, 0x0ull);
    {   /* 1050d3c4 OR dword ptr [0x1072c250],EAX */
        uint32_t ad_ = 0x1072c250u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050d3cau, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050d3ca PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d3cfu, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050d3cf PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d3d4u, 5u, 0x1055744468ull, 0x0ull);
    {   /* 1050d3d4 PUSH 0x10557444 */
        uint32_t v_ = 0x10557444u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d3d9u, 5u, 0x1055743068ull, 0x0ull);
    {   /* 1050d3d9 PUSH 0x10557430 */
        uint32_t v_ = 0x10557430u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d3deu, 5u, 0x1055741c68ull, 0x0ull);
    {   /* 1050d3de PUSH 0x1055741c */
        uint32_t v_ = 0x1055741cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d3e3u, 5u, 0x1055741c68ull, 0x0ull);
    {   /* 1050d3e3 PUSH 0x1055741c */
        uint32_t v_ = 0x1055741cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d3e8u, 2u, 0x6aull, 0x0ull);
    {   /* 1050d3e8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d3eau, 5u, 0x1f00168ull, 0x0ull);
    {   /* 1050d3ea PUSH 0x1f001 */
        uint32_t v_ = 0x1f001u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d3efu, 5u, 0x1072c208b9ull, 0x0ull);
    c->r[1] = 0x1072c208u;  /* 1050d3ef MOV ECX,0x1072c208 */
    s3_instruction(c, 0x1050d3f4u, 8u, 0x282444c7ull, 0x0ull);
    wr32((c->r[4] + 0x28u), (uint32_t)(0x0u));  /* 1050d3f4 MOV dword ptr [ESP + 0x28],0x0 */
    s3_instruction(c, 0x1050d3fcu, 5u, 0xffffee3fe8ull, 0x0ull);
    {   /* 1050d3fc CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050d401u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050d401u);
    s3_instruction(c, 0x1050d401u, 5u, 0x10540c5068ull, 0x0ull);
    {   /* 1050d401 PUSH 0x10540c50 */
        uint32_t v_ = 0x10540c50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d406u, 10u, 0x74101072c20805c7ull, 0x1055ull);
    wr32(0x1072c208u, (uint32_t)(0x10557410u));  /* 1050d406 MOV dword ptr [0x1072c208],0x10557410 */
    s3_instruction(c, 0x1050d410u, 5u, 0xaa2be8ull, 0x0ull);
    {   /* 1050d410 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050d415u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050d415u);
    s3_instruction(c, 0x1050d415u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050d415 ADD ESP,0x4 */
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
L_1050d418: ;
    s3_instruction(c, 0x1050d418u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050d418 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050d41bu, 5u, 0x1072c208b8ull, 0x0ull);
    c->r[0] = 0x1072c208u;  /* 1050d41b MOV EAX,0x1072c208 */
    s3_instruction(c, 0x1050d420u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050d420 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050d427u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050d427 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050d42au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050d42a RET */
}
void fn_1050d4f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050d4f0u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050d4f0 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050d4f6u, 6u, 0x1072c2a00d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072c2a0u)) & 0xffu);  /* 1050d4f6 MOV CL,byte ptr [0x1072c2a0] */
    s3_instruction(c, 0x1050d4fcu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050d4fc PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d4feu, 5u, 0x1053f5ce68ull, 0x0ull);
    {   /* 1050d4fe PUSH 0x1053f5ce */
        uint32_t v_ = 0x1053f5ceu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d503u, 1u, 0x50ull, 0x0ull);
    {   /* 1050d503 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d504u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050d504 MOV EAX,0x1 */
    s3_instruction(c, 0x1050d509u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050d509 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050d50bu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050d50b MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050d512u, 2u, 0x5475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050d568; }  /* 1050d512 JNE 0x1050d568 */
    s3_instruction(c, 0x1050d514u, 6u, 0x1072c2a00509ull, 0x0ull);
    {   /* 1050d514 OR dword ptr [0x1072c2a0],EAX */
        uint32_t ad_ = 0x1072c2a0u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050d51au, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050d51a PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d51fu, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050d51f PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d524u, 5u, 0x10556ffc68ull, 0x0ull);
    {   /* 1050d524 PUSH 0x10556ffc */
        uint32_t v_ = 0x10556ffcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d529u, 5u, 0x1055747c68ull, 0x0ull);
    {   /* 1050d529 PUSH 0x1055747c */
        uint32_t v_ = 0x1055747cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d52eu, 5u, 0x1055746468ull, 0x0ull);
    {   /* 1050d52e PUSH 0x10557464 */
        uint32_t v_ = 0x10557464u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d533u, 5u, 0x1055746468ull, 0x0ull);
    {   /* 1050d533 PUSH 0x10557464 */
        uint32_t v_ = 0x10557464u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d538u, 2u, 0x6aull, 0x0ull);
    {   /* 1050d538 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d53au, 5u, 0x101220868ull, 0x0ull);
    {   /* 1050d53a PUSH 0x1012208 */
        uint32_t v_ = 0x1012208u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d53fu, 5u, 0x1072c258b9ull, 0x0ull);
    c->r[1] = 0x1072c258u;  /* 1050d53f MOV ECX,0x1072c258 */
    s3_instruction(c, 0x1050d544u, 8u, 0x282444c7ull, 0x0ull);
    wr32((c->r[4] + 0x28u), (uint32_t)(0x0u));  /* 1050d544 MOV dword ptr [ESP + 0x28],0x0 */
    s3_instruction(c, 0x1050d54cu, 5u, 0xffffecefe8ull, 0x0ull);
    {   /* 1050d54c CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050d551u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050d551u);
    s3_instruction(c, 0x1050d551u, 5u, 0x10540c6068ull, 0x0ull);
    {   /* 1050d551 PUSH 0x10540c60 */
        uint32_t v_ = 0x10540c60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d556u, 10u, 0x74581072c25805c7ull, 0x1055ull);
    wr32(0x1072c258u, (uint32_t)(0x10557458u));  /* 1050d556 MOV dword ptr [0x1072c258],0x10557458 */
    s3_instruction(c, 0x1050d560u, 5u, 0xa8dbe8ull, 0x0ull);
    {   /* 1050d560 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050d565u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050d565u);
    s3_instruction(c, 0x1050d565u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050d565 ADD ESP,0x4 */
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
L_1050d568: ;
    s3_instruction(c, 0x1050d568u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050d568 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050d56bu, 5u, 0x1072c258b8ull, 0x0ull);
    c->r[0] = 0x1072c258u;  /* 1050d56b MOV EAX,0x1072c258 */
    s3_instruction(c, 0x1050d570u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050d570 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050d577u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050d577 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050d57au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050d57a RET */
}
void fn_1050d630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050d630u, 2u, 0xff6aull, 0x0ull);
    {   /* 1050d630 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d632u, 5u, 0x1053f60868ull, 0x0ull);
    {   /* 1050d632 PUSH 0x1053f608 */
        uint32_t v_ = 0x1053f608u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d637u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050d637 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050d63du, 1u, 0x50ull, 0x0ull);
    {   /* 1050d63d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d63eu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050d63e MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050d645u, 1u, 0x51ull, 0x0ull);
    {   /* 1050d645 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d646u, 1u, 0x56ull, 0x0ull);
    {   /* 1050d646 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d647u, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050d647 PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d64cu, 5u, 0x105574fc68ull, 0x0ull);
    {   /* 1050d64c PUSH 0x105574fc */
        uint32_t v_ = 0x105574fcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d651u, 5u, 0x10556ffc68ull, 0x0ull);
    {   /* 1050d651 PUSH 0x10556ffc */
        uint32_t v_ = 0x10556ffcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d656u, 5u, 0x105574e868ull, 0x0ull);
    {   /* 1050d656 PUSH 0x105574e8 */
        uint32_t v_ = 0x105574e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d65bu, 5u, 0x105574d468ull, 0x0ull);
    {   /* 1050d65b PUSH 0x105574d4 */
        uint32_t v_ = 0x105574d4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d660u, 5u, 0x105574d468ull, 0x0ull);
    {   /* 1050d660 PUSH 0x105574d4 */
        uint32_t v_ = 0x105574d4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d665u, 2u, 0x96aull, 0x0ull);
    {   /* 1050d665 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d667u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1050d667 MOV ESI,ECX */
    s3_instruction(c, 0x1050d669u, 5u, 0x200810268ull, 0x0ull);
    {   /* 1050d669 PUSH 0x2008102 */
        uint32_t v_ = 0x2008102u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d66eu, 4u, 0x24247489ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[6]));  /* 1050d66e MOV dword ptr [ESP + 0x24],ESI */
    s3_instruction(c, 0x1050d672u, 5u, 0xffffebc9e8ull, 0x0ull);
    {   /* 1050d672 CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050d677u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050d677u);
    s3_instruction(c, 0x1050d677u, 2u, 0x16aull, 0x0ull);
    {   /* 1050d677 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d679u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050d679 MOV ECX,ESI */
    s3_instruction(c, 0x1050d67bu, 8u, 0x142444c7ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(0x0u));  /* 1050d67b MOV dword ptr [ESP + 0x14],0x0 */
    s3_instruction(c, 0x1050d683u, 6u, 0x105574c806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x105574c8u));  /* 1050d683 MOV dword ptr [ESI],0x105574c8 */
    s3_instruction(c, 0x1050d689u, 5u, 0xffffba52e8ull, 0x0ull);
    {   /* 1050d689 CALL 0x105090e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050d68eu);
        CALL_FN(105090e0);
    }
    s3_verify_return(c, 0x1050d68eu);
    s3_instruction(c, 0x1050d68eu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 1050d68e MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050d692u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 1050d692 MOV EAX,ESI */
    s3_instruction(c, 0x1050d694u, 1u, 0x5eull, 0x0ull);
    {   /* 1050d694 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050d695u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050d695 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050d69cu, 3u, 0x10c483ull, 0x0ull);
    {   /* 1050d69c ADD ESP,0x10 */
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
    s3_instruction(c, 0x1050d69fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050d69f RET */
}
void fn_1050d6d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050d6d0u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050d6d0 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050d6d6u, 6u, 0x1072c3400d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072c340u)) & 0xffu);  /* 1050d6d6 MOV CL,byte ptr [0x1072c340] */
    s3_instruction(c, 0x1050d6dcu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050d6dc PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d6deu, 5u, 0x1053f62e68ull, 0x0ull);
    {   /* 1050d6de PUSH 0x1053f62e */
        uint32_t v_ = 0x1053f62eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d6e3u, 1u, 0x50ull, 0x0ull);
    {   /* 1050d6e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d6e4u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050d6e4 MOV EAX,0x1 */
    s3_instruction(c, 0x1050d6e9u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050d6e9 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050d6ebu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050d6eb MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050d6f2u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050d719; }  /* 1050d6f2 JNE 0x1050d719 */
    s3_instruction(c, 0x1050d6f4u, 6u, 0x1072c3400509ull, 0x0ull);
    {   /* 1050d6f4 OR dword ptr [0x1072c340],EAX */
        uint32_t ad_ = 0x1072c340u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050d6fau, 5u, 0x1072c2f8b9ull, 0x0ull);
    c->r[1] = 0x1072c2f8u;  /* 1050d6fa MOV ECX,0x1072c2f8 */
    s3_instruction(c, 0x1050d6ffu, 8u, 0x82444c7ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(0x0u));  /* 1050d6ff MOV dword ptr [ESP + 0x8],0x0 */
    s3_instruction(c, 0x1050d707u, 5u, 0xffffff24e8ull, 0x0ull);
    {   /* 1050d707 CALL 0x1050d630 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050d70cu);
        CALL_FN(1050d630);
    }
    s3_verify_return(c, 0x1050d70cu);
    s3_instruction(c, 0x1050d70cu, 5u, 0x10540c8068ull, 0x0ull);
    {   /* 1050d70c PUSH 0x10540c80 */
        uint32_t v_ = 0x10540c80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d711u, 5u, 0xa72ae8ull, 0x0ull);
    {   /* 1050d711 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050d716u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050d716u);
    s3_instruction(c, 0x1050d716u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050d716 ADD ESP,0x4 */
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
L_1050d719: ;
    s3_instruction(c, 0x1050d719u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050d719 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050d71cu, 5u, 0x1072c2f8b8ull, 0x0ull);
    c->r[0] = 0x1072c2f8u;  /* 1050d71c MOV EAX,0x1072c2f8 */
    s3_instruction(c, 0x1050d721u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050d721 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050d728u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050d728 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050d72bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050d72b RET */
}
void fn_1050d7a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050d7a0u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050d7a0 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050d7a6u, 6u, 0x1072c3900d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072c390u)) & 0xffu);  /* 1050d7a6 MOV CL,byte ptr [0x1072c390] */
    s3_instruction(c, 0x1050d7acu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050d7ac PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d7aeu, 5u, 0x1053f64e68ull, 0x0ull);
    {   /* 1050d7ae PUSH 0x1053f64e */
        uint32_t v_ = 0x1053f64eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d7b3u, 1u, 0x50ull, 0x0ull);
    {   /* 1050d7b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d7b4u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050d7b4 MOV EAX,0x1 */
    s3_instruction(c, 0x1050d7b9u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050d7b9 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050d7bbu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050d7bb MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050d7c2u, 2u, 0x5475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050d818; }  /* 1050d7c2 JNE 0x1050d818 */
    s3_instruction(c, 0x1050d7c4u, 6u, 0x1072c3900509ull, 0x0ull);
    {   /* 1050d7c4 OR dword ptr [0x1072c390],EAX */
        uint32_t ad_ = 0x1072c390u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050d7cau, 5u, 0x1054f25868ull, 0x0ull);
    {   /* 1050d7ca PUSH 0x1054f258 */
        uint32_t v_ = 0x1054f258u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d7cfu, 5u, 0x1055755068ull, 0x0ull);
    {   /* 1050d7cf PUSH 0x10557550 */
        uint32_t v_ = 0x10557550u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d7d4u, 5u, 0x1055704c68ull, 0x0ull);
    {   /* 1050d7d4 PUSH 0x1055704c */
        uint32_t v_ = 0x1055704cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d7d9u, 5u, 0x1055754868ull, 0x0ull);
    {   /* 1050d7d9 PUSH 0x10557548 */
        uint32_t v_ = 0x10557548u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d7deu, 5u, 0x1055754068ull, 0x0ull);
    {   /* 1050d7de PUSH 0x10557540 */
        uint32_t v_ = 0x10557540u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d7e3u, 5u, 0x1055754068ull, 0x0ull);
    {   /* 1050d7e3 PUSH 0x10557540 */
        uint32_t v_ = 0x10557540u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d7e8u, 2u, 0x6aull, 0x0ull);
    {   /* 1050d7e8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d7eau, 5u, 0x1701168ull, 0x0ull);
    {   /* 1050d7ea PUSH 0x17011 */
        uint32_t v_ = 0x17011u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d7efu, 5u, 0x1072c348b9ull, 0x0ull);
    c->r[1] = 0x1072c348u;  /* 1050d7ef MOV ECX,0x1072c348 */
    s3_instruction(c, 0x1050d7f4u, 8u, 0x282444c7ull, 0x0ull);
    wr32((c->r[4] + 0x28u), (uint32_t)(0x0u));  /* 1050d7f4 MOV dword ptr [ESP + 0x28],0x0 */
    s3_instruction(c, 0x1050d7fcu, 5u, 0xffffea3fe8ull, 0x0ull);
    {   /* 1050d7fc CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050d801u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050d801u);
    s3_instruction(c, 0x1050d801u, 5u, 0x10540c9068ull, 0x0ull);
    {   /* 1050d801 PUSH 0x10540c90 */
        uint32_t v_ = 0x10540c90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d806u, 10u, 0x75341072c34805c7ull, 0x1055ull);
    wr32(0x1072c348u, (uint32_t)(0x10557534u));  /* 1050d806 MOV dword ptr [0x1072c348],0x10557534 */
    s3_instruction(c, 0x1050d810u, 5u, 0xa62be8ull, 0x0ull);
    {   /* 1050d810 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050d815u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050d815u);
    s3_instruction(c, 0x1050d815u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050d815 ADD ESP,0x4 */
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
L_1050d818: ;
    s3_instruction(c, 0x1050d818u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050d818 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050d81bu, 5u, 0x1072c348b8ull, 0x0ull);
    c->r[0] = 0x1072c348u;  /* 1050d81b MOV EAX,0x1072c348 */
    s3_instruction(c, 0x1050d820u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050d820 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050d827u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050d827 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050d82au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050d82a RET */
}
void fn_1050d830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050d830u, 2u, 0xff6aull, 0x0ull);
    {   /* 1050d830 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d832u, 5u, 0x1053f66868ull, 0x0ull);
    {   /* 1050d832 PUSH 0x1053f668 */
        uint32_t v_ = 0x1053f668u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d837u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050d837 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050d83du, 1u, 0x50ull, 0x0ull);
    {   /* 1050d83d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d83eu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050d83e MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050d845u, 1u, 0x51ull, 0x0ull);
    {   /* 1050d845 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d846u, 1u, 0x56ull, 0x0ull);
    {   /* 1050d846 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d847u, 5u, 0x105575f068ull, 0x0ull);
    {   /* 1050d847 PUSH 0x105575f0 */
        uint32_t v_ = 0x105575f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d84cu, 5u, 0x105575bc68ull, 0x0ull);
    {   /* 1050d84c PUSH 0x105575bc */
        uint32_t v_ = 0x105575bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d851u, 5u, 0x1055704c68ull, 0x0ull);
    {   /* 1050d851 PUSH 0x1055704c */
        uint32_t v_ = 0x1055704cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d856u, 5u, 0x105575a868ull, 0x0ull);
    {   /* 1050d856 PUSH 0x105575a8 */
        uint32_t v_ = 0x105575a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d85bu, 5u, 0x105575a068ull, 0x0ull);
    {   /* 1050d85b PUSH 0x105575a0 */
        uint32_t v_ = 0x105575a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d860u, 5u, 0x1055758868ull, 0x0ull);
    {   /* 1050d860 PUSH 0x10557588 */
        uint32_t v_ = 0x10557588u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d865u, 2u, 0x6aull, 0x0ull);
    {   /* 1050d865 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d867u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1050d867 MOV ESI,ECX */
    s3_instruction(c, 0x1050d869u, 5u, 0x1700b68ull, 0x0ull);
    {   /* 1050d869 PUSH 0x1700b */
        uint32_t v_ = 0x1700bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d86eu, 4u, 0x24247489ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[6]));  /* 1050d86e MOV dword ptr [ESP + 0x24],ESI */
    s3_instruction(c, 0x1050d872u, 5u, 0xffffe9c9e8ull, 0x0ull);
    {   /* 1050d872 CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050d877u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050d877u);
    s3_instruction(c, 0x1050d877u, 2u, 0x6aull, 0x0ull);
    {   /* 1050d877 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d879u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050d879 MOV ECX,ESI */
    s3_instruction(c, 0x1050d87bu, 8u, 0x142444c7ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(0x0u));  /* 1050d87b MOV dword ptr [ESP + 0x14],0x0 */
    s3_instruction(c, 0x1050d883u, 6u, 0x1055757c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x1055757cu));  /* 1050d883 MOV dword ptr [ESI],0x1055757c */
    s3_instruction(c, 0x1050d889u, 5u, 0xffffb822e8ull, 0x0ull);
    {   /* 1050d889 CALL 0x105090b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050d88eu);
        CALL_FN(105090b0);
    }
    s3_verify_return(c, 0x1050d88eu);
    s3_instruction(c, 0x1050d88eu, 2u, 0x16aull, 0x0ull);
    {   /* 1050d88e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d890u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050d890 MOV ECX,ESI */
    s3_instruction(c, 0x1050d892u, 5u, 0xffffb829e8ull, 0x0ull);
    {   /* 1050d892 CALL 0x105090c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050d897u);
        CALL_FN(105090c0);
    }
    s3_verify_return(c, 0x1050d897u);
    s3_instruction(c, 0x1050d897u, 5u, 0x1000000c68ull, 0x0ull);
    {   /* 1050d897 PUSH 0x1000000c */
        uint32_t v_ = 0x1000000cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d89cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050d89c MOV ECX,ESI */
    s3_instruction(c, 0x1050d89eu, 5u, 0xffffb84de8ull, 0x0ull);
    {   /* 1050d89e CALL 0x105090f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050d8a3u);
        CALL_FN(105090f0);
    }
    s3_verify_return(c, 0x1050d8a3u);
    s3_instruction(c, 0x1050d8a3u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 1050d8a3 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050d8a7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 1050d8a7 MOV EAX,ESI */
    s3_instruction(c, 0x1050d8a9u, 1u, 0x5eull, 0x0ull);
    {   /* 1050d8a9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050d8aau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050d8aa MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050d8b1u, 3u, 0x10c483ull, 0x0ull);
    {   /* 1050d8b1 ADD ESP,0x10 */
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
    s3_instruction(c, 0x1050d8b4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050d8b4 RET */
}
void fn_1050d8d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050d8d0u, 2u, 0xff6aull, 0x0ull);
    {   /* 1050d8d0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d8d2u, 5u, 0x1053f68868ull, 0x0ull);
    {   /* 1050d8d2 PUSH 0x1053f688 */
        uint32_t v_ = 0x1053f688u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d8d7u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050d8d7 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050d8ddu, 1u, 0x50ull, 0x0ull);
    {   /* 1050d8dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d8deu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050d8de MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050d8e5u, 1u, 0x51ull, 0x0ull);
    {   /* 1050d8e5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d8e6u, 1u, 0x56ull, 0x0ull);
    {   /* 1050d8e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d8e7u, 5u, 0x105575f068ull, 0x0ull);
    {   /* 1050d8e7 PUSH 0x105575f0 */
        uint32_t v_ = 0x105575f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d8ecu, 5u, 0x105575bc68ull, 0x0ull);
    {   /* 1050d8ec PUSH 0x105575bc */
        uint32_t v_ = 0x105575bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d8f1u, 5u, 0x1055704c68ull, 0x0ull);
    {   /* 1050d8f1 PUSH 0x1055704c */
        uint32_t v_ = 0x1055704cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d8f6u, 5u, 0x1055774068ull, 0x0ull);
    {   /* 1050d8f6 PUSH 0x10557740 */
        uint32_t v_ = 0x10557740u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d8fbu, 5u, 0x1055773068ull, 0x0ull);
    {   /* 1050d8fb PUSH 0x10557730 */
        uint32_t v_ = 0x10557730u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d900u, 5u, 0x1055771068ull, 0x0ull);
    {   /* 1050d900 PUSH 0x10557710 */
        uint32_t v_ = 0x10557710u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d905u, 2u, 0x6aull, 0x0ull);
    {   /* 1050d905 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d907u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1050d907 MOV ESI,ECX */
    s3_instruction(c, 0x1050d909u, 5u, 0x1f00c68ull, 0x0ull);
    {   /* 1050d909 PUSH 0x1f00c */
        uint32_t v_ = 0x1f00cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d90eu, 4u, 0x24247489ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[6]));  /* 1050d90e MOV dword ptr [ESP + 0x24],ESI */
    s3_instruction(c, 0x1050d912u, 5u, 0xffffe929e8ull, 0x0ull);
    {   /* 1050d912 CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050d917u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050d917u);
    s3_instruction(c, 0x1050d917u, 2u, 0x16aull, 0x0ull);
    {   /* 1050d917 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d919u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050d919 MOV ECX,ESI */
    s3_instruction(c, 0x1050d91bu, 8u, 0x142444c7ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(0x0u));  /* 1050d91b MOV dword ptr [ESP + 0x14],0x0 */
    s3_instruction(c, 0x1050d923u, 6u, 0x1055770406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x10557704u));  /* 1050d923 MOV dword ptr [ESI],0x10557704 */
    s3_instruction(c, 0x1050d929u, 5u, 0xffffb792e8ull, 0x0ull);
    {   /* 1050d929 CALL 0x105090c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050d92eu);
        CALL_FN(105090c0);
    }
    s3_verify_return(c, 0x1050d92eu);
    s3_instruction(c, 0x1050d92eu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 1050d92e MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050d932u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 1050d932 MOV EAX,ESI */
    s3_instruction(c, 0x1050d934u, 1u, 0x5eull, 0x0ull);
    {   /* 1050d934 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050d935u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050d935 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050d93cu, 3u, 0x10c483ull, 0x0ull);
    {   /* 1050d93c ADD ESP,0x10 */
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
    s3_instruction(c, 0x1050d93fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050d93f RET */
}
void fn_1050d970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050d970u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050d970 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050d976u, 6u, 0x1072c3e00d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072c3e0u)) & 0xffu);  /* 1050d976 MOV CL,byte ptr [0x1072c3e0] */
    s3_instruction(c, 0x1050d97cu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050d97c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d97eu, 5u, 0x1053f6ae68ull, 0x0ull);
    {   /* 1050d97e PUSH 0x1053f6ae */
        uint32_t v_ = 0x1053f6aeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d983u, 1u, 0x50ull, 0x0ull);
    {   /* 1050d983 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d984u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050d984 MOV EAX,0x1 */
    s3_instruction(c, 0x1050d989u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050d989 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050d98bu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050d98b MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050d992u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050d9b9; }  /* 1050d992 JNE 0x1050d9b9 */
    s3_instruction(c, 0x1050d994u, 6u, 0x1072c3e00509ull, 0x0ull);
    {   /* 1050d994 OR dword ptr [0x1072c3e0],EAX */
        uint32_t ad_ = 0x1072c3e0u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050d99au, 5u, 0x1072c398b9ull, 0x0ull);
    c->r[1] = 0x1072c398u;  /* 1050d99a MOV ECX,0x1072c398 */
    s3_instruction(c, 0x1050d99fu, 8u, 0x82444c7ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(0x0u));  /* 1050d99f MOV dword ptr [ESP + 0x8],0x0 */
    s3_instruction(c, 0x1050d9a7u, 5u, 0xfffffe84e8ull, 0x0ull);
    {   /* 1050d9a7 CALL 0x1050d830 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050d9acu);
        CALL_FN(1050d830);
    }
    s3_verify_return(c, 0x1050d9acu);
    s3_instruction(c, 0x1050d9acu, 5u, 0x10540ca068ull, 0x0ull);
    {   /* 1050d9ac PUSH 0x10540ca0 */
        uint32_t v_ = 0x10540ca0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d9b1u, 5u, 0xa48ae8ull, 0x0ull);
    {   /* 1050d9b1 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050d9b6u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050d9b6u);
    s3_instruction(c, 0x1050d9b6u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050d9b6 ADD ESP,0x4 */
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
L_1050d9b9: ;
    s3_instruction(c, 0x1050d9b9u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050d9b9 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050d9bcu, 5u, 0x1072c398b8ull, 0x0ull);
    c->r[0] = 0x1072c398u;  /* 1050d9bc MOV EAX,0x1072c398 */
    s3_instruction(c, 0x1050d9c1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050d9c1 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050d9c8u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050d9c8 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050d9cbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050d9cb RET */
}
void fn_1050d9f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050d9f0u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050d9f0 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050d9f6u, 6u, 0x1072c4300d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072c430u)) & 0xffu);  /* 1050d9f6 MOV CL,byte ptr [0x1072c430] */
    s3_instruction(c, 0x1050d9fcu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050d9fc PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050d9feu, 5u, 0x1053f6ce68ull, 0x0ull);
    {   /* 1050d9fe PUSH 0x1053f6ce */
        uint32_t v_ = 0x1053f6ceu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050da03u, 1u, 0x50ull, 0x0ull);
    {   /* 1050da03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050da04u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050da04 MOV EAX,0x1 */
    s3_instruction(c, 0x1050da09u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050da09 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050da0bu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050da0b MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050da12u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050da39; }  /* 1050da12 JNE 0x1050da39 */
    s3_instruction(c, 0x1050da14u, 6u, 0x1072c4300509ull, 0x0ull);
    {   /* 1050da14 OR dword ptr [0x1072c430],EAX */
        uint32_t ad_ = 0x1072c430u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050da1au, 5u, 0x1072c3e8b9ull, 0x0ull);
    c->r[1] = 0x1072c3e8u;  /* 1050da1a MOV ECX,0x1072c3e8 */
    s3_instruction(c, 0x1050da1fu, 8u, 0x82444c7ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(0x0u));  /* 1050da1f MOV dword ptr [ESP + 0x8],0x0 */
    s3_instruction(c, 0x1050da27u, 5u, 0xfffffea4e8ull, 0x0ull);
    {   /* 1050da27 CALL 0x1050d8d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050da2cu);
        CALL_FN(1050d8d0);
    }
    s3_verify_return(c, 0x1050da2cu);
    s3_instruction(c, 0x1050da2cu, 5u, 0x10540cb068ull, 0x0ull);
    {   /* 1050da2c PUSH 0x10540cb0 */
        uint32_t v_ = 0x10540cb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050da31u, 5u, 0xa40ae8ull, 0x0ull);
    {   /* 1050da31 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050da36u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050da36u);
    s3_instruction(c, 0x1050da36u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050da36 ADD ESP,0x4 */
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
L_1050da39: ;
    s3_instruction(c, 0x1050da39u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050da39 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050da3cu, 5u, 0x1072c3e8b8ull, 0x0ull);
    c->r[0] = 0x1072c3e8u;  /* 1050da3c MOV EAX,0x1072c3e8 */
    s3_instruction(c, 0x1050da41u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050da41 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050da48u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050da48 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050da4bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050da4b RET */
}
void fn_1050dac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050dac0u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050dac0 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050dac6u, 6u, 0x1072c4800d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072c480u)) & 0xffu);  /* 1050dac6 MOV CL,byte ptr [0x1072c480] */
    s3_instruction(c, 0x1050daccu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050dacc PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050daceu, 5u, 0x1053f6ee68ull, 0x0ull);
    {   /* 1050dace PUSH 0x1053f6ee */
        uint32_t v_ = 0x1053f6eeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dad3u, 1u, 0x50ull, 0x0ull);
    {   /* 1050dad3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dad4u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050dad4 MOV EAX,0x1 */
    s3_instruction(c, 0x1050dad9u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050dad9 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050dadbu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050dadb MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050dae2u, 2u, 0x5775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050db3b; }  /* 1050dae2 JNE 0x1050db3b */
    s3_instruction(c, 0x1050dae4u, 6u, 0x1072c4800509ull, 0x0ull);
    {   /* 1050dae4 OR dword ptr [0x1072c480],EAX */
        uint32_t ad_ = 0x1072c480u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050daeau, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050daea PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050daefu, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050daef PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050daf4u, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050daf4 PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050daf9u, 5u, 0x1055777c68ull, 0x0ull);
    {   /* 1050daf9 PUSH 0x1055777c */
        uint32_t v_ = 0x1055777cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dafeu, 5u, 0x1055777068ull, 0x0ull);
    {   /* 1050dafe PUSH 0x10557770 */
        uint32_t v_ = 0x10557770u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050db03u, 5u, 0x1055777068ull, 0x0ull);
    {   /* 1050db03 PUSH 0x10557770 */
        uint32_t v_ = 0x10557770u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050db08u, 5u, 0x7fffffff68ull, 0x0ull);
    {   /* 1050db08 PUSH 0x7fffffff */
        uint32_t v_ = 0x7fffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050db0du, 5u, 0x1000268ull, 0x0ull);
    {   /* 1050db0d PUSH 0x10002 */
        uint32_t v_ = 0x10002u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050db12u, 5u, 0x1072c438b9ull, 0x0ull);
    c->r[1] = 0x1072c438u;  /* 1050db12 MOV ECX,0x1072c438 */
    s3_instruction(c, 0x1050db17u, 8u, 0x282444c7ull, 0x0ull);
    wr32((c->r[4] + 0x28u), (uint32_t)(0x0u));  /* 1050db17 MOV dword ptr [ESP + 0x28],0x0 */
    s3_instruction(c, 0x1050db1fu, 5u, 0xffffe71ce8ull, 0x0ull);
    {   /* 1050db1f CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050db24u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050db24u);
    s3_instruction(c, 0x1050db24u, 5u, 0x10540cc068ull, 0x0ull);
    {   /* 1050db24 PUSH 0x10540cc0 */
        uint32_t v_ = 0x10540cc0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050db29u, 10u, 0x77641072c43805c7ull, 0x1055ull);
    wr32(0x1072c438u, (uint32_t)(0x10557764u));  /* 1050db29 MOV dword ptr [0x1072c438],0x10557764 */
    s3_instruction(c, 0x1050db33u, 5u, 0xa308e8ull, 0x0ull);
    {   /* 1050db33 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050db38u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050db38u);
    s3_instruction(c, 0x1050db38u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050db38 ADD ESP,0x4 */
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
L_1050db3b: ;
    s3_instruction(c, 0x1050db3bu, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050db3b MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050db3eu, 5u, 0x1072c438b8ull, 0x0ull);
    c->r[0] = 0x1072c438u;  /* 1050db3e MOV EAX,0x1072c438 */
    s3_instruction(c, 0x1050db43u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050db43 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050db4au, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050db4a ADD ESP,0xc */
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
    s3_instruction(c, 0x1050db4du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050db4d RET */
}
void fn_1050db50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050db50u, 2u, 0xff6aull, 0x0ull);
    {   /* 1050db50 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050db52u, 5u, 0x1053f70868ull, 0x0ull);
    {   /* 1050db52 PUSH 0x1053f708 */
        uint32_t v_ = 0x1053f708u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050db57u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050db57 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050db5du, 1u, 0x50ull, 0x0ull);
    {   /* 1050db5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050db5eu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050db5e MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050db65u, 1u, 0x51ull, 0x0ull);
    {   /* 1050db65 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050db66u, 1u, 0x56ull, 0x0ull);
    {   /* 1050db66 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050db67u, 5u, 0x1055782868ull, 0x0ull);
    {   /* 1050db67 PUSH 0x10557828 */
        uint32_t v_ = 0x10557828u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050db6cu, 5u, 0x105577f468ull, 0x0ull);
    {   /* 1050db6c PUSH 0x105577f4 */
        uint32_t v_ = 0x105577f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050db71u, 5u, 0x1055704c68ull, 0x0ull);
    {   /* 1050db71 PUSH 0x1055704c */
        uint32_t v_ = 0x1055704cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050db76u, 5u, 0x105577e868ull, 0x0ull);
    {   /* 1050db76 PUSH 0x105577e8 */
        uint32_t v_ = 0x105577e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050db7bu, 5u, 0x105577e068ull, 0x0ull);
    {   /* 1050db7b PUSH 0x105577e0 */
        uint32_t v_ = 0x105577e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050db80u, 5u, 0x105577cc68ull, 0x0ull);
    {   /* 1050db80 PUSH 0x105577cc */
        uint32_t v_ = 0x105577ccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050db85u, 2u, 0x296aull, 0x0ull);
    {   /* 1050db85 PUSH 0x29 */
        uint32_t v_ = 0x29u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050db87u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1050db87 MOV ESI,ECX */
    s3_instruction(c, 0x1050db89u, 5u, 0x1200c68ull, 0x0ull);
    {   /* 1050db89 PUSH 0x1200c */
        uint32_t v_ = 0x1200cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050db8eu, 4u, 0x24247489ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[6]));  /* 1050db8e MOV dword ptr [ESP + 0x24],ESI */
    s3_instruction(c, 0x1050db92u, 5u, 0xffffe6a9e8ull, 0x0ull);
    {   /* 1050db92 CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050db97u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050db97u);
    s3_instruction(c, 0x1050db97u, 5u, 0x105577e068ull, 0x0ull);
    {   /* 1050db97 PUSH 0x105577e0 */
        uint32_t v_ = 0x105577e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050db9cu, 2u, 0x16aull, 0x0ull);
    {   /* 1050db9c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050db9eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050db9e MOV ECX,ESI */
    s3_instruction(c, 0x1050dba0u, 8u, 0x182444c7ull, 0x0ull);
    wr32((c->r[4] + 0x18u), (uint32_t)(0x0u));  /* 1050dba0 MOV dword ptr [ESP + 0x18],0x0 */
    s3_instruction(c, 0x1050dba8u, 6u, 0x105577c006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x105577c0u));  /* 1050dba8 MOV dword ptr [ESI],0x105577c0 */
    s3_instruction(c, 0x1050dbaeu, 5u, 0xffffe50de8ull, 0x0ull);
    {   /* 1050dbae CALL 0x1050c0c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050dbb3u);
        CALL_FN(1050c0c0);
    }
    s3_verify_return(c, 0x1050dbb3u);
    s3_instruction(c, 0x1050dbb3u, 2u, 0x16aull, 0x0ull);
    {   /* 1050dbb3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dbb5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050dbb5 MOV ECX,ESI */
    s3_instruction(c, 0x1050dbb7u, 5u, 0xffffb504e8ull, 0x0ull);
    {   /* 1050dbb7 CALL 0x105090c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050dbbcu);
        CALL_FN(105090c0);
    }
    s3_verify_return(c, 0x1050dbbcu);
    s3_instruction(c, 0x1050dbbcu, 5u, 0x1055778c68ull, 0x0ull);
    {   /* 1050dbbc PUSH 0x1055778c */
        uint32_t v_ = 0x1055778cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dbc1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050dbc1 MOV ECX,ESI */
    s3_instruction(c, 0x1050dbc3u, 5u, 0xffffe248e8ull, 0x0ull);
    {   /* 1050dbc3 CALL 0x1050be10 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050dbc8u);
        CALL_FN(1050be10);
    }
    s3_verify_return(c, 0x1050dbc8u);
    s3_instruction(c, 0x1050dbc8u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 1050dbc8 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050dbccu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 1050dbcc MOV EAX,ESI */
    s3_instruction(c, 0x1050dbceu, 1u, 0x5eull, 0x0ull);
    {   /* 1050dbce POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050dbcfu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050dbcf MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050dbd6u, 3u, 0x10c483ull, 0x0ull);
    {   /* 1050dbd6 ADD ESP,0x10 */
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
    s3_instruction(c, 0x1050dbd9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050dbd9 RET */
}
void fn_1050dc00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050dc00u, 2u, 0xff6aull, 0x0ull);
    {   /* 1050dc00 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dc02u, 5u, 0x1053f72868ull, 0x0ull);
    {   /* 1050dc02 PUSH 0x1053f728 */
        uint32_t v_ = 0x1053f728u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dc07u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050dc07 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050dc0du, 1u, 0x50ull, 0x0ull);
    {   /* 1050dc0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dc0eu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050dc0e MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050dc15u, 1u, 0x51ull, 0x0ull);
    {   /* 1050dc15 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dc16u, 1u, 0x56ull, 0x0ull);
    {   /* 1050dc16 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dc17u, 5u, 0x1055782868ull, 0x0ull);
    {   /* 1050dc17 PUSH 0x10557828 */
        uint32_t v_ = 0x10557828u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dc1cu, 5u, 0x1055798468ull, 0x0ull);
    {   /* 1050dc1c PUSH 0x10557984 */
        uint32_t v_ = 0x10557984u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dc21u, 5u, 0x1055704c68ull, 0x0ull);
    {   /* 1050dc21 PUSH 0x1055704c */
        uint32_t v_ = 0x1055704cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dc26u, 5u, 0x1055797068ull, 0x0ull);
    {   /* 1050dc26 PUSH 0x10557970 */
        uint32_t v_ = 0x10557970u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dc2bu, 5u, 0x1055796068ull, 0x0ull);
    {   /* 1050dc2b PUSH 0x10557960 */
        uint32_t v_ = 0x10557960u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dc30u, 5u, 0x1055794468ull, 0x0ull);
    {   /* 1050dc30 PUSH 0x10557944 */
        uint32_t v_ = 0x10557944u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dc35u, 2u, 0x296aull, 0x0ull);
    {   /* 1050dc35 PUSH 0x29 */
        uint32_t v_ = 0x29u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dc37u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1050dc37 MOV ESI,ECX */
    s3_instruction(c, 0x1050dc39u, 5u, 0x1f01368ull, 0x0ull);
    {   /* 1050dc39 PUSH 0x1f013 */
        uint32_t v_ = 0x1f013u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dc3eu, 4u, 0x24247489ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[6]));  /* 1050dc3e MOV dword ptr [ESP + 0x24],ESI */
    s3_instruction(c, 0x1050dc42u, 5u, 0xffffe5f9e8ull, 0x0ull);
    {   /* 1050dc42 CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050dc47u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050dc47u);
    s3_instruction(c, 0x1050dc47u, 5u, 0x1055796068ull, 0x0ull);
    {   /* 1050dc47 PUSH 0x10557960 */
        uint32_t v_ = 0x10557960u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dc4cu, 2u, 0x26aull, 0x0ull);
    {   /* 1050dc4c PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dc4eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050dc4e MOV ECX,ESI */
    s3_instruction(c, 0x1050dc50u, 8u, 0x182444c7ull, 0x0ull);
    wr32((c->r[4] + 0x18u), (uint32_t)(0x0u));  /* 1050dc50 MOV dword ptr [ESP + 0x18],0x0 */
    s3_instruction(c, 0x1050dc58u, 6u, 0x1055793806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x10557938u));  /* 1050dc58 MOV dword ptr [ESI],0x10557938 */
    s3_instruction(c, 0x1050dc5eu, 5u, 0xffffe45de8ull, 0x0ull);
    {   /* 1050dc5e CALL 0x1050c0c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050dc63u);
        CALL_FN(1050c0c0);
    }
    s3_verify_return(c, 0x1050dc63u);
    s3_instruction(c, 0x1050dc63u, 2u, 0x16aull, 0x0ull);
    {   /* 1050dc63 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dc65u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050dc65 MOV ECX,ESI */
    s3_instruction(c, 0x1050dc67u, 5u, 0xffffb454e8ull, 0x0ull);
    {   /* 1050dc67 CALL 0x105090c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050dc6cu);
        CALL_FN(105090c0);
    }
    s3_verify_return(c, 0x1050dc6cu);
    s3_instruction(c, 0x1050dc6cu, 5u, 0x1055778c68ull, 0x0ull);
    {   /* 1050dc6c PUSH 0x1055778c */
        uint32_t v_ = 0x1055778cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dc71u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050dc71 MOV ECX,ESI */
    s3_instruction(c, 0x1050dc73u, 5u, 0xffffe198e8ull, 0x0ull);
    {   /* 1050dc73 CALL 0x1050be10 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050dc78u);
        CALL_FN(1050be10);
    }
    s3_verify_return(c, 0x1050dc78u);
    s3_instruction(c, 0x1050dc78u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 1050dc78 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050dc7cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 1050dc7c MOV EAX,ESI */
    s3_instruction(c, 0x1050dc7eu, 1u, 0x5eull, 0x0ull);
    {   /* 1050dc7e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050dc7fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050dc7f MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050dc86u, 3u, 0x10c483ull, 0x0ull);
    {   /* 1050dc86 ADD ESP,0x10 */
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
    s3_instruction(c, 0x1050dc89u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050dc89 RET */
}
void fn_1050dcd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050dcd0u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050dcd0 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050dcd6u, 6u, 0x1072c4d00d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072c4d0u)) & 0xffu);  /* 1050dcd6 MOV CL,byte ptr [0x1072c4d0] */
    s3_instruction(c, 0x1050dcdcu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050dcdc PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dcdeu, 5u, 0x1053f74e68ull, 0x0ull);
    {   /* 1050dcde PUSH 0x1053f74e */
        uint32_t v_ = 0x1053f74eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dce3u, 1u, 0x50ull, 0x0ull);
    {   /* 1050dce3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dce4u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050dce4 MOV EAX,0x1 */
    s3_instruction(c, 0x1050dce9u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050dce9 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050dcebu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050dceb MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050dcf2u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050dd19; }  /* 1050dcf2 JNE 0x1050dd19 */
    s3_instruction(c, 0x1050dcf4u, 6u, 0x1072c4d00509ull, 0x0ull);
    {   /* 1050dcf4 OR dword ptr [0x1072c4d0],EAX */
        uint32_t ad_ = 0x1072c4d0u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050dcfau, 5u, 0x1072c488b9ull, 0x0ull);
    c->r[1] = 0x1072c488u;  /* 1050dcfa MOV ECX,0x1072c488 */
    s3_instruction(c, 0x1050dcffu, 8u, 0x82444c7ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(0x0u));  /* 1050dcff MOV dword ptr [ESP + 0x8],0x0 */
    s3_instruction(c, 0x1050dd07u, 5u, 0xfffffe44e8ull, 0x0ull);
    {   /* 1050dd07 CALL 0x1050db50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050dd0cu);
        CALL_FN(1050db50);
    }
    s3_verify_return(c, 0x1050dd0cu);
    s3_instruction(c, 0x1050dd0cu, 5u, 0x10540cd068ull, 0x0ull);
    {   /* 1050dd0c PUSH 0x10540cd0 */
        uint32_t v_ = 0x10540cd0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dd11u, 5u, 0xa12ae8ull, 0x0ull);
    {   /* 1050dd11 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050dd16u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050dd16u);
    s3_instruction(c, 0x1050dd16u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050dd16 ADD ESP,0x4 */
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
L_1050dd19: ;
    s3_instruction(c, 0x1050dd19u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050dd19 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050dd1cu, 5u, 0x1072c488b8ull, 0x0ull);
    c->r[0] = 0x1072c488u;  /* 1050dd1c MOV EAX,0x1072c488 */
    s3_instruction(c, 0x1050dd21u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050dd21 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050dd28u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050dd28 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050dd2bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050dd2b RET */
}
void fn_1050dd50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050dd50u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050dd50 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050dd56u, 6u, 0x1072c5200d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072c520u)) & 0xffu);  /* 1050dd56 MOV CL,byte ptr [0x1072c520] */
    s3_instruction(c, 0x1050dd5cu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050dd5c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dd5eu, 5u, 0x1053f76e68ull, 0x0ull);
    {   /* 1050dd5e PUSH 0x1053f76e */
        uint32_t v_ = 0x1053f76eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dd63u, 1u, 0x50ull, 0x0ull);
    {   /* 1050dd63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dd64u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050dd64 MOV EAX,0x1 */
    s3_instruction(c, 0x1050dd69u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050dd69 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050dd6bu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050dd6b MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050dd72u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050dd99; }  /* 1050dd72 JNE 0x1050dd99 */
    s3_instruction(c, 0x1050dd74u, 6u, 0x1072c5200509ull, 0x0ull);
    {   /* 1050dd74 OR dword ptr [0x1072c520],EAX */
        uint32_t ad_ = 0x1072c520u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050dd7au, 5u, 0x1072c4d8b9ull, 0x0ull);
    c->r[1] = 0x1072c4d8u;  /* 1050dd7a MOV ECX,0x1072c4d8 */
    s3_instruction(c, 0x1050dd7fu, 8u, 0x82444c7ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(0x0u));  /* 1050dd7f MOV dword ptr [ESP + 0x8],0x0 */
    s3_instruction(c, 0x1050dd87u, 5u, 0xfffffe74e8ull, 0x0ull);
    {   /* 1050dd87 CALL 0x1050dc00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050dd8cu);
        CALL_FN(1050dc00);
    }
    s3_verify_return(c, 0x1050dd8cu);
    s3_instruction(c, 0x1050dd8cu, 5u, 0x10540ce068ull, 0x0ull);
    {   /* 1050dd8c PUSH 0x10540ce0 */
        uint32_t v_ = 0x10540ce0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dd91u, 5u, 0xa0aae8ull, 0x0ull);
    {   /* 1050dd91 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050dd96u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050dd96u);
    s3_instruction(c, 0x1050dd96u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050dd96 ADD ESP,0x4 */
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
L_1050dd99: ;
    s3_instruction(c, 0x1050dd99u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050dd99 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050dd9cu, 5u, 0x1072c4d8b8ull, 0x0ull);
    c->r[0] = 0x1072c4d8u;  /* 1050dd9c MOV EAX,0x1072c4d8 */
    s3_instruction(c, 0x1050dda1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050dda1 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050dda8u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050dda8 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050ddabu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050ddab RET */
}
void fn_1050ddb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050ddb0u, 2u, 0xff6aull, 0x0ull);
    {   /* 1050ddb0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ddb2u, 5u, 0x1053f78868ull, 0x0ull);
    {   /* 1050ddb2 PUSH 0x1053f788 */
        uint32_t v_ = 0x1053f788u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ddb7u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050ddb7 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050ddbdu, 1u, 0x50ull, 0x0ull);
    {   /* 1050ddbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ddbeu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050ddbe MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050ddc5u, 1u, 0x51ull, 0x0ull);
    {   /* 1050ddc5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ddc6u, 1u, 0x56ull, 0x0ull);
    {   /* 1050ddc6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ddc7u, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050ddc7 PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ddccu, 5u, 0x105579e068ull, 0x0ull);
    {   /* 1050ddcc PUSH 0x105579e0 */
        uint32_t v_ = 0x105579e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ddd1u, 5u, 0x10556ffc68ull, 0x0ull);
    {   /* 1050ddd1 PUSH 0x10556ffc */
        uint32_t v_ = 0x10556ffcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ddd6u, 5u, 0x105579d468ull, 0x0ull);
    {   /* 1050ddd6 PUSH 0x105579d4 */
        uint32_t v_ = 0x105579d4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dddbu, 5u, 0x105579c868ull, 0x0ull);
    {   /* 1050dddb PUSH 0x105579c8 */
        uint32_t v_ = 0x105579c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dde0u, 5u, 0x105579c868ull, 0x0ull);
    {   /* 1050dde0 PUSH 0x105579c8 */
        uint32_t v_ = 0x105579c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dde5u, 2u, 0x96aull, 0x0ull);
    {   /* 1050dde5 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dde7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1050dde7 MOV ESI,ECX */
    s3_instruction(c, 0x1050dde9u, 5u, 0x200810368ull, 0x0ull);
    {   /* 1050dde9 PUSH 0x2008103 */
        uint32_t v_ = 0x2008103u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ddeeu, 4u, 0x24247489ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[6]));  /* 1050ddee MOV dword ptr [ESP + 0x24],ESI */
    s3_instruction(c, 0x1050ddf2u, 5u, 0xffffe449e8ull, 0x0ull);
    {   /* 1050ddf2 CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ddf7u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050ddf7u);
    s3_instruction(c, 0x1050ddf7u, 2u, 0x16aull, 0x0ull);
    {   /* 1050ddf7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ddf9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050ddf9 MOV ECX,ESI */
    s3_instruction(c, 0x1050ddfbu, 8u, 0x142444c7ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(0x0u));  /* 1050ddfb MOV dword ptr [ESP + 0x14],0x0 */
    s3_instruction(c, 0x1050de03u, 6u, 0x105579bc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x105579bcu));  /* 1050de03 MOV dword ptr [ESI],0x105579bc */
    s3_instruction(c, 0x1050de09u, 5u, 0xffffb2b2e8ull, 0x0ull);
    {   /* 1050de09 CALL 0x105090c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050de0eu);
        CALL_FN(105090c0);
    }
    s3_verify_return(c, 0x1050de0eu);
    s3_instruction(c, 0x1050de0eu, 2u, 0x16aull, 0x0ull);
    {   /* 1050de0e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050de10u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050de10 MOV ECX,ESI */
    s3_instruction(c, 0x1050de12u, 5u, 0xffffb2c9e8ull, 0x0ull);
    {   /* 1050de12 CALL 0x105090e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050de17u);
        CALL_FN(105090e0);
    }
    s3_verify_return(c, 0x1050de17u);
    s3_instruction(c, 0x1050de17u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 1050de17 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050de1bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 1050de1b MOV EAX,ESI */
    s3_instruction(c, 0x1050de1du, 1u, 0x5eull, 0x0ull);
    {   /* 1050de1d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050de1eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050de1e MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050de25u, 3u, 0x10c483ull, 0x0ull);
    {   /* 1050de25 ADD ESP,0x10 */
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
    s3_instruction(c, 0x1050de28u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050de28 RET */
}
void fn_1050de60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050de60u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050de60 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050de66u, 6u, 0x1072c5700d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072c570u)) & 0xffu);  /* 1050de66 MOV CL,byte ptr [0x1072c570] */
    s3_instruction(c, 0x1050de6cu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050de6c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050de6eu, 5u, 0x1053f7ae68ull, 0x0ull);
    {   /* 1050de6e PUSH 0x1053f7ae */
        uint32_t v_ = 0x1053f7aeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050de73u, 1u, 0x50ull, 0x0ull);
    {   /* 1050de73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050de74u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050de74 MOV EAX,0x1 */
    s3_instruction(c, 0x1050de79u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050de79 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050de7bu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050de7b MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050de82u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050dea9; }  /* 1050de82 JNE 0x1050dea9 */
    s3_instruction(c, 0x1050de84u, 6u, 0x1072c5700509ull, 0x0ull);
    {   /* 1050de84 OR dword ptr [0x1072c570],EAX */
        uint32_t ad_ = 0x1072c570u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050de8au, 5u, 0x1072c528b9ull, 0x0ull);
    c->r[1] = 0x1072c528u;  /* 1050de8a MOV ECX,0x1072c528 */
    s3_instruction(c, 0x1050de8fu, 8u, 0x82444c7ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(0x0u));  /* 1050de8f MOV dword ptr [ESP + 0x8],0x0 */
    s3_instruction(c, 0x1050de97u, 5u, 0xffffff14e8ull, 0x0ull);
    {   /* 1050de97 CALL 0x1050ddb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050de9cu);
        CALL_FN(1050ddb0);
    }
    s3_verify_return(c, 0x1050de9cu);
    s3_instruction(c, 0x1050de9cu, 5u, 0x10540cf068ull, 0x0ull);
    {   /* 1050de9c PUSH 0x10540cf0 */
        uint32_t v_ = 0x10540cf0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dea1u, 5u, 0x9f9ae8ull, 0x0ull);
    {   /* 1050dea1 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050dea6u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050dea6u);
    s3_instruction(c, 0x1050dea6u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050dea6 ADD ESP,0x4 */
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
L_1050dea9: ;
    s3_instruction(c, 0x1050dea9u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050dea9 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050deacu, 5u, 0x1072c528b8ull, 0x0ull);
    c->r[0] = 0x1072c528u;  /* 1050deac MOV EAX,0x1072c528 */
    s3_instruction(c, 0x1050deb1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050deb1 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050deb8u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050deb8 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050debbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050debb RET */
}
void fn_1050dec0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050dec0u, 2u, 0xff6aull, 0x0ull);
    {   /* 1050dec0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dec2u, 5u, 0x1053f7c868ull, 0x0ull);
    {   /* 1050dec2 PUSH 0x1053f7c8 */
        uint32_t v_ = 0x1053f7c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dec7u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050dec7 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050decdu, 1u, 0x50ull, 0x0ull);
    {   /* 1050decd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050deceu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050dece MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050ded5u, 1u, 0x51ull, 0x0ull);
    {   /* 1050ded5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ded6u, 1u, 0x56ull, 0x0ull);
    {   /* 1050ded6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ded7u, 5u, 0x1055708868ull, 0x0ull);
    {   /* 1050ded7 PUSH 0x10557088 */
        uint32_t v_ = 0x10557088u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dedcu, 5u, 0x10557a4068ull, 0x0ull);
    {   /* 1050dedc PUSH 0x10557a40 */
        uint32_t v_ = 0x10557a40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dee1u, 5u, 0x1055704c68ull, 0x0ull);
    {   /* 1050dee1 PUSH 0x1055704c */
        uint32_t v_ = 0x1055704cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dee6u, 5u, 0x10557a2868ull, 0x0ull);
    {   /* 1050dee6 PUSH 0x10557a28 */
        uint32_t v_ = 0x10557a28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050deebu, 5u, 0x10557a1c68ull, 0x0ull);
    {   /* 1050deeb PUSH 0x10557a1c */
        uint32_t v_ = 0x10557a1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050def0u, 5u, 0x10557a1c68ull, 0x0ull);
    {   /* 1050def0 PUSH 0x10557a1c */
        uint32_t v_ = 0x10557a1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050def5u, 2u, 0x6aull, 0x0ull);
    {   /* 1050def5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050def7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1050def7 MOV ESI,ECX */
    s3_instruction(c, 0x1050def9u, 5u, 0x1700668ull, 0x0ull);
    {   /* 1050def9 PUSH 0x17006 */
        uint32_t v_ = 0x17006u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050defeu, 4u, 0x24247489ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[6]));  /* 1050defe MOV dword ptr [ESP + 0x24],ESI */
    s3_instruction(c, 0x1050df02u, 5u, 0xffffe339e8ull, 0x0ull);
    {   /* 1050df02 CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050df07u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050df07u);
    s3_instruction(c, 0x1050df07u, 2u, 0x16aull, 0x0ull);
    {   /* 1050df07 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050df09u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050df09 MOV ECX,ESI */
    s3_instruction(c, 0x1050df0bu, 8u, 0x142444c7ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(0x0u));  /* 1050df0b MOV dword ptr [ESP + 0x14],0x0 */
    s3_instruction(c, 0x1050df13u, 6u, 0x10557a1006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x10557a10u));  /* 1050df13 MOV dword ptr [ESI],0x10557a10 */
    s3_instruction(c, 0x1050df19u, 5u, 0xffffb1a2e8ull, 0x0ull);
    {   /* 1050df19 CALL 0x105090c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050df1eu);
        CALL_FN(105090c0);
    }
    s3_verify_return(c, 0x1050df1eu);
    s3_instruction(c, 0x1050df1eu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 1050df1e MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050df22u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 1050df22 MOV EAX,ESI */
    s3_instruction(c, 0x1050df24u, 1u, 0x5eull, 0x0ull);
    {   /* 1050df24 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050df25u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050df25 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050df2cu, 3u, 0x10c483ull, 0x0ull);
    {   /* 1050df2c ADD ESP,0x10 */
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
    s3_instruction(c, 0x1050df2fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050df2f RET */
}
void fn_1050df60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050df60u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050df60 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050df66u, 6u, 0x1072c5c00d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072c5c0u)) & 0xffu);  /* 1050df66 MOV CL,byte ptr [0x1072c5c0] */
    s3_instruction(c, 0x1050df6cu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050df6c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050df6eu, 5u, 0x1053f7ee68ull, 0x0ull);
    {   /* 1050df6e PUSH 0x1053f7ee */
        uint32_t v_ = 0x1053f7eeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050df73u, 1u, 0x50ull, 0x0ull);
    {   /* 1050df73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050df74u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050df74 MOV EAX,0x1 */
    s3_instruction(c, 0x1050df79u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050df79 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050df7bu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050df7b MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050df82u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050dfa9; }  /* 1050df82 JNE 0x1050dfa9 */
    s3_instruction(c, 0x1050df84u, 6u, 0x1072c5c00509ull, 0x0ull);
    {   /* 1050df84 OR dword ptr [0x1072c5c0],EAX */
        uint32_t ad_ = 0x1072c5c0u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050df8au, 5u, 0x1072c578b9ull, 0x0ull);
    c->r[1] = 0x1072c578u;  /* 1050df8a MOV ECX,0x1072c578 */
    s3_instruction(c, 0x1050df8fu, 8u, 0x82444c7ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(0x0u));  /* 1050df8f MOV dword ptr [ESP + 0x8],0x0 */
    s3_instruction(c, 0x1050df97u, 5u, 0xffffff24e8ull, 0x0ull);
    {   /* 1050df97 CALL 0x1050dec0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050df9cu);
        CALL_FN(1050dec0);
    }
    s3_verify_return(c, 0x1050df9cu);
    s3_instruction(c, 0x1050df9cu, 5u, 0x10540d0068ull, 0x0ull);
    {   /* 1050df9c PUSH 0x10540d00 */
        uint32_t v_ = 0x10540d00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050dfa1u, 5u, 0x9e9ae8ull, 0x0ull);
    {   /* 1050dfa1 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050dfa6u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050dfa6u);
    s3_instruction(c, 0x1050dfa6u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050dfa6 ADD ESP,0x4 */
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
L_1050dfa9: ;
    s3_instruction(c, 0x1050dfa9u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050dfa9 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050dfacu, 5u, 0x1072c578b8ull, 0x0ull);
    c->r[0] = 0x1072c578u;  /* 1050dfac MOV EAX,0x1072c578 */
    s3_instruction(c, 0x1050dfb1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050dfb1 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050dfb8u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050dfb8 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050dfbbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050dfbb RET */
}
void fn_1050e030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050e030u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050e030 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050e036u, 6u, 0x1072c6100d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072c610u)) & 0xffu);  /* 1050e036 MOV CL,byte ptr [0x1072c610] */
    s3_instruction(c, 0x1050e03cu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050e03c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e03eu, 5u, 0x1053f80e68ull, 0x0ull);
    {   /* 1050e03e PUSH 0x1053f80e */
        uint32_t v_ = 0x1053f80eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e043u, 1u, 0x50ull, 0x0ull);
    {   /* 1050e043 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e044u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050e044 MOV EAX,0x1 */
    s3_instruction(c, 0x1050e049u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050e049 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050e04bu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050e04b MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050e052u, 2u, 0x5475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050e0a8; }  /* 1050e052 JNE 0x1050e0a8 */
    s3_instruction(c, 0x1050e054u, 6u, 0x1072c6100509ull, 0x0ull);
    {   /* 1050e054 OR dword ptr [0x1072c610],EAX */
        uint32_t ad_ = 0x1072c610u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050e05au, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050e05a PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e05fu, 5u, 0x10557a8c68ull, 0x0ull);
    {   /* 1050e05f PUSH 0x10557a8c */
        uint32_t v_ = 0x10557a8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e064u, 5u, 0x1055744468ull, 0x0ull);
    {   /* 1050e064 PUSH 0x10557444 */
        uint32_t v_ = 0x10557444u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e069u, 5u, 0x10557a7868ull, 0x0ull);
    {   /* 1050e069 PUSH 0x10557a78 */
        uint32_t v_ = 0x10557a78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e06eu, 5u, 0x1054303068ull, 0x0ull);
    {   /* 1050e06e PUSH 0x10543030 */
        uint32_t v_ = 0x10543030u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e073u, 5u, 0x1054303068ull, 0x0ull);
    {   /* 1050e073 PUSH 0x10543030 */
        uint32_t v_ = 0x10543030u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e078u, 2u, 0x6aull, 0x0ull);
    {   /* 1050e078 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e07au, 5u, 0x200000068ull, 0x0ull);
    {   /* 1050e07a PUSH 0x2000000 */
        uint32_t v_ = 0x2000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e07fu, 5u, 0x1072c5c8b9ull, 0x0ull);
    c->r[1] = 0x1072c5c8u;  /* 1050e07f MOV ECX,0x1072c5c8 */
    s3_instruction(c, 0x1050e084u, 8u, 0x282444c7ull, 0x0ull);
    wr32((c->r[4] + 0x28u), (uint32_t)(0x0u));  /* 1050e084 MOV dword ptr [ESP + 0x28],0x0 */
    s3_instruction(c, 0x1050e08cu, 5u, 0xffffe1afe8ull, 0x0ull);
    {   /* 1050e08c CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050e091u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050e091u);
    s3_instruction(c, 0x1050e091u, 5u, 0x10540d1068ull, 0x0ull);
    {   /* 1050e091 PUSH 0x10540d10 */
        uint32_t v_ = 0x10540d10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e096u, 10u, 0x7a6c1072c5c805c7ull, 0x1055ull);
    wr32(0x1072c5c8u, (uint32_t)(0x10557a6cu));  /* 1050e096 MOV dword ptr [0x1072c5c8],0x10557a6c */
    s3_instruction(c, 0x1050e0a0u, 5u, 0x9d9be8ull, 0x0ull);
    {   /* 1050e0a0 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050e0a5u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050e0a5u);
    s3_instruction(c, 0x1050e0a5u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050e0a5 ADD ESP,0x4 */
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
L_1050e0a8: ;
    s3_instruction(c, 0x1050e0a8u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050e0a8 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050e0abu, 5u, 0x1072c5c8b8ull, 0x0ull);
    c->r[0] = 0x1072c5c8u;  /* 1050e0ab MOV EAX,0x1072c5c8 */
    s3_instruction(c, 0x1050e0b0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050e0b0 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050e0b7u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050e0b7 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050e0bau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050e0ba RET */
}
void fn_1050e130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050e130u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050e130 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050e136u, 6u, 0x1072c6600d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072c660u)) & 0xffu);  /* 1050e136 MOV CL,byte ptr [0x1072c660] */
    s3_instruction(c, 0x1050e13cu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050e13c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e13eu, 5u, 0x1053f82e68ull, 0x0ull);
    {   /* 1050e13e PUSH 0x1053f82e */
        uint32_t v_ = 0x1053f82eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e143u, 1u, 0x50ull, 0x0ull);
    {   /* 1050e143 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e144u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050e144 MOV EAX,0x1 */
    s3_instruction(c, 0x1050e149u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050e149 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050e14bu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050e14b MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050e152u, 2u, 0x5475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050e1a8; }  /* 1050e152 JNE 0x1050e1a8 */
    s3_instruction(c, 0x1050e154u, 6u, 0x1072c6600509ull, 0x0ull);
    {   /* 1050e154 OR dword ptr [0x1072c660],EAX */
        uint32_t ad_ = 0x1072c660u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050e15au, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050e15a PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e15fu, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050e15f PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e164u, 5u, 0x1055744468ull, 0x0ull);
    {   /* 1050e164 PUSH 0x10557444 */
        uint32_t v_ = 0x10557444u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e169u, 5u, 0x10557ac468ull, 0x0ull);
    {   /* 1050e169 PUSH 0x10557ac4 */
        uint32_t v_ = 0x10557ac4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e16eu, 5u, 0x1054303068ull, 0x0ull);
    {   /* 1050e16e PUSH 0x10543030 */
        uint32_t v_ = 0x10543030u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e173u, 5u, 0x1054303068ull, 0x0ull);
    {   /* 1050e173 PUSH 0x10543030 */
        uint32_t v_ = 0x10543030u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e178u, 2u, 0x6aull, 0x0ull);
    {   /* 1050e178 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e17au, 5u, 0x102000068ull, 0x0ull);
    {   /* 1050e17a PUSH 0x1020000 */
        uint32_t v_ = 0x1020000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e17fu, 5u, 0x1072c618b9ull, 0x0ull);
    c->r[1] = 0x1072c618u;  /* 1050e17f MOV ECX,0x1072c618 */
    s3_instruction(c, 0x1050e184u, 8u, 0x282444c7ull, 0x0ull);
    wr32((c->r[4] + 0x28u), (uint32_t)(0x0u));  /* 1050e184 MOV dword ptr [ESP + 0x28],0x0 */
    s3_instruction(c, 0x1050e18cu, 5u, 0xffffe0afe8ull, 0x0ull);
    {   /* 1050e18c CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050e191u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050e191u);
    s3_instruction(c, 0x1050e191u, 5u, 0x10540d2068ull, 0x0ull);
    {   /* 1050e191 PUSH 0x10540d20 */
        uint32_t v_ = 0x10540d20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e196u, 10u, 0x7ab81072c61805c7ull, 0x1055ull);
    wr32(0x1072c618u, (uint32_t)(0x10557ab8u));  /* 1050e196 MOV dword ptr [0x1072c618],0x10557ab8 */
    s3_instruction(c, 0x1050e1a0u, 5u, 0x9c9be8ull, 0x0ull);
    {   /* 1050e1a0 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050e1a5u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050e1a5u);
    s3_instruction(c, 0x1050e1a5u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050e1a5 ADD ESP,0x4 */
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
L_1050e1a8: ;
    s3_instruction(c, 0x1050e1a8u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050e1a8 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050e1abu, 5u, 0x1072c618b8ull, 0x0ull);
    c->r[0] = 0x1072c618u;  /* 1050e1ab MOV EAX,0x1072c618 */
    s3_instruction(c, 0x1050e1b0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050e1b0 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050e1b7u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050e1b7 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050e1bau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050e1ba RET */
}
void fn_1050e1c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050e1c0u, 2u, 0xff6aull, 0x0ull);
    {   /* 1050e1c0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e1c2u, 5u, 0x1053f84868ull, 0x0ull);
    {   /* 1050e1c2 PUSH 0x1053f848 */
        uint32_t v_ = 0x1053f848u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e1c7u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050e1c7 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050e1cdu, 1u, 0x50ull, 0x0ull);
    {   /* 1050e1cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e1ceu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050e1ce MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050e1d5u, 1u, 0x51ull, 0x0ull);
    {   /* 1050e1d5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e1d6u, 1u, 0x56ull, 0x0ull);
    {   /* 1050e1d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e1d7u, 5u, 0x1055708868ull, 0x0ull);
    {   /* 1050e1d7 PUSH 0x10557088 */
        uint32_t v_ = 0x10557088u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e1dcu, 5u, 0x1054e2b868ull, 0x0ull);
    {   /* 1050e1dc PUSH 0x1054e2b8 */
        uint32_t v_ = 0x1054e2b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e1e1u, 5u, 0x10557b0068ull, 0x0ull);
    {   /* 1050e1e1 PUSH 0x10557b00 */
        uint32_t v_ = 0x10557b00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e1e6u, 5u, 0x10557aec68ull, 0x0ull);
    {   /* 1050e1e6 PUSH 0x10557aec */
        uint32_t v_ = 0x10557aecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e1ebu, 5u, 0x10557ae468ull, 0x0ull);
    {   /* 1050e1eb PUSH 0x10557ae4 */
        uint32_t v_ = 0x10557ae4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e1f0u, 5u, 0x10557ae468ull, 0x0ull);
    {   /* 1050e1f0 PUSH 0x10557ae4 */
        uint32_t v_ = 0x10557ae4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e1f5u, 2u, 0x6aull, 0x0ull);
    {   /* 1050e1f5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e1f7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1050e1f7 MOV ESI,ECX */
    s3_instruction(c, 0x1050e1f9u, 5u, 0x1000068ull, 0x0ull);
    {   /* 1050e1f9 PUSH 0x10000 */
        uint32_t v_ = 0x10000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e1feu, 4u, 0x24247489ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[6]));  /* 1050e1fe MOV dword ptr [ESP + 0x24],ESI */
    s3_instruction(c, 0x1050e202u, 5u, 0xffffe039e8ull, 0x0ull);
    {   /* 1050e202 CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050e207u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050e207u);
    s3_instruction(c, 0x1050e207u, 2u, 0x16aull, 0x0ull);
    {   /* 1050e207 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e209u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050e209 MOV ECX,ESI */
    s3_instruction(c, 0x1050e20bu, 8u, 0x142444c7ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(0x0u));  /* 1050e20b MOV dword ptr [ESP + 0x14],0x0 */
    s3_instruction(c, 0x1050e213u, 6u, 0x10557ad806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x10557ad8u));  /* 1050e213 MOV dword ptr [ESI],0x10557ad8 */
    s3_instruction(c, 0x1050e219u, 5u, 0xffffae92e8ull, 0x0ull);
    {   /* 1050e219 CALL 0x105090b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050e21eu);
        CALL_FN(105090b0);
    }
    s3_verify_return(c, 0x1050e21eu);
    s3_instruction(c, 0x1050e21eu, 5u, 0x100001ff68ull, 0x0ull);
    {   /* 1050e21e PUSH 0x100001ff */
        uint32_t v_ = 0x100001ffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e223u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050e223 MOV ECX,ESI */
    s3_instruction(c, 0x1050e225u, 5u, 0xffffaec6e8ull, 0x0ull);
    {   /* 1050e225 CALL 0x105090f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050e22au);
        CALL_FN(105090f0);
    }
    s3_verify_return(c, 0x1050e22au);
    s3_instruction(c, 0x1050e22au, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 1050e22a MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050e22eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 1050e22e MOV EAX,ESI */
    s3_instruction(c, 0x1050e230u, 1u, 0x5eull, 0x0ull);
    {   /* 1050e230 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050e231u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050e231 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050e238u, 3u, 0x10c483ull, 0x0ull);
    {   /* 1050e238 ADD ESP,0x10 */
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
    s3_instruction(c, 0x1050e23bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050e23b RET */
}
void fn_1050e270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050e270u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050e270 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050e276u, 6u, 0x1072c6b00d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072c6b0u)) & 0xffu);  /* 1050e276 MOV CL,byte ptr [0x1072c6b0] */
    s3_instruction(c, 0x1050e27cu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050e27c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e27eu, 5u, 0x1053f86e68ull, 0x0ull);
    {   /* 1050e27e PUSH 0x1053f86e */
        uint32_t v_ = 0x1053f86eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e283u, 1u, 0x50ull, 0x0ull);
    {   /* 1050e283 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e284u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050e284 MOV EAX,0x1 */
    s3_instruction(c, 0x1050e289u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050e289 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050e28bu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050e28b MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050e292u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050e2b9; }  /* 1050e292 JNE 0x1050e2b9 */
    s3_instruction(c, 0x1050e294u, 6u, 0x1072c6b00509ull, 0x0ull);
    {   /* 1050e294 OR dword ptr [0x1072c6b0],EAX */
        uint32_t ad_ = 0x1072c6b0u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050e29au, 5u, 0x1072c668b9ull, 0x0ull);
    c->r[1] = 0x1072c668u;  /* 1050e29a MOV ECX,0x1072c668 */
    s3_instruction(c, 0x1050e29fu, 8u, 0x82444c7ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(0x0u));  /* 1050e29f MOV dword ptr [ESP + 0x8],0x0 */
    s3_instruction(c, 0x1050e2a7u, 5u, 0xffffff14e8ull, 0x0ull);
    {   /* 1050e2a7 CALL 0x1050e1c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050e2acu);
        CALL_FN(1050e1c0);
    }
    s3_verify_return(c, 0x1050e2acu);
    s3_instruction(c, 0x1050e2acu, 5u, 0x10540d3068ull, 0x0ull);
    {   /* 1050e2ac PUSH 0x10540d30 */
        uint32_t v_ = 0x10540d30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e2b1u, 5u, 0x9b8ae8ull, 0x0ull);
    {   /* 1050e2b1 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050e2b6u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050e2b6u);
    s3_instruction(c, 0x1050e2b6u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050e2b6 ADD ESP,0x4 */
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
L_1050e2b9: ;
    s3_instruction(c, 0x1050e2b9u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050e2b9 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050e2bcu, 5u, 0x1072c668b8ull, 0x0ull);
    c->r[0] = 0x1072c668u;  /* 1050e2bc MOV EAX,0x1072c668 */
    s3_instruction(c, 0x1050e2c1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050e2c1 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050e2c8u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050e2c8 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050e2cbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050e2cb RET */
}
void fn_1050e340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050e340u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050e340 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050e346u, 6u, 0x1072c7000d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072c700u)) & 0xffu);  /* 1050e346 MOV CL,byte ptr [0x1072c700] */
    s3_instruction(c, 0x1050e34cu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050e34c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e34eu, 5u, 0x1053f88e68ull, 0x0ull);
    {   /* 1050e34e PUSH 0x1053f88e */
        uint32_t v_ = 0x1053f88eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e353u, 1u, 0x50ull, 0x0ull);
    {   /* 1050e353 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e354u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050e354 MOV EAX,0x1 */
    s3_instruction(c, 0x1050e359u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050e359 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050e35bu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050e35b MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050e362u, 2u, 0x5475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050e3b8; }  /* 1050e362 JNE 0x1050e3b8 */
    s3_instruction(c, 0x1050e364u, 6u, 0x1072c7000509ull, 0x0ull);
    {   /* 1050e364 OR dword ptr [0x1072c700],EAX */
        uint32_t ad_ = 0x1072c700u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050e36au, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050e36a PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e36fu, 5u, 0x10557b2868ull, 0x0ull);
    {   /* 1050e36f PUSH 0x10557b28 */
        uint32_t v_ = 0x10557b28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e374u, 5u, 0x1055744468ull, 0x0ull);
    {   /* 1050e374 PUSH 0x10557444 */
        uint32_t v_ = 0x10557444u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e379u, 5u, 0x10557b1468ull, 0x0ull);
    {   /* 1050e379 PUSH 0x10557b14 */
        uint32_t v_ = 0x10557b14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e37eu, 5u, 0x1054303068ull, 0x0ull);
    {   /* 1050e37e PUSH 0x10543030 */
        uint32_t v_ = 0x10543030u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e383u, 5u, 0x1054303068ull, 0x0ull);
    {   /* 1050e383 PUSH 0x10543030 */
        uint32_t v_ = 0x10543030u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e388u, 2u, 0x6aull, 0x0ull);
    {   /* 1050e388 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e38au, 5u, 0x100000068ull, 0x0ull);
    {   /* 1050e38a PUSH 0x1000000 */
        uint32_t v_ = 0x1000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e38fu, 5u, 0x1072c6b8b9ull, 0x0ull);
    c->r[1] = 0x1072c6b8u;  /* 1050e38f MOV ECX,0x1072c6b8 */
    s3_instruction(c, 0x1050e394u, 8u, 0x282444c7ull, 0x0ull);
    wr32((c->r[4] + 0x28u), (uint32_t)(0x0u));  /* 1050e394 MOV dword ptr [ESP + 0x28],0x0 */
    s3_instruction(c, 0x1050e39cu, 5u, 0xffffde9fe8ull, 0x0ull);
    {   /* 1050e39c CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050e3a1u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050e3a1u);
    s3_instruction(c, 0x1050e3a1u, 5u, 0x10540d4068ull, 0x0ull);
    {   /* 1050e3a1 PUSH 0x10540d40 */
        uint32_t v_ = 0x10540d40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e3a6u, 10u, 0x7b081072c6b805c7ull, 0x1055ull);
    wr32(0x1072c6b8u, (uint32_t)(0x10557b08u));  /* 1050e3a6 MOV dword ptr [0x1072c6b8],0x10557b08 */
    s3_instruction(c, 0x1050e3b0u, 5u, 0x9a8be8ull, 0x0ull);
    {   /* 1050e3b0 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050e3b5u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050e3b5u);
    s3_instruction(c, 0x1050e3b5u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050e3b5 ADD ESP,0x4 */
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
L_1050e3b8: ;
    s3_instruction(c, 0x1050e3b8u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050e3b8 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050e3bbu, 5u, 0x1072c6b8b8ull, 0x0ull);
    c->r[0] = 0x1072c6b8u;  /* 1050e3bb MOV EAX,0x1072c6b8 */
    s3_instruction(c, 0x1050e3c0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050e3c0 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050e3c7u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050e3c7 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050e3cau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050e3ca RET */
}
void fn_1050e440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050e440u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050e440 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050e446u, 6u, 0x1072c7500d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072c750u)) & 0xffu);  /* 1050e446 MOV CL,byte ptr [0x1072c750] */
    s3_instruction(c, 0x1050e44cu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050e44c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e44eu, 5u, 0x1053f8ae68ull, 0x0ull);
    {   /* 1050e44e PUSH 0x1053f8ae */
        uint32_t v_ = 0x1053f8aeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e453u, 1u, 0x50ull, 0x0ull);
    {   /* 1050e453 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e454u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050e454 MOV EAX,0x1 */
    s3_instruction(c, 0x1050e459u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050e459 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050e45bu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050e45b MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050e462u, 2u, 0x5475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050e4b8; }  /* 1050e462 JNE 0x1050e4b8 */
    s3_instruction(c, 0x1050e464u, 6u, 0x1072c7500509ull, 0x0ull);
    {   /* 1050e464 OR dword ptr [0x1072c750],EAX */
        uint32_t ad_ = 0x1072c750u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050e46au, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050e46a PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e46fu, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050e46f PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e474u, 5u, 0x1055744468ull, 0x0ull);
    {   /* 1050e474 PUSH 0x10557444 */
        uint32_t v_ = 0x10557444u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e479u, 5u, 0x10557b6468ull, 0x0ull);
    {   /* 1050e479 PUSH 0x10557b64 */
        uint32_t v_ = 0x10557b64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e47eu, 5u, 0x1054303068ull, 0x0ull);
    {   /* 1050e47e PUSH 0x10543030 */
        uint32_t v_ = 0x10543030u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e483u, 5u, 0x1054303068ull, 0x0ull);
    {   /* 1050e483 PUSH 0x10543030 */
        uint32_t v_ = 0x10543030u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e488u, 2u, 0x6aull, 0x0ull);
    {   /* 1050e488 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e48au, 5u, 0x101000068ull, 0x0ull);
    {   /* 1050e48a PUSH 0x1010000 */
        uint32_t v_ = 0x1010000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e48fu, 5u, 0x1072c708b9ull, 0x0ull);
    c->r[1] = 0x1072c708u;  /* 1050e48f MOV ECX,0x1072c708 */
    s3_instruction(c, 0x1050e494u, 8u, 0x282444c7ull, 0x0ull);
    wr32((c->r[4] + 0x28u), (uint32_t)(0x0u));  /* 1050e494 MOV dword ptr [ESP + 0x28],0x0 */
    s3_instruction(c, 0x1050e49cu, 5u, 0xffffdd9fe8ull, 0x0ull);
    {   /* 1050e49c CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050e4a1u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050e4a1u);
    s3_instruction(c, 0x1050e4a1u, 5u, 0x10540d5068ull, 0x0ull);
    {   /* 1050e4a1 PUSH 0x10540d50 */
        uint32_t v_ = 0x10540d50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e4a6u, 10u, 0x7b581072c70805c7ull, 0x1055ull);
    wr32(0x1072c708u, (uint32_t)(0x10557b58u));  /* 1050e4a6 MOV dword ptr [0x1072c708],0x10557b58 */
    s3_instruction(c, 0x1050e4b0u, 5u, 0x998be8ull, 0x0ull);
    {   /* 1050e4b0 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050e4b5u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050e4b5u);
    s3_instruction(c, 0x1050e4b5u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050e4b5 ADD ESP,0x4 */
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
L_1050e4b8: ;
    s3_instruction(c, 0x1050e4b8u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050e4b8 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050e4bbu, 5u, 0x1072c708b8ull, 0x0ull);
    c->r[0] = 0x1072c708u;  /* 1050e4bb MOV EAX,0x1072c708 */
    s3_instruction(c, 0x1050e4c0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050e4c0 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050e4c7u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050e4c7 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050e4cau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050e4ca RET */
}
void fn_1050e540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050e540u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050e540 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050e546u, 6u, 0x1072c7a00d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072c7a0u)) & 0xffu);  /* 1050e546 MOV CL,byte ptr [0x1072c7a0] */
    s3_instruction(c, 0x1050e54cu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050e54c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e54eu, 5u, 0x1053f8ce68ull, 0x0ull);
    {   /* 1050e54e PUSH 0x1053f8ce */
        uint32_t v_ = 0x1053f8ceu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e553u, 1u, 0x50ull, 0x0ull);
    {   /* 1050e553 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e554u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050e554 MOV EAX,0x1 */
    s3_instruction(c, 0x1050e559u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050e559 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050e55bu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050e55b MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050e562u, 2u, 0x5475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050e5b8; }  /* 1050e562 JNE 0x1050e5b8 */
    s3_instruction(c, 0x1050e564u, 6u, 0x1072c7a00509ull, 0x0ull);
    {   /* 1050e564 OR dword ptr [0x1072c7a0],EAX */
        uint32_t ad_ = 0x1072c7a0u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050e56au, 5u, 0x1055708868ull, 0x0ull);
    {   /* 1050e56a PUSH 0x10557088 */
        uint32_t v_ = 0x10557088u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e56fu, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050e56f PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e574u, 5u, 0x1055704c68ull, 0x0ull);
    {   /* 1050e574 PUSH 0x1055704c */
        uint32_t v_ = 0x1055704cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e579u, 5u, 0x10557b8868ull, 0x0ull);
    {   /* 1050e579 PUSH 0x10557b88 */
        uint32_t v_ = 0x10557b88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e57eu, 5u, 0x10557b8468ull, 0x0ull);
    {   /* 1050e57e PUSH 0x10557b84 */
        uint32_t v_ = 0x10557b84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e583u, 5u, 0x10557b8468ull, 0x0ull);
    {   /* 1050e583 PUSH 0x10557b84 */
        uint32_t v_ = 0x10557b84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e588u, 2u, 0x96aull, 0x0ull);
    {   /* 1050e588 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e58au, 5u, 0x1220668ull, 0x0ull);
    {   /* 1050e58a PUSH 0x12206 */
        uint32_t v_ = 0x12206u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e58fu, 5u, 0x1072c758b9ull, 0x0ull);
    c->r[1] = 0x1072c758u;  /* 1050e58f MOV ECX,0x1072c758 */
    s3_instruction(c, 0x1050e594u, 8u, 0x282444c7ull, 0x0ull);
    wr32((c->r[4] + 0x28u), (uint32_t)(0x0u));  /* 1050e594 MOV dword ptr [ESP + 0x28],0x0 */
    s3_instruction(c, 0x1050e59cu, 5u, 0xffffdc9fe8ull, 0x0ull);
    {   /* 1050e59c CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050e5a1u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050e5a1u);
    s3_instruction(c, 0x1050e5a1u, 5u, 0x10540d6068ull, 0x0ull);
    {   /* 1050e5a1 PUSH 0x10540d60 */
        uint32_t v_ = 0x10540d60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e5a6u, 10u, 0x7b781072c75805c7ull, 0x1055ull);
    wr32(0x1072c758u, (uint32_t)(0x10557b78u));  /* 1050e5a6 MOV dword ptr [0x1072c758],0x10557b78 */
    s3_instruction(c, 0x1050e5b0u, 5u, 0x988be8ull, 0x0ull);
    {   /* 1050e5b0 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050e5b5u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050e5b5u);
    s3_instruction(c, 0x1050e5b5u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050e5b5 ADD ESP,0x4 */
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
L_1050e5b8: ;
    s3_instruction(c, 0x1050e5b8u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050e5b8 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050e5bbu, 5u, 0x1072c758b8ull, 0x0ull);
    c->r[0] = 0x1072c758u;  /* 1050e5bb MOV EAX,0x1072c758 */
    s3_instruction(c, 0x1050e5c0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050e5c0 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050e5c7u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050e5c7 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050e5cau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050e5ca RET */
}
void fn_1050e640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050e640u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050e640 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050e646u, 6u, 0x1072c7f00d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072c7f0u)) & 0xffu);  /* 1050e646 MOV CL,byte ptr [0x1072c7f0] */
    s3_instruction(c, 0x1050e64cu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050e64c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e64eu, 5u, 0x1053f8ee68ull, 0x0ull);
    {   /* 1050e64e PUSH 0x1053f8ee */
        uint32_t v_ = 0x1053f8eeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e653u, 1u, 0x50ull, 0x0ull);
    {   /* 1050e653 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e654u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050e654 MOV EAX,0x1 */
    s3_instruction(c, 0x1050e659u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050e659 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050e65bu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050e65b MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050e662u, 2u, 0x5475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050e6b8; }  /* 1050e662 JNE 0x1050e6b8 */
    s3_instruction(c, 0x1050e664u, 6u, 0x1072c7f00509ull, 0x0ull);
    {   /* 1050e664 OR dword ptr [0x1072c7f0],EAX */
        uint32_t ad_ = 0x1072c7f0u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050e66au, 5u, 0x1055708868ull, 0x0ull);
    {   /* 1050e66a PUSH 0x10557088 */
        uint32_t v_ = 0x10557088u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e66fu, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050e66f PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e674u, 5u, 0x1055704c68ull, 0x0ull);
    {   /* 1050e674 PUSH 0x1055704c */
        uint32_t v_ = 0x1055704cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e679u, 5u, 0x10557bb068ull, 0x0ull);
    {   /* 1050e679 PUSH 0x10557bb0 */
        uint32_t v_ = 0x10557bb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e67eu, 5u, 0x10557ba868ull, 0x0ull);
    {   /* 1050e67e PUSH 0x10557ba8 */
        uint32_t v_ = 0x10557ba8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e683u, 5u, 0x10557ba868ull, 0x0ull);
    {   /* 1050e683 PUSH 0x10557ba8 */
        uint32_t v_ = 0x10557ba8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e688u, 2u, 0x6aull, 0x0ull);
    {   /* 1050e688 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e68au, 5u, 0x1200d68ull, 0x0ull);
    {   /* 1050e68a PUSH 0x1200d */
        uint32_t v_ = 0x1200du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e68fu, 5u, 0x1072c7a8b9ull, 0x0ull);
    c->r[1] = 0x1072c7a8u;  /* 1050e68f MOV ECX,0x1072c7a8 */
    s3_instruction(c, 0x1050e694u, 8u, 0x282444c7ull, 0x0ull);
    wr32((c->r[4] + 0x28u), (uint32_t)(0x0u));  /* 1050e694 MOV dword ptr [ESP + 0x28],0x0 */
    s3_instruction(c, 0x1050e69cu, 5u, 0xffffdb9fe8ull, 0x0ull);
    {   /* 1050e69c CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050e6a1u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050e6a1u);
    s3_instruction(c, 0x1050e6a1u, 5u, 0x10540d7068ull, 0x0ull);
    {   /* 1050e6a1 PUSH 0x10540d70 */
        uint32_t v_ = 0x10540d70u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e6a6u, 10u, 0x7b9c1072c7a805c7ull, 0x1055ull);
    wr32(0x1072c7a8u, (uint32_t)(0x10557b9cu));  /* 1050e6a6 MOV dword ptr [0x1072c7a8],0x10557b9c */
    s3_instruction(c, 0x1050e6b0u, 5u, 0x978be8ull, 0x0ull);
    {   /* 1050e6b0 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050e6b5u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050e6b5u);
    s3_instruction(c, 0x1050e6b5u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050e6b5 ADD ESP,0x4 */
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
L_1050e6b8: ;
    s3_instruction(c, 0x1050e6b8u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050e6b8 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050e6bbu, 5u, 0x1072c7a8b8ull, 0x0ull);
    c->r[0] = 0x1072c7a8u;  /* 1050e6bb MOV EAX,0x1072c7a8 */
    s3_instruction(c, 0x1050e6c0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050e6c0 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050e6c7u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050e6c7 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050e6cau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050e6ca RET */
}
void fn_1050e6d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050e6d0u, 2u, 0xff6aull, 0x0ull);
    {   /* 1050e6d0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e6d2u, 5u, 0x1053f90868ull, 0x0ull);
    {   /* 1050e6d2 PUSH 0x1053f908 */
        uint32_t v_ = 0x1053f908u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e6d7u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050e6d7 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050e6ddu, 1u, 0x50ull, 0x0ull);
    {   /* 1050e6dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e6deu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050e6de MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050e6e5u, 1u, 0x51ull, 0x0ull);
    {   /* 1050e6e5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e6e6u, 1u, 0x56ull, 0x0ull);
    {   /* 1050e6e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e6e7u, 5u, 0x1055708868ull, 0x0ull);
    {   /* 1050e6e7 PUSH 0x10557088 */
        uint32_t v_ = 0x10557088u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e6ecu, 5u, 0x10557be068ull, 0x0ull);
    {   /* 1050e6ec PUSH 0x10557be0 */
        uint32_t v_ = 0x10557be0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e6f1u, 5u, 0x1055704c68ull, 0x0ull);
    {   /* 1050e6f1 PUSH 0x1055704c */
        uint32_t v_ = 0x1055704cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e6f6u, 5u, 0x10557bd068ull, 0x0ull);
    {   /* 1050e6f6 PUSH 0x10557bd0 */
        uint32_t v_ = 0x10557bd0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e6fbu, 5u, 0x10557bc468ull, 0x0ull);
    {   /* 1050e6fb PUSH 0x10557bc4 */
        uint32_t v_ = 0x10557bc4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e700u, 5u, 0x10557bc468ull, 0x0ull);
    {   /* 1050e700 PUSH 0x10557bc4 */
        uint32_t v_ = 0x10557bc4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e705u, 2u, 0x96aull, 0x0ull);
    {   /* 1050e705 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e707u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1050e707 MOV ESI,ECX */
    s3_instruction(c, 0x1050e709u, 5u, 0x1700768ull, 0x0ull);
    {   /* 1050e709 PUSH 0x17007 */
        uint32_t v_ = 0x17007u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e70eu, 4u, 0x24247489ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[6]));  /* 1050e70e MOV dword ptr [ESP + 0x24],ESI */
    s3_instruction(c, 0x1050e712u, 5u, 0xffffdb29e8ull, 0x0ull);
    {   /* 1050e712 CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050e717u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050e717u);
    s3_instruction(c, 0x1050e717u, 2u, 0x16aull, 0x0ull);
    {   /* 1050e717 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e719u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050e719 MOV ECX,ESI */
    s3_instruction(c, 0x1050e71bu, 8u, 0x142444c7ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(0x0u));  /* 1050e71b MOV dword ptr [ESP + 0x14],0x0 */
    s3_instruction(c, 0x1050e723u, 6u, 0x10557bb806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x10557bb8u));  /* 1050e723 MOV dword ptr [ESI],0x10557bb8 */
    s3_instruction(c, 0x1050e729u, 5u, 0xffffa982e8ull, 0x0ull);
    {   /* 1050e729 CALL 0x105090b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050e72eu);
        CALL_FN(105090b0);
    }
    s3_verify_return(c, 0x1050e72eu);
    s3_instruction(c, 0x1050e72eu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 1050e72e MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050e732u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 1050e732 MOV EAX,ESI */
    s3_instruction(c, 0x1050e734u, 1u, 0x5eull, 0x0ull);
    {   /* 1050e734 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050e735u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050e735 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050e73cu, 3u, 0x10c483ull, 0x0ull);
    {   /* 1050e73c ADD ESP,0x10 */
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
    s3_instruction(c, 0x1050e73fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050e73f RET */
}
void fn_1050e7c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050e7c0u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050e7c0 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050e7c6u, 6u, 0x1072c8400d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072c840u)) & 0xffu);  /* 1050e7c6 MOV CL,byte ptr [0x1072c840] */
    s3_instruction(c, 0x1050e7ccu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050e7cc PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e7ceu, 5u, 0x1053f92e68ull, 0x0ull);
    {   /* 1050e7ce PUSH 0x1053f92e */
        uint32_t v_ = 0x1053f92eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e7d3u, 1u, 0x50ull, 0x0ull);
    {   /* 1050e7d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e7d4u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050e7d4 MOV EAX,0x1 */
    s3_instruction(c, 0x1050e7d9u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050e7d9 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050e7dbu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050e7db MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050e7e2u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050e809; }  /* 1050e7e2 JNE 0x1050e809 */
    s3_instruction(c, 0x1050e7e4u, 6u, 0x1072c8400509ull, 0x0ull);
    {   /* 1050e7e4 OR dword ptr [0x1072c840],EAX */
        uint32_t ad_ = 0x1072c840u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050e7eau, 5u, 0x1072c7f8b9ull, 0x0ull);
    c->r[1] = 0x1072c7f8u;  /* 1050e7ea MOV ECX,0x1072c7f8 */
    s3_instruction(c, 0x1050e7efu, 8u, 0x82444c7ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(0x0u));  /* 1050e7ef MOV dword ptr [ESP + 0x8],0x0 */
    s3_instruction(c, 0x1050e7f7u, 5u, 0xfffffed4e8ull, 0x0ull);
    {   /* 1050e7f7 CALL 0x1050e6d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050e7fcu);
        CALL_FN(1050e6d0);
    }
    s3_verify_return(c, 0x1050e7fcu);
    s3_instruction(c, 0x1050e7fcu, 5u, 0x10540d8068ull, 0x0ull);
    {   /* 1050e7fc PUSH 0x10540d80 */
        uint32_t v_ = 0x10540d80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e801u, 5u, 0x963ae8ull, 0x0ull);
    {   /* 1050e801 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050e806u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050e806u);
    s3_instruction(c, 0x1050e806u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050e806 ADD ESP,0x4 */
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
L_1050e809: ;
    s3_instruction(c, 0x1050e809u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050e809 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050e80cu, 5u, 0x1072c7f8b8ull, 0x0ull);
    c->r[0] = 0x1072c7f8u;  /* 1050e80c MOV EAX,0x1072c7f8 */
    s3_instruction(c, 0x1050e811u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050e811 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050e818u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050e818 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050e81bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050e81b RET */
}
void fn_1050e840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050e840u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050e840 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050e846u, 6u, 0x1072c8900d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072c890u)) & 0xffu);  /* 1050e846 MOV CL,byte ptr [0x1072c890] */
    s3_instruction(c, 0x1050e84cu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050e84c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e84eu, 5u, 0x1053f94e68ull, 0x0ull);
    {   /* 1050e84e PUSH 0x1053f94e */
        uint32_t v_ = 0x1053f94eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e853u, 1u, 0x50ull, 0x0ull);
    {   /* 1050e853 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e854u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050e854 MOV EAX,0x1 */
    s3_instruction(c, 0x1050e859u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050e859 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050e85bu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050e85b MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050e862u, 2u, 0x5475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050e8b8; }  /* 1050e862 JNE 0x1050e8b8 */
    s3_instruction(c, 0x1050e864u, 6u, 0x1072c8900509ull, 0x0ull);
    {   /* 1050e864 OR dword ptr [0x1072c890],EAX */
        uint32_t ad_ = 0x1072c890u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050e86au, 5u, 0x1055708868ull, 0x0ull);
    {   /* 1050e86a PUSH 0x10557088 */
        uint32_t v_ = 0x10557088u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e86fu, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050e86f PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e874u, 5u, 0x1055704c68ull, 0x0ull);
    {   /* 1050e874 PUSH 0x1055704c */
        uint32_t v_ = 0x1055704cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e879u, 5u, 0x10557c3068ull, 0x0ull);
    {   /* 1050e879 PUSH 0x10557c30 */
        uint32_t v_ = 0x10557c30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e87eu, 5u, 0x10557c2068ull, 0x0ull);
    {   /* 1050e87e PUSH 0x10557c20 */
        uint32_t v_ = 0x10557c20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e883u, 5u, 0x10557c2068ull, 0x0ull);
    {   /* 1050e883 PUSH 0x10557c20 */
        uint32_t v_ = 0x10557c20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e888u, 2u, 0x96aull, 0x0ull);
    {   /* 1050e888 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e88au, 5u, 0x1f00668ull, 0x0ull);
    {   /* 1050e88a PUSH 0x1f006 */
        uint32_t v_ = 0x1f006u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e88fu, 5u, 0x1072c848b9ull, 0x0ull);
    c->r[1] = 0x1072c848u;  /* 1050e88f MOV ECX,0x1072c848 */
    s3_instruction(c, 0x1050e894u, 8u, 0x282444c7ull, 0x0ull);
    wr32((c->r[4] + 0x28u), (uint32_t)(0x0u));  /* 1050e894 MOV dword ptr [ESP + 0x28],0x0 */
    s3_instruction(c, 0x1050e89cu, 5u, 0xffffd99fe8ull, 0x0ull);
    {   /* 1050e89c CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050e8a1u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050e8a1u);
    s3_instruction(c, 0x1050e8a1u, 5u, 0x10540d9068ull, 0x0ull);
    {   /* 1050e8a1 PUSH 0x10540d90 */
        uint32_t v_ = 0x10540d90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e8a6u, 10u, 0x7c141072c84805c7ull, 0x1055ull);
    wr32(0x1072c848u, (uint32_t)(0x10557c14u));  /* 1050e8a6 MOV dword ptr [0x1072c848],0x10557c14 */
    s3_instruction(c, 0x1050e8b0u, 5u, 0x958be8ull, 0x0ull);
    {   /* 1050e8b0 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050e8b5u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050e8b5u);
    s3_instruction(c, 0x1050e8b5u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050e8b5 ADD ESP,0x4 */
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
L_1050e8b8: ;
    s3_instruction(c, 0x1050e8b8u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050e8b8 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050e8bbu, 5u, 0x1072c848b8ull, 0x0ull);
    c->r[0] = 0x1072c848u;  /* 1050e8bb MOV EAX,0x1072c848 */
    s3_instruction(c, 0x1050e8c0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050e8c0 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050e8c7u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050e8c7 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050e8cau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050e8ca RET */
}
void fn_1050e8d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050e8d0u, 2u, 0xff6aull, 0x0ull);
    {   /* 1050e8d0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e8d2u, 5u, 0x1053f96868ull, 0x0ull);
    {   /* 1050e8d2 PUSH 0x1053f968 */
        uint32_t v_ = 0x1053f968u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e8d7u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050e8d7 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050e8ddu, 1u, 0x50ull, 0x0ull);
    {   /* 1050e8dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e8deu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050e8de MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050e8e5u, 1u, 0x51ull, 0x0ull);
    {   /* 1050e8e5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e8e6u, 1u, 0x56ull, 0x0ull);
    {   /* 1050e8e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e8e7u, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050e8e7 PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e8ecu, 5u, 0x10557c7c68ull, 0x0ull);
    {   /* 1050e8ec PUSH 0x10557c7c */
        uint32_t v_ = 0x10557c7cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e8f1u, 5u, 0x10556ffc68ull, 0x0ull);
    {   /* 1050e8f1 PUSH 0x10556ffc */
        uint32_t v_ = 0x10556ffcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e8f6u, 5u, 0x10557c6868ull, 0x0ull);
    {   /* 1050e8f6 PUSH 0x10557c68 */
        uint32_t v_ = 0x10557c68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e8fbu, 5u, 0x10557c5468ull, 0x0ull);
    {   /* 1050e8fb PUSH 0x10557c54 */
        uint32_t v_ = 0x10557c54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e900u, 5u, 0x10557c5468ull, 0x0ull);
    {   /* 1050e900 PUSH 0x10557c54 */
        uint32_t v_ = 0x10557c54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e905u, 2u, 0x96aull, 0x0ull);
    {   /* 1050e905 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e907u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1050e907 MOV ESI,ECX */
    s3_instruction(c, 0x1050e909u, 5u, 0x200810168ull, 0x0ull);
    {   /* 1050e909 PUSH 0x2008101 */
        uint32_t v_ = 0x2008101u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e90eu, 4u, 0x24247489ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[6]));  /* 1050e90e MOV dword ptr [ESP + 0x24],ESI */
    s3_instruction(c, 0x1050e912u, 5u, 0xffffd929e8ull, 0x0ull);
    {   /* 1050e912 CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050e917u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050e917u);
    s3_instruction(c, 0x1050e917u, 2u, 0x16aull, 0x0ull);
    {   /* 1050e917 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e919u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050e919 MOV ECX,ESI */
    s3_instruction(c, 0x1050e91bu, 8u, 0x142444c7ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(0x0u));  /* 1050e91b MOV dword ptr [ESP + 0x14],0x0 */
    s3_instruction(c, 0x1050e923u, 6u, 0x10557c4806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x10557c48u));  /* 1050e923 MOV dword ptr [ESI],0x10557c48 */
    s3_instruction(c, 0x1050e929u, 5u, 0xffffa7b2e8ull, 0x0ull);
    {   /* 1050e929 CALL 0x105090e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050e92eu);
        CALL_FN(105090e0);
    }
    s3_verify_return(c, 0x1050e92eu);
    s3_instruction(c, 0x1050e92eu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 1050e92e MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050e932u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 1050e932 MOV EAX,ESI */
    s3_instruction(c, 0x1050e934u, 1u, 0x5eull, 0x0ull);
    {   /* 1050e934 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050e935u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050e935 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050e93cu, 3u, 0x10c483ull, 0x0ull);
    {   /* 1050e93c ADD ESP,0x10 */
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
    s3_instruction(c, 0x1050e93fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050e93f RET */
}
void fn_1050e970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050e970u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050e970 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050e976u, 6u, 0x1072c8e00d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072c8e0u)) & 0xffu);  /* 1050e976 MOV CL,byte ptr [0x1072c8e0] */
    s3_instruction(c, 0x1050e97cu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050e97c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e97eu, 5u, 0x1053f98e68ull, 0x0ull);
    {   /* 1050e97e PUSH 0x1053f98e */
        uint32_t v_ = 0x1053f98eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e983u, 1u, 0x50ull, 0x0ull);
    {   /* 1050e983 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e984u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050e984 MOV EAX,0x1 */
    s3_instruction(c, 0x1050e989u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050e989 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050e98bu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050e98b MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050e992u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050e9b9; }  /* 1050e992 JNE 0x1050e9b9 */
    s3_instruction(c, 0x1050e994u, 6u, 0x1072c8e00509ull, 0x0ull);
    {   /* 1050e994 OR dword ptr [0x1072c8e0],EAX */
        uint32_t ad_ = 0x1072c8e0u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050e99au, 5u, 0x1072c898b9ull, 0x0ull);
    c->r[1] = 0x1072c898u;  /* 1050e99a MOV ECX,0x1072c898 */
    s3_instruction(c, 0x1050e99fu, 8u, 0x82444c7ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(0x0u));  /* 1050e99f MOV dword ptr [ESP + 0x8],0x0 */
    s3_instruction(c, 0x1050e9a7u, 5u, 0xffffff24e8ull, 0x0ull);
    {   /* 1050e9a7 CALL 0x1050e8d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050e9acu);
        CALL_FN(1050e8d0);
    }
    s3_verify_return(c, 0x1050e9acu);
    s3_instruction(c, 0x1050e9acu, 5u, 0x10540da068ull, 0x0ull);
    {   /* 1050e9ac PUSH 0x10540da0 */
        uint32_t v_ = 0x10540da0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050e9b1u, 5u, 0x948ae8ull, 0x0ull);
    {   /* 1050e9b1 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050e9b6u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050e9b6u);
    s3_instruction(c, 0x1050e9b6u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050e9b6 ADD ESP,0x4 */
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
L_1050e9b9: ;
    s3_instruction(c, 0x1050e9b9u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050e9b9 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050e9bcu, 5u, 0x1072c898b8ull, 0x0ull);
    c->r[0] = 0x1072c898u;  /* 1050e9bc MOV EAX,0x1072c898 */
    s3_instruction(c, 0x1050e9c1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050e9c1 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050e9c8u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050e9c8 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050e9cbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050e9cb RET */
}
void fn_1050ea90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050ea90u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050ea90 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050ea96u, 6u, 0x1072c9300d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072c930u)) & 0xffu);  /* 1050ea96 MOV CL,byte ptr [0x1072c930] */
    s3_instruction(c, 0x1050ea9cu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050ea9c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ea9eu, 5u, 0x1053f9ae68ull, 0x0ull);
    {   /* 1050ea9e PUSH 0x1053f9ae */
        uint32_t v_ = 0x1053f9aeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050eaa3u, 1u, 0x50ull, 0x0ull);
    {   /* 1050eaa3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050eaa4u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050eaa4 MOV EAX,0x1 */
    s3_instruction(c, 0x1050eaa9u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050eaa9 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050eaabu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050eaab MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050eab2u, 2u, 0x5775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050eb0b; }  /* 1050eab2 JNE 0x1050eb0b */
    s3_instruction(c, 0x1050eab4u, 6u, 0x1072c9300509ull, 0x0ull);
    {   /* 1050eab4 OR dword ptr [0x1072c930],EAX */
        uint32_t ad_ = 0x1072c930u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050eabau, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050eaba PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050eabfu, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050eabf PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050eac4u, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050eac4 PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050eac9u, 5u, 0x10557cc868ull, 0x0ull);
    {   /* 1050eac9 PUSH 0x10557cc8 */
        uint32_t v_ = 0x10557cc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050eaceu, 5u, 0x10557cbc68ull, 0x0ull);
    {   /* 1050eace PUSH 0x10557cbc */
        uint32_t v_ = 0x10557cbcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ead3u, 5u, 0x10557cbc68ull, 0x0ull);
    {   /* 1050ead3 PUSH 0x10557cbc */
        uint32_t v_ = 0x10557cbcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ead8u, 5u, 0x7fffffff68ull, 0x0ull);
    {   /* 1050ead8 PUSH 0x7fffffff */
        uint32_t v_ = 0x7fffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050eaddu, 5u, 0x1000168ull, 0x0ull);
    {   /* 1050eadd PUSH 0x10001 */
        uint32_t v_ = 0x10001u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050eae2u, 5u, 0x1072c8e8b9ull, 0x0ull);
    c->r[1] = 0x1072c8e8u;  /* 1050eae2 MOV ECX,0x1072c8e8 */
    s3_instruction(c, 0x1050eae7u, 8u, 0x282444c7ull, 0x0ull);
    wr32((c->r[4] + 0x28u), (uint32_t)(0x0u));  /* 1050eae7 MOV dword ptr [ESP + 0x28],0x0 */
    s3_instruction(c, 0x1050eaefu, 5u, 0xffffd74ce8ull, 0x0ull);
    {   /* 1050eaef CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050eaf4u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050eaf4u);
    s3_instruction(c, 0x1050eaf4u, 5u, 0x10540db068ull, 0x0ull);
    {   /* 1050eaf4 PUSH 0x10540db0 */
        uint32_t v_ = 0x10540db0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050eaf9u, 10u, 0x7cb01072c8e805c7ull, 0x1055ull);
    wr32(0x1072c8e8u, (uint32_t)(0x10557cb0u));  /* 1050eaf9 MOV dword ptr [0x1072c8e8],0x10557cb0 */
    s3_instruction(c, 0x1050eb03u, 5u, 0x9338e8ull, 0x0ull);
    {   /* 1050eb03 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050eb08u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050eb08u);
    s3_instruction(c, 0x1050eb08u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050eb08 ADD ESP,0x4 */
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
L_1050eb0b: ;
    s3_instruction(c, 0x1050eb0bu, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050eb0b MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050eb0eu, 5u, 0x1072c8e8b8ull, 0x0ull);
    c->r[0] = 0x1072c8e8u;  /* 1050eb0e MOV EAX,0x1072c8e8 */
    s3_instruction(c, 0x1050eb13u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050eb13 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050eb1au, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050eb1a ADD ESP,0xc */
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
    s3_instruction(c, 0x1050eb1du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050eb1d RET */
}
void fn_1050ec30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050ec30u, 2u, 0xff6aull, 0x0ull);
    {   /* 1050ec30 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ec32u, 5u, 0x1053f9e868ull, 0x0ull);
    {   /* 1050ec32 PUSH 0x1053f9e8 */
        uint32_t v_ = 0x1053f9e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ec37u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050ec37 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050ec3du, 1u, 0x50ull, 0x0ull);
    {   /* 1050ec3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ec3eu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050ec3e MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050ec45u, 1u, 0x51ull, 0x0ull);
    {   /* 1050ec45 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ec46u, 1u, 0x56ull, 0x0ull);
    {   /* 1050ec46 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ec47u, 5u, 0x1055708868ull, 0x0ull);
    {   /* 1050ec47 PUSH 0x10557088 */
        uint32_t v_ = 0x10557088u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ec4cu, 5u, 0x10557d5068ull, 0x0ull);
    {   /* 1050ec4c PUSH 0x10557d50 */
        uint32_t v_ = 0x10557d50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ec51u, 5u, 0x1055704c68ull, 0x0ull);
    {   /* 1050ec51 PUSH 0x1055704c */
        uint32_t v_ = 0x1055704cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ec56u, 5u, 0x10557d4468ull, 0x0ull);
    {   /* 1050ec56 PUSH 0x10557d44 */
        uint32_t v_ = 0x10557d44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ec5bu, 5u, 0x10557d3c68ull, 0x0ull);
    {   /* 1050ec5b PUSH 0x10557d3c */
        uint32_t v_ = 0x10557d3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ec60u, 5u, 0x10557d3068ull, 0x0ull);
    {   /* 1050ec60 PUSH 0x10557d30 */
        uint32_t v_ = 0x10557d30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ec65u, 2u, 0x96aull, 0x0ull);
    {   /* 1050ec65 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ec67u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1050ec67 MOV ESI,ECX */
    s3_instruction(c, 0x1050ec69u, 5u, 0x1700568ull, 0x0ull);
    {   /* 1050ec69 PUSH 0x17005 */
        uint32_t v_ = 0x17005u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ec6eu, 4u, 0x24247489ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[6]));  /* 1050ec6e MOV dword ptr [ESP + 0x24],ESI */
    s3_instruction(c, 0x1050ec72u, 5u, 0xffffd5c9e8ull, 0x0ull);
    {   /* 1050ec72 CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ec77u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050ec77u);
    s3_instruction(c, 0x1050ec77u, 5u, 0x10557d2868ull, 0x0ull);
    {   /* 1050ec77 PUSH 0x10557d28 */
        uint32_t v_ = 0x10557d28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ec7cu, 2u, 0x6aull, 0x0ull);
    {   /* 1050ec7c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ec7eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050ec7e MOV ECX,ESI */
    s3_instruction(c, 0x1050ec80u, 8u, 0x182444c7ull, 0x0ull);
    wr32((c->r[4] + 0x18u), (uint32_t)(0x0u));  /* 1050ec80 MOV dword ptr [ESP + 0x18],0x0 */
    s3_instruction(c, 0x1050ec88u, 6u, 0x10557d1c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x10557d1cu));  /* 1050ec88 MOV dword ptr [ESI],0x10557d1c */
    s3_instruction(c, 0x1050ec8eu, 5u, 0xffffd42de8ull, 0x0ull);
    {   /* 1050ec8e CALL 0x1050c0c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ec93u);
        CALL_FN(1050c0c0);
    }
    s3_verify_return(c, 0x1050ec93u);
    s3_instruction(c, 0x1050ec93u, 2u, 0x16aull, 0x0ull);
    {   /* 1050ec93 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ec95u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050ec95 MOV ECX,ESI */
    s3_instruction(c, 0x1050ec97u, 5u, 0xffffa414e8ull, 0x0ull);
    {   /* 1050ec97 CALL 0x105090b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ec9cu);
        CALL_FN(105090b0);
    }
    s3_verify_return(c, 0x1050ec9cu);
    s3_instruction(c, 0x1050ec9cu, 2u, 0x16aull, 0x0ull);
    {   /* 1050ec9c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ec9eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050ec9e MOV ECX,ESI */
    s3_instruction(c, 0x1050eca0u, 5u, 0xffffa41be8ull, 0x0ull);
    {   /* 1050eca0 CALL 0x105090c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050eca5u);
        CALL_FN(105090c0);
    }
    s3_verify_return(c, 0x1050eca5u);
    s3_instruction(c, 0x1050eca5u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 1050eca5 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050eca9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 1050eca9 MOV EAX,ESI */
    s3_instruction(c, 0x1050ecabu, 1u, 0x5eull, 0x0ull);
    {   /* 1050ecab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050ecacu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050ecac MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050ecb3u, 3u, 0x10c483ull, 0x0ull);
    {   /* 1050ecb3 ADD ESP,0x10 */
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
    s3_instruction(c, 0x1050ecb6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050ecb6 RET */
}
void fn_1050ece0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050ece0u, 2u, 0xff6aull, 0x0ull);
    {   /* 1050ece0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ece2u, 5u, 0x1053fa0868ull, 0x0ull);
    {   /* 1050ece2 PUSH 0x1053fa08 */
        uint32_t v_ = 0x1053fa08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ece7u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050ece7 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050ecedu, 1u, 0x50ull, 0x0ull);
    {   /* 1050eced PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050eceeu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050ecee MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050ecf5u, 1u, 0x51ull, 0x0ull);
    {   /* 1050ecf5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ecf6u, 1u, 0x56ull, 0x0ull);
    {   /* 1050ecf6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ecf7u, 5u, 0x1055708868ull, 0x0ull);
    {   /* 1050ecf7 PUSH 0x10557088 */
        uint32_t v_ = 0x10557088u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ecfcu, 5u, 0x10557dc868ull, 0x0ull);
    {   /* 1050ecfc PUSH 0x10557dc8 */
        uint32_t v_ = 0x10557dc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ed01u, 5u, 0x1055704c68ull, 0x0ull);
    {   /* 1050ed01 PUSH 0x1055704c */
        uint32_t v_ = 0x1055704cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ed06u, 5u, 0x10557db068ull, 0x0ull);
    {   /* 1050ed06 PUSH 0x10557db0 */
        uint32_t v_ = 0x10557db0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ed0bu, 5u, 0x10557da468ull, 0x0ull);
    {   /* 1050ed0b PUSH 0x10557da4 */
        uint32_t v_ = 0x10557da4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ed10u, 5u, 0x10557d9468ull, 0x0ull);
    {   /* 1050ed10 PUSH 0x10557d94 */
        uint32_t v_ = 0x10557d94u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ed15u, 2u, 0x96aull, 0x0ull);
    {   /* 1050ed15 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ed17u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1050ed17 MOV ESI,ECX */
    s3_instruction(c, 0x1050ed19u, 5u, 0x1f00368ull, 0x0ull);
    {   /* 1050ed19 PUSH 0x1f003 */
        uint32_t v_ = 0x1f003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ed1eu, 4u, 0x24247489ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[6]));  /* 1050ed1e MOV dword ptr [ESP + 0x24],ESI */
    s3_instruction(c, 0x1050ed22u, 5u, 0xffffd519e8ull, 0x0ull);
    {   /* 1050ed22 CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ed27u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050ed27u);
    s3_instruction(c, 0x1050ed27u, 5u, 0x10557d8c68ull, 0x0ull);
    {   /* 1050ed27 PUSH 0x10557d8c */
        uint32_t v_ = 0x10557d8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ed2cu, 2u, 0x7f6aull, 0x0ull);
    {   /* 1050ed2c PUSH 0x7f */
        uint32_t v_ = 0x7fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ed2eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050ed2e MOV ECX,ESI */
    s3_instruction(c, 0x1050ed30u, 8u, 0x182444c7ull, 0x0ull);
    wr32((c->r[4] + 0x18u), (uint32_t)(0x0u));  /* 1050ed30 MOV dword ptr [ESP + 0x18],0x0 */
    s3_instruction(c, 0x1050ed38u, 6u, 0x10557d8006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x10557d80u));  /* 1050ed38 MOV dword ptr [ESI],0x10557d80 */
    s3_instruction(c, 0x1050ed3eu, 5u, 0xffffd37de8ull, 0x0ull);
    {   /* 1050ed3e CALL 0x1050c0c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ed43u);
        CALL_FN(1050c0c0);
    }
    s3_verify_return(c, 0x1050ed43u);
    s3_instruction(c, 0x1050ed43u, 2u, 0x16aull, 0x0ull);
    {   /* 1050ed43 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ed45u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050ed45 MOV ECX,ESI */
    s3_instruction(c, 0x1050ed47u, 5u, 0xffffa374e8ull, 0x0ull);
    {   /* 1050ed47 CALL 0x105090c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ed4cu);
        CALL_FN(105090c0);
    }
    s3_verify_return(c, 0x1050ed4cu);
    s3_instruction(c, 0x1050ed4cu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 1050ed4c MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050ed50u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 1050ed50 MOV EAX,ESI */
    s3_instruction(c, 0x1050ed52u, 1u, 0x5eull, 0x0ull);
    {   /* 1050ed52 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050ed53u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050ed53 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050ed5au, 3u, 0x10c483ull, 0x0ull);
    {   /* 1050ed5a ADD ESP,0x10 */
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
    s3_instruction(c, 0x1050ed5du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050ed5d RET */
}
void fn_1050ed80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050ed80u, 2u, 0xff6aull, 0x0ull);
    {   /* 1050ed80 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ed82u, 5u, 0x1053fa2868ull, 0x0ull);
    {   /* 1050ed82 PUSH 0x1053fa28 */
        uint32_t v_ = 0x1053fa28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ed87u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050ed87 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050ed8du, 1u, 0x50ull, 0x0ull);
    {   /* 1050ed8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ed8eu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050ed8e MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050ed95u, 1u, 0x51ull, 0x0ull);
    {   /* 1050ed95 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ed96u, 1u, 0x56ull, 0x0ull);
    {   /* 1050ed96 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ed97u, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050ed97 PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ed9cu, 5u, 0x10557e5868ull, 0x0ull);
    {   /* 1050ed9c PUSH 0x10557e58 */
        uint32_t v_ = 0x10557e58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050eda1u, 5u, 0x10557e4868ull, 0x0ull);
    {   /* 1050eda1 PUSH 0x10557e48 */
        uint32_t v_ = 0x10557e48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050eda6u, 5u, 0x10557e3468ull, 0x0ull);
    {   /* 1050eda6 PUSH 0x10557e34 */
        uint32_t v_ = 0x10557e34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050edabu, 5u, 0x10557e2c68ull, 0x0ull);
    {   /* 1050edab PUSH 0x10557e2c */
        uint32_t v_ = 0x10557e2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050edb0u, 5u, 0x10557e2068ull, 0x0ull);
    {   /* 1050edb0 PUSH 0x10557e20 */
        uint32_t v_ = 0x10557e20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050edb5u, 2u, 0x96aull, 0x0ull);
    {   /* 1050edb5 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050edb7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1050edb7 MOV ESI,ECX */
    s3_instruction(c, 0x1050edb9u, 5u, 0x100700568ull, 0x0ull);
    {   /* 1050edb9 PUSH 0x1007005 */
        uint32_t v_ = 0x1007005u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050edbeu, 4u, 0x24247489ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[6]));  /* 1050edbe MOV dword ptr [ESP + 0x24],ESI */
    s3_instruction(c, 0x1050edc2u, 5u, 0xffffd479e8ull, 0x0ull);
    {   /* 1050edc2 CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050edc7u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050edc7u);
    s3_instruction(c, 0x1050edc7u, 5u, 0x10557e1468ull, 0x0ull);
    {   /* 1050edc7 PUSH 0x10557e14 */
        uint32_t v_ = 0x10557e14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050edccu, 2u, 0x6aull, 0x0ull);
    {   /* 1050edcc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050edceu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050edce MOV ECX,ESI */
    s3_instruction(c, 0x1050edd0u, 8u, 0x182444c7ull, 0x0ull);
    wr32((c->r[4] + 0x18u), (uint32_t)(0x0u));  /* 1050edd0 MOV dword ptr [ESP + 0x18],0x0 */
    s3_instruction(c, 0x1050edd8u, 6u, 0x10557e0806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x10557e08u));  /* 1050edd8 MOV dword ptr [ESI],0x10557e08 */
    s3_instruction(c, 0x1050eddeu, 5u, 0xffffd2dde8ull, 0x0ull);
    {   /* 1050edde CALL 0x1050c0c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ede3u);
        CALL_FN(1050c0c0);
    }
    s3_verify_return(c, 0x1050ede3u);
    s3_instruction(c, 0x1050ede3u, 2u, 0x16aull, 0x0ull);
    {   /* 1050ede3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ede5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050ede5 MOV ECX,ESI */
    s3_instruction(c, 0x1050ede7u, 5u, 0xffffa2d4e8ull, 0x0ull);
    {   /* 1050ede7 CALL 0x105090c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050edecu);
        CALL_FN(105090c0);
    }
    s3_verify_return(c, 0x1050edecu);
    s3_instruction(c, 0x1050edecu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 1050edec MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050edf0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 1050edf0 MOV EAX,ESI */
    s3_instruction(c, 0x1050edf2u, 1u, 0x5eull, 0x0ull);
    {   /* 1050edf2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050edf3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050edf3 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050edfau, 3u, 0x10c483ull, 0x0ull);
    {   /* 1050edfa ADD ESP,0x10 */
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
    s3_instruction(c, 0x1050edfdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050edfd RET */
}
void fn_1050ee10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050ee10u, 2u, 0xff6aull, 0x0ull);
    {   /* 1050ee10 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ee12u, 5u, 0x1053fa4868ull, 0x0ull);
    {   /* 1050ee12 PUSH 0x1053fa48 */
        uint32_t v_ = 0x1053fa48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ee17u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050ee17 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050ee1du, 1u, 0x50ull, 0x0ull);
    {   /* 1050ee1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ee1eu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050ee1e MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050ee25u, 1u, 0x51ull, 0x0ull);
    {   /* 1050ee25 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ee26u, 1u, 0x56ull, 0x0ull);
    {   /* 1050ee26 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ee27u, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050ee27 PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ee2cu, 5u, 0x10557e5868ull, 0x0ull);
    {   /* 1050ee2c PUSH 0x10557e58 */
        uint32_t v_ = 0x10557e58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ee31u, 5u, 0x10557e4868ull, 0x0ull);
    {   /* 1050ee31 PUSH 0x10557e48 */
        uint32_t v_ = 0x10557e48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ee36u, 5u, 0x10557ecc68ull, 0x0ull);
    {   /* 1050ee36 PUSH 0x10557ecc */
        uint32_t v_ = 0x10557eccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ee3bu, 5u, 0x10557ebc68ull, 0x0ull);
    {   /* 1050ee3b PUSH 0x10557ebc */
        uint32_t v_ = 0x10557ebcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ee40u, 5u, 0x10557ea868ull, 0x0ull);
    {   /* 1050ee40 PUSH 0x10557ea8 */
        uint32_t v_ = 0x10557ea8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ee45u, 2u, 0x96aull, 0x0ull);
    {   /* 1050ee45 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ee47u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1050ee47 MOV ESI,ECX */
    s3_instruction(c, 0x1050ee49u, 5u, 0x100f00368ull, 0x0ull);
    {   /* 1050ee49 PUSH 0x100f003 */
        uint32_t v_ = 0x100f003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ee4eu, 4u, 0x24247489ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[6]));  /* 1050ee4e MOV dword ptr [ESP + 0x24],ESI */
    s3_instruction(c, 0x1050ee52u, 5u, 0xffffd3e9e8ull, 0x0ull);
    {   /* 1050ee52 CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ee57u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050ee57u);
    s3_instruction(c, 0x1050ee57u, 5u, 0x10557ea068ull, 0x0ull);
    {   /* 1050ee57 PUSH 0x10557ea0 */
        uint32_t v_ = 0x10557ea0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ee5cu, 2u, 0x7e6aull, 0x0ull);
    {   /* 1050ee5c PUSH 0x7e */
        uint32_t v_ = 0x7eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ee5eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050ee5e MOV ECX,ESI */
    s3_instruction(c, 0x1050ee60u, 8u, 0x182444c7ull, 0x0ull);
    wr32((c->r[4] + 0x18u), (uint32_t)(0x0u));  /* 1050ee60 MOV dword ptr [ESP + 0x18],0x0 */
    s3_instruction(c, 0x1050ee68u, 6u, 0x10557e9406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x10557e94u));  /* 1050ee68 MOV dword ptr [ESI],0x10557e94 */
    s3_instruction(c, 0x1050ee6eu, 5u, 0xffffd24de8ull, 0x0ull);
    {   /* 1050ee6e CALL 0x1050c0c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ee73u);
        CALL_FN(1050c0c0);
    }
    s3_verify_return(c, 0x1050ee73u);
    s3_instruction(c, 0x1050ee73u, 5u, 0x10557e8c68ull, 0x0ull);
    {   /* 1050ee73 PUSH 0x10557e8c */
        uint32_t v_ = 0x10557e8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ee78u, 2u, 0x7f6aull, 0x0ull);
    {   /* 1050ee78 PUSH 0x7f */
        uint32_t v_ = 0x7fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ee7au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050ee7a MOV ECX,ESI */
    s3_instruction(c, 0x1050ee7cu, 5u, 0xffffd23fe8ull, 0x0ull);
    {   /* 1050ee7c CALL 0x1050c0c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ee81u);
        CALL_FN(1050c0c0);
    }
    s3_verify_return(c, 0x1050ee81u);
    s3_instruction(c, 0x1050ee81u, 2u, 0x16aull, 0x0ull);
    {   /* 1050ee81 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ee83u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050ee83 MOV ECX,ESI */
    s3_instruction(c, 0x1050ee85u, 5u, 0xffffa236e8ull, 0x0ull);
    {   /* 1050ee85 CALL 0x105090c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ee8au);
        CALL_FN(105090c0);
    }
    s3_verify_return(c, 0x1050ee8au);
    s3_instruction(c, 0x1050ee8au, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 1050ee8a MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050ee8eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 1050ee8e MOV EAX,ESI */
    s3_instruction(c, 0x1050ee90u, 1u, 0x5eull, 0x0ull);
    {   /* 1050ee90 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050ee91u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050ee91 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050ee98u, 3u, 0x10c483ull, 0x0ull);
    {   /* 1050ee98 ADD ESP,0x10 */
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
    s3_instruction(c, 0x1050ee9bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050ee9b RET */
}
void fn_1050eef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050eef0u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050eef0 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050eef6u, 6u, 0x1072c9d00d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072c9d0u)) & 0xffu);  /* 1050eef6 MOV CL,byte ptr [0x1072c9d0] */
    s3_instruction(c, 0x1050eefcu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050eefc PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050eefeu, 5u, 0x1053fa6e68ull, 0x0ull);
    {   /* 1050eefe PUSH 0x1053fa6e */
        uint32_t v_ = 0x1053fa6eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ef03u, 1u, 0x50ull, 0x0ull);
    {   /* 1050ef03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ef04u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050ef04 MOV EAX,0x1 */
    s3_instruction(c, 0x1050ef09u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050ef09 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050ef0bu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050ef0b MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050ef12u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050ef39; }  /* 1050ef12 JNE 0x1050ef39 */
    s3_instruction(c, 0x1050ef14u, 6u, 0x1072c9d00509ull, 0x0ull);
    {   /* 1050ef14 OR dword ptr [0x1072c9d0],EAX */
        uint32_t ad_ = 0x1072c9d0u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050ef1au, 5u, 0x1072c988b9ull, 0x0ull);
    c->r[1] = 0x1072c988u;  /* 1050ef1a MOV ECX,0x1072c988 */
    s3_instruction(c, 0x1050ef1fu, 8u, 0x82444c7ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(0x0u));  /* 1050ef1f MOV dword ptr [ESP + 0x8],0x0 */
    s3_instruction(c, 0x1050ef27u, 5u, 0xfffffd04e8ull, 0x0ull);
    {   /* 1050ef27 CALL 0x1050ec30 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ef2cu);
        CALL_FN(1050ec30);
    }
    s3_verify_return(c, 0x1050ef2cu);
    s3_instruction(c, 0x1050ef2cu, 5u, 0x10540dd068ull, 0x0ull);
    {   /* 1050ef2c PUSH 0x10540dd0 */
        uint32_t v_ = 0x10540dd0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ef31u, 5u, 0x8f0ae8ull, 0x0ull);
    {   /* 1050ef31 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ef36u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050ef36u);
    s3_instruction(c, 0x1050ef36u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050ef36 ADD ESP,0x4 */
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
L_1050ef39: ;
    s3_instruction(c, 0x1050ef39u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050ef39 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050ef3cu, 5u, 0x1072c988b8ull, 0x0ull);
    c->r[0] = 0x1072c988u;  /* 1050ef3c MOV EAX,0x1072c988 */
    s3_instruction(c, 0x1050ef41u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050ef41 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050ef48u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050ef48 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050ef4bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050ef4b RET */
}
void fn_1050ef70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050ef70u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050ef70 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050ef76u, 6u, 0x1072ca200d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072ca20u)) & 0xffu);  /* 1050ef76 MOV CL,byte ptr [0x1072ca20] */
    s3_instruction(c, 0x1050ef7cu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050ef7c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ef7eu, 5u, 0x1053fa8e68ull, 0x0ull);
    {   /* 1050ef7e PUSH 0x1053fa8e */
        uint32_t v_ = 0x1053fa8eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ef83u, 1u, 0x50ull, 0x0ull);
    {   /* 1050ef83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ef84u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050ef84 MOV EAX,0x1 */
    s3_instruction(c, 0x1050ef89u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050ef89 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050ef8bu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050ef8b MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050ef92u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050efb9; }  /* 1050ef92 JNE 0x1050efb9 */
    s3_instruction(c, 0x1050ef94u, 6u, 0x1072ca200509ull, 0x0ull);
    {   /* 1050ef94 OR dword ptr [0x1072ca20],EAX */
        uint32_t ad_ = 0x1072ca20u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050ef9au, 5u, 0x1072c9d8b9ull, 0x0ull);
    c->r[1] = 0x1072c9d8u;  /* 1050ef9a MOV ECX,0x1072c9d8 */
    s3_instruction(c, 0x1050ef9fu, 8u, 0x82444c7ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(0x0u));  /* 1050ef9f MOV dword ptr [ESP + 0x8],0x0 */
    s3_instruction(c, 0x1050efa7u, 5u, 0xfffffd34e8ull, 0x0ull);
    {   /* 1050efa7 CALL 0x1050ece0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050efacu);
        CALL_FN(1050ece0);
    }
    s3_verify_return(c, 0x1050efacu);
    s3_instruction(c, 0x1050efacu, 5u, 0x10540de068ull, 0x0ull);
    {   /* 1050efac PUSH 0x10540de0 */
        uint32_t v_ = 0x10540de0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050efb1u, 5u, 0x8e8ae8ull, 0x0ull);
    {   /* 1050efb1 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050efb6u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050efb6u);
    s3_instruction(c, 0x1050efb6u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050efb6 ADD ESP,0x4 */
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
L_1050efb9: ;
    s3_instruction(c, 0x1050efb9u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050efb9 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050efbcu, 5u, 0x1072c9d8b8ull, 0x0ull);
    c->r[0] = 0x1072c9d8u;  /* 1050efbc MOV EAX,0x1072c9d8 */
    s3_instruction(c, 0x1050efc1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050efc1 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050efc8u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050efc8 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050efcbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050efcb RET */
}
void fn_1050eff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050eff0u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050eff0 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050eff6u, 6u, 0x1072ca700d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072ca70u)) & 0xffu);  /* 1050eff6 MOV CL,byte ptr [0x1072ca70] */
    s3_instruction(c, 0x1050effcu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050effc PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050effeu, 5u, 0x1053faae68ull, 0x0ull);
    {   /* 1050effe PUSH 0x1053faae */
        uint32_t v_ = 0x1053faaeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f003u, 1u, 0x50ull, 0x0ull);
    {   /* 1050f003 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f004u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050f004 MOV EAX,0x1 */
    s3_instruction(c, 0x1050f009u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050f009 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050f00bu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050f00b MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050f012u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050f039; }  /* 1050f012 JNE 0x1050f039 */
    s3_instruction(c, 0x1050f014u, 6u, 0x1072ca700509ull, 0x0ull);
    {   /* 1050f014 OR dword ptr [0x1072ca70],EAX */
        uint32_t ad_ = 0x1072ca70u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050f01au, 5u, 0x1072ca28b9ull, 0x0ull);
    c->r[1] = 0x1072ca28u;  /* 1050f01a MOV ECX,0x1072ca28 */
    s3_instruction(c, 0x1050f01fu, 8u, 0x82444c7ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(0x0u));  /* 1050f01f MOV dword ptr [ESP + 0x8],0x0 */
    s3_instruction(c, 0x1050f027u, 5u, 0xfffffd54e8ull, 0x0ull);
    {   /* 1050f027 CALL 0x1050ed80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f02cu);
        CALL_FN(1050ed80);
    }
    s3_verify_return(c, 0x1050f02cu);
    s3_instruction(c, 0x1050f02cu, 5u, 0x10540df068ull, 0x0ull);
    {   /* 1050f02c PUSH 0x10540df0 */
        uint32_t v_ = 0x10540df0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f031u, 5u, 0x8e0ae8ull, 0x0ull);
    {   /* 1050f031 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f036u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050f036u);
    s3_instruction(c, 0x1050f036u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050f036 ADD ESP,0x4 */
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
L_1050f039: ;
    s3_instruction(c, 0x1050f039u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050f039 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050f03cu, 5u, 0x1072ca28b8ull, 0x0ull);
    c->r[0] = 0x1072ca28u;  /* 1050f03c MOV EAX,0x1072ca28 */
    s3_instruction(c, 0x1050f041u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050f041 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050f048u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050f048 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050f04bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050f04b RET */
}
void fn_1050f070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050f070u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050f070 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050f076u, 6u, 0x1072cac00d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072cac0u)) & 0xffu);  /* 1050f076 MOV CL,byte ptr [0x1072cac0] */
    s3_instruction(c, 0x1050f07cu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050f07c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f07eu, 5u, 0x1053face68ull, 0x0ull);
    {   /* 1050f07e PUSH 0x1053face */
        uint32_t v_ = 0x1053faceu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f083u, 1u, 0x50ull, 0x0ull);
    {   /* 1050f083 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f084u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050f084 MOV EAX,0x1 */
    s3_instruction(c, 0x1050f089u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050f089 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050f08bu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050f08b MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050f092u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050f0b9; }  /* 1050f092 JNE 0x1050f0b9 */
    s3_instruction(c, 0x1050f094u, 6u, 0x1072cac00509ull, 0x0ull);
    {   /* 1050f094 OR dword ptr [0x1072cac0],EAX */
        uint32_t ad_ = 0x1072cac0u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050f09au, 5u, 0x1072ca78b9ull, 0x0ull);
    c->r[1] = 0x1072ca78u;  /* 1050f09a MOV ECX,0x1072ca78 */
    s3_instruction(c, 0x1050f09fu, 8u, 0x82444c7ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(0x0u));  /* 1050f09f MOV dword ptr [ESP + 0x8],0x0 */
    s3_instruction(c, 0x1050f0a7u, 5u, 0xfffffd64e8ull, 0x0ull);
    {   /* 1050f0a7 CALL 0x1050ee10 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f0acu);
        CALL_FN(1050ee10);
    }
    s3_verify_return(c, 0x1050f0acu);
    s3_instruction(c, 0x1050f0acu, 5u, 0x10540e0068ull, 0x0ull);
    {   /* 1050f0ac PUSH 0x10540e00 */
        uint32_t v_ = 0x10540e00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f0b1u, 5u, 0x8d8ae8ull, 0x0ull);
    {   /* 1050f0b1 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f0b6u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050f0b6u);
    s3_instruction(c, 0x1050f0b6u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050f0b6 ADD ESP,0x4 */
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
L_1050f0b9: ;
    s3_instruction(c, 0x1050f0b9u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050f0b9 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050f0bcu, 5u, 0x1072ca78b8ull, 0x0ull);
    c->r[0] = 0x1072ca78u;  /* 1050f0bc MOV EAX,0x1072ca78 */
    s3_instruction(c, 0x1050f0c1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050f0c1 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050f0c8u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050f0c8 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050f0cbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050f0cb RET */
}
void fn_1050f0d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050f0d0u, 2u, 0xff6aull, 0x0ull);
    {   /* 1050f0d0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f0d2u, 5u, 0x1053fae868ull, 0x0ull);
    {   /* 1050f0d2 PUSH 0x1053fae8 */
        uint32_t v_ = 0x1053fae8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f0d7u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050f0d7 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050f0ddu, 1u, 0x50ull, 0x0ull);
    {   /* 1050f0dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f0deu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050f0de MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050f0e5u, 1u, 0x51ull, 0x0ull);
    {   /* 1050f0e5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f0e6u, 1u, 0x56ull, 0x0ull);
    {   /* 1050f0e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f0e7u, 5u, 0x1055708868ull, 0x0ull);
    {   /* 1050f0e7 PUSH 0x10557088 */
        uint32_t v_ = 0x10557088u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f0ecu, 5u, 0x10557f0c68ull, 0x0ull);
    {   /* 1050f0ec PUSH 0x10557f0c */
        uint32_t v_ = 0x10557f0cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f0f1u, 5u, 0x1055704c68ull, 0x0ull);
    {   /* 1050f0f1 PUSH 0x1055704c */
        uint32_t v_ = 0x1055704cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f0f6u, 5u, 0x10557efc68ull, 0x0ull);
    {   /* 1050f0f6 PUSH 0x10557efc */
        uint32_t v_ = 0x10557efcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f0fbu, 5u, 0x10557ef468ull, 0x0ull);
    {   /* 1050f0fb PUSH 0x10557ef4 */
        uint32_t v_ = 0x10557ef4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f100u, 5u, 0x10557ef468ull, 0x0ull);
    {   /* 1050f100 PUSH 0x10557ef4 */
        uint32_t v_ = 0x10557ef4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f105u, 2u, 0x6aull, 0x0ull);
    {   /* 1050f105 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f107u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1050f107 MOV ESI,ECX */
    s3_instruction(c, 0x1050f109u, 5u, 0x1700968ull, 0x0ull);
    {   /* 1050f109 PUSH 0x17009 */
        uint32_t v_ = 0x17009u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f10eu, 4u, 0x24247489ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[6]));  /* 1050f10e MOV dword ptr [ESP + 0x24],ESI */
    s3_instruction(c, 0x1050f112u, 5u, 0xffffd129e8ull, 0x0ull);
    {   /* 1050f112 CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f117u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050f117u);
    s3_instruction(c, 0x1050f117u, 2u, 0x6aull, 0x0ull);
    {   /* 1050f117 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f119u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050f119 MOV ECX,ESI */
    s3_instruction(c, 0x1050f11bu, 8u, 0x142444c7ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(0x0u));  /* 1050f11b MOV dword ptr [ESP + 0x14],0x0 */
    s3_instruction(c, 0x1050f123u, 6u, 0x10557ee806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x10557ee8u));  /* 1050f123 MOV dword ptr [ESI],0x10557ee8 */
    s3_instruction(c, 0x1050f129u, 5u, 0xffff9f82e8ull, 0x0ull);
    {   /* 1050f129 CALL 0x105090b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f12eu);
        CALL_FN(105090b0);
    }
    s3_verify_return(c, 0x1050f12eu);
    s3_instruction(c, 0x1050f12eu, 5u, 0x1000000968ull, 0x0ull);
    {   /* 1050f12e PUSH 0x10000009 */
        uint32_t v_ = 0x10000009u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f133u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050f133 MOV ECX,ESI */
    s3_instruction(c, 0x1050f135u, 5u, 0xffff9fb6e8ull, 0x0ull);
    {   /* 1050f135 CALL 0x105090f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f13au);
        CALL_FN(105090f0);
    }
    s3_verify_return(c, 0x1050f13au);
    s3_instruction(c, 0x1050f13au, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 1050f13a MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050f13eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 1050f13e MOV EAX,ESI */
    s3_instruction(c, 0x1050f140u, 1u, 0x5eull, 0x0ull);
    {   /* 1050f140 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050f141u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050f141 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050f148u, 3u, 0x10c483ull, 0x0ull);
    {   /* 1050f148 ADD ESP,0x10 */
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
    s3_instruction(c, 0x1050f14bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050f14b RET */
}
void fn_1050f1d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050f1d0u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050f1d0 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050f1d6u, 6u, 0x1072cb100d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072cb10u)) & 0xffu);  /* 1050f1d6 MOV CL,byte ptr [0x1072cb10] */
    s3_instruction(c, 0x1050f1dcu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050f1dc PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f1deu, 5u, 0x1053fb0e68ull, 0x0ull);
    {   /* 1050f1de PUSH 0x1053fb0e */
        uint32_t v_ = 0x1053fb0eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f1e3u, 1u, 0x50ull, 0x0ull);
    {   /* 1050f1e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f1e4u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050f1e4 MOV EAX,0x1 */
    s3_instruction(c, 0x1050f1e9u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050f1e9 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050f1ebu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050f1eb MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050f1f2u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050f219; }  /* 1050f1f2 JNE 0x1050f219 */
    s3_instruction(c, 0x1050f1f4u, 6u, 0x1072cb100509ull, 0x0ull);
    {   /* 1050f1f4 OR dword ptr [0x1072cb10],EAX */
        uint32_t ad_ = 0x1072cb10u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050f1fau, 5u, 0x1072cac8b9ull, 0x0ull);
    c->r[1] = 0x1072cac8u;  /* 1050f1fa MOV ECX,0x1072cac8 */
    s3_instruction(c, 0x1050f1ffu, 8u, 0x82444c7ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(0x0u));  /* 1050f1ff MOV dword ptr [ESP + 0x8],0x0 */
    s3_instruction(c, 0x1050f207u, 5u, 0xfffffec4e8ull, 0x0ull);
    {   /* 1050f207 CALL 0x1050f0d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f20cu);
        CALL_FN(1050f0d0);
    }
    s3_verify_return(c, 0x1050f20cu);
    s3_instruction(c, 0x1050f20cu, 5u, 0x10540e1068ull, 0x0ull);
    {   /* 1050f20c PUSH 0x10540e10 */
        uint32_t v_ = 0x10540e10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f211u, 5u, 0x8c2ae8ull, 0x0ull);
    {   /* 1050f211 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f216u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050f216u);
    s3_instruction(c, 0x1050f216u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050f216 ADD ESP,0x4 */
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
L_1050f219: ;
    s3_instruction(c, 0x1050f219u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050f219 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050f21cu, 5u, 0x1072cac8b8ull, 0x0ull);
    c->r[0] = 0x1072cac8u;  /* 1050f21c MOV EAX,0x1072cac8 */
    s3_instruction(c, 0x1050f221u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050f221 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050f228u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050f228 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050f22bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050f22b RET */
}
void fn_1050f250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050f250u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050f250 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050f256u, 6u, 0x1072cb600d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072cb60u)) & 0xffu);  /* 1050f256 MOV CL,byte ptr [0x1072cb60] */
    s3_instruction(c, 0x1050f25cu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050f25c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f25eu, 5u, 0x1053fb2e68ull, 0x0ull);
    {   /* 1050f25e PUSH 0x1053fb2e */
        uint32_t v_ = 0x1053fb2eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f263u, 1u, 0x50ull, 0x0ull);
    {   /* 1050f263 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f264u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050f264 MOV EAX,0x1 */
    s3_instruction(c, 0x1050f269u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050f269 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050f26bu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050f26b MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050f272u, 2u, 0x5475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050f2c8; }  /* 1050f272 JNE 0x1050f2c8 */
    s3_instruction(c, 0x1050f274u, 6u, 0x1072cb600509ull, 0x0ull);
    {   /* 1050f274 OR dword ptr [0x1072cb60],EAX */
        uint32_t ad_ = 0x1072cb60u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050f27au, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050f27a PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f27fu, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050f27f PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f284u, 5u, 0x10556ffc68ull, 0x0ull);
    {   /* 1050f284 PUSH 0x10556ffc */
        uint32_t v_ = 0x10556ffcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f289u, 5u, 0x10557f6868ull, 0x0ull);
    {   /* 1050f289 PUSH 0x10557f68 */
        uint32_t v_ = 0x10557f68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f28eu, 5u, 0x10557f5c68ull, 0x0ull);
    {   /* 1050f28e PUSH 0x10557f5c */
        uint32_t v_ = 0x10557f5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f293u, 5u, 0x10557f4c68ull, 0x0ull);
    {   /* 1050f293 PUSH 0x10557f4c */
        uint32_t v_ = 0x10557f4cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f298u, 2u, 0x96aull, 0x0ull);
    {   /* 1050f298 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f29au, 5u, 0x101700968ull, 0x0ull);
    {   /* 1050f29a PUSH 0x1017009 */
        uint32_t v_ = 0x1017009u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f29fu, 5u, 0x1072cb18b9ull, 0x0ull);
    c->r[1] = 0x1072cb18u;  /* 1050f29f MOV ECX,0x1072cb18 */
    s3_instruction(c, 0x1050f2a4u, 8u, 0x282444c7ull, 0x0ull);
    wr32((c->r[4] + 0x28u), (uint32_t)(0x0u));  /* 1050f2a4 MOV dword ptr [ESP + 0x28],0x0 */
    s3_instruction(c, 0x1050f2acu, 5u, 0xffffcf8fe8ull, 0x0ull);
    {   /* 1050f2ac CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f2b1u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050f2b1u);
    s3_instruction(c, 0x1050f2b1u, 5u, 0x10540e2068ull, 0x0ull);
    {   /* 1050f2b1 PUSH 0x10540e20 */
        uint32_t v_ = 0x10540e20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f2b6u, 10u, 0x7f401072cb1805c7ull, 0x1055ull);
    wr32(0x1072cb18u, (uint32_t)(0x10557f40u));  /* 1050f2b6 MOV dword ptr [0x1072cb18],0x10557f40 */
    s3_instruction(c, 0x1050f2c0u, 5u, 0x8b7be8ull, 0x0ull);
    {   /* 1050f2c0 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f2c5u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050f2c5u);
    s3_instruction(c, 0x1050f2c5u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050f2c5 ADD ESP,0x4 */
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
L_1050f2c8: ;
    s3_instruction(c, 0x1050f2c8u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050f2c8 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050f2cbu, 5u, 0x1072cb18b8ull, 0x0ull);
    c->r[0] = 0x1072cb18u;  /* 1050f2cb MOV EAX,0x1072cb18 */
    s3_instruction(c, 0x1050f2d0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050f2d0 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050f2d7u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050f2d7 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050f2dau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050f2da RET */
}
void fn_1050f2e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050f2e0u, 2u, 0xff6aull, 0x0ull);
    {   /* 1050f2e0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f2e2u, 5u, 0x1053fb4868ull, 0x0ull);
    {   /* 1050f2e2 PUSH 0x1053fb48 */
        uint32_t v_ = 0x1053fb48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f2e7u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050f2e7 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050f2edu, 1u, 0x50ull, 0x0ull);
    {   /* 1050f2ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f2eeu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050f2ee MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050f2f5u, 1u, 0x51ull, 0x0ull);
    {   /* 1050f2f5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f2f6u, 1u, 0x56ull, 0x0ull);
    {   /* 1050f2f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f2f7u, 5u, 0x1055708868ull, 0x0ull);
    {   /* 1050f2f7 PUSH 0x10557088 */
        uint32_t v_ = 0x10557088u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f2fcu, 5u, 0x10557fa468ull, 0x0ull);
    {   /* 1050f2fc PUSH 0x10557fa4 */
        uint32_t v_ = 0x10557fa4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f301u, 5u, 0x1055704c68ull, 0x0ull);
    {   /* 1050f301 PUSH 0x1055704c */
        uint32_t v_ = 0x1055704cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f306u, 5u, 0x10557f9468ull, 0x0ull);
    {   /* 1050f306 PUSH 0x10557f94 */
        uint32_t v_ = 0x10557f94u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f30bu, 5u, 0x10557f8c68ull, 0x0ull);
    {   /* 1050f30b PUSH 0x10557f8c */
        uint32_t v_ = 0x10557f8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f310u, 5u, 0x10557f8c68ull, 0x0ull);
    {   /* 1050f310 PUSH 0x10557f8c */
        uint32_t v_ = 0x10557f8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f315u, 2u, 0x6aull, 0x0ull);
    {   /* 1050f315 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f317u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1050f317 MOV ESI,ECX */
    s3_instruction(c, 0x1050f319u, 5u, 0x1700868ull, 0x0ull);
    {   /* 1050f319 PUSH 0x17008 */
        uint32_t v_ = 0x17008u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f31eu, 4u, 0x24247489ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[6]));  /* 1050f31e MOV dword ptr [ESP + 0x24],ESI */
    s3_instruction(c, 0x1050f322u, 5u, 0xffffcf19e8ull, 0x0ull);
    {   /* 1050f322 CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f327u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050f327u);
    s3_instruction(c, 0x1050f327u, 2u, 0x6aull, 0x0ull);
    {   /* 1050f327 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f329u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050f329 MOV ECX,ESI */
    s3_instruction(c, 0x1050f32bu, 8u, 0x142444c7ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(0x0u));  /* 1050f32b MOV dword ptr [ESP + 0x14],0x0 */
    s3_instruction(c, 0x1050f333u, 6u, 0x10557f8006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x10557f80u));  /* 1050f333 MOV dword ptr [ESI],0x10557f80 */
    s3_instruction(c, 0x1050f339u, 5u, 0xffff9d72e8ull, 0x0ull);
    {   /* 1050f339 CALL 0x105090b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f33eu);
        CALL_FN(105090b0);
    }
    s3_verify_return(c, 0x1050f33eu);
    s3_instruction(c, 0x1050f33eu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 1050f33e MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050f342u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 1050f342 MOV EAX,ESI */
    s3_instruction(c, 0x1050f344u, 1u, 0x5eull, 0x0ull);
    {   /* 1050f344 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050f345u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050f345 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050f34cu, 3u, 0x10c483ull, 0x0ull);
    {   /* 1050f34c ADD ESP,0x10 */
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
    s3_instruction(c, 0x1050f34fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050f34f RET */
}
void fn_1050f360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050f360u, 2u, 0xff6aull, 0x0ull);
    {   /* 1050f360 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f362u, 5u, 0x1053fb6868ull, 0x0ull);
    {   /* 1050f362 PUSH 0x1053fb68 */
        uint32_t v_ = 0x1053fb68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f367u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050f367 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050f36du, 1u, 0x50ull, 0x0ull);
    {   /* 1050f36d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f36eu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050f36e MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050f375u, 1u, 0x51ull, 0x0ull);
    {   /* 1050f375 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f376u, 1u, 0x56ull, 0x0ull);
    {   /* 1050f376 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f377u, 5u, 0x1055708868ull, 0x0ull);
    {   /* 1050f377 PUSH 0x10557088 */
        uint32_t v_ = 0x10557088u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f37cu, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050f37c PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f381u, 5u, 0x1055704c68ull, 0x0ull);
    {   /* 1050f381 PUSH 0x1055704c */
        uint32_t v_ = 0x1055704cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f386u, 5u, 0x10557ff068ull, 0x0ull);
    {   /* 1050f386 PUSH 0x10557ff0 */
        uint32_t v_ = 0x10557ff0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f38bu, 5u, 0x10557fe468ull, 0x0ull);
    {   /* 1050f38b PUSH 0x10557fe4 */
        uint32_t v_ = 0x10557fe4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f390u, 5u, 0x10557fe468ull, 0x0ull);
    {   /* 1050f390 PUSH 0x10557fe4 */
        uint32_t v_ = 0x10557fe4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f395u, 2u, 0x6aull, 0x0ull);
    {   /* 1050f395 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f397u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1050f397 MOV ESI,ECX */
    s3_instruction(c, 0x1050f399u, 5u, 0x1f00568ull, 0x0ull);
    {   /* 1050f399 PUSH 0x1f005 */
        uint32_t v_ = 0x1f005u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f39eu, 4u, 0x24247489ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[6]));  /* 1050f39e MOV dword ptr [ESP + 0x24],ESI */
    s3_instruction(c, 0x1050f3a2u, 5u, 0xffffce99e8ull, 0x0ull);
    {   /* 1050f3a2 CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f3a7u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050f3a7u);
    s3_instruction(c, 0x1050f3a7u, 2u, 0x6aull, 0x0ull);
    {   /* 1050f3a7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f3a9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050f3a9 MOV ECX,ESI */
    s3_instruction(c, 0x1050f3abu, 8u, 0x142444c7ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(0x0u));  /* 1050f3ab MOV dword ptr [ESP + 0x14],0x0 */
    s3_instruction(c, 0x1050f3b3u, 6u, 0x10557fd806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x10557fd8u));  /* 1050f3b3 MOV dword ptr [ESI],0x10557fd8 */
    s3_instruction(c, 0x1050f3b9u, 5u, 0xffff9cf2e8ull, 0x0ull);
    {   /* 1050f3b9 CALL 0x105090b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f3beu);
        CALL_FN(105090b0);
    }
    s3_verify_return(c, 0x1050f3beu);
    s3_instruction(c, 0x1050f3beu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 1050f3be MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050f3c2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 1050f3c2 MOV EAX,ESI */
    s3_instruction(c, 0x1050f3c4u, 1u, 0x5eull, 0x0ull);
    {   /* 1050f3c4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050f3c5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050f3c5 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050f3ccu, 3u, 0x10c483ull, 0x0ull);
    {   /* 1050f3cc ADD ESP,0x10 */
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
    s3_instruction(c, 0x1050f3cfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050f3cf RET */
}
void fn_1050f400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050f400u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050f400 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050f406u, 6u, 0x1072cbb00d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072cbb0u)) & 0xffu);  /* 1050f406 MOV CL,byte ptr [0x1072cbb0] */
    s3_instruction(c, 0x1050f40cu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050f40c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f40eu, 5u, 0x1053fb8e68ull, 0x0ull);
    {   /* 1050f40e PUSH 0x1053fb8e */
        uint32_t v_ = 0x1053fb8eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f413u, 1u, 0x50ull, 0x0ull);
    {   /* 1050f413 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f414u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050f414 MOV EAX,0x1 */
    s3_instruction(c, 0x1050f419u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050f419 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050f41bu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050f41b MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050f422u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050f449; }  /* 1050f422 JNE 0x1050f449 */
    s3_instruction(c, 0x1050f424u, 6u, 0x1072cbb00509ull, 0x0ull);
    {   /* 1050f424 OR dword ptr [0x1072cbb0],EAX */
        uint32_t ad_ = 0x1072cbb0u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050f42au, 5u, 0x1072cb68b9ull, 0x0ull);
    c->r[1] = 0x1072cb68u;  /* 1050f42a MOV ECX,0x1072cb68 */
    s3_instruction(c, 0x1050f42fu, 8u, 0x82444c7ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(0x0u));  /* 1050f42f MOV dword ptr [ESP + 0x8],0x0 */
    s3_instruction(c, 0x1050f437u, 5u, 0xfffffea4e8ull, 0x0ull);
    {   /* 1050f437 CALL 0x1050f2e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f43cu);
        CALL_FN(1050f2e0);
    }
    s3_verify_return(c, 0x1050f43cu);
    s3_instruction(c, 0x1050f43cu, 5u, 0x10540e3068ull, 0x0ull);
    {   /* 1050f43c PUSH 0x10540e30 */
        uint32_t v_ = 0x10540e30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f441u, 5u, 0x89fae8ull, 0x0ull);
    {   /* 1050f441 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f446u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050f446u);
    s3_instruction(c, 0x1050f446u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050f446 ADD ESP,0x4 */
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
L_1050f449: ;
    s3_instruction(c, 0x1050f449u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050f449 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050f44cu, 5u, 0x1072cb68b8ull, 0x0ull);
    c->r[0] = 0x1072cb68u;  /* 1050f44c MOV EAX,0x1072cb68 */
    s3_instruction(c, 0x1050f451u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050f451 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050f458u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050f458 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050f45bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050f45b RET */
}
void fn_1050f480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050f480u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050f480 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050f486u, 6u, 0x1072cc000d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072cc00u)) & 0xffu);  /* 1050f486 MOV CL,byte ptr [0x1072cc00] */
    s3_instruction(c, 0x1050f48cu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050f48c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f48eu, 5u, 0x1053fbae68ull, 0x0ull);
    {   /* 1050f48e PUSH 0x1053fbae */
        uint32_t v_ = 0x1053fbaeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f493u, 1u, 0x50ull, 0x0ull);
    {   /* 1050f493 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f494u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050f494 MOV EAX,0x1 */
    s3_instruction(c, 0x1050f499u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050f499 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050f49bu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050f49b MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050f4a2u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050f4c9; }  /* 1050f4a2 JNE 0x1050f4c9 */
    s3_instruction(c, 0x1050f4a4u, 6u, 0x1072cc000509ull, 0x0ull);
    {   /* 1050f4a4 OR dword ptr [0x1072cc00],EAX */
        uint32_t ad_ = 0x1072cc00u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050f4aau, 5u, 0x1072cbb8b9ull, 0x0ull);
    c->r[1] = 0x1072cbb8u;  /* 1050f4aa MOV ECX,0x1072cbb8 */
    s3_instruction(c, 0x1050f4afu, 8u, 0x82444c7ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(0x0u));  /* 1050f4af MOV dword ptr [ESP + 0x8],0x0 */
    s3_instruction(c, 0x1050f4b7u, 5u, 0xfffffea4e8ull, 0x0ull);
    {   /* 1050f4b7 CALL 0x1050f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f4bcu);
        CALL_FN(1050f360);
    }
    s3_verify_return(c, 0x1050f4bcu);
    s3_instruction(c, 0x1050f4bcu, 5u, 0x10540e4068ull, 0x0ull);
    {   /* 1050f4bc PUSH 0x10540e40 */
        uint32_t v_ = 0x10540e40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f4c1u, 5u, 0x897ae8ull, 0x0ull);
    {   /* 1050f4c1 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f4c6u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050f4c6u);
    s3_instruction(c, 0x1050f4c6u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050f4c6 ADD ESP,0x4 */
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
L_1050f4c9: ;
    s3_instruction(c, 0x1050f4c9u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050f4c9 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050f4ccu, 5u, 0x1072cbb8b8ull, 0x0ull);
    c->r[0] = 0x1072cbb8u;  /* 1050f4cc MOV EAX,0x1072cbb8 */
    s3_instruction(c, 0x1050f4d1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050f4d1 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050f4d8u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050f4d8 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050f4dbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050f4db RET */
}
void fn_1050f4e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050f4e0u, 2u, 0xff6aull, 0x0ull);
    {   /* 1050f4e0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f4e2u, 5u, 0x1053fbc868ull, 0x0ull);
    {   /* 1050f4e2 PUSH 0x1053fbc8 */
        uint32_t v_ = 0x1053fbc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f4e7u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050f4e7 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050f4edu, 1u, 0x50ull, 0x0ull);
    {   /* 1050f4ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f4eeu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050f4ee MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050f4f5u, 1u, 0x51ull, 0x0ull);
    {   /* 1050f4f5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f4f6u, 1u, 0x56ull, 0x0ull);
    {   /* 1050f4f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f4f7u, 5u, 0x105580d068ull, 0x0ull);
    {   /* 1050f4f7 PUSH 0x105580d0 */
        uint32_t v_ = 0x105580d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f4fcu, 5u, 0x1055809c68ull, 0x0ull);
    {   /* 1050f4fc PUSH 0x1055809c */
        uint32_t v_ = 0x1055809cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f501u, 5u, 0x1055809068ull, 0x0ull);
    {   /* 1050f501 PUSH 0x10558090 */
        uint32_t v_ = 0x10558090u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f506u, 5u, 0x1055807c68ull, 0x0ull);
    {   /* 1050f506 PUSH 0x1055807c */
        uint32_t v_ = 0x1055807cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f50bu, 5u, 0x1055807068ull, 0x0ull);
    {   /* 1050f50b PUSH 0x10558070 */
        uint32_t v_ = 0x10558070u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f510u, 5u, 0x1055806068ull, 0x0ull);
    {   /* 1050f510 PUSH 0x10558060 */
        uint32_t v_ = 0x10558060u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f515u, 2u, 0x6aull, 0x0ull);
    {   /* 1050f515 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f517u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1050f517 MOV ESI,ECX */
    s3_instruction(c, 0x1050f519u, 5u, 0x1221068ull, 0x0ull);
    {   /* 1050f519 PUSH 0x12210 */
        uint32_t v_ = 0x12210u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f51eu, 4u, 0x24247489ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[6]));  /* 1050f51e MOV dword ptr [ESP + 0x24],ESI */
    s3_instruction(c, 0x1050f522u, 5u, 0xffffcd19e8ull, 0x0ull);
    {   /* 1050f522 CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f527u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050f527u);
    s3_instruction(c, 0x1050f527u, 5u, 0x10557d8c68ull, 0x0ull);
    {   /* 1050f527 PUSH 0x10557d8c */
        uint32_t v_ = 0x10557d8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f52cu, 2u, 0x2c6aull, 0x0ull);
    {   /* 1050f52c PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f52eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050f52e MOV ECX,ESI */
    s3_instruction(c, 0x1050f530u, 8u, 0x182444c7ull, 0x0ull);
    wr32((c->r[4] + 0x18u), (uint32_t)(0x0u));  /* 1050f530 MOV dword ptr [ESP + 0x18],0x0 */
    s3_instruction(c, 0x1050f538u, 6u, 0x1055805406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x10558054u));  /* 1050f538 MOV dword ptr [ESI],0x10558054 */
    s3_instruction(c, 0x1050f53eu, 5u, 0xffffcb7de8ull, 0x0ull);
    {   /* 1050f53e CALL 0x1050c0c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f543u);
        CALL_FN(1050c0c0);
    }
    s3_verify_return(c, 0x1050f543u);
    s3_instruction(c, 0x1050f543u, 5u, 0x1055804c68ull, 0x0ull);
    {   /* 1050f543 PUSH 0x1055804c */
        uint32_t v_ = 0x1055804cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f548u, 2u, 0x16aull, 0x0ull);
    {   /* 1050f548 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f54au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050f54a MOV ECX,ESI */
    s3_instruction(c, 0x1050f54cu, 5u, 0xffffcb6fe8ull, 0x0ull);
    {   /* 1050f54c CALL 0x1050c0c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f551u);
        CALL_FN(1050c0c0);
    }
    s3_verify_return(c, 0x1050f551u);
    s3_instruction(c, 0x1050f551u, 5u, 0x1055804468ull, 0x0ull);
    {   /* 1050f551 PUSH 0x10558044 */
        uint32_t v_ = 0x10558044u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f556u, 2u, 0x26aull, 0x0ull);
    {   /* 1050f556 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f558u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050f558 MOV ECX,ESI */
    s3_instruction(c, 0x1050f55au, 5u, 0xffffcb61e8ull, 0x0ull);
    {   /* 1050f55a CALL 0x1050c0c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f55fu);
        CALL_FN(1050c0c0);
    }
    s3_verify_return(c, 0x1050f55fu);
    s3_instruction(c, 0x1050f55fu, 2u, 0x16aull, 0x0ull);
    {   /* 1050f55f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f561u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050f561 MOV ECX,ESI */
    s3_instruction(c, 0x1050f563u, 5u, 0xffff9b48e8ull, 0x0ull);
    {   /* 1050f563 CALL 0x105090b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f568u);
        CALL_FN(105090b0);
    }
    s3_verify_return(c, 0x1050f568u);
    s3_instruction(c, 0x1050f568u, 2u, 0x16aull, 0x0ull);
    {   /* 1050f568 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f56au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050f56a MOV ECX,ESI */
    s3_instruction(c, 0x1050f56cu, 5u, 0xffff9b4fe8ull, 0x0ull);
    {   /* 1050f56c CALL 0x105090c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f571u);
        CALL_FN(105090c0);
    }
    s3_verify_return(c, 0x1050f571u);
    s3_instruction(c, 0x1050f571u, 5u, 0x1055800868ull, 0x0ull);
    {   /* 1050f571 PUSH 0x10558008 */
        uint32_t v_ = 0x10558008u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f576u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050f576 MOV ECX,ESI */
    s3_instruction(c, 0x1050f578u, 5u, 0xffffc893e8ull, 0x0ull);
    {   /* 1050f578 CALL 0x1050be10 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f57du);
        CALL_FN(1050be10);
    }
    s3_verify_return(c, 0x1050f57du);
    s3_instruction(c, 0x1050f57du, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 1050f57d MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050f581u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 1050f581 MOV EAX,ESI */
    s3_instruction(c, 0x1050f583u, 1u, 0x5eull, 0x0ull);
    {   /* 1050f583 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050f584u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050f584 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050f58bu, 3u, 0x10c483ull, 0x0ull);
    {   /* 1050f58b ADD ESP,0x10 */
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
    s3_instruction(c, 0x1050f58eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050f58e RET */
}
void fn_1050f5c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050f5c0u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050f5c0 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050f5c6u, 6u, 0x1072cc500d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072cc50u)) & 0xffu);  /* 1050f5c6 MOV CL,byte ptr [0x1072cc50] */
    s3_instruction(c, 0x1050f5ccu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050f5cc PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f5ceu, 5u, 0x1053fbee68ull, 0x0ull);
    {   /* 1050f5ce PUSH 0x1053fbee */
        uint32_t v_ = 0x1053fbeeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f5d3u, 1u, 0x50ull, 0x0ull);
    {   /* 1050f5d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f5d4u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050f5d4 MOV EAX,0x1 */
    s3_instruction(c, 0x1050f5d9u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050f5d9 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050f5dbu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050f5db MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050f5e2u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050f609; }  /* 1050f5e2 JNE 0x1050f609 */
    s3_instruction(c, 0x1050f5e4u, 6u, 0x1072cc500509ull, 0x0ull);
    {   /* 1050f5e4 OR dword ptr [0x1072cc50],EAX */
        uint32_t ad_ = 0x1072cc50u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050f5eau, 5u, 0x1072cc08b9ull, 0x0ull);
    c->r[1] = 0x1072cc08u;  /* 1050f5ea MOV ECX,0x1072cc08 */
    s3_instruction(c, 0x1050f5efu, 8u, 0x82444c7ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(0x0u));  /* 1050f5ef MOV dword ptr [ESP + 0x8],0x0 */
    s3_instruction(c, 0x1050f5f7u, 5u, 0xfffffee4e8ull, 0x0ull);
    {   /* 1050f5f7 CALL 0x1050f4e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f5fcu);
        CALL_FN(1050f4e0);
    }
    s3_verify_return(c, 0x1050f5fcu);
    s3_instruction(c, 0x1050f5fcu, 5u, 0x10540e5068ull, 0x0ull);
    {   /* 1050f5fc PUSH 0x10540e50 */
        uint32_t v_ = 0x10540e50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f601u, 5u, 0x883ae8ull, 0x0ull);
    {   /* 1050f601 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f606u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050f606u);
    s3_instruction(c, 0x1050f606u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050f606 ADD ESP,0x4 */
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
L_1050f609: ;
    s3_instruction(c, 0x1050f609u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050f609 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050f60cu, 5u, 0x1072cc08b8ull, 0x0ull);
    c->r[0] = 0x1072cc08u;  /* 1050f60c MOV EAX,0x1072cc08 */
    s3_instruction(c, 0x1050f611u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050f611 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050f618u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050f618 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050f61bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050f61b RET */
}
void fn_1050f620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050f620u, 2u, 0xff6aull, 0x0ull);
    {   /* 1050f620 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f622u, 5u, 0x1053fc0868ull, 0x0ull);
    {   /* 1050f622 PUSH 0x1053fc08 */
        uint32_t v_ = 0x1053fc08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f627u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050f627 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050f62du, 1u, 0x50ull, 0x0ull);
    {   /* 1050f62d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f62eu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050f62e MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050f635u, 1u, 0x51ull, 0x0ull);
    {   /* 1050f635 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f636u, 1u, 0x56ull, 0x0ull);
    {   /* 1050f636 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f637u, 5u, 0x1055708868ull, 0x0ull);
    {   /* 1050f637 PUSH 0x10557088 */
        uint32_t v_ = 0x10557088u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f63cu, 5u, 0x1055822468ull, 0x0ull);
    {   /* 1050f63c PUSH 0x10558224 */
        uint32_t v_ = 0x10558224u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f641u, 5u, 0x1055821868ull, 0x0ull);
    {   /* 1050f641 PUSH 0x10558218 */
        uint32_t v_ = 0x10558218u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f646u, 5u, 0x1055820468ull, 0x0ull);
    {   /* 1050f646 PUSH 0x10558204 */
        uint32_t v_ = 0x10558204u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f64bu, 5u, 0x105581fc68ull, 0x0ull);
    {   /* 1050f64b PUSH 0x105581fc */
        uint32_t v_ = 0x105581fcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f650u, 5u, 0x105581f068ull, 0x0ull);
    {   /* 1050f650 PUSH 0x105581f0 */
        uint32_t v_ = 0x105581f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f655u, 2u, 0x496aull, 0x0ull);
    {   /* 1050f655 PUSH 0x49 */
        uint32_t v_ = 0x49u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f657u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1050f657 MOV ESI,ECX */
    s3_instruction(c, 0x1050f659u, 5u, 0x1210168ull, 0x0ull);
    {   /* 1050f659 PUSH 0x12101 */
        uint32_t v_ = 0x12101u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f65eu, 4u, 0x24247489ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[6]));  /* 1050f65e MOV dword ptr [ESP + 0x24],ESI */
    s3_instruction(c, 0x1050f662u, 5u, 0xffffcbd9e8ull, 0x0ull);
    {   /* 1050f662 CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f667u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050f667u);
    s3_instruction(c, 0x1050f667u, 2u, 0x16aull, 0x0ull);
    {   /* 1050f667 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f669u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050f669 MOV ECX,ESI */
    s3_instruction(c, 0x1050f66bu, 8u, 0x142444c7ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(0x0u));  /* 1050f66b MOV dword ptr [ESP + 0x14],0x0 */
    s3_instruction(c, 0x1050f673u, 6u, 0x105581e406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x105581e4u));  /* 1050f673 MOV dword ptr [ESI],0x105581e4 */
    s3_instruction(c, 0x1050f679u, 5u, 0xffff9a32e8ull, 0x0ull);
    {   /* 1050f679 CALL 0x105090b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f67eu);
        CALL_FN(105090b0);
    }
    s3_verify_return(c, 0x1050f67eu);
    s3_instruction(c, 0x1050f67eu, 5u, 0x1000000268ull, 0x0ull);
    {   /* 1050f67e PUSH 0x10000002 */
        uint32_t v_ = 0x10000002u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f683u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050f683 MOV ECX,ESI */
    s3_instruction(c, 0x1050f685u, 5u, 0xffff9a66e8ull, 0x0ull);
    {   /* 1050f685 CALL 0x105090f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f68au);
        CALL_FN(105090f0);
    }
    s3_verify_return(c, 0x1050f68au);
    s3_instruction(c, 0x1050f68au, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 1050f68a MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050f68eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 1050f68e MOV EAX,ESI */
    s3_instruction(c, 0x1050f690u, 1u, 0x5eull, 0x0ull);
    {   /* 1050f690 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050f691u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050f691 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050f698u, 3u, 0x10c483ull, 0x0ull);
    {   /* 1050f698 ADD ESP,0x10 */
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
    s3_instruction(c, 0x1050f69bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050f69b RET */
}
void fn_1050f750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050f750u, 2u, 0xff6aull, 0x0ull);
    {   /* 1050f750 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f752u, 5u, 0x1053fc2868ull, 0x0ull);
    {   /* 1050f752 PUSH 0x1053fc28 */
        uint32_t v_ = 0x1053fc28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f757u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050f757 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050f75du, 1u, 0x50ull, 0x0ull);
    {   /* 1050f75d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f75eu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050f75e MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050f765u, 1u, 0x51ull, 0x0ull);
    {   /* 1050f765 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f766u, 1u, 0x56ull, 0x0ull);
    {   /* 1050f766 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f767u, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050f767 PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f76cu, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050f76c PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f771u, 5u, 0x1055831468ull, 0x0ull);
    {   /* 1050f771 PUSH 0x10558314 */
        uint32_t v_ = 0x10558314u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f776u, 5u, 0x105582f868ull, 0x0ull);
    {   /* 1050f776 PUSH 0x105582f8 */
        uint32_t v_ = 0x105582f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f77bu, 5u, 0x105582f068ull, 0x0ull);
    {   /* 1050f77b PUSH 0x105582f0 */
        uint32_t v_ = 0x105582f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f780u, 5u, 0x105582e468ull, 0x0ull);
    {   /* 1050f780 PUSH 0x105582e4 */
        uint32_t v_ = 0x105582e4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f785u, 2u, 0x96aull, 0x0ull);
    {   /* 1050f785 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f787u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1050f787 MOV ESI,ECX */
    s3_instruction(c, 0x1050f789u, 5u, 0x101210168ull, 0x0ull);
    {   /* 1050f789 PUSH 0x1012101 */
        uint32_t v_ = 0x1012101u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f78eu, 4u, 0x24247489ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[6]));  /* 1050f78e MOV dword ptr [ESP + 0x24],ESI */
    s3_instruction(c, 0x1050f792u, 5u, 0xffffcaa9e8ull, 0x0ull);
    {   /* 1050f792 CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f797u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050f797u);
    s3_instruction(c, 0x1050f797u, 2u, 0x16aull, 0x0ull);
    {   /* 1050f797 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f799u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050f799 MOV ECX,ESI */
    s3_instruction(c, 0x1050f79bu, 8u, 0x142444c7ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(0x0u));  /* 1050f79b MOV dword ptr [ESP + 0x14],0x0 */
    s3_instruction(c, 0x1050f7a3u, 6u, 0x105582d806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x105582d8u));  /* 1050f7a3 MOV dword ptr [ESI],0x105582d8 */
    s3_instruction(c, 0x1050f7a9u, 5u, 0xffff9932e8ull, 0x0ull);
    {   /* 1050f7a9 CALL 0x105090e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f7aeu);
        CALL_FN(105090e0);
    }
    s3_verify_return(c, 0x1050f7aeu);
    s3_instruction(c, 0x1050f7aeu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 1050f7ae MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050f7b2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 1050f7b2 MOV EAX,ESI */
    s3_instruction(c, 0x1050f7b4u, 1u, 0x5eull, 0x0ull);
    {   /* 1050f7b4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050f7b5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050f7b5 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050f7bcu, 3u, 0x10c483ull, 0x0ull);
    {   /* 1050f7bc ADD ESP,0x10 */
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
    s3_instruction(c, 0x1050f7bfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050f7bf RET */
}
void fn_1050f7d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050f7d0u, 2u, 0xff6aull, 0x0ull);
    {   /* 1050f7d0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f7d2u, 5u, 0x1053fc4868ull, 0x0ull);
    {   /* 1050f7d2 PUSH 0x1053fc48 */
        uint32_t v_ = 0x1053fc48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f7d7u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050f7d7 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050f7ddu, 1u, 0x50ull, 0x0ull);
    {   /* 1050f7dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f7deu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050f7de MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050f7e5u, 1u, 0x51ull, 0x0ull);
    {   /* 1050f7e5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f7e6u, 1u, 0x56ull, 0x0ull);
    {   /* 1050f7e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f7e7u, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050f7e7 PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f7ecu, 5u, 0x1055838068ull, 0x0ull);
    {   /* 1050f7ec PUSH 0x10558380 */
        uint32_t v_ = 0x10558380u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f7f1u, 5u, 0x1055836868ull, 0x0ull);
    {   /* 1050f7f1 PUSH 0x10558368 */
        uint32_t v_ = 0x10558368u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f7f6u, 5u, 0x1055834c68ull, 0x0ull);
    {   /* 1050f7f6 PUSH 0x1055834c */
        uint32_t v_ = 0x1055834cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f7fbu, 5u, 0x1055834068ull, 0x0ull);
    {   /* 1050f7fb PUSH 0x10558340 */
        uint32_t v_ = 0x10558340u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f800u, 5u, 0x1055832c68ull, 0x0ull);
    {   /* 1050f800 PUSH 0x1055832c */
        uint32_t v_ = 0x1055832cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f805u, 2u, 0x96aull, 0x0ull);
    {   /* 1050f805 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f807u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1050f807 MOV ESI,ECX */
    s3_instruction(c, 0x1050f809u, 5u, 0x200210168ull, 0x0ull);
    {   /* 1050f809 PUSH 0x2002101 */
        uint32_t v_ = 0x2002101u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f80eu, 4u, 0x24247489ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[6]));  /* 1050f80e MOV dword ptr [ESP + 0x24],ESI */
    s3_instruction(c, 0x1050f812u, 5u, 0xffffca29e8ull, 0x0ull);
    {   /* 1050f812 CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f817u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050f817u);
    s3_instruction(c, 0x1050f817u, 2u, 0x16aull, 0x0ull);
    {   /* 1050f817 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f819u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050f819 MOV ECX,ESI */
    s3_instruction(c, 0x1050f81bu, 8u, 0x142444c7ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(0x0u));  /* 1050f81b MOV dword ptr [ESP + 0x14],0x0 */
    s3_instruction(c, 0x1050f823u, 6u, 0x1055832006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x10558320u));  /* 1050f823 MOV dword ptr [ESI],0x10558320 */
    s3_instruction(c, 0x1050f829u, 5u, 0xffff98b2e8ull, 0x0ull);
    {   /* 1050f829 CALL 0x105090e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f82eu);
        CALL_FN(105090e0);
    }
    s3_verify_return(c, 0x1050f82eu);
    s3_instruction(c, 0x1050f82eu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 1050f82e MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050f832u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 1050f832 MOV EAX,ESI */
    s3_instruction(c, 0x1050f834u, 1u, 0x5eull, 0x0ull);
    {   /* 1050f834 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050f835u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050f835 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050f83cu, 3u, 0x10c483ull, 0x0ull);
    {   /* 1050f83c ADD ESP,0x10 */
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
    s3_instruction(c, 0x1050f83fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050f83f RET */
}
void fn_1050f850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050f850u, 2u, 0xff6aull, 0x0ull);
    {   /* 1050f850 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f852u, 5u, 0x1053fc6868ull, 0x0ull);
    {   /* 1050f852 PUSH 0x1053fc68 */
        uint32_t v_ = 0x1053fc68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f857u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050f857 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050f85du, 1u, 0x50ull, 0x0ull);
    {   /* 1050f85d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f85eu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050f85e MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050f865u, 1u, 0x51ull, 0x0ull);
    {   /* 1050f865 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f866u, 1u, 0x56ull, 0x0ull);
    {   /* 1050f866 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f867u, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050f867 PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f86cu, 5u, 0x105583e468ull, 0x0ull);
    {   /* 1050f86c PUSH 0x105583e4 */
        uint32_t v_ = 0x105583e4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f871u, 5u, 0x105583d468ull, 0x0ull);
    {   /* 1050f871 PUSH 0x105583d4 */
        uint32_t v_ = 0x105583d4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f876u, 5u, 0x105583b868ull, 0x0ull);
    {   /* 1050f876 PUSH 0x105583b8 */
        uint32_t v_ = 0x105583b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f87bu, 5u, 0x1055834068ull, 0x0ull);
    {   /* 1050f87b PUSH 0x10558340 */
        uint32_t v_ = 0x10558340u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f880u, 5u, 0x1055832c68ull, 0x0ull);
    {   /* 1050f880 PUSH 0x1055832c */
        uint32_t v_ = 0x1055832cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f885u, 2u, 0x496aull, 0x0ull);
    {   /* 1050f885 PUSH 0x49 */
        uint32_t v_ = 0x49u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f887u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1050f887 MOV ESI,ECX */
    s3_instruction(c, 0x1050f889u, 5u, 0x103210168ull, 0x0ull);
    {   /* 1050f889 PUSH 0x1032101 */
        uint32_t v_ = 0x1032101u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f88eu, 4u, 0x24247489ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[6]));  /* 1050f88e MOV dword ptr [ESP + 0x24],ESI */
    s3_instruction(c, 0x1050f892u, 5u, 0xffffc9a9e8ull, 0x0ull);
    {   /* 1050f892 CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f897u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050f897u);
    s3_instruction(c, 0x1050f897u, 2u, 0x16aull, 0x0ull);
    {   /* 1050f897 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f899u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050f899 MOV ECX,ESI */
    s3_instruction(c, 0x1050f89bu, 8u, 0x142444c7ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(0x0u));  /* 1050f89b MOV dword ptr [ESP + 0x14],0x0 */
    s3_instruction(c, 0x1050f8a3u, 6u, 0x105583ac06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x105583acu));  /* 1050f8a3 MOV dword ptr [ESI],0x105583ac */
    s3_instruction(c, 0x1050f8a9u, 5u, 0xffff9832e8ull, 0x0ull);
    {   /* 1050f8a9 CALL 0x105090e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f8aeu);
        CALL_FN(105090e0);
    }
    s3_verify_return(c, 0x1050f8aeu);
    s3_instruction(c, 0x1050f8aeu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 1050f8ae MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050f8b2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 1050f8b2 MOV EAX,ESI */
    s3_instruction(c, 0x1050f8b4u, 1u, 0x5eull, 0x0ull);
    {   /* 1050f8b4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050f8b5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050f8b5 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050f8bcu, 3u, 0x10c483ull, 0x0ull);
    {   /* 1050f8bc ADD ESP,0x10 */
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
    s3_instruction(c, 0x1050f8bfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050f8bf RET */
}
void fn_1050f8f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050f8f0u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050f8f0 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050f8f6u, 6u, 0x1072cca00d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072cca0u)) & 0xffu);  /* 1050f8f6 MOV CL,byte ptr [0x1072cca0] */
    s3_instruction(c, 0x1050f8fcu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050f8fc PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f8feu, 5u, 0x1053fc8e68ull, 0x0ull);
    {   /* 1050f8fe PUSH 0x1053fc8e */
        uint32_t v_ = 0x1053fc8eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f903u, 1u, 0x50ull, 0x0ull);
    {   /* 1050f903 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f904u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050f904 MOV EAX,0x1 */
    s3_instruction(c, 0x1050f909u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050f909 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050f90bu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050f90b MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050f912u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050f939; }  /* 1050f912 JNE 0x1050f939 */
    s3_instruction(c, 0x1050f914u, 6u, 0x1072cca00509ull, 0x0ull);
    {   /* 1050f914 OR dword ptr [0x1072cca0],EAX */
        uint32_t ad_ = 0x1072cca0u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050f91au, 5u, 0x1072cc58b9ull, 0x0ull);
    c->r[1] = 0x1072cc58u;  /* 1050f91a MOV ECX,0x1072cc58 */
    s3_instruction(c, 0x1050f91fu, 8u, 0x82444c7ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(0x0u));  /* 1050f91f MOV dword ptr [ESP + 0x8],0x0 */
    s3_instruction(c, 0x1050f927u, 5u, 0xfffffcf4e8ull, 0x0ull);
    {   /* 1050f927 CALL 0x1050f620 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f92cu);
        CALL_FN(1050f620);
    }
    s3_verify_return(c, 0x1050f92cu);
    s3_instruction(c, 0x1050f92cu, 5u, 0x10540e6068ull, 0x0ull);
    {   /* 1050f92c PUSH 0x10540e60 */
        uint32_t v_ = 0x10540e60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f931u, 5u, 0x850ae8ull, 0x0ull);
    {   /* 1050f931 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f936u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050f936u);
    s3_instruction(c, 0x1050f936u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050f936 ADD ESP,0x4 */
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
L_1050f939: ;
    s3_instruction(c, 0x1050f939u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050f939 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050f93cu, 5u, 0x1072cc58b8ull, 0x0ull);
    c->r[0] = 0x1072cc58u;  /* 1050f93c MOV EAX,0x1072cc58 */
    s3_instruction(c, 0x1050f941u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050f941 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050f948u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050f948 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050f94bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050f94b RET */
}
void fn_1050f970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050f970u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050f970 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050f976u, 6u, 0x1072ccf00d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072ccf0u)) & 0xffu);  /* 1050f976 MOV CL,byte ptr [0x1072ccf0] */
    s3_instruction(c, 0x1050f97cu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050f97c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f97eu, 5u, 0x1053fcae68ull, 0x0ull);
    {   /* 1050f97e PUSH 0x1053fcae */
        uint32_t v_ = 0x1053fcaeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f983u, 1u, 0x50ull, 0x0ull);
    {   /* 1050f983 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f984u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050f984 MOV EAX,0x1 */
    s3_instruction(c, 0x1050f989u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050f989 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050f98bu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050f98b MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050f992u, 2u, 0x5475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050f9e8; }  /* 1050f992 JNE 0x1050f9e8 */
    s3_instruction(c, 0x1050f994u, 6u, 0x1072ccf00509ull, 0x0ull);
    {   /* 1050f994 OR dword ptr [0x1072ccf0],EAX */
        uint32_t ad_ = 0x1072ccf0u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050f99au, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050f99a PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f99fu, 5u, 0x1055822468ull, 0x0ull);
    {   /* 1050f99f PUSH 0x10558224 */
        uint32_t v_ = 0x10558224u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f9a4u, 5u, 0x1055821868ull, 0x0ull);
    {   /* 1050f9a4 PUSH 0x10558218 */
        uint32_t v_ = 0x10558218u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f9a9u, 5u, 0x1055827c68ull, 0x0ull);
    {   /* 1050f9a9 PUSH 0x1055827c */
        uint32_t v_ = 0x1055827cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f9aeu, 5u, 0x1055827068ull, 0x0ull);
    {   /* 1050f9ae PUSH 0x10558270 */
        uint32_t v_ = 0x10558270u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f9b3u, 5u, 0x1055825c68ull, 0x0ull);
    {   /* 1050f9b3 PUSH 0x1055825c */
        uint32_t v_ = 0x1055825cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f9b8u, 2u, 0x496aull, 0x0ull);
    {   /* 1050f9b8 PUSH 0x49 */
        uint32_t v_ = 0x49u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f9bau, 5u, 0x1210268ull, 0x0ull);
    {   /* 1050f9ba PUSH 0x12102 */
        uint32_t v_ = 0x12102u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f9bfu, 5u, 0x1072cca8b9ull, 0x0ull);
    c->r[1] = 0x1072cca8u;  /* 1050f9bf MOV ECX,0x1072cca8 */
    s3_instruction(c, 0x1050f9c4u, 8u, 0x282444c7ull, 0x0ull);
    wr32((c->r[4] + 0x28u), (uint32_t)(0x0u));  /* 1050f9c4 MOV dword ptr [ESP + 0x28],0x0 */
    s3_instruction(c, 0x1050f9ccu, 5u, 0xffffc86fe8ull, 0x0ull);
    {   /* 1050f9cc CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f9d1u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050f9d1u);
    s3_instruction(c, 0x1050f9d1u, 5u, 0x10540e7068ull, 0x0ull);
    {   /* 1050f9d1 PUSH 0x10540e70 */
        uint32_t v_ = 0x10540e70u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050f9d6u, 10u, 0x82501072cca805c7ull, 0x1055ull);
    wr32(0x1072cca8u, (uint32_t)(0x10558250u));  /* 1050f9d6 MOV dword ptr [0x1072cca8],0x10558250 */
    s3_instruction(c, 0x1050f9e0u, 5u, 0x845be8ull, 0x0ull);
    {   /* 1050f9e0 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050f9e5u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050f9e5u);
    s3_instruction(c, 0x1050f9e5u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050f9e5 ADD ESP,0x4 */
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
L_1050f9e8: ;
    s3_instruction(c, 0x1050f9e8u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050f9e8 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050f9ebu, 5u, 0x1072cca8b8ull, 0x0ull);
    c->r[0] = 0x1072cca8u;  /* 1050f9eb MOV EAX,0x1072cca8 */
    s3_instruction(c, 0x1050f9f0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050f9f0 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050f9f7u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050f9f7 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050f9fau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050f9fa RET */
}
void fn_1050fa20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050fa20u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050fa20 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050fa26u, 6u, 0x1072cd400d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072cd40u)) & 0xffu);  /* 1050fa26 MOV CL,byte ptr [0x1072cd40] */
    s3_instruction(c, 0x1050fa2cu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050fa2c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fa2eu, 5u, 0x1053fcce68ull, 0x0ull);
    {   /* 1050fa2e PUSH 0x1053fcce */
        uint32_t v_ = 0x1053fcceu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fa33u, 1u, 0x50ull, 0x0ull);
    {   /* 1050fa33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fa34u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050fa34 MOV EAX,0x1 */
    s3_instruction(c, 0x1050fa39u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050fa39 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050fa3bu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050fa3b MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050fa42u, 2u, 0x5475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050fa98; }  /* 1050fa42 JNE 0x1050fa98 */
    s3_instruction(c, 0x1050fa44u, 6u, 0x1072cd400509ull, 0x0ull);
    {   /* 1050fa44 OR dword ptr [0x1072cd40],EAX */
        uint32_t ad_ = 0x1072cd40u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050fa4au, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050fa4a PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fa4fu, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050fa4f PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fa54u, 5u, 0x105582cc68ull, 0x0ull);
    {   /* 1050fa54 PUSH 0x105582cc */
        uint32_t v_ = 0x105582ccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fa59u, 5u, 0x105582b068ull, 0x0ull);
    {   /* 1050fa59 PUSH 0x105582b0 */
        uint32_t v_ = 0x105582b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fa5eu, 5u, 0x105582a868ull, 0x0ull);
    {   /* 1050fa5e PUSH 0x105582a8 */
        uint32_t v_ = 0x105582a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fa63u, 5u, 0x1055829c68ull, 0x0ull);
    {   /* 1050fa63 PUSH 0x1055829c */
        uint32_t v_ = 0x1055829cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fa68u, 2u, 0x96aull, 0x0ull);
    {   /* 1050fa68 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fa6au, 5u, 0x102210168ull, 0x0ull);
    {   /* 1050fa6a PUSH 0x1022101 */
        uint32_t v_ = 0x1022101u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fa6fu, 5u, 0x1072ccf8b9ull, 0x0ull);
    c->r[1] = 0x1072ccf8u;  /* 1050fa6f MOV ECX,0x1072ccf8 */
    s3_instruction(c, 0x1050fa74u, 8u, 0x282444c7ull, 0x0ull);
    wr32((c->r[4] + 0x28u), (uint32_t)(0x0u));  /* 1050fa74 MOV dword ptr [ESP + 0x28],0x0 */
    s3_instruction(c, 0x1050fa7cu, 5u, 0xffffc7bfe8ull, 0x0ull);
    {   /* 1050fa7c CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050fa81u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050fa81u);
    s3_instruction(c, 0x1050fa81u, 5u, 0x10540e8068ull, 0x0ull);
    {   /* 1050fa81 PUSH 0x10540e80 */
        uint32_t v_ = 0x10540e80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fa86u, 10u, 0x82901072ccf805c7ull, 0x1055ull);
    wr32(0x1072ccf8u, (uint32_t)(0x10558290u));  /* 1050fa86 MOV dword ptr [0x1072ccf8],0x10558290 */
    s3_instruction(c, 0x1050fa90u, 5u, 0x83abe8ull, 0x0ull);
    {   /* 1050fa90 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050fa95u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050fa95u);
    s3_instruction(c, 0x1050fa95u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050fa95 ADD ESP,0x4 */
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
L_1050fa98: ;
    s3_instruction(c, 0x1050fa98u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050fa98 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050fa9bu, 5u, 0x1072ccf8b8ull, 0x0ull);
    c->r[0] = 0x1072ccf8u;  /* 1050fa9b MOV EAX,0x1072ccf8 */
    s3_instruction(c, 0x1050faa0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050faa0 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050faa7u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050faa7 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050faaau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050faaa RET */
}
void fn_1050fad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050fad0u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050fad0 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050fad6u, 6u, 0x1072cd900d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072cd90u)) & 0xffu);  /* 1050fad6 MOV CL,byte ptr [0x1072cd90] */
    s3_instruction(c, 0x1050fadcu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050fadc PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fadeu, 5u, 0x1053fcee68ull, 0x0ull);
    {   /* 1050fade PUSH 0x1053fcee */
        uint32_t v_ = 0x1053fceeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fae3u, 1u, 0x50ull, 0x0ull);
    {   /* 1050fae3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fae4u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050fae4 MOV EAX,0x1 */
    s3_instruction(c, 0x1050fae9u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050fae9 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050faebu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050faeb MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050faf2u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050fb19; }  /* 1050faf2 JNE 0x1050fb19 */
    s3_instruction(c, 0x1050faf4u, 6u, 0x1072cd900509ull, 0x0ull);
    {   /* 1050faf4 OR dword ptr [0x1072cd90],EAX */
        uint32_t ad_ = 0x1072cd90u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050fafau, 5u, 0x1072cd48b9ull, 0x0ull);
    c->r[1] = 0x1072cd48u;  /* 1050fafa MOV ECX,0x1072cd48 */
    s3_instruction(c, 0x1050faffu, 8u, 0x82444c7ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(0x0u));  /* 1050faff MOV dword ptr [ESP + 0x8],0x0 */
    s3_instruction(c, 0x1050fb07u, 5u, 0xfffffc44e8ull, 0x0ull);
    {   /* 1050fb07 CALL 0x1050f750 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050fb0cu);
        CALL_FN(1050f750);
    }
    s3_verify_return(c, 0x1050fb0cu);
    s3_instruction(c, 0x1050fb0cu, 5u, 0x10540e9068ull, 0x0ull);
    {   /* 1050fb0c PUSH 0x10540e90 */
        uint32_t v_ = 0x10540e90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fb11u, 5u, 0x832ae8ull, 0x0ull);
    {   /* 1050fb11 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050fb16u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050fb16u);
    s3_instruction(c, 0x1050fb16u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050fb16 ADD ESP,0x4 */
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
L_1050fb19: ;
    s3_instruction(c, 0x1050fb19u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050fb19 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050fb1cu, 5u, 0x1072cd48b8ull, 0x0ull);
    c->r[0] = 0x1072cd48u;  /* 1050fb1c MOV EAX,0x1072cd48 */
    s3_instruction(c, 0x1050fb21u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050fb21 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050fb28u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050fb28 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050fb2bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050fb2b RET */
}
void fn_1050fb50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050fb50u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050fb50 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050fb56u, 6u, 0x1072cde00d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072cde0u)) & 0xffu);  /* 1050fb56 MOV CL,byte ptr [0x1072cde0] */
    s3_instruction(c, 0x1050fb5cu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050fb5c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fb5eu, 5u, 0x1053fd0e68ull, 0x0ull);
    {   /* 1050fb5e PUSH 0x1053fd0e */
        uint32_t v_ = 0x1053fd0eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fb63u, 1u, 0x50ull, 0x0ull);
    {   /* 1050fb63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fb64u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050fb64 MOV EAX,0x1 */
    s3_instruction(c, 0x1050fb69u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050fb69 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050fb6bu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050fb6b MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050fb72u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050fb99; }  /* 1050fb72 JNE 0x1050fb99 */
    s3_instruction(c, 0x1050fb74u, 6u, 0x1072cde00509ull, 0x0ull);
    {   /* 1050fb74 OR dword ptr [0x1072cde0],EAX */
        uint32_t ad_ = 0x1072cde0u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050fb7au, 5u, 0x1072cd98b9ull, 0x0ull);
    c->r[1] = 0x1072cd98u;  /* 1050fb7a MOV ECX,0x1072cd98 */
    s3_instruction(c, 0x1050fb7fu, 8u, 0x82444c7ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(0x0u));  /* 1050fb7f MOV dword ptr [ESP + 0x8],0x0 */
    s3_instruction(c, 0x1050fb87u, 5u, 0xfffffc44e8ull, 0x0ull);
    {   /* 1050fb87 CALL 0x1050f7d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050fb8cu);
        CALL_FN(1050f7d0);
    }
    s3_verify_return(c, 0x1050fb8cu);
    s3_instruction(c, 0x1050fb8cu, 5u, 0x10540ea068ull, 0x0ull);
    {   /* 1050fb8c PUSH 0x10540ea0 */
        uint32_t v_ = 0x10540ea0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fb91u, 5u, 0x82aae8ull, 0x0ull);
    {   /* 1050fb91 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050fb96u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050fb96u);
    s3_instruction(c, 0x1050fb96u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050fb96 ADD ESP,0x4 */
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
L_1050fb99: ;
    s3_instruction(c, 0x1050fb99u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050fb99 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050fb9cu, 5u, 0x1072cd98b8ull, 0x0ull);
    c->r[0] = 0x1072cd98u;  /* 1050fb9c MOV EAX,0x1072cd98 */
    s3_instruction(c, 0x1050fba1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050fba1 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050fba8u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050fba8 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050fbabu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050fbab RET */
}
void fn_1050fbd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050fbd0u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050fbd0 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050fbd6u, 6u, 0x1072ce300d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072ce30u)) & 0xffu);  /* 1050fbd6 MOV CL,byte ptr [0x1072ce30] */
    s3_instruction(c, 0x1050fbdcu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050fbdc PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fbdeu, 5u, 0x1053fd2e68ull, 0x0ull);
    {   /* 1050fbde PUSH 0x1053fd2e */
        uint32_t v_ = 0x1053fd2eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fbe3u, 1u, 0x50ull, 0x0ull);
    {   /* 1050fbe3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fbe4u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050fbe4 MOV EAX,0x1 */
    s3_instruction(c, 0x1050fbe9u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050fbe9 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050fbebu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050fbeb MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050fbf2u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050fc19; }  /* 1050fbf2 JNE 0x1050fc19 */
    s3_instruction(c, 0x1050fbf4u, 6u, 0x1072ce300509ull, 0x0ull);
    {   /* 1050fbf4 OR dword ptr [0x1072ce30],EAX */
        uint32_t ad_ = 0x1072ce30u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050fbfau, 5u, 0x1072cde8b9ull, 0x0ull);
    c->r[1] = 0x1072cde8u;  /* 1050fbfa MOV ECX,0x1072cde8 */
    s3_instruction(c, 0x1050fbffu, 8u, 0x82444c7ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(0x0u));  /* 1050fbff MOV dword ptr [ESP + 0x8],0x0 */
    s3_instruction(c, 0x1050fc07u, 5u, 0xfffffc44e8ull, 0x0ull);
    {   /* 1050fc07 CALL 0x1050f850 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050fc0cu);
        CALL_FN(1050f850);
    }
    s3_verify_return(c, 0x1050fc0cu);
    s3_instruction(c, 0x1050fc0cu, 5u, 0x10540eb068ull, 0x0ull);
    {   /* 1050fc0c PUSH 0x10540eb0 */
        uint32_t v_ = 0x10540eb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fc11u, 5u, 0x822ae8ull, 0x0ull);
    {   /* 1050fc11 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050fc16u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050fc16u);
    s3_instruction(c, 0x1050fc16u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050fc16 ADD ESP,0x4 */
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
L_1050fc19: ;
    s3_instruction(c, 0x1050fc19u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050fc19 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050fc1cu, 5u, 0x1072cde8b8ull, 0x0ull);
    c->r[0] = 0x1072cde8u;  /* 1050fc1c MOV EAX,0x1072cde8 */
    s3_instruction(c, 0x1050fc21u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050fc21 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050fc28u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050fc28 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050fc2bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050fc2b RET */
}
void fn_1050fca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050fca0u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050fca0 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050fca6u, 6u, 0x1072ce800d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072ce80u)) & 0xffu);  /* 1050fca6 MOV CL,byte ptr [0x1072ce80] */
    s3_instruction(c, 0x1050fcacu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050fcac PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fcaeu, 5u, 0x1053fd4e68ull, 0x0ull);
    {   /* 1050fcae PUSH 0x1053fd4e */
        uint32_t v_ = 0x1053fd4eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fcb3u, 1u, 0x50ull, 0x0ull);
    {   /* 1050fcb3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fcb4u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050fcb4 MOV EAX,0x1 */
    s3_instruction(c, 0x1050fcb9u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050fcb9 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050fcbbu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050fcbb MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050fcc2u, 2u, 0x5475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050fd18; }  /* 1050fcc2 JNE 0x1050fd18 */
    s3_instruction(c, 0x1050fcc4u, 6u, 0x1072ce800509ull, 0x0ull);
    {   /* 1050fcc4 OR dword ptr [0x1072ce80],EAX */
        uint32_t ad_ = 0x1072ce80u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050fccau, 5u, 0x1055708868ull, 0x0ull);
    {   /* 1050fcca PUSH 0x10557088 */
        uint32_t v_ = 0x10557088u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fccfu, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050fccf PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fcd4u, 5u, 0x1055704c68ull, 0x0ull);
    {   /* 1050fcd4 PUSH 0x1055704c */
        uint32_t v_ = 0x1055704cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fcd9u, 5u, 0x1055842868ull, 0x0ull);
    {   /* 1050fcd9 PUSH 0x10558428 */
        uint32_t v_ = 0x10558428u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fcdeu, 5u, 0x1055841868ull, 0x0ull);
    {   /* 1050fcde PUSH 0x10558418 */
        uint32_t v_ = 0x10558418u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fce3u, 5u, 0x1055841868ull, 0x0ull);
    {   /* 1050fce3 PUSH 0x10558418 */
        uint32_t v_ = 0x10558418u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fce8u, 2u, 0x6aull, 0x0ull);
    {   /* 1050fce8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fceau, 5u, 0x1200b68ull, 0x0ull);
    {   /* 1050fcea PUSH 0x1200b */
        uint32_t v_ = 0x1200bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fcefu, 5u, 0x1072ce38b9ull, 0x0ull);
    c->r[1] = 0x1072ce38u;  /* 1050fcef MOV ECX,0x1072ce38 */
    s3_instruction(c, 0x1050fcf4u, 8u, 0x282444c7ull, 0x0ull);
    wr32((c->r[4] + 0x28u), (uint32_t)(0x0u));  /* 1050fcf4 MOV dword ptr [ESP + 0x28],0x0 */
    s3_instruction(c, 0x1050fcfcu, 5u, 0xffffc53fe8ull, 0x0ull);
    {   /* 1050fcfc CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050fd01u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050fd01u);
    s3_instruction(c, 0x1050fd01u, 5u, 0x10540ec068ull, 0x0ull);
    {   /* 1050fd01 PUSH 0x10540ec0 */
        uint32_t v_ = 0x10540ec0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fd06u, 10u, 0x840c1072ce3805c7ull, 0x1055ull);
    wr32(0x1072ce38u, (uint32_t)(0x1055840cu));  /* 1050fd06 MOV dword ptr [0x1072ce38],0x1055840c */
    s3_instruction(c, 0x1050fd10u, 5u, 0x812be8ull, 0x0ull);
    {   /* 1050fd10 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050fd15u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050fd15u);
    s3_instruction(c, 0x1050fd15u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050fd15 ADD ESP,0x4 */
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
L_1050fd18: ;
    s3_instruction(c, 0x1050fd18u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050fd18 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050fd1bu, 5u, 0x1072ce38b8ull, 0x0ull);
    c->r[0] = 0x1072ce38u;  /* 1050fd1b MOV EAX,0x1072ce38 */
    s3_instruction(c, 0x1050fd20u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050fd20 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050fd27u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050fd27 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050fd2au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050fd2a RET */
}
void fn_1050fd30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050fd30u, 2u, 0xff6aull, 0x0ull);
    {   /* 1050fd30 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fd32u, 5u, 0x1053fd6868ull, 0x0ull);
    {   /* 1050fd32 PUSH 0x1053fd68 */
        uint32_t v_ = 0x1053fd68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fd37u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050fd37 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050fd3du, 1u, 0x50ull, 0x0ull);
    {   /* 1050fd3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fd3eu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050fd3e MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050fd45u, 1u, 0x51ull, 0x0ull);
    {   /* 1050fd45 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fd46u, 1u, 0x56ull, 0x0ull);
    {   /* 1050fd46 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fd47u, 5u, 0x1055849068ull, 0x0ull);
    {   /* 1050fd47 PUSH 0x10558490 */
        uint32_t v_ = 0x10558490u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fd4cu, 5u, 0x1055845c68ull, 0x0ull);
    {   /* 1050fd4c PUSH 0x1055845c */
        uint32_t v_ = 0x1055845cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fd51u, 5u, 0x1055704c68ull, 0x0ull);
    {   /* 1050fd51 PUSH 0x1055704c */
        uint32_t v_ = 0x1055704cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fd56u, 5u, 0x1055845068ull, 0x0ull);
    {   /* 1050fd56 PUSH 0x10558450 */
        uint32_t v_ = 0x10558450u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fd5bu, 5u, 0x1055844468ull, 0x0ull);
    {   /* 1050fd5b PUSH 0x10558444 */
        uint32_t v_ = 0x10558444u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fd60u, 5u, 0x1055844468ull, 0x0ull);
    {   /* 1050fd60 PUSH 0x10558444 */
        uint32_t v_ = 0x10558444u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fd65u, 2u, 0x96aull, 0x0ull);
    {   /* 1050fd65 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fd67u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1050fd67 MOV ESI,ECX */
    s3_instruction(c, 0x1050fd69u, 5u, 0x1700a68ull, 0x0ull);
    {   /* 1050fd69 PUSH 0x1700a */
        uint32_t v_ = 0x1700au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fd6eu, 4u, 0x24247489ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[6]));  /* 1050fd6e MOV dword ptr [ESP + 0x24],ESI */
    s3_instruction(c, 0x1050fd72u, 5u, 0xffffc4c9e8ull, 0x0ull);
    {   /* 1050fd72 CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050fd77u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050fd77u);
    s3_instruction(c, 0x1050fd77u, 2u, 0x16aull, 0x0ull);
    {   /* 1050fd77 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fd79u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050fd79 MOV ECX,ESI */
    s3_instruction(c, 0x1050fd7bu, 8u, 0x142444c7ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(0x0u));  /* 1050fd7b MOV dword ptr [ESP + 0x14],0x0 */
    s3_instruction(c, 0x1050fd83u, 6u, 0x1055843806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x10558438u));  /* 1050fd83 MOV dword ptr [ESI],0x10558438 */
    s3_instruction(c, 0x1050fd89u, 5u, 0xffff9332e8ull, 0x0ull);
    {   /* 1050fd89 CALL 0x105090c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050fd8eu);
        CALL_FN(105090c0);
    }
    s3_verify_return(c, 0x1050fd8eu);
    s3_instruction(c, 0x1050fd8eu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 1050fd8e MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050fd92u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 1050fd92 MOV EAX,ESI */
    s3_instruction(c, 0x1050fd94u, 1u, 0x5eull, 0x0ull);
    {   /* 1050fd94 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050fd95u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050fd95 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050fd9cu, 3u, 0x10c483ull, 0x0ull);
    {   /* 1050fd9c ADD ESP,0x10 */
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
    s3_instruction(c, 0x1050fd9fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050fd9f RET */
}
void fn_1050fdb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050fdb0u, 2u, 0xff6aull, 0x0ull);
    {   /* 1050fdb0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fdb2u, 5u, 0x1053fd8868ull, 0x0ull);
    {   /* 1050fdb2 PUSH 0x1053fd88 */
        uint32_t v_ = 0x1053fd88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fdb7u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050fdb7 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050fdbdu, 1u, 0x50ull, 0x0ull);
    {   /* 1050fdbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fdbeu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050fdbe MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050fdc5u, 1u, 0x51ull, 0x0ull);
    {   /* 1050fdc5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fdc6u, 1u, 0x56ull, 0x0ull);
    {   /* 1050fdc6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fdc7u, 5u, 0x1055849068ull, 0x0ull);
    {   /* 1050fdc7 PUSH 0x10558490 */
        uint32_t v_ = 0x10558490u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fdccu, 5u, 0x1055845c68ull, 0x0ull);
    {   /* 1050fdcc PUSH 0x1055845c */
        uint32_t v_ = 0x1055845cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fdd1u, 5u, 0x1055704c68ull, 0x0ull);
    {   /* 1050fdd1 PUSH 0x1055704c */
        uint32_t v_ = 0x1055704cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fdd6u, 5u, 0x105585bc68ull, 0x0ull);
    {   /* 1050fdd6 PUSH 0x105585bc */
        uint32_t v_ = 0x105585bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fddbu, 5u, 0x105585ac68ull, 0x0ull);
    {   /* 1050fddb PUSH 0x105585ac */
        uint32_t v_ = 0x105585acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fde0u, 5u, 0x105585ac68ull, 0x0ull);
    {   /* 1050fde0 PUSH 0x105585ac */
        uint32_t v_ = 0x105585acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fde5u, 2u, 0x96aull, 0x0ull);
    {   /* 1050fde5 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fde7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1050fde7 MOV ESI,ECX */
    s3_instruction(c, 0x1050fde9u, 5u, 0x1f00d68ull, 0x0ull);
    {   /* 1050fde9 PUSH 0x1f00d */
        uint32_t v_ = 0x1f00du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fdeeu, 4u, 0x24247489ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[6]));  /* 1050fdee MOV dword ptr [ESP + 0x24],ESI */
    s3_instruction(c, 0x1050fdf2u, 5u, 0xffffc449e8ull, 0x0ull);
    {   /* 1050fdf2 CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050fdf7u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050fdf7u);
    s3_instruction(c, 0x1050fdf7u, 2u, 0x16aull, 0x0ull);
    {   /* 1050fdf7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fdf9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050fdf9 MOV ECX,ESI */
    s3_instruction(c, 0x1050fdfbu, 8u, 0x142444c7ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(0x0u));  /* 1050fdfb MOV dword ptr [ESP + 0x14],0x0 */
    s3_instruction(c, 0x1050fe03u, 6u, 0x105585a006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x105585a0u));  /* 1050fe03 MOV dword ptr [ESI],0x105585a0 */
    s3_instruction(c, 0x1050fe09u, 5u, 0xffff92b2e8ull, 0x0ull);
    {   /* 1050fe09 CALL 0x105090c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050fe0eu);
        CALL_FN(105090c0);
    }
    s3_verify_return(c, 0x1050fe0eu);
    s3_instruction(c, 0x1050fe0eu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 1050fe0e MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050fe12u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 1050fe12 MOV EAX,ESI */
    s3_instruction(c, 0x1050fe14u, 1u, 0x5eull, 0x0ull);
    {   /* 1050fe14 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050fe15u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050fe15 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050fe1cu, 3u, 0x10c483ull, 0x0ull);
    {   /* 1050fe1c ADD ESP,0x10 */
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
    s3_instruction(c, 0x1050fe1fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050fe1f RET */
}
void fn_1050fe50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050fe50u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050fe50 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050fe56u, 6u, 0x1072ced00d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072ced0u)) & 0xffu);  /* 1050fe56 MOV CL,byte ptr [0x1072ced0] */
    s3_instruction(c, 0x1050fe5cu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050fe5c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fe5eu, 5u, 0x1053fdae68ull, 0x0ull);
    {   /* 1050fe5e PUSH 0x1053fdae */
        uint32_t v_ = 0x1053fdaeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fe63u, 1u, 0x50ull, 0x0ull);
    {   /* 1050fe63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fe64u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050fe64 MOV EAX,0x1 */
    s3_instruction(c, 0x1050fe69u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050fe69 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050fe6bu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050fe6b MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050fe72u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050fe99; }  /* 1050fe72 JNE 0x1050fe99 */
    s3_instruction(c, 0x1050fe74u, 6u, 0x1072ced00509ull, 0x0ull);
    {   /* 1050fe74 OR dword ptr [0x1072ced0],EAX */
        uint32_t ad_ = 0x1072ced0u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050fe7au, 5u, 0x1072ce88b9ull, 0x0ull);
    c->r[1] = 0x1072ce88u;  /* 1050fe7a MOV ECX,0x1072ce88 */
    s3_instruction(c, 0x1050fe7fu, 8u, 0x82444c7ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(0x0u));  /* 1050fe7f MOV dword ptr [ESP + 0x8],0x0 */
    s3_instruction(c, 0x1050fe87u, 5u, 0xfffffea4e8ull, 0x0ull);
    {   /* 1050fe87 CALL 0x1050fd30 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050fe8cu);
        CALL_FN(1050fd30);
    }
    s3_verify_return(c, 0x1050fe8cu);
    s3_instruction(c, 0x1050fe8cu, 5u, 0x10540ed068ull, 0x0ull);
    {   /* 1050fe8c PUSH 0x10540ed0 */
        uint32_t v_ = 0x10540ed0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fe91u, 5u, 0x7faae8ull, 0x0ull);
    {   /* 1050fe91 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050fe96u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050fe96u);
    s3_instruction(c, 0x1050fe96u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050fe96 ADD ESP,0x4 */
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
L_1050fe99: ;
    s3_instruction(c, 0x1050fe99u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050fe99 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050fe9cu, 5u, 0x1072ce88b8ull, 0x0ull);
    c->r[0] = 0x1072ce88u;  /* 1050fe9c MOV EAX,0x1072ce88 */
    s3_instruction(c, 0x1050fea1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050fea1 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050fea8u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050fea8 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050feabu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050feab RET */
}
void fn_1050fed0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050fed0u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050fed0 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050fed6u, 6u, 0x1072cf200d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(0x1072cf20u)) & 0xffu);  /* 1050fed6 MOV CL,byte ptr [0x1072cf20] */
    s3_instruction(c, 0x1050fedcu, 2u, 0xff6aull, 0x0ull);
    {   /* 1050fedc PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fedeu, 5u, 0x1053fdce68ull, 0x0ull);
    {   /* 1050fede PUSH 0x1053fdce */
        uint32_t v_ = 0x1053fdceu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fee3u, 1u, 0x50ull, 0x0ull);
    {   /* 1050fee3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fee4u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1050fee4 MOV EAX,0x1 */
    s3_instruction(c, 0x1050fee9u, 2u, 0xc884ull, 0x0ull);
    {   /* 1050fee9 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050feebu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050feeb MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050fef2u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1050ff19; }  /* 1050fef2 JNE 0x1050ff19 */
    s3_instruction(c, 0x1050fef4u, 6u, 0x1072cf200509ull, 0x0ull);
    {   /* 1050fef4 OR dword ptr [0x1072cf20],EAX */
        uint32_t ad_ = 0x1072cf20u;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050fefau, 5u, 0x1072ced8b9ull, 0x0ull);
    c->r[1] = 0x1072ced8u;  /* 1050fefa MOV ECX,0x1072ced8 */
    s3_instruction(c, 0x1050feffu, 8u, 0x82444c7ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(0x0u));  /* 1050feff MOV dword ptr [ESP + 0x8],0x0 */
    s3_instruction(c, 0x1050ff07u, 5u, 0xfffffea4e8ull, 0x0ull);
    {   /* 1050ff07 CALL 0x1050fdb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ff0cu);
        CALL_FN(1050fdb0);
    }
    s3_verify_return(c, 0x1050ff0cu);
    s3_instruction(c, 0x1050ff0cu, 5u, 0x10540ee068ull, 0x0ull);
    {   /* 1050ff0c PUSH 0x10540ee0 */
        uint32_t v_ = 0x10540ee0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ff11u, 5u, 0x7f2ae8ull, 0x0ull);
    {   /* 1050ff11 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ff16u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1050ff16u);
    s3_instruction(c, 0x1050ff16u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1050ff16 ADD ESP,0x4 */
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
L_1050ff19: ;
    s3_instruction(c, 0x1050ff19u, 3u, 0x240c8bull, 0x0ull);
    c->r[1] = rd32(c->r[4]);  /* 1050ff19 MOV ECX,dword ptr [ESP] */
    s3_instruction(c, 0x1050ff1cu, 5u, 0x1072ced8b8ull, 0x0ull);
    c->r[0] = 0x1072ced8u;  /* 1050ff1c MOV EAX,0x1072ced8 */
    s3_instruction(c, 0x1050ff21u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050ff21 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050ff28u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1050ff28 ADD ESP,0xc */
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
    s3_instruction(c, 0x1050ff2bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050ff2b RET */
}
void fn_1050ff30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050ff30u, 2u, 0xff6aull, 0x0ull);
    {   /* 1050ff30 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ff32u, 5u, 0x1053fde868ull, 0x0ull);
    {   /* 1050ff32 PUSH 0x1053fde8 */
        uint32_t v_ = 0x1053fde8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ff37u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050ff37 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050ff3du, 1u, 0x50ull, 0x0ull);
    {   /* 1050ff3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ff3eu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050ff3e MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050ff45u, 1u, 0x51ull, 0x0ull);
    {   /* 1050ff45 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ff46u, 1u, 0x56ull, 0x0ull);
    {   /* 1050ff46 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ff47u, 5u, 0x1055863868ull, 0x0ull);
    {   /* 1050ff47 PUSH 0x10558638 */
        uint32_t v_ = 0x10558638u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ff4cu, 5u, 0x1055860468ull, 0x0ull);
    {   /* 1050ff4c PUSH 0x10558604 */
        uint32_t v_ = 0x10558604u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ff51u, 5u, 0x1055704c68ull, 0x0ull);
    {   /* 1050ff51 PUSH 0x1055704c */
        uint32_t v_ = 0x1055704cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ff56u, 5u, 0x105585f468ull, 0x0ull);
    {   /* 1050ff56 PUSH 0x105585f4 */
        uint32_t v_ = 0x105585f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ff5bu, 5u, 0x105585ec68ull, 0x0ull);
    {   /* 1050ff5b PUSH 0x105585ec */
        uint32_t v_ = 0x105585ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ff60u, 5u, 0x105585ec68ull, 0x0ull);
    {   /* 1050ff60 PUSH 0x105585ec */
        uint32_t v_ = 0x105585ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ff65u, 2u, 0x96aull, 0x0ull);
    {   /* 1050ff65 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ff67u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1050ff67 MOV ESI,ECX */
    s3_instruction(c, 0x1050ff69u, 5u, 0x1701068ull, 0x0ull);
    {   /* 1050ff69 PUSH 0x17010 */
        uint32_t v_ = 0x17010u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ff6eu, 4u, 0x24247489ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[6]));  /* 1050ff6e MOV dword ptr [ESP + 0x24],ESI */
    s3_instruction(c, 0x1050ff72u, 5u, 0xffffc2c9e8ull, 0x0ull);
    {   /* 1050ff72 CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ff77u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x1050ff77u);
    s3_instruction(c, 0x1050ff77u, 5u, 0x105585e468ull, 0x0ull);
    {   /* 1050ff77 PUSH 0x105585e4 */
        uint32_t v_ = 0x105585e4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ff7cu, 2u, 0x6aull, 0x0ull);
    {   /* 1050ff7c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ff7eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050ff7e MOV ECX,ESI */
    s3_instruction(c, 0x1050ff80u, 8u, 0x182444c7ull, 0x0ull);
    wr32((c->r[4] + 0x18u), (uint32_t)(0x0u));  /* 1050ff80 MOV dword ptr [ESP + 0x18],0x0 */
    s3_instruction(c, 0x1050ff88u, 6u, 0x105585d806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x105585d8u));  /* 1050ff88 MOV dword ptr [ESI],0x105585d8 */
    s3_instruction(c, 0x1050ff8eu, 5u, 0xffffc12de8ull, 0x0ull);
    {   /* 1050ff8e CALL 0x1050c0c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ff93u);
        CALL_FN(1050c0c0);
    }
    s3_verify_return(c, 0x1050ff93u);
    s3_instruction(c, 0x1050ff93u, 2u, 0x16aull, 0x0ull);
    {   /* 1050ff93 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ff95u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050ff95 MOV ECX,ESI */
    s3_instruction(c, 0x1050ff97u, 5u, 0xffff9114e8ull, 0x0ull);
    {   /* 1050ff97 CALL 0x105090b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ff9cu);
        CALL_FN(105090b0);
    }
    s3_verify_return(c, 0x1050ff9cu);
    s3_instruction(c, 0x1050ff9cu, 2u, 0x16aull, 0x0ull);
    {   /* 1050ff9c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ff9eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050ff9e MOV ECX,ESI */
    s3_instruction(c, 0x1050ffa0u, 5u, 0xffff911be8ull, 0x0ull);
    {   /* 1050ffa0 CALL 0x105090c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ffa5u);
        CALL_FN(105090c0);
    }
    s3_verify_return(c, 0x1050ffa5u);
    s3_instruction(c, 0x1050ffa5u, 2u, 0x16aull, 0x0ull);
    {   /* 1050ffa5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ffa7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1050ffa7 MOV ECX,ESI */
    s3_instruction(c, 0x1050ffa9u, 5u, 0xffff9122e8ull, 0x0ull);
    {   /* 1050ffa9 CALL 0x105090d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050ffaeu);
        CALL_FN(105090d0);
    }
    s3_verify_return(c, 0x1050ffaeu);
    s3_instruction(c, 0x1050ffaeu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 1050ffae MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1050ffb2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 1050ffb2 MOV EAX,ESI */
    s3_instruction(c, 0x1050ffb4u, 1u, 0x5eull, 0x0ull);
    {   /* 1050ffb4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050ffb5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1050ffb5 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1050ffbcu, 3u, 0x10c483ull, 0x0ull);
    {   /* 1050ffbc ADD ESP,0x10 */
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
    s3_instruction(c, 0x1050ffbfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1050ffbf RET */
}
void fn_1050ffd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050ffd0u, 2u, 0xff6aull, 0x0ull);
    {   /* 1050ffd0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ffd2u, 5u, 0x1053fe0868ull, 0x0ull);
    {   /* 1050ffd2 PUSH 0x1053fe08 */
        uint32_t v_ = 0x1053fe08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ffd7u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1050ffd7 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1050ffddu, 1u, 0x50ull, 0x0ull);
    {   /* 1050ffdd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ffdeu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1050ffde MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1050ffe5u, 1u, 0x51ull, 0x0ull);
    {   /* 1050ffe5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ffe6u, 1u, 0x56ull, 0x0ull);
    {   /* 1050ffe6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ffe7u, 5u, 0x1055863868ull, 0x0ull);
    {   /* 1050ffe7 PUSH 0x10558638 */
        uint32_t v_ = 0x10558638u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050ffecu, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1050ffec PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fff1u, 5u, 0x1055704c68ull, 0x0ull);
    {   /* 1050fff1 PUSH 0x1055704c */
        uint32_t v_ = 0x1055704cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fff6u, 5u, 0x1055876868ull, 0x0ull);
    {   /* 1050fff6 PUSH 0x10558768 */
        uint32_t v_ = 0x10558768u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050fffbu, 5u, 0x1055875868ull, 0x0ull);
    {   /* 1050fffb PUSH 0x10558758 */
        uint32_t v_ = 0x10558758u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10510000u, 5u, 0x1055875868ull, 0x0ull);
    {   /* 10510000 PUSH 0x10558758 */
        uint32_t v_ = 0x10558758u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10510005u, 2u, 0x96aull, 0x0ull);
    {   /* 10510005 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10510007u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 10510007 MOV ESI,ECX */
    s3_instruction(c, 0x10510009u, 5u, 0x1f00a68ull, 0x0ull);
    {   /* 10510009 PUSH 0x1f00a */
        uint32_t v_ = 0x1f00au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051000eu, 4u, 0x24247489ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[6]));  /* 1051000e MOV dword ptr [ESP + 0x24],ESI */
    s3_instruction(c, 0x10510012u, 5u, 0xffffc229e8ull, 0x0ull);
    {   /* 10510012 CALL 0x1050c240 */
        c->r[4] -= 4; wr32(c->r[4], 0x10510017u);
        CALL_FN(1050c240);
    }
    s3_verify_return(c, 0x10510017u);
    s3_instruction(c, 0x10510017u, 5u, 0x10557d8c68ull, 0x0ull);
    {   /* 10510017 PUSH 0x10557d8c */
        uint32_t v_ = 0x10557d8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051001cu, 2u, 0x646aull, 0x0ull);
    {   /* 1051001c PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051001eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 1051001e MOV ECX,ESI */
    s3_instruction(c, 0x10510020u, 8u, 0x182444c7ull, 0x0ull);
    wr32((c->r[4] + 0x18u), (uint32_t)(0x0u));  /* 10510020 MOV dword ptr [ESP + 0x18],0x0 */
    s3_instruction(c, 0x10510028u, 6u, 0x1055874c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x1055874cu));  /* 10510028 MOV dword ptr [ESI],0x1055874c */
    s3_instruction(c, 0x1051002eu, 5u, 0xffffc08de8ull, 0x0ull);
    {   /* 1051002e CALL 0x1050c0c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10510033u);
        CALL_FN(1050c0c0);
    }
    s3_verify_return(c, 0x10510033u);
    s3_instruction(c, 0x10510033u, 2u, 0x16aull, 0x0ull);
    {   /* 10510033 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10510035u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 10510035 MOV ECX,ESI */
    s3_instruction(c, 0x10510037u, 5u, 0xffff9084e8ull, 0x0ull);
    {   /* 10510037 CALL 0x105090c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1051003cu);
        CALL_FN(105090c0);
    }
    s3_verify_return(c, 0x1051003cu);
    s3_instruction(c, 0x1051003cu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 1051003c MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x10510040u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 10510040 MOV EAX,ESI */
    s3_instruction(c, 0x10510042u, 1u, 0x5eull, 0x0ull);
    {   /* 10510042 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10510043u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10510043 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1051004au, 3u, 0x10c483ull, 0x0ull);
    {   /* 1051004a ADD ESP,0x10 */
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
    s3_instruction(c, 0x1051004du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1051004d RET */
}
