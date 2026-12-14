#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a24bc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a24bc3u, 5u, 0xaec88cb8ull, 0x0ull);
    c->r[0] = 0xaec88cu;  /* 00a24bc3 MOV EAX,0xaec88c */
    s3_instruction(c, 0x00a24bc8u, 5u, 0x3bfcbe8ull, 0x0ull);
    {   /* 00a24bc8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24bcdu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a24bcdu);
    s3_instruction(c, 0x00a24bcdu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 00a24bcd MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a24bd0u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a24bd0 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24bd4u, 2u, 0xd285ull, 0x0ull);
    {   /* 00a24bd4 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24bd6u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a24be6; }  /* 00a24bd6 JNE 0xa24be6 */
    s3_instruction(c, 0x00a24bd8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a24bd8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24bdcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a24bdc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a24bdfu, 5u, 0xffaffa6de8ull, 0x0ull);
    {   /* 00a24bdf CALL 0x524651 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24be4u);
        recomp_call(c, 0x524651u);
    }
    s3_verify_return(c, 0x00a24be4u);
    s3_instruction(c, 0x00a24be4u, 2u, 0x57ebull, 0x0ull);
    goto L_00a24c3d;  /* 00a24be4 JMP 0xa24c3d */
L_00a24be6: ;
    s3_instruction(c, 0x00a24be6u, 1u, 0x56ull, 0x0ull);
    {   /* 00a24be6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24be7u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a24be7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24be9u, 6u, 0x367cb18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x367cu);  /* 00a24be9 LEA ESI,dword ptr [ECX + 0x367c] */
L_00a24bef: ;
    s3_instruction(c, 0x00a24befu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00a24bef MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00a24bf1u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a24bf1 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24bf3u, 2u, 0x3b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a24c30; }  /* 00a24bf3 JE 0xa24c30 */
    s3_instruction(c, 0x00a24bf5u, 3u, 0xfc413bull, 0x0ull);
    {   /* 00a24bf5 CMP EAX,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24bf8u, 2u, 0x3673ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a24c30; }  /* 00a24bf8 JAE 0xa24c30 */
    s3_instruction(c, 0x00a24bfau, 4u, 0x4c15439ull, 0x0ull);
    {   /* 00a24bfa CMP dword ptr [ECX + EAX*0x8 + 0x4],EDX */
        uint32_t ad_ = (c->r[1] + c->r[0] * 8u + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24bfeu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a24c03; }  /* 00a24bfe JE 0xa24c03 */
    s3_instruction(c, 0x00a24c00u, 1u, 0x40ull, 0x0ull);
    {   /* 00a24c00 INC EAX */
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
    s3_instruction(c, 0x00a24c01u, 2u, 0xecebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a24bef;  /* 00a24c01 JMP 0xa24bef */
L_00a24c03: ;
    s3_instruction(c, 0x00a24c03u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00a24c03 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00a24c05u, 3u, 0xc1048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 8u);  /* 00a24c05 LEA EAX,dword ptr [ECX + EAX*0x8] */
    s3_instruction(c, 0x00a24c08u, 1u, 0x50ull, 0x0ull);
    {   /* 00a24c08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24c09u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a24c09 MOV ECX,ESI */
    s3_instruction(c, 0x00a24c0bu, 5u, 0x7307e8ull, 0x0ull);
    {   /* 00a24c0b CALL 0xa2bf17 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24c10u);
        recomp_call(c, 0xa2bf17u);
    }
    s3_verify_return(c, 0x00a24c10u);
    s3_instruction(c, 0x00a24c10u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a24c10 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24c12u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a24c12 MOV ECX,ESI */
    s3_instruction(c, 0x00a24c14u, 5u, 0x726ee8ull, 0x0ull);
    {   /* 00a24c14 CALL 0xa2be87 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24c19u);
        recomp_call(c, 0xa2be87u);
    }
    s3_verify_return(c, 0x00a24c19u);
    s3_instruction(c, 0x00a24c19u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a24c19 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a24c1cu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a24c1c MOV ESI,EAX */
    s3_instruction(c, 0x00a24c1eu, 5u, 0xffaffa11e8ull, 0x0ull);
    {   /* 00a24c1e CALL 0x524634 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24c23u);
        recomp_call(c, 0x524634u);
    }
    s3_verify_return(c, 0x00a24c23u);
    s3_instruction(c, 0x00a24c23u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a24c23 MOV ECX,ESI */
    s3_instruction(c, 0x00a24c25u, 5u, 0xffaffa27e8ull, 0x0ull);
    {   /* 00a24c25 CALL 0x524651 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24c2au);
        recomp_call(c, 0x524651u);
    }
    s3_verify_return(c, 0x00a24c2au);
    s3_instruction(c, 0x00a24c2au, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00a24c2a MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a24c2du, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00a24c2d MOV dword ptr [ESI + 0x4],EAX */
L_00a24c30: ;
    s3_instruction(c, 0x00a24c30u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a24c30 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24c34u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a24c34 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a24c37u, 5u, 0xffaffa15e8ull, 0x0ull);
    {   /* 00a24c37 CALL 0x524651 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24c3cu);
        recomp_call(c, 0x524651u);
    }
    s3_verify_return(c, 0x00a24c3cu);
    s3_instruction(c, 0x00a24c3cu, 1u, 0x5eull, 0x0ull);
    {   /* 00a24c3c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00a24c3d: ;
    s3_instruction(c, 0x00a24c3du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a24c3d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a24c40u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a24c40 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a24c47u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a24c47 LEAVE */
    s3_instruction(c, 0x00a24c48u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a24c48 RET 0x8 */
}
void fn_00a24c4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a24c4bu, 6u, 0x367c818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x367cu));  /* 00a24c4b MOV EAX,dword ptr [ECX + 0x367c] */
    s3_instruction(c, 0x00a24c51u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a24c51 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24c53u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a24c5c; }  /* 00a24c53 JE 0xa24c5c */
    s3_instruction(c, 0x00a24c55u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00a24c55 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a24c58u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a24c58 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24c5au, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a24c60; }  /* 00a24c5a JNE 0xa24c60 */
L_00a24c5c: ;
    s3_instruction(c, 0x00a24c5cu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a24c5c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24c5eu, 2u, 0x4ebull, 0x0ull);
    goto L_00a24c64;  /* 00a24c5e JMP 0xa24c64 */
L_00a24c60: ;
    s3_instruction(c, 0x00a24c60u, 4u, 0xf8c8448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 8u + 0xfffffff8u);  /* 00a24c60 LEA EAX,dword ptr [EAX + ECX*0x8 + -0x8] */
L_00a24c64: ;
    s3_instruction(c, 0x00a24c64u, 4u, 0x824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x8u));  /* 00a24c64 MOV EDX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00a24c68u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a24c68 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24c6au, 3u, 0x4503bull, 0x0ull);
    {   /* 00a24c6a CMP EDX,dword ptr [EAX + 0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[0] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24c6du, 1u, 0x56ull, 0x0ull);
    {   /* 00a24c6d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24c6eu, 3u, 0xc1940full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00a24c6e SETE CL */
    s3_instruction(c, 0x00a24c71u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a24c71 MOV ESI,ECX */
    s3_instruction(c, 0x00a24c73u, 4u, 0x8244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x8u);  /* 00a24c73 LEA ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00a24c77u, 5u, 0xffaff9d5e8ull, 0x0ull);
    {   /* 00a24c77 CALL 0x524651 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24c7cu);
        recomp_call(c, 0x524651u);
    }
    s3_verify_return(c, 0x00a24c7cu);
    s3_instruction(c, 0x00a24c7cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a24c7c MOV EAX,ESI */
    s3_instruction(c, 0x00a24c7eu, 1u, 0x5eull, 0x0ull);
    {   /* 00a24c7e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a24c7fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a24c7f RET 0x8 */
}
