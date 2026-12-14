#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005eb489(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005eb489u, 5u, 0xbed9e0b8ull, 0x0ull);
    c->r[0] = 0xbed9e0u;  /* 005eb489 MOV EAX,0xbed9e0 */
    s3_instruction(c, 0x005eb48eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005eb48e RET */
}
void fn_005eb48f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005eb48fu, 5u, 0xbed9e0b8ull, 0x0ull);
    c->r[0] = 0xbed9e0u;  /* 005eb48f MOV EAX,0xbed9e0 */
    s3_instruction(c, 0x005eb494u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005eb494 MOV ECX,EAX */
    s3_instruction(c, 0x005eb496u, 2u, 0xc985ull, 0x0ull);
    {   /* 005eb496 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005eb498u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005eb4a6; }  /* 005eb498 JE 0x5eb4a6 */
L_005eb49a: ;
    s3_instruction(c, 0x005eb49au, 4u, 0x424443bull, 0x0ull);
    {   /* 005eb49a CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005eb49eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005eb4ab; }  /* 005eb49e JE 0x5eb4ab */
    s3_instruction(c, 0x005eb4a0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005eb4a0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005eb4a2u, 2u, 0xc085ull, 0x0ull);
    {   /* 005eb4a2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005eb4a4u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005eb49a; }  /* 005eb4a4 JNE 0x5eb49a */
L_005eb4a6: ;
    s3_instruction(c, 0x005eb4a6u, 2u, 0xc033ull, 0x0ull);
    {   /* 005eb4a6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005eb4a8: ;
    s3_instruction(c, 0x005eb4a8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005eb4a8 RET 0x4 */
L_005eb4ab: ;
    s3_instruction(c, 0x005eb4abu, 2u, 0x16aull, 0x0ull);
    {   /* 005eb4ab PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb4adu, 1u, 0x58ull, 0x0ull);
    {   /* 005eb4ad POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x005eb4aeu, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005eb4a8;  /* 005eb4ae JMP 0x5eb4a8 */
}
void fn_005ebbe7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ebbe7u, 8u, 0x20104247c81ull, 0x0ull);
    {   /* 005ebbe7 CMP dword ptr [ESP + 0x4],0x201 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x201u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ebbefu, 1u, 0x56ull, 0x0ull);
    {   /* 005ebbef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebbf0u, 2u, 0x2a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ebc1c; }  /* 005ebbf0 JNE 0x5ebc1c */
    s3_instruction(c, 0x005ebbf2u, 7u, 0x90b983ull, 0x0ull);
    {   /* 005ebbf2 CMP dword ptr [ECX + 0x90],0x0 */
        uint32_t ad_ = (c->r[1] + 0x90u);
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
    s3_instruction(c, 0x005ebbf9u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ebc1c; }  /* 005ebbf9 JE 0x5ebc1c */
    s3_instruction(c, 0x005ebbfbu, 4u, 0x142474ffull, 0x0ull);
    {   /* 005ebbfb PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebbffu, 3u, 0xfc718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0xfffffffcu);  /* 005ebbff LEA ESI,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x005ebc02u, 4u, 0x142474ffull, 0x0ull);
    {   /* 005ebc02 PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebc06u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005ebc06 MOV ECX,ESI */
    s3_instruction(c, 0x005ebc08u, 5u, 0x83fe8ull, 0x0ull);
    {   /* 005ebc08 CALL 0x5ec44c */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebc0du);
        recomp_call(c, 0x5ec44cu);
    }
    s3_verify_return(c, 0x005ebc0du);
    s3_instruction(c, 0x005ebc0du, 2u, 0xc085ull, 0x0ull);
    {   /* 005ebc0d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ebc0fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ebc1c; }  /* 005ebc0f JE 0x5ebc1c */
    s3_instruction(c, 0x005ebc11u, 2u, 0xff6aull, 0x0ull);
    {   /* 005ebc11 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebc13u, 2u, 0xff6aull, 0x0ull);
    {   /* 005ebc13 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebc15u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005ebc15 MOV ECX,ESI */
    s3_instruction(c, 0x005ebc17u, 5u, 0x123e8ull, 0x0ull);
    {   /* 005ebc17 CALL 0x5ebd3f */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebc1cu);
        recomp_call(c, 0x5ebd3fu);
    }
    s3_verify_return(c, 0x005ebc1cu);
L_005ebc1c: ;
    s3_instruction(c, 0x005ebc1cu, 1u, 0x5eull, 0x0ull);
    {   /* 005ebc1c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ebc1du, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 005ebc1d RET 0x10 */
}
void fn_005ebd0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ebd0fu, 5u, 0x800b2444f6ull, 0x0ull);
    {   /* 005ebd0f TEST byte ptr [ESP + 0xb],0x80 */
        uint32_t r_ = (rd8((c->r[4] + 0xbu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ebd14u, 1u, 0x56ull, 0x0ull);
    {   /* 005ebd14 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebd15u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ebd15 MOV ESI,ECX */
    s3_instruction(c, 0x005ebd17u, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ebd2c; }  /* 005ebd17 JNE 0x5ebd2c */
    s3_instruction(c, 0x005ebd19u, 5u, 0xd08247c83ull, 0x0ull);
    {   /* 005ebd19 CMP dword ptr [ESP + 0x8],0xd */
        uint32_t ad_ = (c->r[4] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ebd1eu, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ebd2c; }  /* 005ebd1e JNE 0x5ebd2c */
    s3_instruction(c, 0x005ebd20u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 005ebd20 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x005ebd23u, 5u, 0x78fe8ull, 0x0ull);
    {   /* 005ebd23 CALL 0x5ec4b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebd28u);
        recomp_call(c, 0x5ec4b7u);
    }
    s3_verify_return(c, 0x005ebd28u);
    s3_instruction(c, 0x005ebd28u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ebd28 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ebd2au, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ebd3b; }  /* 005ebd2a JE 0x5ebd3b */
L_005ebd2c: ;
    s3_instruction(c, 0x005ebd2cu, 4u, 0xc2474ffull, 0x0ull);
    {   /* 005ebd2c PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebd30u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005ebd30 MOV ECX,ESI */
    s3_instruction(c, 0x005ebd32u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 005ebd32 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebd36u, 5u, 0xfff01fe6e8ull, 0x0ull);
    {   /* 005ebd36 CALL 0x4edd21 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebd3bu);
        recomp_call(c, 0x4edd21u);
    }
    s3_verify_return(c, 0x005ebd3bu);
L_005ebd3b: ;
    s3_instruction(c, 0x005ebd3bu, 1u, 0x5eull, 0x0ull);
    {   /* 005ebd3b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ebd3cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005ebd3c RET 0x8 */
}
