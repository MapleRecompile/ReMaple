#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00681dcd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00681dcdu, 1u, 0x56ull, 0x0ull);
    {   /* 00681dcd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681dceu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00681dce MOV ESI,ECX */
    s3_instruction(c, 0x00681dd0u, 2u, 0xc033ull, 0x0ull);
    {   /* 00681dd0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00681dd2u, 6u, 0x2308639ull, 0x0ull);
    {   /* 00681dd2 CMP dword ptr [ESI + 0x230],EAX */
        uint32_t ad_ = (c->r[6] + 0x230u);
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
    s3_instruction(c, 0x00681dd8u, 1u, 0x57ull, 0x0ull);
    {   /* 00681dd8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681dd9u, 2u, 0x5c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00681e37; }  /* 00681dd9 JNE 0x681e37 */
    s3_instruction(c, 0x00681ddbu, 6u, 0x2288639ull, 0x0ull);
    {   /* 00681ddb CMP dword ptr [ESI + 0x228],EAX */
        uint32_t ad_ = (c->r[6] + 0x228u);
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
    s3_instruction(c, 0x00681de1u, 2u, 0x5475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00681e37; }  /* 00681de1 JNE 0x681e37 */
    s3_instruction(c, 0x00681de3u, 6u, 0x22c8639ull, 0x0ull);
    {   /* 00681de3 CMP dword ptr [ESI + 0x22c],EAX */
        uint32_t ad_ = (c->r[6] + 0x22cu);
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
    s3_instruction(c, 0x00681de9u, 2u, 0x4c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00681e37; }  /* 00681de9 JNE 0x681e37 */
    s3_instruction(c, 0x00681debu, 3u, 0x6c76ffull, 0x0ull);
    {   /* 00681deb PUSH dword ptr [ESI + 0x6c] */
        uint32_t v_ = rd32((c->r[6] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681deeu, 3u, 0x64468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x64u);  /* 00681dee LEA EAX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x00681df1u, 1u, 0x50ull, 0x0ull);
    {   /* 00681df1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681df2u, 5u, 0xffe86c9ee8ull, 0x0ull);
    {   /* 00681df2 CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x681df7u);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x00681df7u);
    s3_instruction(c, 0x00681df7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00681df7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00681df9u, 1u, 0x59ull, 0x0ull);
    {   /* 00681df9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00681dfau, 1u, 0x59ull, 0x0ull);
    {   /* 00681dfa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00681dfbu, 2u, 0x3a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00681e37; }  /* 00681dfb JNE 0x681e37 */
    s3_instruction(c, 0x00681dfdu, 3u, 0x1476ffull, 0x0ull);
    {   /* 00681dfd PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681e00u, 3u, 0xc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xcu);  /* 00681e00 LEA EDI,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00681e03u, 1u, 0x57ull, 0x0ull);
    {   /* 00681e03 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681e04u, 5u, 0xffe66349e8ull, 0x0ull);
    {   /* 00681e04 CALL 0x4e8152 */
        c->r[4] -= 4; wr32(c->r[4], 0x681e09u);
        recomp_call(c, 0x4e8152u);
    }
    s3_verify_return(c, 0x00681e09u);
    s3_instruction(c, 0x00681e09u, 1u, 0x59ull, 0x0ull);
    {   /* 00681e09 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00681e0au, 1u, 0x59ull, 0x0ull);
    {   /* 00681e0a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00681e0bu, 2u, 0xd233ull, 0x0ull);
    {   /* 00681e0b XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00681e0du, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 00681e0d MOV ECX,0xf4240 */
    s3_instruction(c, 0x00681e12u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x681e12u);  /* 00681e12 DIV ECX */
    s3_instruction(c, 0x00681e14u, 3u, 0x9f883ull, 0x0ull);
    {   /* 00681e14 CMP EAX,0x9 */
        uint32_t a_ = c->r[0], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00681e17u, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00681e3b; }  /* 00681e17 JNE 0x681e3b */
    s3_instruction(c, 0x00681e19u, 3u, 0x1476ffull, 0x0ull);
    {   /* 00681e19 PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681e1cu, 1u, 0x57ull, 0x0ull);
    {   /* 00681e1c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681e1du, 5u, 0xffe66330e8ull, 0x0ull);
    {   /* 00681e1d CALL 0x4e8152 */
        c->r[4] -= 4; wr32(c->r[4], 0x681e22u);
        recomp_call(c, 0x4e8152u);
    }
    s3_verify_return(c, 0x00681e22u);
    s3_instruction(c, 0x00681e22u, 1u, 0x59ull, 0x0ull);
    {   /* 00681e22 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00681e23u, 1u, 0x59ull, 0x0ull);
    {   /* 00681e23 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00681e24u, 2u, 0xd233ull, 0x0ull);
    {   /* 00681e24 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00681e26u, 5u, 0x186a0b9ull, 0x0ull);
    c->r[1] = 0x186a0u;  /* 00681e26 MOV ECX,0x186a0 */
    s3_instruction(c, 0x00681e2bu, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x681e2bu);  /* 00681e2b DIV ECX */
    s3_instruction(c, 0x00681e2du, 3u, 0x5ef883ull, 0x0ull);
    {   /* 00681e2d CMP EAX,0x5e */
        uint32_t a_ = c->r[0], b_ = 0x5eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00681e30u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00681e3b; }  /* 00681e30 JE 0x681e3b */
    s3_instruction(c, 0x00681e32u, 3u, 0x60f883ull, 0x0ull);
    {   /* 00681e32 CMP EAX,0x60 */
        uint32_t a_ = c->r[0], b_ = 0x60u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00681e35u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00681e3b; }  /* 00681e35 JE 0x681e3b */
L_00681e37: ;
    s3_instruction(c, 0x00681e37u, 2u, 0xc033ull, 0x0ull);
    {   /* 00681e37 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00681e39u, 2u, 0x3ebull, 0x0ull);
    goto L_00681e3e;  /* 00681e39 JMP 0x681e3e */
L_00681e3b: ;
    s3_instruction(c, 0x00681e3bu, 2u, 0x16aull, 0x0ull);
    {   /* 00681e3b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681e3du, 1u, 0x58ull, 0x0ull);
    {   /* 00681e3d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00681e3e: ;
    s3_instruction(c, 0x00681e3eu, 1u, 0x5full, 0x0ull);
    {   /* 00681e3e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00681e3fu, 1u, 0x5eull, 0x0ull);
    {   /* 00681e3f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00681e40u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00681e40 RET */
}
void fn_00682422(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00682422u, 1u, 0x56ull, 0x0ull);
    {   /* 00682422 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00682423u, 1u, 0x57ull, 0x0ull);
    {   /* 00682423 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00682424u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00682424 MOV EDI,ECX */
    s3_instruction(c, 0x00682426u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00682426 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00682429u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00682429 MOV ECX,ESI */
    s3_instruction(c, 0x0068242bu, 5u, 0xffd80d36e8ull, 0x0ull);
    {   /* 0068242b CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x682430u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00682430u);
    s3_instruction(c, 0x00682430u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00682430 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00682433u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00682433 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00682437u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00682437 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00682439u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00682439 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0068243cu, 3u, 0x44effull, 0x0ull);
    {   /* 0068243c DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0068243fu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00682444; }  /* 0068243f JNE 0x682444 */
    s3_instruction(c, 0x00682441u, 3u, 0x2683ull, 0x0ull);
    {   /* 00682441 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00682444: ;
    s3_instruction(c, 0x00682444u, 1u, 0x5full, 0x0ull);
    {   /* 00682444 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00682445u, 1u, 0x5eull, 0x0ull);
    {   /* 00682445 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00682446u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00682446 RET 0x4 */
}
void fn_006835e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006835e6u, 1u, 0x56ull, 0x0ull);
    {   /* 006835e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006835e7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006835e7 MOV ESI,ECX */
    s3_instruction(c, 0x006835e9u, 5u, 0x78e8ull, 0x0ull);
    {   /* 006835e9 CALL 0x683666 */
        c->r[4] -= 4; wr32(c->r[4], 0x6835eeu);
        CALL_FN(00683666);
    }
    s3_verify_return(c, 0x006835eeu);
    s3_instruction(c, 0x006835eeu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 006835ee TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006835f3u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00683600; }  /* 006835f3 JE 0x683600 */
    s3_instruction(c, 0x006835f5u, 1u, 0x56ull, 0x0ull);
    {   /* 006835f5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006835f6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006835f6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006835fbu, 5u, 0xffd7fbede8ull, 0x0ull);
    {   /* 006835fb CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x683600u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00683600u);
L_00683600: ;
    s3_instruction(c, 0x00683600u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00683600 MOV EAX,ESI */
    s3_instruction(c, 0x00683602u, 1u, 0x5eull, 0x0ull);
    {   /* 00683602 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00683603u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00683603 RET 0x4 */
}
void fn_00683606(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00683606u, 1u, 0x56ull, 0x0ull);
    {   /* 00683606 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00683607u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00683607 MOV ESI,ECX */
    s3_instruction(c, 0x00683609u, 5u, 0xade8ull, 0x0ull);
    {   /* 00683609 CALL 0x6836bb */
        c->r[4] -= 4; wr32(c->r[4], 0x68360eu);
        CALL_FN(006836bb);
    }
    s3_verify_return(c, 0x0068360eu);
    s3_instruction(c, 0x0068360eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0068360e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00683613u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00683620; }  /* 00683613 JE 0x683620 */
    s3_instruction(c, 0x00683615u, 1u, 0x56ull, 0x0ull);
    {   /* 00683615 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00683616u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00683616 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0068361bu, 5u, 0xffd7fbcde8ull, 0x0ull);
    {   /* 0068361b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x683620u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00683620u);
L_00683620: ;
    s3_instruction(c, 0x00683620u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00683620 MOV EAX,ESI */
    s3_instruction(c, 0x00683622u, 1u, 0x5eull, 0x0ull);
    {   /* 00683622 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00683623u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00683623 RET 0x4 */
}
void fn_00683626(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00683626u, 1u, 0x56ull, 0x0ull);
    {   /* 00683626 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00683627u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00683627 MOV ESI,ECX */
    s3_instruction(c, 0x00683629u, 5u, 0x124e8ull, 0x0ull);
    {   /* 00683629 CALL 0x683752 */
        c->r[4] -= 4; wr32(c->r[4], 0x68362eu);
        CALL_FN(00683752);
    }
    s3_verify_return(c, 0x0068362eu);
    s3_instruction(c, 0x0068362eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0068362e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00683633u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00683640; }  /* 00683633 JE 0x683640 */
    s3_instruction(c, 0x00683635u, 1u, 0x56ull, 0x0ull);
    {   /* 00683635 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00683636u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00683636 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0068363bu, 5u, 0xffd7fbade8ull, 0x0ull);
    {   /* 0068363b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x683640u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00683640u);
L_00683640: ;
    s3_instruction(c, 0x00683640u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00683640 MOV EAX,ESI */
    s3_instruction(c, 0x00683642u, 1u, 0x5eull, 0x0ull);
    {   /* 00683642 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00683643u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00683643 RET 0x4 */
}
void fn_00683646(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00683646u, 1u, 0x56ull, 0x0ull);
    {   /* 00683646 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00683647u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00683647 MOV ESI,ECX */
    s3_instruction(c, 0x00683649u, 5u, 0x134e8ull, 0x0ull);
    {   /* 00683649 CALL 0x683782 */
        c->r[4] -= 4; wr32(c->r[4], 0x68364eu);
        CALL_FN(00683782);
    }
    s3_verify_return(c, 0x0068364eu);
    s3_instruction(c, 0x0068364eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0068364e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00683653u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00683660; }  /* 00683653 JE 0x683660 */
    s3_instruction(c, 0x00683655u, 1u, 0x56ull, 0x0ull);
    {   /* 00683655 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00683656u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00683656 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0068365bu, 5u, 0xffd7fb8de8ull, 0x0ull);
    {   /* 0068365b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x683660u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00683660u);
L_00683660: ;
    s3_instruction(c, 0x00683660u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00683660 MOV EAX,ESI */
    s3_instruction(c, 0x00683662u, 1u, 0x5eull, 0x0ull);
    {   /* 00683662 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00683663u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00683663 RET 0x4 */
}
void fn_00683666(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00683666u, 1u, 0x56ull, 0x0ull);
    {   /* 00683666 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00683667u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00683667 MOV ESI,ECX */
    s3_instruction(c, 0x00683669u, 6u, 0x808e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x80u));  /* 00683669 MOV ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0068366fu, 2u, 0xc985ull, 0x0ull);
    {   /* 0068366f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00683671u, 1u, 0x57ull, 0x0ull);
    {   /* 00683671 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00683672u, 6u, 0x80be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x80u);  /* 00683672 LEA EDI,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00683678u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00683682; }  /* 00683678 JE 0x683682 */
    s3_instruction(c, 0x0068367au, 5u, 0xffd7f826e8ull, 0x0ull);
    {   /* 0068367a CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x68367fu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0068367fu);
    s3_instruction(c, 0x0068367fu, 3u, 0x2783ull, 0x0ull);
    {   /* 0068367f AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00683682: ;
    s3_instruction(c, 0x00683682u, 3u, 0x7c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x7cu));  /* 00683682 MOV ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x00683685u, 2u, 0xc985ull, 0x0ull);
    {   /* 00683685 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00683687u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00683692; }  /* 00683687 JE 0x683692 */
    s3_instruction(c, 0x00683689u, 5u, 0xffd7f817e8ull, 0x0ull);
    {   /* 00683689 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x68368eu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0068368eu);
    s3_instruction(c, 0x0068368eu, 4u, 0x7c6683ull, 0x0ull);
    {   /* 0068368e AND dword ptr [ESI + 0x7c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x7cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00683692: ;
    s3_instruction(c, 0x00683692u, 3u, 0x784e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x78u));  /* 00683692 MOV ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x00683695u, 2u, 0xc985ull, 0x0ull);
    {   /* 00683695 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00683697u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006836a2; }  /* 00683697 JE 0x6836a2 */
    s3_instruction(c, 0x00683699u, 5u, 0xffd7f807e8ull, 0x0ull);
    {   /* 00683699 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x68369eu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0068369eu);
    s3_instruction(c, 0x0068369eu, 4u, 0x786683ull, 0x0ull);
    {   /* 0068369e AND dword ptr [ESI + 0x78],0x0 */
        uint32_t ad_ = (c->r[6] + 0x78u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006836a2: ;
    s3_instruction(c, 0x006836a2u, 3u, 0x744e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x74u));  /* 006836a2 MOV ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x006836a5u, 2u, 0xc985ull, 0x0ull);
    {   /* 006836a5 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006836a7u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006836b2; }  /* 006836a7 JE 0x6836b2 */
    s3_instruction(c, 0x006836a9u, 5u, 0xffd7f7f7e8ull, 0x0ull);
    {   /* 006836a9 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6836aeu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x006836aeu);
    s3_instruction(c, 0x006836aeu, 4u, 0x746683ull, 0x0ull);
    {   /* 006836ae AND dword ptr [ESI + 0x74],0x0 */
        uint32_t ad_ = (c->r[6] + 0x74u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006836b2: ;
    s3_instruction(c, 0x006836b2u, 1u, 0x5full, 0x0ull);
    {   /* 006836b2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006836b3u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 006836b3 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x006836b9u, 1u, 0x5eull, 0x0ull);
    {   /* 006836b9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006836bau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006836ba RET */
}
void fn_006836bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006836bbu, 5u, 0xaa309bb8ull, 0x0ull);
    c->r[0] = 0xaa309bu;  /* 006836bb MOV EAX,0xaa309b */
    s3_instruction(c, 0x006836c0u, 5u, 0x3dd4d3e8ull, 0x0ull);
    {   /* 006836c0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6836c5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006836c5u);
    s3_instruction(c, 0x006836c5u, 1u, 0x51ull, 0x0ull);
    {   /* 006836c5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006836c6u, 1u, 0x56ull, 0x0ull);
    {   /* 006836c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006836c7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006836c7 MOV ESI,ECX */
    s3_instruction(c, 0x006836c9u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 006836c9 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x006836ccu, 6u, 0x2988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x298u);  /* 006836cc LEA ECX,dword ptr [ESI + 0x298] */
    s3_instruction(c, 0x006836d2u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 006836d2 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006836d9u, 5u, 0xffdd3b67e8ull, 0x0ull);
    {   /* 006836d9 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x6836deu);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x006836deu);
    s3_instruction(c, 0x006836deu, 6u, 0x2848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x284u);  /* 006836de LEA ECX,dword ptr [ESI + 0x284] */
    s3_instruction(c, 0x006836e4u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 006836e4 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006836e8u, 5u, 0x37ee8ull, 0x0ull);
    {   /* 006836e8 CALL 0x683a6b */
        c->r[4] -= 4; wr32(c->r[4], 0x6836edu);
        CALL_FN(00683a6b);
    }
    s3_verify_return(c, 0x006836edu);
    s3_instruction(c, 0x006836edu, 6u, 0x2808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x280u);  /* 006836ed LEA ECX,dword ptr [ESI + 0x280] */
    s3_instruction(c, 0x006836f3u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 006836f3 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x006836f7u, 5u, 0xffffe9e5e8ull, 0x0ull);
    {   /* 006836f7 CALL 0x6820e1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6836fcu);
        recomp_call(c, 0x6820e1u);
    }
    s3_verify_return(c, 0x006836fcu);
    s3_instruction(c, 0x006836fcu, 6u, 0x27c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x27cu);  /* 006836fc LEA ECX,dword ptr [ESI + 0x27c] */
    s3_instruction(c, 0x00683702u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00683702 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00683706u, 5u, 0xffffe916e8ull, 0x0ull);
    {   /* 00683706 CALL 0x682021 */
        c->r[4] -= 4; wr32(c->r[4], 0x68370bu);
        recomp_call(c, 0x682021u);
    }
    s3_verify_return(c, 0x0068370bu);
    s3_instruction(c, 0x0068370bu, 5u, 0x538b2868ull, 0x0ull);
    {   /* 0068370b PUSH 0x538b28 */
        uint32_t v_ = 0x538b28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00683710u, 2u, 0x96aull, 0x0ull);
    {   /* 00683710 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00683712u, 2u, 0x86aull, 0x0ull);
    {   /* 00683712 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00683714u, 6u, 0x234868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x234u);  /* 00683714 LEA EAX,dword ptr [ESI + 0x234] */
    s3_instruction(c, 0x0068371au, 1u, 0x50ull, 0x0ull);
    {   /* 0068371a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068371bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0068371b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0068371fu, 5u, 0x3dd974e8ull, 0x0ull);
    {   /* 0068371f CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x683724u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00683724u);
    s3_instruction(c, 0x00683724u, 6u, 0x2108e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x210u);  /* 00683724 LEA ECX,dword ptr [ESI + 0x210] */
    s3_instruction(c, 0x0068372au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0068372a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0068372eu, 5u, 0xffe1c02fe8ull, 0x0ull);
    {   /* 0068372e CALL 0x49f762 */
        c->r[4] -= 4; wr32(c->r[4], 0x683733u);
        recomp_call(c, 0x49f762u);
    }
    s3_verify_return(c, 0x00683733u);
    s3_instruction(c, 0x00683733u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00683733 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00683737u, 3u, 0x304e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x30u);  /* 00683737 LEA ECX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x0068373au, 5u, 0xffd82ba0e8ull, 0x0ull);
    {   /* 0068373a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x68373fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0068373fu);
    s3_instruction(c, 0x0068373fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0068373f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00683742u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00683742 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00683748u, 1u, 0x5eull, 0x0ull);
    {   /* 00683748 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00683749u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00683749 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00683750u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00683750 LEAVE */
    s3_instruction(c, 0x00683751u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00683751 RET */
}
void fn_00683752(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00683752u, 5u, 0xaa30b0b8ull, 0x0ull);
    c->r[0] = 0xaa30b0u;  /* 00683752 MOV EAX,0xaa30b0 */
    s3_instruction(c, 0x00683757u, 5u, 0x3dd43ce8ull, 0x0ull);
    {   /* 00683757 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x68375cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0068375cu);
    s3_instruction(c, 0x0068375cu, 1u, 0x51ull, 0x0ull);
    {   /* 0068375c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068375du, 1u, 0x56ull, 0x0ull);
    {   /* 0068375d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068375eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0068375e MOV ESI,ECX */
    s3_instruction(c, 0x00683760u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00683760 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00683763u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00683763 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00683767u, 3u, 0x1c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1cu);  /* 00683767 LEA ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x0068376au, 5u, 0xffdf0fdde8ull, 0x0ull);
    {   /* 0068376a CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x68376fu);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x0068376fu);
    s3_instruction(c, 0x0068376fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0068376f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00683772u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00683772 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00683778u, 1u, 0x5eull, 0x0ull);
    {   /* 00683778 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00683779u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00683779 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00683780u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00683780 LEAVE */
    s3_instruction(c, 0x00683781u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00683781 RET */
}
void fn_00683782(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00683782u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 00683782 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x00683788u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00683788 RET */
}
void fn_00683804(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00683804u, 1u, 0x56ull, 0x0ull);
    {   /* 00683804 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00683805u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00683805 MOV ESI,ECX */
    s3_instruction(c, 0x00683807u, 5u, 0x19e8ull, 0x0ull);
    {   /* 00683807 CALL 0x683825 */
        c->r[4] -= 4; wr32(c->r[4], 0x68380cu);
        CALL_FN(00683825);
    }
    s3_verify_return(c, 0x0068380cu);
    s3_instruction(c, 0x0068380cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0068380c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00683811u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068381f; }  /* 00683811 JE 0x68381f */
    s3_instruction(c, 0x00683813u, 6u, 0xbf6b180d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b18u);  /* 00683813 MOV ECX,dword ptr [0xbf6b18] */
    s3_instruction(c, 0x00683819u, 1u, 0x56ull, 0x0ull);
    {   /* 00683819 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068381au, 5u, 0xffffec03e8ull, 0x0ull);
    {   /* 0068381a CALL 0x682422 */
        c->r[4] -= 4; wr32(c->r[4], 0x68381fu);
        CALL_FN(00682422);
    }
    s3_verify_return(c, 0x0068381fu);
L_0068381f: ;
    s3_instruction(c, 0x0068381fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0068381f MOV EAX,ESI */
    s3_instruction(c, 0x00683821u, 1u, 0x5eull, 0x0ull);
    {   /* 00683821 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00683822u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00683822 RET 0x4 */
}
void fn_00683825(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00683825u, 5u, 0xaa30c4b8ull, 0x0ull);
    c->r[0] = 0xaa30c4u;  /* 00683825 MOV EAX,0xaa30c4 */
    s3_instruction(c, 0x0068382au, 5u, 0x3dd369e8ull, 0x0ull);
    {   /* 0068382a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x68382fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0068382fu);
    s3_instruction(c, 0x0068382fu, 1u, 0x51ull, 0x0ull);
    {   /* 0068382f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00683830u, 1u, 0x56ull, 0x0ull);
    {   /* 00683830 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00683831u, 1u, 0x57ull, 0x0ull);
    {   /* 00683831 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00683832u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00683832 MOV EDI,ECX */
    s3_instruction(c, 0x00683834u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00683834 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00683837u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00683837 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068383bu, 4u, 0x107f83ull, 0x0ull);
    {   /* 0068383b CMP dword ptr [EDI + 0x10],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x0068383fu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0068383f LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00683842u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00683851; }  /* 00683842 JE 0x683851 */
    s3_instruction(c, 0x00683844u, 2u, 0x6aull, 0x0ull);
    {   /* 00683844 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00683846u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00683846 MOV ECX,ESI */
    s3_instruction(c, 0x00683848u, 5u, 0xffffe794e8ull, 0x0ull);
    {   /* 00683848 CALL 0x681fe1 */
        c->r[4] -= 4; wr32(c->r[4], 0x68384du);
        recomp_call(c, 0x681fe1u);
    }
    s3_verify_return(c, 0x0068384du);
    s3_instruction(c, 0x0068384du, 4u, 0x46683ull, 0x0ull);
    {   /* 0068384d AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00683851: ;
    s3_instruction(c, 0x00683851u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00683851 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00683854u, 6u, 0xaf84c407c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf84c4u));  /* 00683854 MOV dword ptr [EDI],0xaf84c4 */
    s3_instruction(c, 0x0068385au, 1u, 0x5full, 0x0ull);
    {   /* 0068385a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0068385bu, 1u, 0x5eull, 0x0ull);
    {   /* 0068385b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0068385cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0068385c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00683863u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00683863 LEAVE */
    s3_instruction(c, 0x00683864u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00683864 RET */
}
void fn_00683a6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00683a6bu, 1u, 0x57ull, 0x0ull);
    {   /* 00683a6b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00683a6cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00683a6c MOV EDI,ECX */
    s3_instruction(c, 0x00683a6eu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00683a6e MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00683a70u, 2u, 0xc085ull, 0x0ull);
    {   /* 00683a70 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00683a72u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00683aa5; }  /* 00683a72 JE 0x683aa5 */
    s3_instruction(c, 0x00683a74u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00683a74 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00683a77u, 1u, 0x53ull, 0x0ull);
    {   /* 00683a77 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00683a78u, 1u, 0x56ull, 0x0ull);
    {   /* 00683a78 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00683a79u, 3u, 0xc81c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[1] * 8u);  /* 00683a79 LEA EBX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x00683a7cu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00683a7c MOV ESI,EAX */
L_00683a7e: ;
    s3_instruction(c, 0x00683a7eu, 2u, 0xf33bull, 0x0ull);
    {   /* 00683a7e CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00683a80u, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00683a90; }  /* 00683a80 JAE 0x683a90 */
    s3_instruction(c, 0x00683a82u, 2u, 0x6aull, 0x0ull);
    {   /* 00683a82 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00683a84u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00683a84 MOV ECX,ESI */
    s3_instruction(c, 0x00683a86u, 5u, 0xce1e8ull, 0x0ull);
    {   /* 00683a86 CALL 0x68476c */
        c->r[4] -= 4; wr32(c->r[4], 0x683a8bu);
        CALL_FN(0068476c);
    }
    s3_verify_return(c, 0x00683a8bu);
    s3_instruction(c, 0x00683a8bu, 3u, 0x8c683ull, 0x0ull);
    {   /* 00683a8b ADD ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00683a8eu, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00683a7e;  /* 00683a8e JMP 0x683a7e */
L_00683a90: ;
    s3_instruction(c, 0x00683a90u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00683a90 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00683a92u, 3u, 0x4e883ull, 0x0ull);
    {   /* 00683a92 SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00683a95u, 1u, 0x50ull, 0x0ull);
    {   /* 00683a95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00683a96u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00683a96 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00683a9bu, 5u, 0xffd7f74de8ull, 0x0ull);
    {   /* 00683a9b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x683aa0u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00683aa0u);
    s3_instruction(c, 0x00683aa0u, 3u, 0x2783ull, 0x0ull);
    {   /* 00683aa0 AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00683aa3u, 1u, 0x5eull, 0x0ull);
    {   /* 00683aa3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00683aa4u, 1u, 0x5bull, 0x0ull);
    {   /* 00683aa4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00683aa5: ;
    s3_instruction(c, 0x00683aa5u, 1u, 0x5full, 0x0ull);
    {   /* 00683aa5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00683aa6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00683aa6 RET */
}
void fn_006846fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006846fcu, 1u, 0x56ull, 0x0ull);
    {   /* 006846fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006846fdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006846fd MOV ESI,ECX */
    s3_instruction(c, 0x006846ffu, 5u, 0x18e8ull, 0x0ull);
    {   /* 006846ff CALL 0x68471c */
        c->r[4] -= 4; wr32(c->r[4], 0x684704u);
        CALL_FN(0068471c);
    }
    s3_verify_return(c, 0x00684704u);
    s3_instruction(c, 0x00684704u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00684704 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00684709u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00684716; }  /* 00684709 JE 0x684716 */
    s3_instruction(c, 0x0068470bu, 1u, 0x56ull, 0x0ull);
    {   /* 0068470b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068470cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0068470c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00684711u, 5u, 0xffd7ead7e8ull, 0x0ull);
    {   /* 00684711 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x684716u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00684716u);
L_00684716: ;
    s3_instruction(c, 0x00684716u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00684716 MOV EAX,ESI */
    s3_instruction(c, 0x00684718u, 1u, 0x5eull, 0x0ull);
    {   /* 00684718 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00684719u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00684719 RET 0x4 */
}
void fn_0068471c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068471cu, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 0068471c MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x00684722u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00684722 RET */
}
void fn_0068476c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068476cu, 1u, 0x56ull, 0x0ull);
    {   /* 0068476c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068476du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0068476d MOV ESI,ECX */
    s3_instruction(c, 0x0068476fu, 4u, 0x47e83ull, 0x0ull);
    {   /* 0068476f CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00684773u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00684780; }  /* 00684773 JE 0x684780 */
    s3_instruction(c, 0x00684775u, 2u, 0x6aull, 0x0ull);
    {   /* 00684775 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00684777u, 5u, 0xfffee039e8ull, 0x0ull);
    {   /* 00684777 CALL 0x6727b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x68477cu);
        recomp_call(c, 0x6727b5u);
    }
    s3_verify_return(c, 0x0068477cu);
    s3_instruction(c, 0x0068477cu, 4u, 0x46683ull, 0x0ull);
    {   /* 0068477c AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00684780: ;
    s3_instruction(c, 0x00684780u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00684780 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00684785u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00684792; }  /* 00684785 JE 0x684792 */
    s3_instruction(c, 0x00684787u, 1u, 0x56ull, 0x0ull);
    {   /* 00684787 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00684788u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00684788 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0068478du, 5u, 0xffd7ea5be8ull, 0x0ull);
    {   /* 0068478d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x684792u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00684792u);
L_00684792: ;
    s3_instruction(c, 0x00684792u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00684792 MOV EAX,ESI */
    s3_instruction(c, 0x00684794u, 1u, 0x5eull, 0x0ull);
    {   /* 00684794 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00684795u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00684795 RET 0x4 */
}
void fn_0068dab3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068dab3u, 1u, 0x56ull, 0x0ull);
    {   /* 0068dab3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dab4u, 1u, 0x57ull, 0x0ull);
    {   /* 0068dab4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dab5u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0068dab5 MOV EDI,ECX */
    s3_instruction(c, 0x0068dab7u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0068dab7 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0068dabau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0068daba MOV ECX,ESI */
    s3_instruction(c, 0x0068dabcu, 5u, 0xffd756a5e8ull, 0x0ull);
    {   /* 0068dabc CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x68dac1u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0068dac1u);
    s3_instruction(c, 0x0068dac1u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0068dac1 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0068dac4u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0068dac4 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0068dac8u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0068dac8 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0068dacau, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0068daca MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0068dacdu, 3u, 0x44effull, 0x0ull);
    {   /* 0068dacd DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0068dad0u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0068dad5; }  /* 0068dad0 JNE 0x68dad5 */
    s3_instruction(c, 0x0068dad2u, 3u, 0x2683ull, 0x0ull);
    {   /* 0068dad2 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0068dad5: ;
    s3_instruction(c, 0x0068dad5u, 1u, 0x5full, 0x0ull);
    {   /* 0068dad5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0068dad6u, 1u, 0x5eull, 0x0ull);
    {   /* 0068dad6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0068dad7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0068dad7 RET 0x4 */
}
void fn_0068db34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068db34u, 1u, 0x56ull, 0x0ull);
    {   /* 0068db34 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068db35u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0068db35 MOV ESI,ECX */
    s3_instruction(c, 0x0068db37u, 5u, 0x19e8ull, 0x0ull);
    {   /* 0068db37 CALL 0x68db55 */
        c->r[4] -= 4; wr32(c->r[4], 0x68db3cu);
        CALL_FN(0068db55);
    }
    s3_verify_return(c, 0x0068db3cu);
    s3_instruction(c, 0x0068db3cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0068db3c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068db41u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068db4f; }  /* 0068db41 JE 0x68db4f */
    s3_instruction(c, 0x0068db43u, 6u, 0xbf69c00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69c0u);  /* 0068db43 MOV ECX,dword ptr [0xbf69c0] */
    s3_instruction(c, 0x0068db49u, 1u, 0x56ull, 0x0ull);
    {   /* 0068db49 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068db4au, 5u, 0xffffff64e8ull, 0x0ull);
    {   /* 0068db4a CALL 0x68dab3 */
        c->r[4] -= 4; wr32(c->r[4], 0x68db4fu);
        CALL_FN(0068dab3);
    }
    s3_verify_return(c, 0x0068db4fu);
L_0068db4f: ;
    s3_instruction(c, 0x0068db4fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0068db4f MOV EAX,ESI */
    s3_instruction(c, 0x0068db51u, 1u, 0x5eull, 0x0ull);
    {   /* 0068db51 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0068db52u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0068db52 RET 0x4 */
}
void fn_0068db55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068db55u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0068db55 MOV EAX,ECX */
    s3_instruction(c, 0x0068db57u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0068db57 NEG EAX */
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
    s3_instruction(c, 0x0068db59u, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 0068db59 LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x0068db5cu, 2u, 0xc01bull, 0x0ull);
    {   /* 0068db5c SBB EAX,EAX */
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
    s3_instruction(c, 0x0068db5eu, 2u, 0xc223ull, 0x0ull);
    {   /* 0068db5e AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068db60u, 6u, 0xaf85a000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf85a0u));  /* 0068db60 MOV dword ptr [EAX],0xaf85a0 */
    s3_instruction(c, 0x0068db66u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 0068db66 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x0068db6cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068db6c RET */
}
void fn_0068dc50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068dc50u, 1u, 0x56ull, 0x0ull);
    {   /* 0068dc50 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dc51u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0068dc51 MOV ESI,ECX */
    s3_instruction(c, 0x0068dc53u, 5u, 0x18e8ull, 0x0ull);
    {   /* 0068dc53 CALL 0x68dc70 */
        c->r[4] -= 4; wr32(c->r[4], 0x68dc58u);
        CALL_FN(0068dc70);
    }
    s3_verify_return(c, 0x0068dc58u);
    s3_instruction(c, 0x0068dc58u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0068dc58 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068dc5du, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068dc6a; }  /* 0068dc5d JE 0x68dc6a */
    s3_instruction(c, 0x0068dc5fu, 1u, 0x56ull, 0x0ull);
    {   /* 0068dc5f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dc60u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0068dc60 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0068dc65u, 5u, 0xffd75583e8ull, 0x0ull);
    {   /* 0068dc65 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x68dc6au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0068dc6au);
L_0068dc6a: ;
    s3_instruction(c, 0x0068dc6au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0068dc6a MOV EAX,ESI */
    s3_instruction(c, 0x0068dc6cu, 1u, 0x5eull, 0x0ull);
    {   /* 0068dc6c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0068dc6du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0068dc6d RET 0x4 */
}
void fn_0068dc70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068dc70u, 5u, 0xaa392ab8ull, 0x0ull);
    c->r[0] = 0xaa392au;  /* 0068dc70 MOV EAX,0xaa392a */
    s3_instruction(c, 0x0068dc75u, 5u, 0x3d2f1ee8ull, 0x0ull);
    {   /* 0068dc75 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x68dc7au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0068dc7au);
    s3_instruction(c, 0x0068dc7au, 1u, 0x51ull, 0x0ull);
    {   /* 0068dc7a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dc7bu, 1u, 0x56ull, 0x0ull);
    {   /* 0068dc7b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dc7cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0068dc7c MOV ESI,ECX */
    s3_instruction(c, 0x0068dc7eu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0068dc7e MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0068dc81u, 6u, 0xaf85a406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf85a4u));  /* 0068dc81 MOV dword ptr [ESI],0xaf85a4 */
    s3_instruction(c, 0x0068dc87u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0068dc87 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0068dc8au, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0068dc8a MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0068dc91u, 5u, 0xffd78649e8ull, 0x0ull);
    {   /* 0068dc91 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x68dc96u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0068dc96u);
    s3_instruction(c, 0x0068dc96u, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 0068dc96 LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0068dc99u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0068dc99 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0068dc9du, 5u, 0xffd7863de8ull, 0x0ull);
    {   /* 0068dc9d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x68dca2u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0068dca2u);
    s3_instruction(c, 0x0068dca2u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0068dca2 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068dca6u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 0068dca6 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0068dca9u, 5u, 0xffd78631e8ull, 0x0ull);
    {   /* 0068dca9 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x68dcaeu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0068dcaeu);
    s3_instruction(c, 0x0068dcaeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0068dcae MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0068dcb1u, 7u, 0xbedbb02583ull, 0x0ull);
    {   /* 0068dcb1 AND dword ptr [0xbedbb0],0x0 */
        uint32_t ad_ = 0xbedbb0u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068dcb8u, 1u, 0x5eull, 0x0ull);
    {   /* 0068dcb8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0068dcb9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0068dcb9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0068dcc0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0068dcc0 LEAVE */
    s3_instruction(c, 0x0068dcc1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068dcc1 RET */
}
void fn_0068e398(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068e398u, 1u, 0x56ull, 0x0ull);
    {   /* 0068e398 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e399u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0068e399 MOV ESI,ECX */
    s3_instruction(c, 0x0068e39bu, 5u, 0x18e8ull, 0x0ull);
    {   /* 0068e39b CALL 0x68e3b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x68e3a0u);
        CALL_FN(0068e3b8);
    }
    s3_verify_return(c, 0x0068e3a0u);
    s3_instruction(c, 0x0068e3a0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0068e3a0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e3a5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068e3b2; }  /* 0068e3a5 JE 0x68e3b2 */
    s3_instruction(c, 0x0068e3a7u, 1u, 0x56ull, 0x0ull);
    {   /* 0068e3a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e3a8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0068e3a8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0068e3adu, 5u, 0xffd74e3be8ull, 0x0ull);
    {   /* 0068e3ad CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x68e3b2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0068e3b2u);
L_0068e3b2: ;
    s3_instruction(c, 0x0068e3b2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0068e3b2 MOV EAX,ESI */
    s3_instruction(c, 0x0068e3b4u, 1u, 0x5eull, 0x0ull);
    {   /* 0068e3b4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0068e3b5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0068e3b5 RET 0x4 */
}
void fn_0068e3b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068e3b8u, 5u, 0xaa39c3b8ull, 0x0ull);
    c->r[0] = 0xaa39c3u;  /* 0068e3b8 MOV EAX,0xaa39c3 */
    s3_instruction(c, 0x0068e3bdu, 5u, 0x3d27d6e8ull, 0x0ull);
    {   /* 0068e3bd CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x68e3c2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0068e3c2u);
    s3_instruction(c, 0x0068e3c2u, 1u, 0x51ull, 0x0ull);
    {   /* 0068e3c2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e3c3u, 1u, 0x56ull, 0x0ull);
    {   /* 0068e3c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e3c4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0068e3c4 MOV ESI,ECX */
    s3_instruction(c, 0x0068e3c6u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0068e3c6 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0068e3c9u, 6u, 0xaf85a806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf85a8u));  /* 0068e3c9 MOV dword ptr [ESI],0xaf85a8 */
    s3_instruction(c, 0x0068e3cfu, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 0068e3cf LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0068e3d2u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0068e3d2 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0068e3d9u, 5u, 0xffd77f01e8ull, 0x0ull);
    {   /* 0068e3d9 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x68e3deu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0068e3deu);
    s3_instruction(c, 0x0068e3deu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0068e3de AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e3e2u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 0068e3e2 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0068e3e5u, 5u, 0xffd77ef5e8ull, 0x0ull);
    {   /* 0068e3e5 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x68e3eau);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0068e3eau);
    s3_instruction(c, 0x0068e3eau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0068e3ea MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0068e3edu, 7u, 0xbedbb42583ull, 0x0ull);
    {   /* 0068e3ed AND dword ptr [0xbedbb4],0x0 */
        uint32_t ad_ = 0xbedbb4u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e3f4u, 1u, 0x5eull, 0x0ull);
    {   /* 0068e3f4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0068e3f5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0068e3f5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0068e3fcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0068e3fc LEAVE */
    s3_instruction(c, 0x0068e3fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068e3fd RET */
}
