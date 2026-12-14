#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00763748(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00763748u, 5u, 0xab4c3cb8ull, 0x0ull);
    c->r[0] = 0xab4c3cu;  /* 00763748 MOV EAX,0xab4c3c */
    s3_instruction(c, 0x0076374du, 5u, 0x2fd446e8ull, 0x0ull);
    {   /* 0076374d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x763752u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00763752u);
    s3_instruction(c, 0x00763752u, 1u, 0x51ull, 0x0ull);
    {   /* 00763752 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00763753u, 1u, 0x51ull, 0x0ull);
    {   /* 00763753 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00763754u, 4u, 0xf06583ull, 0x0ull);
    {   /* 00763754 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00763758u, 1u, 0x57ull, 0x0ull);
    {   /* 00763758 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00763759u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00763759 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076375du, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0076375d LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00763760u, 1u, 0x50ull, 0x0ull);
    {   /* 00763760 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00763761u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00763761 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00763764u, 1u, 0x50ull, 0x0ull);
    {   /* 00763764 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00763765u, 3u, 0x4cc183ull, 0x0ull);
    {   /* 00763765 ADD ECX,0x4c */
        uint32_t a_ = c->r[1], b_ = 0x4cu;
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
    s3_instruction(c, 0x00763768u, 5u, 0x3db7e8ull, 0x0ull);
    {   /* 00763768 CALL 0x767524 */
        c->r[4] -= 4; wr32(c->r[4], 0x76376du);
        CALL_FN(00767524);
    }
    s3_verify_return(c, 0x0076376du);
    s3_instruction(c, 0x0076376du, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 0076376d MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00763770u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00763770 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00763774u, 2u, 0xff85ull, 0x0ull);
    {   /* 00763774 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00763776u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00763782; }  /* 00763776 JE 0x763782 */
    s3_instruction(c, 0x00763778u, 2u, 0x6aull, 0x0ull);
    {   /* 00763778 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076377au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0076377a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0076377du, 5u, 0x3647e8ull, 0x0ull);
    {   /* 0076377d CALL 0x766dc9 */
        c->r[4] -= 4; wr32(c->r[4], 0x763782u);
        recomp_call(c, 0x766dc9u);
    }
    s3_verify_return(c, 0x00763782u);
L_00763782: ;
    s3_instruction(c, 0x00763782u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00763782 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00763785u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00763785 MOV EAX,EDI */
    s3_instruction(c, 0x00763787u, 1u, 0x5full, 0x0ull);
    {   /* 00763787 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00763788u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00763788 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0076378fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0076378f LEAVE */
    s3_instruction(c, 0x00763790u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00763790 RET 0x4 */
}
void fn_00763c20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00763c20u, 5u, 0xab4d18b8ull, 0x0ull);
    c->r[0] = 0xab4d18u;  /* 00763c20 MOV EAX,0xab4d18 */
    s3_instruction(c, 0x00763c25u, 5u, 0x2fcf6ee8ull, 0x0ull);
    {   /* 00763c25 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x763c2au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00763c2au);
    s3_instruction(c, 0x00763c2au, 1u, 0x51ull, 0x0ull);
    {   /* 00763c2a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00763c2bu, 1u, 0x51ull, 0x0ull);
    {   /* 00763c2b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00763c2cu, 4u, 0xf06583ull, 0x0ull);
    {   /* 00763c2c AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00763c30u, 1u, 0x57ull, 0x0ull);
    {   /* 00763c30 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00763c31u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00763c31 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00763c35u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00763c35 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00763c38u, 1u, 0x50ull, 0x0ull);
    {   /* 00763c38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00763c39u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00763c39 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00763c3cu, 1u, 0x50ull, 0x0ull);
    {   /* 00763c3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00763c3du, 3u, 0x68c183ull, 0x0ull);
    {   /* 00763c3d ADD ECX,0x68 */
        uint32_t a_ = c->r[1], b_ = 0x68u;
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
    s3_instruction(c, 0x00763c40u, 5u, 0x3a1de8ull, 0x0ull);
    {   /* 00763c40 CALL 0x767662 */
        c->r[4] -= 4; wr32(c->r[4], 0x763c45u);
        CALL_FN(00767662);
    }
    s3_verify_return(c, 0x00763c45u);
    s3_instruction(c, 0x00763c45u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 00763c45 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00763c48u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00763c48 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00763c4cu, 2u, 0xff85ull, 0x0ull);
    {   /* 00763c4c TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00763c4eu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00763c5a; }  /* 00763c4e JE 0x763c5a */
    s3_instruction(c, 0x00763c50u, 2u, 0x6aull, 0x0ull);
    {   /* 00763c50 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00763c52u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00763c52 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00763c55u, 5u, 0x319ee8ull, 0x0ull);
    {   /* 00763c55 CALL 0x766df8 */
        c->r[4] -= 4; wr32(c->r[4], 0x763c5au);
        recomp_call(c, 0x766df8u);
    }
    s3_verify_return(c, 0x00763c5au);
L_00763c5a: ;
    s3_instruction(c, 0x00763c5au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00763c5a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00763c5du, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00763c5d MOV EAX,EDI */
    s3_instruction(c, 0x00763c5fu, 1u, 0x5full, 0x0ull);
    {   /* 00763c5f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00763c60u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00763c60 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00763c67u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00763c67 LEAVE */
    s3_instruction(c, 0x00763c68u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00763c68 RET 0x4 */
}
void fn_00764c72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00764c72u, 1u, 0x56ull, 0x0ull);
    {   /* 00764c72 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764c73u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00764c73 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00764c77u, 1u, 0x57ull, 0x0ull);
    {   /* 00764c77 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764c78u, 3u, 0x3d76ffull, 0x0ull);
    {   /* 00764c78 PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764c7bu, 3u, 0x397e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x39u);  /* 00764c7b LEA EDI,dword ptr [ESI + 0x39] */
    s3_instruction(c, 0x00764c7eu, 1u, 0x57ull, 0x0ull);
    {   /* 00764c7e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764c7fu, 5u, 0xffd0fa59e8ull, 0x0ull);
    {   /* 00764c7f CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x764c84u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00764c84u);
    s3_instruction(c, 0x00764c84u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00764c84 MOVSX EAX,AX */
    s3_instruction(c, 0x00764c87u, 1u, 0x59ull, 0x0ull);
    {   /* 00764c87 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00764c88u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00764c88 CDQ */
    s3_instruction(c, 0x00764c89u, 1u, 0x59ull, 0x0ull);
    {   /* 00764c89 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00764c8au, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 00764c8a MOV ECX,0x3e8 */
    s3_instruction(c, 0x00764c8fu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x764c8fu);  /* 00764c8f IDIV ECX */
    s3_instruction(c, 0x00764c91u, 2u, 0x646aull, 0x0ull);
    {   /* 00764c91 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764c93u, 1u, 0x59ull, 0x0ull);
    {   /* 00764c93 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00764c94u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00764c94 MOV EAX,EDX */
    s3_instruction(c, 0x00764c96u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00764c96 CDQ */
    s3_instruction(c, 0x00764c97u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x764c97u);  /* 00764c97 IDIV ECX */
    s3_instruction(c, 0x00764c99u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00764c99 CMP EAX,0x1 */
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
    s3_instruction(c, 0x00764c9cu, 2u, 0x2a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00764cc8; }  /* 00764c9c JNE 0x764cc8 */
    s3_instruction(c, 0x00764c9eu, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 00764c9e MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00764ca4u, 5u, 0xbedea068ull, 0x0ull);
    {   /* 00764ca4 PUSH 0xbedea0 */
        uint32_t v_ = 0xbedea0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764ca9u, 5u, 0xf424068ull, 0x0ull);
    {   /* 00764ca9 PUSH 0xf4240 */
        uint32_t v_ = 0xf4240u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764caeu, 1u, 0x56ull, 0x0ull);
    {   /* 00764cae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764cafu, 5u, 0xffffca42e8ull, 0x0ull);
    {   /* 00764caf CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x764cb4u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x00764cb4u);
    s3_instruction(c, 0x00764cb4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00764cb4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764cb6u, 6u, 0xa1840full, 0x0ull);
    if (c->eflags_zf) { goto L_00764d5d; }  /* 00764cb6 JE 0x764d5d */
    s3_instruction(c, 0x00764cbcu, 6u, 0xbedea00d8bull, 0x0ull);
    c->r[1] = rd32(0xbedea0u);  /* 00764cbc MOV ECX,dword ptr [0xbedea0] */
    s3_instruction(c, 0x00764cc2u, 1u, 0x50ull, 0x0ull);
    {   /* 00764cc2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764cc3u, 5u, 0x80e9ull, 0x0ull);
    goto L_00764d48;  /* 00764cc3 JMP 0x764d48 */
L_00764cc8: ;
    s3_instruction(c, 0x00764cc8u, 3u, 0x3d76ffull, 0x0ull);
    {   /* 00764cc8 PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764ccbu, 1u, 0x57ull, 0x0ull);
    {   /* 00764ccb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764cccu, 5u, 0xffd0fa0ce8ull, 0x0ull);
    {   /* 00764ccc CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x764cd1u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00764cd1u);
    s3_instruction(c, 0x00764cd1u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00764cd1 MOVSX EAX,AX */
    s3_instruction(c, 0x00764cd4u, 5u, 0x19a68ull, 0x0ull);
    {   /* 00764cd4 PUSH 0x19a */
        uint32_t v_ = 0x19au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764cd9u, 1u, 0x50ull, 0x0ull);
    {   /* 00764cd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764cdau, 5u, 0x1cfee8ull, 0x0ull);
    {   /* 00764cda CALL 0x7669dd */
        c->r[4] -= 4; wr32(c->r[4], 0x764cdfu);
        recomp_call(c, 0x7669ddu);
    }
    s3_verify_return(c, 0x00764cdfu);
    s3_instruction(c, 0x00764cdfu, 3u, 0x10c483ull, 0x0ull);
    {   /* 00764cdf ADD ESP,0x10 */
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
    s3_instruction(c, 0x00764ce2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00764ce2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764ce4u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00764d09; }  /* 00764ce4 JE 0x764d09 */
    s3_instruction(c, 0x00764ce6u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 00764ce6 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00764cecu, 5u, 0xbede9c68ull, 0x0ull);
    {   /* 00764cec PUSH 0xbede9c */
        uint32_t v_ = 0xbede9cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764cf1u, 5u, 0x3e8fa268ull, 0x0ull);
    {   /* 00764cf1 PUSH 0x3e8fa2 */
        uint32_t v_ = 0x3e8fa2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764cf6u, 1u, 0x56ull, 0x0ull);
    {   /* 00764cf6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764cf7u, 5u, 0xffffc9fae8ull, 0x0ull);
    {   /* 00764cf7 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x764cfcu);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x00764cfcu);
    s3_instruction(c, 0x00764cfcu, 2u, 0xc085ull, 0x0ull);
    {   /* 00764cfc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764cfeu, 2u, 0x5d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00764d5d; }  /* 00764cfe JE 0x764d5d */
    s3_instruction(c, 0x00764d00u, 6u, 0xbede9c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbede9cu);  /* 00764d00 MOV ECX,dword ptr [0xbede9c] */
    s3_instruction(c, 0x00764d06u, 1u, 0x50ull, 0x0ull);
    {   /* 00764d06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764d07u, 2u, 0x3febull, 0x0ull);
    goto L_00764d48;  /* 00764d07 JMP 0x764d48 */
L_00764d09: ;
    s3_instruction(c, 0x00764d09u, 3u, 0x3d76ffull, 0x0ull);
    {   /* 00764d09 PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764d0cu, 1u, 0x57ull, 0x0ull);
    {   /* 00764d0c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764d0du, 5u, 0xffd0f9cbe8ull, 0x0ull);
    {   /* 00764d0d CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x764d12u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00764d12u);
    s3_instruction(c, 0x00764d12u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00764d12 MOVSX EAX,AX */
    s3_instruction(c, 0x00764d15u, 5u, 0x1a468ull, 0x0ull);
    {   /* 00764d15 PUSH 0x1a4 */
        uint32_t v_ = 0x1a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764d1au, 1u, 0x50ull, 0x0ull);
    {   /* 00764d1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764d1bu, 5u, 0x1cbde8ull, 0x0ull);
    {   /* 00764d1b CALL 0x7669dd */
        c->r[4] -= 4; wr32(c->r[4], 0x764d20u);
        recomp_call(c, 0x7669ddu);
    }
    s3_verify_return(c, 0x00764d20u);
    s3_instruction(c, 0x00764d20u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00764d20 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00764d23u, 2u, 0xc085ull, 0x0ull);
    {   /* 00764d23 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764d25u, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00764d5d; }  /* 00764d25 JE 0x764d5d */
    s3_instruction(c, 0x00764d27u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 00764d27 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00764d2du, 5u, 0xbede9868ull, 0x0ull);
    {   /* 00764d2d PUSH 0xbede98 */
        uint32_t v_ = 0xbede98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764d32u, 5u, 0x40164168ull, 0x0ull);
    {   /* 00764d32 PUSH 0x401641 */
        uint32_t v_ = 0x401641u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764d37u, 1u, 0x56ull, 0x0ull);
    {   /* 00764d37 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764d38u, 5u, 0xffffc9b9e8ull, 0x0ull);
    {   /* 00764d38 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x764d3du);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x00764d3du);
    s3_instruction(c, 0x00764d3du, 2u, 0xc085ull, 0x0ull);
    {   /* 00764d3d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764d3fu, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00764d5d; }  /* 00764d3f JE 0x764d5d */
    s3_instruction(c, 0x00764d41u, 6u, 0xbede980d8bull, 0x0ull);
    c->r[1] = rd32(0xbede98u);  /* 00764d41 MOV ECX,dword ptr [0xbede98] */
    s3_instruction(c, 0x00764d47u, 1u, 0x50ull, 0x0ull);
    {   /* 00764d47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00764d48: ;
    s3_instruction(c, 0x00764d48u, 5u, 0xffffc1d6e8ull, 0x0ull);
    {   /* 00764d48 CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x764d4du);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x00764d4du);
    s3_instruction(c, 0x00764d4du, 3u, 0xc70ffull, 0x0ull);
    {   /* 00764d4d PUSH dword ptr [EAX + 0xc] */
        uint32_t v_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764d50u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00764d50 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00764d53u, 1u, 0x50ull, 0x0ull);
    {   /* 00764d53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764d54u, 5u, 0xffcb180ae8ull, 0x0ull);
    {   /* 00764d54 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x764d59u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00764d59u);
    s3_instruction(c, 0x00764d59u, 1u, 0x59ull, 0x0ull);
    {   /* 00764d59 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00764d5au, 1u, 0x59ull, 0x0ull);
    {   /* 00764d5a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00764d5bu, 2u, 0x2ebull, 0x0ull);
    goto L_00764d5f;  /* 00764d5b JMP 0x764d5f */
L_00764d5d: ;
    s3_instruction(c, 0x00764d5du, 2u, 0xc033ull, 0x0ull);
    {   /* 00764d5d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00764d5f: ;
    s3_instruction(c, 0x00764d5fu, 1u, 0x5full, 0x0ull);
    {   /* 00764d5f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00764d60u, 1u, 0x5eull, 0x0ull);
    {   /* 00764d60 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00764d61u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00764d61 RET */
}
void fn_00764d62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00764d62u, 1u, 0x55ull, 0x0ull);
    {   /* 00764d62 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764d63u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00764d63 MOV EBP,ESP */
    s3_instruction(c, 0x00764d65u, 1u, 0x56ull, 0x0ull);
    {   /* 00764d65 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764d66u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00764d66 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00764d69u, 1u, 0x57ull, 0x0ull);
    {   /* 00764d69 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764d6au, 3u, 0x3d76ffull, 0x0ull);
    {   /* 00764d6a PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764d6du, 3u, 0x397e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x39u);  /* 00764d6d LEA EDI,dword ptr [ESI + 0x39] */
    s3_instruction(c, 0x00764d70u, 1u, 0x57ull, 0x0ull);
    {   /* 00764d70 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764d71u, 5u, 0xffd0f967e8ull, 0x0ull);
    {   /* 00764d71 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x764d76u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00764d76u);
    s3_instruction(c, 0x00764d76u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00764d76 MOVSX EAX,AX */
    s3_instruction(c, 0x00764d79u, 1u, 0x59ull, 0x0ull);
    {   /* 00764d79 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00764d7au, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00764d7a CDQ */
    s3_instruction(c, 0x00764d7bu, 1u, 0x59ull, 0x0ull);
    {   /* 00764d7b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00764d7cu, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 00764d7c MOV ECX,0x3e8 */
    s3_instruction(c, 0x00764d81u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x764d81u);  /* 00764d81 IDIV ECX */
    s3_instruction(c, 0x00764d83u, 2u, 0x646aull, 0x0ull);
    {   /* 00764d83 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764d85u, 1u, 0x59ull, 0x0ull);
    {   /* 00764d85 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00764d86u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00764d86 MOV EAX,EDX */
    s3_instruction(c, 0x00764d88u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00764d88 CDQ */
    s3_instruction(c, 0x00764d89u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x764d89u);  /* 00764d89 IDIV ECX */
    s3_instruction(c, 0x00764d8bu, 3u, 0x2f883ull, 0x0ull);
    {   /* 00764d8b CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764d8eu, 2u, 0x4a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00764dda; }  /* 00764d8e JNE 0x764dda */
    s3_instruction(c, 0x00764d90u, 1u, 0x53ull, 0x0ull);
    {   /* 00764d90 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764d91u, 3u, 0x3576ffull, 0x0ull);
    {   /* 00764d91 PUSH dword ptr [ESI + 0x35] */
        uint32_t v_ = rd32((c->r[6] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764d94u, 3u, 0x33468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x33u);  /* 00764d94 LEA EAX,dword ptr [ESI + 0x33] */
    s3_instruction(c, 0x00764d97u, 1u, 0x50ull, 0x0ull);
    {   /* 00764d97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764d98u, 5u, 0xffd0f8c0e8ull, 0x0ull);
    {   /* 00764d98 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x764d9du);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x00764d9du);
    s3_instruction(c, 0x00764d9du, 1u, 0x59ull, 0x0ull);
    {   /* 00764d9d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00764d9eu, 1u, 0x59ull, 0x0ull);
    {   /* 00764d9e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00764d9fu, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 00764d9f MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00764da5u, 5u, 0xbede9468ull, 0x0ull);
    {   /* 00764da5 PUSH 0xbede94 */
        uint32_t v_ = 0xbede94u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764daau, 5u, 0x1e848068ull, 0x0ull);
    {   /* 00764daa PUSH 0x1e8480 */
        uint32_t v_ = 0x1e8480u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764dafu, 1u, 0x56ull, 0x0ull);
    {   /* 00764daf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764db0u, 2u, 0xd88aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 00764db0 MOV BL,AL */
    s3_instruction(c, 0x00764db2u, 5u, 0xffffc93fe8ull, 0x0ull);
    {   /* 00764db2 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x764db7u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x00764db7u);
    s3_instruction(c, 0x00764db7u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00764db7 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00764dbau, 3u, 0x845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 00764dba FILD dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00764dbdu, 2u, 0xc033ull, 0x0ull);
    {   /* 00764dbd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764dbfu, 2u, 0xc38aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((uint8_t)c->r[3]) & 0xffu);  /* 00764dbf MOV AL,BL */
    s3_instruction(c, 0x00764dc1u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00764dc1 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00764dc4u, 3u, 0x845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 00764dc4 FILD dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00764dc7u, 2u, 0xc9deull, 0x0ull);
    {   /* 00764dc7 FMULP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) * ST(c, 0)));
        fdrop(c);
    }
    s3_instruction(c, 0x00764dc9u, 6u, 0xafe3800ddcull, 0x0ull);
    {   /* 00764dc9 FMUL double ptr [0xafe380] */
        double v_ = rdf64(0xafe380u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00764dcfu, 5u, 0x2fd244e8ull, 0x0ull);
    {   /* 00764dcf CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x764dd4u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00764dd4u);
    s3_instruction(c, 0x00764dd4u, 1u, 0x5bull, 0x0ull);
    {   /* 00764dd4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00764dd5u, 5u, 0x166e9ull, 0x0ull);
    goto L_00764f40;  /* 00764dd5 JMP 0x764f40 */
L_00764dda: ;
    s3_instruction(c, 0x00764ddau, 3u, 0x3d76ffull, 0x0ull);
    {   /* 00764dda PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764dddu, 1u, 0x57ull, 0x0ull);
    {   /* 00764ddd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764ddeu, 5u, 0xffd0f8fae8ull, 0x0ull);
    {   /* 00764dde CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x764de3u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00764de3u);
    s3_instruction(c, 0x00764de3u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00764de3 MOVSX EAX,AX */
    s3_instruction(c, 0x00764de6u, 5u, 0x19a68ull, 0x0ull);
    {   /* 00764de6 PUSH 0x19a */
        uint32_t v_ = 0x19au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764debu, 1u, 0x50ull, 0x0ull);
    {   /* 00764deb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764decu, 5u, 0x1bece8ull, 0x0ull);
    {   /* 00764dec CALL 0x7669dd */
        c->r[4] -= 4; wr32(c->r[4], 0x764df1u);
        recomp_call(c, 0x7669ddu);
    }
    s3_verify_return(c, 0x00764df1u);
    s3_instruction(c, 0x00764df1u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00764df1 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00764df4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00764df4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764df6u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00764e22; }  /* 00764df6 JE 0x764e22 */
    s3_instruction(c, 0x00764df8u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 00764df8 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00764dfeu, 5u, 0xbede9068ull, 0x0ull);
    {   /* 00764dfe PUSH 0xbede90 */
        uint32_t v_ = 0xbede90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764e03u, 5u, 0x3e8fa268ull, 0x0ull);
    {   /* 00764e03 PUSH 0x3e8fa2 */
        uint32_t v_ = 0x3e8fa2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764e08u, 1u, 0x56ull, 0x0ull);
    {   /* 00764e08 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764e09u, 5u, 0xffffc8e8e8ull, 0x0ull);
    {   /* 00764e09 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x764e0eu);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x00764e0eu);
    s3_instruction(c, 0x00764e0eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00764e0e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764e10u, 6u, 0x128840full, 0x0ull);
    if (c->eflags_zf) { goto L_00764f3e; }  /* 00764e10 JE 0x764f3e */
    s3_instruction(c, 0x00764e16u, 6u, 0xbede900d8bull, 0x0ull);
    c->r[1] = rd32(0xbede90u);  /* 00764e16 MOV ECX,dword ptr [0xbede90] */
    s3_instruction(c, 0x00764e1cu, 1u, 0x50ull, 0x0ull);
    {   /* 00764e1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764e1du, 5u, 0x107e9ull, 0x0ull);
    goto L_00764f29;  /* 00764e1d JMP 0x764f29 */
L_00764e22: ;
    s3_instruction(c, 0x00764e22u, 3u, 0x3d76ffull, 0x0ull);
    {   /* 00764e22 PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764e25u, 1u, 0x57ull, 0x0ull);
    {   /* 00764e25 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764e26u, 5u, 0xffd0f8b2e8ull, 0x0ull);
    {   /* 00764e26 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x764e2bu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00764e2bu);
    s3_instruction(c, 0x00764e2bu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00764e2b MOVSX EAX,AX */
    s3_instruction(c, 0x00764e2eu, 5u, 0x1a468ull, 0x0ull);
    {   /* 00764e2e PUSH 0x1a4 */
        uint32_t v_ = 0x1a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764e33u, 1u, 0x50ull, 0x0ull);
    {   /* 00764e33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764e34u, 5u, 0x1ba4e8ull, 0x0ull);
    {   /* 00764e34 CALL 0x7669dd */
        c->r[4] -= 4; wr32(c->r[4], 0x764e39u);
        recomp_call(c, 0x7669ddu);
    }
    s3_verify_return(c, 0x00764e39u);
    s3_instruction(c, 0x00764e39u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00764e39 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00764e3cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00764e3c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764e3eu, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00764e6a; }  /* 00764e3e JE 0x764e6a */
    s3_instruction(c, 0x00764e40u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 00764e40 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00764e46u, 5u, 0xbede8c68ull, 0x0ull);
    {   /* 00764e46 PUSH 0xbede8c */
        uint32_t v_ = 0xbede8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764e4bu, 5u, 0x40164168ull, 0x0ull);
    {   /* 00764e4b PUSH 0x401641 */
        uint32_t v_ = 0x401641u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764e50u, 1u, 0x56ull, 0x0ull);
    {   /* 00764e50 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764e51u, 5u, 0xffffc8a0e8ull, 0x0ull);
    {   /* 00764e51 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x764e56u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x00764e56u);
    s3_instruction(c, 0x00764e56u, 2u, 0xc085ull, 0x0ull);
    {   /* 00764e56 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764e58u, 6u, 0xe0840full, 0x0ull);
    if (c->eflags_zf) { goto L_00764f3e; }  /* 00764e58 JE 0x764f3e */
    s3_instruction(c, 0x00764e5eu, 6u, 0xbede8c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbede8cu);  /* 00764e5e MOV ECX,dword ptr [0xbede8c] */
    s3_instruction(c, 0x00764e64u, 1u, 0x50ull, 0x0ull);
    {   /* 00764e64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764e65u, 5u, 0xbfe9ull, 0x0ull);
    goto L_00764f29;  /* 00764e65 JMP 0x764f29 */
L_00764e6a: ;
    s3_instruction(c, 0x00764e6au, 3u, 0x3d76ffull, 0x0ull);
    {   /* 00764e6a PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764e6du, 1u, 0x57ull, 0x0ull);
    {   /* 00764e6d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764e6eu, 5u, 0xffd0f86ae8ull, 0x0ull);
    {   /* 00764e6e CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x764e73u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00764e73u);
    s3_instruction(c, 0x00764e73u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00764e73 MOVSX EAX,AX */
    s3_instruction(c, 0x00764e76u, 2u, 0x6f6aull, 0x0ull);
    {   /* 00764e76 PUSH 0x6f */
        uint32_t v_ = 0x6fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764e78u, 1u, 0x50ull, 0x0ull);
    {   /* 00764e78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764e79u, 5u, 0x1b5fe8ull, 0x0ull);
    {   /* 00764e79 CALL 0x7669dd */
        c->r[4] -= 4; wr32(c->r[4], 0x764e7eu);
        recomp_call(c, 0x7669ddu);
    }
    s3_verify_return(c, 0x00764e7eu);
    s3_instruction(c, 0x00764e7eu, 3u, 0x10c483ull, 0x0ull);
    {   /* 00764e7e ADD ESP,0x10 */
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
    s3_instruction(c, 0x00764e81u, 2u, 0xc085ull, 0x0ull);
    {   /* 00764e81 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764e83u, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00764eac; }  /* 00764e83 JE 0x764eac */
    s3_instruction(c, 0x00764e85u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 00764e85 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00764e8bu, 5u, 0xbede8868ull, 0x0ull);
    {   /* 00764e8b PUSH 0xbede88 */
        uint32_t v_ = 0xbede88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764e90u, 5u, 0x10eff068ull, 0x0ull);
    {   /* 00764e90 PUSH 0x10eff0 */
        uint32_t v_ = 0x10eff0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764e95u, 1u, 0x56ull, 0x0ull);
    {   /* 00764e95 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764e96u, 5u, 0xffffc85be8ull, 0x0ull);
    {   /* 00764e96 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x764e9bu);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x00764e9bu);
    s3_instruction(c, 0x00764e9bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00764e9b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764e9du, 6u, 0x9b840full, 0x0ull);
    if (c->eflags_zf) { goto L_00764f3e; }  /* 00764e9d JE 0x764f3e */
    s3_instruction(c, 0x00764ea3u, 6u, 0xbede880d8bull, 0x0ull);
    c->r[1] = rd32(0xbede88u);  /* 00764ea3 MOV ECX,dword ptr [0xbede88] */
    s3_instruction(c, 0x00764ea9u, 1u, 0x50ull, 0x0ull);
    {   /* 00764ea9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764eaau, 2u, 0x7debull, 0x0ull);
    goto L_00764f29;  /* 00764eaa JMP 0x764f29 */
L_00764eac: ;
    s3_instruction(c, 0x00764eacu, 3u, 0x3d76ffull, 0x0ull);
    {   /* 00764eac PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764eafu, 1u, 0x57ull, 0x0ull);
    {   /* 00764eaf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764eb0u, 5u, 0xffd0f828e8ull, 0x0ull);
    {   /* 00764eb0 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x764eb5u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00764eb5u);
    s3_instruction(c, 0x00764eb5u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00764eb5 MOVSX EAX,AX */
    s3_instruction(c, 0x00764eb8u, 5u, 0x45768ull, 0x0ull);
    {   /* 00764eb8 PUSH 0x457 */
        uint32_t v_ = 0x457u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764ebdu, 1u, 0x50ull, 0x0ull);
    {   /* 00764ebd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764ebeu, 5u, 0x1b1ae8ull, 0x0ull);
    {   /* 00764ebe CALL 0x7669dd */
        c->r[4] -= 4; wr32(c->r[4], 0x764ec3u);
        recomp_call(c, 0x7669ddu);
    }
    s3_verify_return(c, 0x00764ec3u);
    s3_instruction(c, 0x00764ec3u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00764ec3 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00764ec6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00764ec6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764ec8u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00764eed; }  /* 00764ec8 JE 0x764eed */
    s3_instruction(c, 0x00764ecau, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 00764eca MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00764ed0u, 5u, 0xbede8468ull, 0x0ull);
    {   /* 00764ed0 PUSH 0xbede84 */
        uint32_t v_ = 0xbede84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764ed5u, 5u, 0xa9867068ull, 0x0ull);
    {   /* 00764ed5 PUSH 0xa98670 */
        uint32_t v_ = 0xa98670u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764edau, 1u, 0x56ull, 0x0ull);
    {   /* 00764eda PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764edbu, 5u, 0xffffc816e8ull, 0x0ull);
    {   /* 00764edb CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x764ee0u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x00764ee0u);
    s3_instruction(c, 0x00764ee0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00764ee0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764ee2u, 2u, 0x5a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00764f3e; }  /* 00764ee2 JE 0x764f3e */
    s3_instruction(c, 0x00764ee4u, 6u, 0xbede840d8bull, 0x0ull);
    c->r[1] = rd32(0xbede84u);  /* 00764ee4 MOV ECX,dword ptr [0xbede84] */
    s3_instruction(c, 0x00764eeau, 1u, 0x50ull, 0x0ull);
    {   /* 00764eea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764eebu, 2u, 0x3cebull, 0x0ull);
    goto L_00764f29;  /* 00764eeb JMP 0x764f29 */
L_00764eed: ;
    s3_instruction(c, 0x00764eedu, 3u, 0x3d76ffull, 0x0ull);
    {   /* 00764eed PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764ef0u, 1u, 0x57ull, 0x0ull);
    {   /* 00764ef0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764ef1u, 5u, 0xffd0f7e7e8ull, 0x0ull);
    {   /* 00764ef1 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x764ef6u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00764ef6u);
    s3_instruction(c, 0x00764ef6u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00764ef6 MOVSX EAX,AX */
    s3_instruction(c, 0x00764ef9u, 2u, 0x796aull, 0x0ull);
    {   /* 00764ef9 PUSH 0x79 */
        uint32_t v_ = 0x79u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764efbu, 1u, 0x50ull, 0x0ull);
    {   /* 00764efb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764efcu, 5u, 0x1adce8ull, 0x0ull);
    {   /* 00764efc CALL 0x7669dd */
        c->r[4] -= 4; wr32(c->r[4], 0x764f01u);
        recomp_call(c, 0x7669ddu);
    }
    s3_verify_return(c, 0x00764f01u);
    s3_instruction(c, 0x00764f01u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00764f01 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00764f04u, 2u, 0xc085ull, 0x0ull);
    {   /* 00764f04 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764f06u, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00764f3e; }  /* 00764f06 JE 0x764f3e */
    s3_instruction(c, 0x00764f08u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 00764f08 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00764f0eu, 5u, 0xbede8068ull, 0x0ull);
    {   /* 00764f0e PUSH 0xbede80 */
        uint32_t v_ = 0xbede80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764f13u, 5u, 0x12769068ull, 0x0ull);
    {   /* 00764f13 PUSH 0x127690 */
        uint32_t v_ = 0x127690u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764f18u, 1u, 0x56ull, 0x0ull);
    {   /* 00764f18 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764f19u, 5u, 0xffffc7d8e8ull, 0x0ull);
    {   /* 00764f19 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x764f1eu);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x00764f1eu);
    s3_instruction(c, 0x00764f1eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00764f1e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764f20u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00764f3e; }  /* 00764f20 JE 0x764f3e */
    s3_instruction(c, 0x00764f22u, 6u, 0xbede800d8bull, 0x0ull);
    c->r[1] = rd32(0xbede80u);  /* 00764f22 MOV ECX,dword ptr [0xbede80] */
    s3_instruction(c, 0x00764f28u, 1u, 0x50ull, 0x0ull);
    {   /* 00764f28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00764f29: ;
    s3_instruction(c, 0x00764f29u, 5u, 0xffffbff5e8ull, 0x0ull);
    {   /* 00764f29 CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x764f2eu);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x00764f2eu);
    s3_instruction(c, 0x00764f2eu, 3u, 0x1870ffull, 0x0ull);
    {   /* 00764f2e PUSH dword ptr [EAX + 0x18] */
        uint32_t v_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764f31u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00764f31 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00764f34u, 1u, 0x50ull, 0x0ull);
    {   /* 00764f34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764f35u, 5u, 0xffcb1629e8ull, 0x0ull);
    {   /* 00764f35 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x764f3au);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00764f3au);
    s3_instruction(c, 0x00764f3au, 1u, 0x59ull, 0x0ull);
    {   /* 00764f3a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00764f3bu, 1u, 0x59ull, 0x0ull);
    {   /* 00764f3b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00764f3cu, 2u, 0x2ebull, 0x0ull);
    goto L_00764f40;  /* 00764f3c JMP 0x764f40 */
L_00764f3e: ;
    s3_instruction(c, 0x00764f3eu, 2u, 0xc033ull, 0x0ull);
    {   /* 00764f3e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00764f40: ;
    s3_instruction(c, 0x00764f40u, 1u, 0x5full, 0x0ull);
    {   /* 00764f40 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00764f41u, 1u, 0x5eull, 0x0ull);
    {   /* 00764f41 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00764f42u, 1u, 0x5dull, 0x0ull);
    {   /* 00764f42 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00764f43u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00764f43 RET */
}
void fn_00764f44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00764f44u, 1u, 0x56ull, 0x0ull);
    {   /* 00764f44 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764f45u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00764f45 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00764f49u, 1u, 0x57ull, 0x0ull);
    {   /* 00764f49 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764f4au, 3u, 0x3d76ffull, 0x0ull);
    {   /* 00764f4a PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764f4du, 3u, 0x397e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x39u);  /* 00764f4d LEA EDI,dword ptr [ESI + 0x39] */
    s3_instruction(c, 0x00764f50u, 1u, 0x57ull, 0x0ull);
    {   /* 00764f50 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764f51u, 5u, 0xffd0f787e8ull, 0x0ull);
    {   /* 00764f51 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x764f56u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00764f56u);
    s3_instruction(c, 0x00764f56u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00764f56 MOVSX EAX,AX */
    s3_instruction(c, 0x00764f59u, 1u, 0x59ull, 0x0ull);
    {   /* 00764f59 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00764f5au, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00764f5a CDQ */
    s3_instruction(c, 0x00764f5bu, 1u, 0x59ull, 0x0ull);
    {   /* 00764f5b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00764f5cu, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 00764f5c MOV ECX,0x3e8 */
    s3_instruction(c, 0x00764f61u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x764f61u);  /* 00764f61 IDIV ECX */
    s3_instruction(c, 0x00764f63u, 2u, 0x646aull, 0x0ull);
    {   /* 00764f63 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764f65u, 1u, 0x59ull, 0x0ull);
    {   /* 00764f65 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00764f66u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00764f66 MOV EAX,EDX */
    s3_instruction(c, 0x00764f68u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00764f68 CDQ */
    s3_instruction(c, 0x00764f69u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x764f69u);  /* 00764f69 IDIV ECX */
    s3_instruction(c, 0x00764f6bu, 1u, 0x48ull, 0x0ull);
    {   /* 00764f6b DEC EAX */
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
    s3_instruction(c, 0x00764f6cu, 6u, 0x8f840full, 0x0ull);
    if (c->eflags_zf) { goto L_00765001; }  /* 00764f6c JE 0x765001 */
    s3_instruction(c, 0x00764f72u, 3u, 0x3e883ull, 0x0ull);
    {   /* 00764f72 SUB EAX,0x3 */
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
    s3_instruction(c, 0x00764f75u, 6u, 0xc7850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00765042; }  /* 00764f75 JNE 0x765042 */
    s3_instruction(c, 0x00764f7bu, 3u, 0x3d76ffull, 0x0ull);
    {   /* 00764f7b PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764f7eu, 1u, 0x57ull, 0x0ull);
    {   /* 00764f7e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764f7fu, 5u, 0xffd0f759e8ull, 0x0ull);
    {   /* 00764f7f CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x764f84u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00764f84u);
    s3_instruction(c, 0x00764f84u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00764f84 MOVSX EAX,AX */
    s3_instruction(c, 0x00764f87u, 5u, 0x19a68ull, 0x0ull);
    {   /* 00764f87 PUSH 0x19a */
        uint32_t v_ = 0x19au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764f8cu, 1u, 0x50ull, 0x0ull);
    {   /* 00764f8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764f8du, 5u, 0x1a4be8ull, 0x0ull);
    {   /* 00764f8d CALL 0x7669dd */
        c->r[4] -= 4; wr32(c->r[4], 0x764f92u);
        recomp_call(c, 0x7669ddu);
    }
    s3_verify_return(c, 0x00764f92u);
    s3_instruction(c, 0x00764f92u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00764f92 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00764f95u, 2u, 0xc085ull, 0x0ull);
    {   /* 00764f95 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764f97u, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00764fc0; }  /* 00764f97 JE 0x764fc0 */
    s3_instruction(c, 0x00764f99u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 00764f99 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00764f9fu, 5u, 0xbede7868ull, 0x0ull);
    {   /* 00764f9f PUSH 0xbede78 */
        uint32_t v_ = 0xbede78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764fa4u, 5u, 0x3e8fa268ull, 0x0ull);
    {   /* 00764fa4 PUSH 0x3e8fa2 */
        uint32_t v_ = 0x3e8fa2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764fa9u, 1u, 0x56ull, 0x0ull);
    {   /* 00764fa9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764faau, 5u, 0xffffc747e8ull, 0x0ull);
    {   /* 00764faa CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x764fafu);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x00764fafu);
    s3_instruction(c, 0x00764fafu, 2u, 0xc085ull, 0x0ull);
    {   /* 00764faf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764fb1u, 6u, 0x8b840full, 0x0ull);
    if (c->eflags_zf) { goto L_00765042; }  /* 00764fb1 JE 0x765042 */
    s3_instruction(c, 0x00764fb7u, 6u, 0xbede780d8bull, 0x0ull);
    c->r[1] = rd32(0xbede78u);  /* 00764fb7 MOV ECX,dword ptr [0xbede78] */
    s3_instruction(c, 0x00764fbdu, 1u, 0x50ull, 0x0ull);
    {   /* 00764fbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764fbeu, 2u, 0x62ebull, 0x0ull);
    goto L_00765022;  /* 00764fbe JMP 0x765022 */
L_00764fc0: ;
    s3_instruction(c, 0x00764fc0u, 3u, 0x3d76ffull, 0x0ull);
    {   /* 00764fc0 PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764fc3u, 1u, 0x57ull, 0x0ull);
    {   /* 00764fc3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764fc4u, 5u, 0xffd0f714e8ull, 0x0ull);
    {   /* 00764fc4 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x764fc9u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00764fc9u);
    s3_instruction(c, 0x00764fc9u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00764fc9 MOVSX EAX,AX */
    s3_instruction(c, 0x00764fccu, 5u, 0x1a468ull, 0x0ull);
    {   /* 00764fcc PUSH 0x1a4 */
        uint32_t v_ = 0x1a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764fd1u, 1u, 0x50ull, 0x0ull);
    {   /* 00764fd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764fd2u, 5u, 0x1a06e8ull, 0x0ull);
    {   /* 00764fd2 CALL 0x7669dd */
        c->r[4] -= 4; wr32(c->r[4], 0x764fd7u);
        recomp_call(c, 0x7669ddu);
    }
    s3_verify_return(c, 0x00764fd7u);
    s3_instruction(c, 0x00764fd7u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00764fd7 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00764fdau, 2u, 0xc085ull, 0x0ull);
    {   /* 00764fda TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764fdcu, 2u, 0x6474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765042; }  /* 00764fdc JE 0x765042 */
    s3_instruction(c, 0x00764fdeu, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 00764fde MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00764fe4u, 5u, 0xbede7468ull, 0x0ull);
    {   /* 00764fe4 PUSH 0xbede74 */
        uint32_t v_ = 0xbede74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764fe9u, 5u, 0x40164168ull, 0x0ull);
    {   /* 00764fe9 PUSH 0x401641 */
        uint32_t v_ = 0x401641u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764feeu, 1u, 0x56ull, 0x0ull);
    {   /* 00764fee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764fefu, 5u, 0xffffc702e8ull, 0x0ull);
    {   /* 00764fef CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x764ff4u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x00764ff4u);
    s3_instruction(c, 0x00764ff4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00764ff4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764ff6u, 2u, 0x4a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765042; }  /* 00764ff6 JE 0x765042 */
    s3_instruction(c, 0x00764ff8u, 6u, 0xbede740d8bull, 0x0ull);
    c->r[1] = rd32(0xbede74u);  /* 00764ff8 MOV ECX,dword ptr [0xbede74] */
    s3_instruction(c, 0x00764ffeu, 1u, 0x50ull, 0x0ull);
    {   /* 00764ffe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764fffu, 2u, 0x21ebull, 0x0ull);
    goto L_00765022;  /* 00764fff JMP 0x765022 */
L_00765001: ;
    s3_instruction(c, 0x00765001u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 00765001 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00765007u, 5u, 0xbede7c68ull, 0x0ull);
    {   /* 00765007 PUSH 0xbede7c */
        uint32_t v_ = 0xbede7cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076500cu, 5u, 0xf424268ull, 0x0ull);
    {   /* 0076500c PUSH 0xf4242 */
        uint32_t v_ = 0xf4242u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765011u, 1u, 0x56ull, 0x0ull);
    {   /* 00765011 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765012u, 5u, 0xffffc6dfe8ull, 0x0ull);
    {   /* 00765012 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x765017u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x00765017u);
    s3_instruction(c, 0x00765017u, 2u, 0xc085ull, 0x0ull);
    {   /* 00765017 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765019u, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765042; }  /* 00765019 JE 0x765042 */
    s3_instruction(c, 0x0076501bu, 6u, 0xbede7c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbede7cu);  /* 0076501b MOV ECX,dword ptr [0xbede7c] */
    s3_instruction(c, 0x00765021u, 1u, 0x50ull, 0x0ull);
    {   /* 00765021 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00765022: ;
    s3_instruction(c, 0x00765022u, 5u, 0xffffbefce8ull, 0x0ull);
    {   /* 00765022 CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x765027u);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x00765027u);
    s3_instruction(c, 0x00765027u, 6u, 0xf0b0ffull, 0x0ull);
    {   /* 00765027 PUSH dword ptr [EAX + 0xf0] */
        uint32_t v_ = rd32((c->r[0] + 0xf0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076502du, 5u, 0xe805ull, 0x0ull);
    {   /* 0076502d ADD EAX,0xe8 */
        uint32_t a_ = c->r[0], b_ = 0xe8u;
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
    s3_instruction(c, 0x00765032u, 1u, 0x50ull, 0x0ull);
    {   /* 00765032 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765033u, 5u, 0xffcb152be8ull, 0x0ull);
    {   /* 00765033 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x765038u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00765038u);
    s3_instruction(c, 0x00765038u, 6u, 0x3e8c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x3e8u);  /* 00765038 IMUL EAX,EAX,0x3e8 */
    s3_instruction(c, 0x0076503eu, 1u, 0x59ull, 0x0ull);
    {   /* 0076503e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076503fu, 1u, 0x59ull, 0x0ull);
    {   /* 0076503f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00765040u, 2u, 0x2ebull, 0x0ull);
    goto L_00765044;  /* 00765040 JMP 0x765044 */
L_00765042: ;
    s3_instruction(c, 0x00765042u, 2u, 0xc033ull, 0x0ull);
    {   /* 00765042 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00765044: ;
    s3_instruction(c, 0x00765044u, 1u, 0x5full, 0x0ull);
    {   /* 00765044 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00765045u, 1u, 0x5eull, 0x0ull);
    {   /* 00765045 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00765046u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00765046 RET */
}
void fn_00767524(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00767524u, 1u, 0x56ull, 0x0ull);
    {   /* 00767524 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767525u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00767525 MOV ESI,ECX */
    s3_instruction(c, 0x00767527u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00767527 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x0076752bu, 1u, 0x57ull, 0x0ull);
    {   /* 0076752b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076752cu, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076755b; }  /* 0076752c JE 0x76755b */
    s3_instruction(c, 0x0076752eu, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 0076752e MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00767532u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00767532 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00767534u, 2u, 0x56aull, 0x0ull);
    {   /* 00767534 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767536u, 1u, 0x50ull, 0x0ull);
    {   /* 00767536 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767537u, 5u, 0x2f9ac8e8ull, 0x0ull);
    {   /* 00767537 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x76753cu);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x0076753cu);
    s3_instruction(c, 0x0076753cu, 2u, 0xd233ull, 0x0ull);
    {   /* 0076753c XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076753eu, 3u, 0x876f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0x8u))), 0x76753eu);  /* 0076753e DIV dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00767541u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00767541 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00767544u, 1u, 0x59ull, 0x0ull);
    {   /* 00767544 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00767545u, 1u, 0x59ull, 0x0ull);
    {   /* 00767545 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00767546u, 3u, 0x90348bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + c->r[2] * 4u));  /* 00767546 MOV ESI,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x00767549u, 2u, 0xf685ull, 0x0ull);
    {   /* 00767549 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076754bu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076755b; }  /* 0076754b JE 0x76755b */
    s3_instruction(c, 0x0076754du, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 0076754d MOV EDI,dword ptr [EDI] */
L_0076754f: ;
    s3_instruction(c, 0x0076754fu, 3u, 0x87e39ull, 0x0ull);
    {   /* 0076754f CMP dword ptr [ESI + 0x8],EDI */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x00767552u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00767562; }  /* 00767552 JE 0x767562 */
    s3_instruction(c, 0x00767554u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00767554 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00767557u, 2u, 0xf685ull, 0x0ull);
    {   /* 00767557 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00767559u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0076754f; }  /* 00767559 JNE 0x76754f */
L_0076755b: ;
    s3_instruction(c, 0x0076755bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0076755b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0076755d: ;
    s3_instruction(c, 0x0076755du, 1u, 0x5full, 0x0ull);
    {   /* 0076755d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0076755eu, 1u, 0x5eull, 0x0ull);
    {   /* 0076755e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076755fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0076755f RET 0x8 */
L_00767562: ;
    s3_instruction(c, 0x00767562u, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 00767562 MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00767566u, 2u, 0xc985ull, 0x0ull);
    {   /* 00767566 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00767568u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00767573; }  /* 00767568 JE 0x767573 */
    s3_instruction(c, 0x0076756au, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 0076756a LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0076756du, 1u, 0x50ull, 0x0ull);
    {   /* 0076756d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076756eu, 5u, 0x2290e8ull, 0x0ull);
    {   /* 0076756e CALL 0x769803 */
        c->r[4] -= 4; wr32(c->r[4], 0x767573u);
        recomp_call(c, 0x769803u);
    }
    s3_verify_return(c, 0x00767573u);
L_00767573: ;
    s3_instruction(c, 0x00767573u, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 00767573 LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00767576u, 2u, 0xe5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0076755d;  /* 00767576 JMP 0x76755d */
}
void fn_00767662(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00767662u, 1u, 0x56ull, 0x0ull);
    {   /* 00767662 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767663u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00767663 MOV ESI,ECX */
    s3_instruction(c, 0x00767665u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00767665 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00767669u, 1u, 0x57ull, 0x0ull);
    {   /* 00767669 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076766au, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00767699; }  /* 0076766a JE 0x767699 */
    s3_instruction(c, 0x0076766cu, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 0076766c MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00767670u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00767670 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00767672u, 2u, 0x56aull, 0x0ull);
    {   /* 00767672 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767674u, 1u, 0x50ull, 0x0ull);
    {   /* 00767674 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767675u, 5u, 0x2f998ae8ull, 0x0ull);
    {   /* 00767675 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x76767au);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x0076767au);
    s3_instruction(c, 0x0076767au, 2u, 0xd233ull, 0x0ull);
    {   /* 0076767a XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076767cu, 3u, 0x876f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0x8u))), 0x76767cu);  /* 0076767c DIV dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0076767fu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0076767f MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00767682u, 1u, 0x59ull, 0x0ull);
    {   /* 00767682 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00767683u, 1u, 0x59ull, 0x0ull);
    {   /* 00767683 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00767684u, 3u, 0x90348bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + c->r[2] * 4u));  /* 00767684 MOV ESI,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x00767687u, 2u, 0xf685ull, 0x0ull);
    {   /* 00767687 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00767689u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00767699; }  /* 00767689 JE 0x767699 */
    s3_instruction(c, 0x0076768bu, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 0076768b MOV EDI,dword ptr [EDI] */
L_0076768d: ;
    s3_instruction(c, 0x0076768du, 3u, 0x87e39ull, 0x0ull);
    {   /* 0076768d CMP dword ptr [ESI + 0x8],EDI */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x00767690u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007676a0; }  /* 00767690 JE 0x7676a0 */
    s3_instruction(c, 0x00767692u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00767692 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00767695u, 2u, 0xf685ull, 0x0ull);
    {   /* 00767695 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00767697u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0076768d; }  /* 00767697 JNE 0x76768d */
L_00767699: ;
    s3_instruction(c, 0x00767699u, 2u, 0xc033ull, 0x0ull);
    {   /* 00767699 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0076769b: ;
    s3_instruction(c, 0x0076769bu, 1u, 0x5full, 0x0ull);
    {   /* 0076769b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0076769cu, 1u, 0x5eull, 0x0ull);
    {   /* 0076769c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076769du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0076769d RET 0x8 */
L_007676a0: ;
    s3_instruction(c, 0x007676a0u, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 007676a0 MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x007676a4u, 2u, 0xc985ull, 0x0ull);
    {   /* 007676a4 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007676a6u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007676b1; }  /* 007676a6 JE 0x7676b1 */
    s3_instruction(c, 0x007676a8u, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 007676a8 LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x007676abu, 1u, 0x50ull, 0x0ull);
    {   /* 007676ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007676acu, 5u, 0x2181e8ull, 0x0ull);
    {   /* 007676ac CALL 0x769832 */
        c->r[4] -= 4; wr32(c->r[4], 0x7676b1u);
        recomp_call(c, 0x769832u);
    }
    s3_verify_return(c, 0x007676b1u);
L_007676b1: ;
    s3_instruction(c, 0x007676b1u, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 007676b1 LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x007676b4u, 2u, 0xe5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0076769b;  /* 007676b4 JMP 0x76769b */
}
