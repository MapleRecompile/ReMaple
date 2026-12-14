#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00940eb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00940eb7u, 5u, 0xadd6dcb8ull, 0x0ull);
    c->r[0] = 0xadd6dcu;  /* 00940eb7 MOV EAX,0xadd6dc */
    s3_instruction(c, 0x00940ebcu, 5u, 0x11fcd7e8ull, 0x0ull);
    {   /* 00940ebc CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x940ec1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00940ec1u);
    s3_instruction(c, 0x00940ec1u, 6u, 0xb0ec81ull, 0x0ull);
    {   /* 00940ec1 SUB ESP,0xb0 */
        uint32_t a_ = c->r[4], b_ = 0xb0u;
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
    s3_instruction(c, 0x00940ec7u, 4u, 0xf06583ull, 0x0ull);
    {   /* 00940ec7 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00940ecbu, 1u, 0x53ull, 0x0ull);
    {   /* 00940ecb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00940eccu, 1u, 0x56ull, 0x0ull);
    {   /* 00940ecc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00940ecdu, 1u, 0x57ull, 0x0ull);
    {   /* 00940ecd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00940eceu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00940ece MOV EDI,ECX */
    s3_instruction(c, 0x00940ed0u, 6u, 0x1fc0b78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x1fc0u);  /* 00940ed0 LEA ESI,dword ptr [EDI + 0x1fc0] */
    s3_instruction(c, 0x00940ed6u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 00940ed6 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x00940ed9u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00940ed9 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00940edcu, 2u, 0x3ebull, 0x0ull);
    goto L_00940ee1;  /* 00940edc JMP 0x940ee1 */
L_00940ede: ;
    s3_instruction(c, 0x00940edeu, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 00940ede MOV EDI,dword ptr [EBP + -0x1c] */
L_00940ee1: ;
    s3_instruction(c, 0x00940ee1u, 4u, 0x36f07d83ull, 0x0ull);
    {   /* 00940ee1 CMP dword ptr [EBP + -0x10],0x36 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x36u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00940ee5u, 2u, 0xa7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00940ef1; }  /* 00940ee5 JL 0x940ef1 */
    s3_instruction(c, 0x00940ee7u, 4u, 0x4bf07d83ull, 0x0ull);
    {   /* 00940ee7 CMP dword ptr [EBP + -0x10],0x4b */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x4bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00940eebu, 6u, 0x5048c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009413f5; }  /* 00940eeb JL 0x9413f5 */
L_00940ef1: ;
    s3_instruction(c, 0x00940ef1u, 2u, 0xc033ull, 0x0ull);
    {   /* 00940ef1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00940ef3u, 2u, 0x639ull, 0x0ull);
    {   /* 00940ef3 CMP dword ptr [ESI],EAX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00940ef5u, 6u, 0x4fa840full, 0x0ull);
    if (c->eflags_zf) { goto L_009413f5; }  /* 00940ef5 JE 0x9413f5 */
    s3_instruction(c, 0x00940efbu, 3u, 0xf84639ull, 0x0ull);
    {   /* 00940efb CMP dword ptr [ESI + -0x8],EAX */
        uint32_t ad_ = (c->r[6] + 0xfffffff8u);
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
    s3_instruction(c, 0x00940efeu, 6u, 0x4f1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009413f5; }  /* 00940efe JNE 0x9413f5 */
    s3_instruction(c, 0x00940f04u, 6u, 0x11508739ull, 0x0ull);
    {   /* 00940f04 CMP dword ptr [EDI + 0x1150],EAX */
        uint32_t ad_ = (c->r[7] + 0x1150u);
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
    s3_instruction(c, 0x00940f0au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00940f16; }  /* 00940f0a JNE 0x940f16 */
    s3_instruction(c, 0x00940f0cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00940f0c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00940f11u, 5u, 0x11eecee8ull, 0x0ull);
    {   /* 00940f11 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x940f16u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00940f16u);
L_00940f16: ;
    s3_instruction(c, 0x00940f16u, 3u, 0x3e83ull, 0x0ull);
    {   /* 00940f16 CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00940f19u, 6u, 0x11509f8bull, 0x0ull);
    c->r[3] = rd32((c->r[7] + 0x1150u));  /* 00940f19 MOV EBX,dword ptr [EDI + 0x1150] */
    s3_instruction(c, 0x00940f1fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00940f2b; }  /* 00940f1f JNE 0x940f2b */
    s3_instruction(c, 0x00940f21u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00940f21 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00940f26u, 5u, 0x11eeb9e8ull, 0x0ull);
    {   /* 00940f26 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x940f2bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00940f2bu);
L_00940f2b: ;
    s3_instruction(c, 0x00940f2bu, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 00940f2b MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x00940f2du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00940f2d MOV ECX,EBX */
    s3_instruction(c, 0x00940f2fu, 5u, 0xffb02473e8ull, 0x0ull);
    {   /* 00940f2f CALL 0x4433a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x940f34u);
        recomp_call(c, 0x4433a7u);
    }
    s3_verify_return(c, 0x00940f34u);
    s3_instruction(c, 0x00940f34u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00940f34 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00940f36u, 1u, 0x50ull, 0x0ull);
    {   /* 00940f36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00940f37u, 1u, 0x57ull, 0x0ull);
    {   /* 00940f37 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00940f38u, 6u, 0xd891ffull, 0x0ull);
    {   /* 00940f38 CALL dword ptr [ECX + 0xd8] */
        uint32_t t_ = rd32((c->r[1] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x940f3eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00940f3eu);
    s3_instruction(c, 0x00940f3eu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00940f3e XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00940f40u, 2u, 0xc33bull, 0x0ull);
    {   /* 00940f40 CMP EAX,EBX */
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
    s3_instruction(c, 0x00940f42u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00940f50; }  /* 00940f42 JGE 0x940f50 */
    s3_instruction(c, 0x00940f44u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00940f44 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00940f49u, 1u, 0x57ull, 0x0ull);
    {   /* 00940f49 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00940f4au, 1u, 0x50ull, 0x0ull);
    {   /* 00940f4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00940f4bu, 5u, 0x11eea2e8ull, 0x0ull);
    {   /* 00940f4b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x940f50u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00940f50u);
L_00940f50: ;
    s3_instruction(c, 0x00940f50u, 4u, 0x3cf07d83ull, 0x0ull);
    {   /* 00940f50 CMP dword ptr [EBP + -0x10],0x3c */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x3cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00940f54u, 6u, 0x259840full, 0x0ull);
    if (c->eflags_zf) { goto L_009411b3; }  /* 00940f54 JE 0x9411b3 */
    s3_instruction(c, 0x00940f5au, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00940f5a MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00940f5du, 6u, 0x88888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x88u);  /* 00940f5d LEA ECX,dword ptr [EAX + 0x88] */
    s3_instruction(c, 0x00940f63u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 00940f63 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x00940f66u, 5u, 0xffd0349fe8ull, 0x0ull);
    {   /* 00940f66 CALL 0x64440a */
        c->r[4] -= 4; wr32(c->r[4], 0x940f6bu);
        CALL_FN(0064440a);
    }
    s3_verify_return(c, 0x00940f6bu);
    s3_instruction(c, 0x00940f6bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00940f6b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00940f6du, 6u, 0x102840full, 0x0ull);
    if (c->eflags_zf) { goto L_00941075; }  /* 00940f6d JE 0x941075 */
    s3_instruction(c, 0x00940f73u, 2u, 0x1e39ull, 0x0ull);
    {   /* 00940f73 CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00940f75u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00940f81; }  /* 00940f75 JNE 0x940f81 */
    s3_instruction(c, 0x00940f77u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00940f77 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00940f7cu, 5u, 0x11ee63e8ull, 0x0ull);
    {   /* 00940f7c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x940f81u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00940f81u);
L_00940f81: ;
    s3_instruction(c, 0x00940f81u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00940f81 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00940f83u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00940f83 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00940f86u, 1u, 0x50ull, 0x0ull);
    {   /* 00940f86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00940f87u, 5u, 0xffad343ae8ull, 0x0ull);
    {   /* 00940f87 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x940f8cu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00940f8cu);
    s3_instruction(c, 0x00940f8cu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00940f8c MOV EDI,EAX */
    s3_instruction(c, 0x00940f8eu, 2u, 0x1f39ull, 0x0ull);
    {   /* 00940f8e CMP dword ptr [EDI],EBX */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00940f90u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00940f90 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00940f93u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00940f9f; }  /* 00940f93 JNE 0x940f9f */
    s3_instruction(c, 0x00940f95u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00940f95 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00940f9au, 5u, 0x11ee45e8ull, 0x0ull);
    {   /* 00940f9a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x940f9fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00940f9fu);
L_00940f9f: ;
    s3_instruction(c, 0x00940f9fu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00940f9f MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00940fa1u, 5u, 0xffac2d11e8ull, 0x0ull);
    {   /* 00940fa1 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x940fa6u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x00940fa6u);
    s3_instruction(c, 0x00940fa6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00940fa6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00940fa8u, 3u, 0xc39f0full, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((((!c->eflags_zf && c->eflags_sf == c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 00940fa8 SETG BL */
    s3_instruction(c, 0x00940fabu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00940fab OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00940fafu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00940faf LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00940fb2u, 5u, 0xffad46e7e8ull, 0x0ull);
    {   /* 00940fb2 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x940fb7u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00940fb7u);
    s3_instruction(c, 0x00940fb7u, 2u, 0xdb84ull, 0x0ull);
    {   /* 00940fb7 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00940fb9u, 6u, 0xb6840full, 0x0ull);
    if (c->eflags_zf) { goto L_00941075; }  /* 00940fb9 JE 0x941075 */
    s3_instruction(c, 0x00940fbfu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 00940fbf MOV EDI,0xbf6300 */
    s3_instruction(c, 0x00940fc4u, 1u, 0x57ull, 0x0ull);
    {   /* 00940fc4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00940fc5u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00940fc5 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00940fc8u, 5u, 0xffac1fb8e8ull, 0x0ull);
    {   /* 00940fc8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x940fcdu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00940fcdu);
    s3_instruction(c, 0x00940fcdu, 1u, 0x57ull, 0x0ull);
    {   /* 00940fcd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00940fceu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00940fce LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00940fd1u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00940fd1 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00940fd8u, 5u, 0xffac1fa8e8ull, 0x0ull);
    {   /* 00940fd8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x940fddu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00940fddu);
    s3_instruction(c, 0x00940fddu, 3u, 0x3e83ull, 0x0ull);
    {   /* 00940fdd CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00940fe0u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00940fe0 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00940fe4u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00940ff0; }  /* 00940fe4 JNE 0x940ff0 */
    s3_instruction(c, 0x00940fe6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00940fe6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00940febu, 5u, 0x11edf4e8ull, 0x0ull);
    {   /* 00940feb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x940ff0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00940ff0u);
L_00940ff0: ;
    s3_instruction(c, 0x00940ff0u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00940ff0 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00940ff2u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00940ff2 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00940ff5u, 1u, 0x50ull, 0x0ull);
    {   /* 00940ff5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00940ff6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00940ff6 MOV ECX,ESI */
    s3_instruction(c, 0x00940ff8u, 5u, 0xffad33c9e8ull, 0x0ull);
    {   /* 00940ff8 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x940ffdu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00940ffdu);
    s3_instruction(c, 0x00940ffdu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00940ffd MOV ESI,EAX */
    s3_instruction(c, 0x00940fffu, 3u, 0x3e83ull, 0x0ull);
    {   /* 00940fff CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00941002u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00941002 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00941006u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00941012; }  /* 00941006 JNE 0x941012 */
    s3_instruction(c, 0x00941008u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00941008 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094100du, 5u, 0x11edd2e8ull, 0x0ull);
    {   /* 0094100d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x941012u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00941012u);
L_00941012: ;
    s3_instruction(c, 0x00941012u, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 00941012 MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x00941014u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00941014 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00941017u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00941017 MOV EDI,ESP */
    s3_instruction(c, 0x00941019u, 3u, 0x94758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff94u);  /* 00941019 LEA ESI,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0094101cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094101c MOVSD */
    s3_instruction(c, 0x0094101du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094101d MOVSD */
    s3_instruction(c, 0x0094101eu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0094101e MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00941020u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00941020 MOVSD */
    s3_instruction(c, 0x00941021u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00941021 MOVSD */
    s3_instruction(c, 0x00941022u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00941022 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00941025u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00941025 MOV EDI,ESP */
    s3_instruction(c, 0x00941027u, 3u, 0xb4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb4u);  /* 00941027 LEA ESI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0094102au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094102a MOVSD */
    s3_instruction(c, 0x0094102bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094102b MOVSD */
    s3_instruction(c, 0x0094102cu, 2u, 0x6aull, 0x0ull);
    {   /* 0094102c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094102eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094102e MOVSD */
    s3_instruction(c, 0x0094102fu, 2u, 0x6aull, 0x0ull);
    {   /* 0094102f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00941031u, 1u, 0x53ull, 0x0ull);
    {   /* 00941031 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00941032u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00941032 MOVSD */
    s3_instruction(c, 0x00941033u, 6u, 0x9090ffull, 0x0ull);
    {   /* 00941033 CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x941039u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00941039u);
    s3_instruction(c, 0x00941039u, 2u, 0xc085ull, 0x0ull);
    {   /* 00941039 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094103bu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00941049; }  /* 0094103b JGE 0x941049 */
    s3_instruction(c, 0x0094103du, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0094103d PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00941042u, 1u, 0x53ull, 0x0ull);
    {   /* 00941042 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00941043u, 1u, 0x50ull, 0x0ull);
    {   /* 00941043 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00941044u, 5u, 0x11eda9e8ull, 0x0ull);
    {   /* 00941044 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x941049u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00941049u);
L_00941049: ;
    s3_instruction(c, 0x00941049u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00941049 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0094104cu, 5u, 0xffad464de8ull, 0x0ull);
    {   /* 0094104c CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x941051u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00941051u);
    s3_instruction(c, 0x00941051u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00941051 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00941054u, 1u, 0x50ull, 0x0ull);
    {   /* 00941054 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00941055u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00941055 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00941059u, 5u, 0xffac18bfe8ull, 0x0ull);
    {   /* 00941059 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x94105eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0094105eu);
    s3_instruction(c, 0x0094105eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0094105e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00941060u, 1u, 0x59ull, 0x0ull);
    {   /* 00941060 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00941061u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00941069; }  /* 00941061 JGE 0x941069 */
    s3_instruction(c, 0x00941063u, 1u, 0x50ull, 0x0ull);
    {   /* 00941063 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00941064u, 5u, 0x11ed7be8ull, 0x0ull);
    {   /* 00941064 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x941069u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00941069u);
L_00941069: ;
    s3_instruction(c, 0x00941069u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00941069 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094106du, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0094106d LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00941070u, 5u, 0x12ae9ull, 0x0ull);
    goto L_0094119f;  /* 00941070 JMP 0x94119f */
L_00941075: ;
    s3_instruction(c, 0x00941075u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00941075 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00941078u, 5u, 0xffd0338de8ull, 0x0ull);
    {   /* 00941078 CALL 0x64440a */
        c->r[4] -= 4; wr32(c->r[4], 0x94107du);
        CALL_FN(0064440a);
    }
    s3_verify_return(c, 0x0094107du);
    s3_instruction(c, 0x0094107du, 2u, 0xc085ull, 0x0ull);
    {   /* 0094107d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094107fu, 6u, 0x12e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009411b3; }  /* 0094107f JNE 0x9411b3 */
    s3_instruction(c, 0x00941085u, 2u, 0x639ull, 0x0ull);
    {   /* 00941085 CMP dword ptr [ESI],EAX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00941087u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00941093; }  /* 00941087 JNE 0x941093 */
    s3_instruction(c, 0x00941089u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00941089 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094108eu, 5u, 0x11ed51e8ull, 0x0ull);
    {   /* 0094108e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x941093u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00941093u);
L_00941093: ;
    s3_instruction(c, 0x00941093u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00941093 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00941095u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00941095 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00941098u, 1u, 0x50ull, 0x0ull);
    {   /* 00941098 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00941099u, 5u, 0xffad3328e8ull, 0x0ull);
    {   /* 00941099 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x94109eu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0094109eu);
    s3_instruction(c, 0x0094109eu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0094109e MOV EDI,EAX */
    s3_instruction(c, 0x009410a0u, 3u, 0x3f83ull, 0x0ull);
    {   /* 009410a0 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x009410a3u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 009410a3 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009410aau, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009410b6; }  /* 009410aa JNE 0x9410b6 */
    s3_instruction(c, 0x009410acu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009410ac PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009410b1u, 5u, 0x11ed2ee8ull, 0x0ull);
    {   /* 009410b1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9410b6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009410b6u);
L_009410b6: ;
    s3_instruction(c, 0x009410b6u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 009410b6 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x009410b8u, 5u, 0xffac2bfae8ull, 0x0ull);
    {   /* 009410b8 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9410bdu);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x009410bdu);
    s3_instruction(c, 0x009410bdu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 009410bd MOV EBX,EAX */
    s3_instruction(c, 0x009410bfu, 2u, 0xdbf7ull, 0x0ull);
    {   /* 009410bf NEG EBX */
        uint32_t b_ = c->r[3], a_ = 0u;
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
    s3_instruction(c, 0x009410c1u, 2u, 0xdb1aull, 0x0ull);
    {   /* 009410c1 SBB BL,BL */
        uint32_t a_ = (uint8_t)c->r[3], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009410c3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009410c3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009410c7u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 009410c7 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009410cau, 2u, 0xc3feull, 0x0ull);
    {   /* 009410ca INC BL */
        uint32_t a_ = (uint8_t)c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009410ccu, 5u, 0xffad45cde8ull, 0x0ull);
    {   /* 009410cc CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x9410d1u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x009410d1u);
    s3_instruction(c, 0x009410d1u, 2u, 0xdb84ull, 0x0ull);
    {   /* 009410d1 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009410d3u, 6u, 0xda840full, 0x0ull);
    if (c->eflags_zf) { goto L_009411b3; }  /* 009410d3 JE 0x9411b3 */
    s3_instruction(c, 0x009410d9u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 009410d9 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x009410deu, 1u, 0x57ull, 0x0ull);
    {   /* 009410de PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009410dfu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 009410df LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x009410e5u, 5u, 0xffac1e9be8ull, 0x0ull);
    {   /* 009410e5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9410eau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009410eau);
    s3_instruction(c, 0x009410eau, 1u, 0x57ull, 0x0ull);
    {   /* 009410ea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009410ebu, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 009410eb LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x009410f1u, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 009410f1 MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009410f8u, 5u, 0xffac1e88e8ull, 0x0ull);
    {   /* 009410f8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9410fdu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009410fdu);
    s3_instruction(c, 0x009410fdu, 3u, 0x3e83ull, 0x0ull);
    {   /* 009410fd CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00941100u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00941100 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00941104u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00941110; }  /* 00941104 JNE 0x941110 */
    s3_instruction(c, 0x00941106u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00941106 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094110bu, 5u, 0x11ecd4e8ull, 0x0ull);
    {   /* 0094110b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x941110u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00941110u);
L_00941110: ;
    s3_instruction(c, 0x00941110u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00941110 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00941112u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00941112 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00941115u, 1u, 0x50ull, 0x0ull);
    {   /* 00941115 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00941116u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00941116 MOV ECX,ESI */
    s3_instruction(c, 0x00941118u, 5u, 0xffad32a9e8ull, 0x0ull);
    {   /* 00941118 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x94111du);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0094111du);
    s3_instruction(c, 0x0094111du, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0094111d MOV ESI,EAX */
    s3_instruction(c, 0x0094111fu, 3u, 0x3e83ull, 0x0ull);
    {   /* 0094111f CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00941122u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00941122 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00941126u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00941132; }  /* 00941126 JNE 0x941132 */
    s3_instruction(c, 0x00941128u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00941128 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094112du, 5u, 0x11ecb2e8ull, 0x0ull);
    {   /* 0094112d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x941132u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00941132u);
L_00941132: ;
    s3_instruction(c, 0x00941132u, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 00941132 MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x00941134u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00941134 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00941137u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00941137 MOV EDI,ESP */
    s3_instruction(c, 0x00941139u, 6u, 0xffffff74b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff74u);  /* 00941139 LEA ESI,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0094113fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094113f MOVSD */
    s3_instruction(c, 0x00941140u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00941140 MOVSD */
    s3_instruction(c, 0x00941141u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00941141 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00941143u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00941143 MOVSD */
    s3_instruction(c, 0x00941144u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00941144 MOVSD */
    s3_instruction(c, 0x00941145u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00941145 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00941148u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00941148 MOV EDI,ESP */
    s3_instruction(c, 0x0094114au, 6u, 0xffffff54b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff54u);  /* 0094114a LEA ESI,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00941150u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00941150 MOVSD */
    s3_instruction(c, 0x00941151u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00941151 MOVSD */
    s3_instruction(c, 0x00941152u, 2u, 0x6aull, 0x0ull);
    {   /* 00941152 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00941154u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00941154 MOVSD */
    s3_instruction(c, 0x00941155u, 5u, 0xff68ull, 0x0ull);
    {   /* 00941155 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094115au, 1u, 0x53ull, 0x0ull);
    {   /* 0094115a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094115bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094115b MOVSD */
    s3_instruction(c, 0x0094115cu, 6u, 0x9090ffull, 0x0ull);
    {   /* 0094115c CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x941162u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00941162u);
    s3_instruction(c, 0x00941162u, 2u, 0xc085ull, 0x0ull);
    {   /* 00941162 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00941164u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00941172; }  /* 00941164 JGE 0x941172 */
    s3_instruction(c, 0x00941166u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00941166 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094116bu, 1u, 0x53ull, 0x0ull);
    {   /* 0094116b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094116cu, 1u, 0x50ull, 0x0ull);
    {   /* 0094116c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094116du, 5u, 0x11ec80e8ull, 0x0ull);
    {   /* 0094116d CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x941172u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00941172u);
L_00941172: ;
    s3_instruction(c, 0x00941172u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00941172 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00941175u, 5u, 0xffad4524e8ull, 0x0ull);
    {   /* 00941175 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x94117au);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0094117au);
    s3_instruction(c, 0x0094117au, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 0094117a LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00941180u, 1u, 0x50ull, 0x0ull);
    {   /* 00941180 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00941181u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00941181 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00941185u, 5u, 0xffac1793e8ull, 0x0ull);
    {   /* 00941185 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x94118au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0094118au);
    s3_instruction(c, 0x0094118au, 2u, 0xc085ull, 0x0ull);
    {   /* 0094118a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094118cu, 1u, 0x59ull, 0x0ull);
    {   /* 0094118c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094118du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00941195; }  /* 0094118d JGE 0x941195 */
    s3_instruction(c, 0x0094118fu, 1u, 0x50ull, 0x0ull);
    {   /* 0094118f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00941190u, 5u, 0x11ec4fe8ull, 0x0ull);
    {   /* 00941190 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x941195u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00941195u);
L_00941195: ;
    s3_instruction(c, 0x00941195u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00941195 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00941199u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00941199 LEA EAX,dword ptr [EBP + -0x8c] */
L_0094119f: ;
    s3_instruction(c, 0x0094119fu, 1u, 0x50ull, 0x0ull);
    {   /* 0094119f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009411a0u, 5u, 0xffac1778e8ull, 0x0ull);
    {   /* 009411a0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9411a5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009411a5u);
    s3_instruction(c, 0x009411a5u, 2u, 0xc085ull, 0x0ull);
    {   /* 009411a5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009411a7u, 1u, 0x59ull, 0x0ull);
    {   /* 009411a7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009411a8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009411b0; }  /* 009411a8 JGE 0x9411b0 */
    s3_instruction(c, 0x009411aau, 1u, 0x50ull, 0x0ull);
    {   /* 009411aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009411abu, 5u, 0x11ec34e8ull, 0x0ull);
    {   /* 009411ab CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9411b0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009411b0u);
L_009411b0: ;
    s3_instruction(c, 0x009411b0u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 009411b0 MOV ESI,dword ptr [EBP + -0x14] */
L_009411b3: ;
    s3_instruction(c, 0x009411b3u, 4u, 0xc7e83ull, 0x0ull);
    {   /* 009411b3 CMP dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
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
    s3_instruction(c, 0x009411b7u, 3u, 0xc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xcu);  /* 009411b7 LEA EDI,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x009411bau, 6u, 0x235840full, 0x0ull);
    if (c->eflags_zf) { goto L_009413f5; }  /* 009411ba JE 0x9413f5 */
    s3_instruction(c, 0x009411c0u, 4u, 0x47e83ull, 0x0ull);
    {   /* 009411c0 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x009411c4u, 6u, 0x22b850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009413f5; }  /* 009411c4 JNE 0x9413f5 */
    s3_instruction(c, 0x009411cau, 3u, 0xe45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe4u));  /* 009411ca MOV EBX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009411cdu, 7u, 0x1150bb83ull, 0x0ull);
    {   /* 009411cd CMP dword ptr [EBX + 0x1150],0x0 */
        uint32_t ad_ = (c->r[3] + 0x1150u);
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
    s3_instruction(c, 0x009411d4u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009411e0; }  /* 009411d4 JNE 0x9411e0 */
    s3_instruction(c, 0x009411d6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009411d6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009411dbu, 5u, 0x11ec04e8ull, 0x0ull);
    {   /* 009411db CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9411e0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009411e0u);
L_009411e0: ;
    s3_instruction(c, 0x009411e0u, 3u, 0x3f83ull, 0x0ull);
    {   /* 009411e0 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x009411e3u, 6u, 0x1150838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x1150u));  /* 009411e3 MOV EAX,dword ptr [EBX + 0x1150] */
    s3_instruction(c, 0x009411e9u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009411e9 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009411ecu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009411f8; }  /* 009411ec JNE 0x9411f8 */
    s3_instruction(c, 0x009411eeu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009411ee PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009411f3u, 5u, 0x11ebece8ull, 0x0ull);
    {   /* 009411f3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9411f8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009411f8u);
L_009411f8: ;
    s3_instruction(c, 0x009411f8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 009411f8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009411fbu, 2u, 0x1f8bull, 0x0ull);
    c->r[3] = rd32(c->r[7]);  /* 009411fb MOV EBX,dword ptr [EDI] */
    s3_instruction(c, 0x009411fdu, 5u, 0xffb021a5e8ull, 0x0ull);
    {   /* 009411fd CALL 0x4433a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x941202u);
        recomp_call(c, 0x4433a7u);
    }
    s3_verify_return(c, 0x00941202u);
    s3_instruction(c, 0x00941202u, 1u, 0x50ull, 0x0ull);
    {   /* 00941202 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00941203u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00941203 MOV ECX,EBX */
    s3_instruction(c, 0x00941205u, 5u, 0xffb154c7e8ull, 0x0ull);
    {   /* 00941205 CALL 0x4566d1 */
        c->r[4] -= 4; wr32(c->r[4], 0x94120au);
        recomp_call(c, 0x4566d1u);
    }
    s3_verify_return(c, 0x0094120au);
    s3_instruction(c, 0x0094120au, 4u, 0x3cf07d83ull, 0x0ull);
    {   /* 0094120a CMP dword ptr [EBP + -0x10],0x3c */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x3cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094120eu, 6u, 0x1e1840full, 0x0ull);
    if (c->eflags_zf) { goto L_009413f5; }  /* 0094120e JE 0x9413f5 */
    s3_instruction(c, 0x00941214u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00941214 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00941217u, 6u, 0x88888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x88u);  /* 00941217 LEA ECX,dword ptr [EAX + 0x88] */
    s3_instruction(c, 0x0094121du, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 0094121d MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x00941220u, 5u, 0xffd031e5e8ull, 0x0ull);
    {   /* 00941220 CALL 0x64440a */
        c->r[4] -= 4; wr32(c->r[4], 0x941225u);
        CALL_FN(0064440a);
    }
    s3_verify_return(c, 0x00941225u);
    s3_instruction(c, 0x00941225u, 2u, 0xc085ull, 0x0ull);
    {   /* 00941225 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00941227u, 6u, 0xd3840full, 0x0ull);
    if (c->eflags_zf) { goto L_00941300; }  /* 00941227 JE 0x941300 */
    s3_instruction(c, 0x0094122du, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0094122d LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00941230u, 1u, 0x50ull, 0x0ull);
    {   /* 00941230 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00941231u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00941231 MOV ECX,EDI */
    s3_instruction(c, 0x00941233u, 5u, 0xffae6fc3e8ull, 0x0ull);
    {   /* 00941233 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x941238u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00941238u);
    s3_instruction(c, 0x00941238u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00941238 MOV ECX,EAX */
    s3_instruction(c, 0x0094123au, 5u, 0xffad3187e8ull, 0x0ull);
    {   /* 0094123a CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x94123fu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0094123fu);
    s3_instruction(c, 0x0094123fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094123f MOV ECX,EAX */
    s3_instruction(c, 0x00941241u, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 00941241 MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00941248u, 5u, 0xffaf19ade8ull, 0x0ull);
    {   /* 00941248 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x94124du);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x0094124du);
    s3_instruction(c, 0x0094124du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094124d MOV ECX,EAX */
    s3_instruction(c, 0x0094124fu, 5u, 0xffac2a63e8ull, 0x0ull);
    {   /* 0094124f CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x941254u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x00941254u);
    s3_instruction(c, 0x00941254u, 2u, 0xc085ull, 0x0ull);
    {   /* 00941254 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00941256u, 3u, 0xc39f0full, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((((!c->eflags_zf && c->eflags_sf == c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 00941256 SETG BL */
    s3_instruction(c, 0x00941259u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00941259 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094125du, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0094125d LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00941260u, 5u, 0xffad4439e8ull, 0x0ull);
    {   /* 00941260 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x941265u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00941265u);
    s3_instruction(c, 0x00941265u, 2u, 0xdb84ull, 0x0ull);
    {   /* 00941265 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00941267u, 6u, 0x93840full, 0x0ull);
    if (c->eflags_zf) { goto L_00941300; }  /* 00941267 JE 0x941300 */
    s3_instruction(c, 0x0094126du, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 0094126d MOV EBX,0xbf6300 */
    s3_instruction(c, 0x00941272u, 1u, 0x53ull, 0x0ull);
    {   /* 00941272 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00941273u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00941273 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00941276u, 5u, 0xffae590ae8ull, 0x0ull);
    {   /* 00941276 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x94127bu);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x0094127bu);
    s3_instruction(c, 0x0094127bu, 1u, 0x53ull, 0x0ull);
    {   /* 0094127b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094127cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 0094127c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0094127fu, 7u, 0x9fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 0094127f MOV dword ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00941286u, 5u, 0xffae58fae8ull, 0x0ull);
    {   /* 00941286 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x94128bu);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x0094128bu);
    s3_instruction(c, 0x0094128bu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0094128b LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0094128eu, 1u, 0x50ull, 0x0ull);
    {   /* 0094128e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094128fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0094128f MOV ECX,EDI */
    s3_instruction(c, 0x00941291u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00941291 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00941295u, 5u, 0xffae6f61e8ull, 0x0ull);
    {   /* 00941295 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x94129au);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x0094129au);
    s3_instruction(c, 0x0094129au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094129a MOV ECX,EAX */
    s3_instruction(c, 0x0094129cu, 5u, 0xffad3125e8ull, 0x0ull);
    {   /* 0094129c CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9412a1u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x009412a1u);
    s3_instruction(c, 0x009412a1u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 009412a1 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x009412a4u, 1u, 0x51ull, 0x0ull);
    {   /* 009412a4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009412a5u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 009412a5 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x009412a8u, 1u, 0x51ull, 0x0ull);
    {   /* 009412a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009412a9u, 2u, 0x6aull, 0x0ull);
    {   /* 009412a9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009412abu, 2u, 0x6aull, 0x0ull);
    {   /* 009412ab PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009412adu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009412ad MOV ECX,EAX */
    s3_instruction(c, 0x009412afu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 009412af MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x009412b3u, 5u, 0xffaf1942e8ull, 0x0ull);
    {   /* 009412b3 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x9412b8u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x009412b8u);
    s3_instruction(c, 0x009412b8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009412b8 MOV ECX,EAX */
    s3_instruction(c, 0x009412bau, 5u, 0xffaf196ee8ull, 0x0ull);
    {   /* 009412ba CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x9412bfu);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x009412bfu);
    s3_instruction(c, 0x009412bfu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 009412bf LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009412c2u, 5u, 0xffad43d7e8ull, 0x0ull);
    {   /* 009412c2 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x9412c7u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x009412c7u);
    s3_instruction(c, 0x009412c7u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 009412c7 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x009412cau, 1u, 0x50ull, 0x0ull);
    {   /* 009412ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009412cbu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 009412cb MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x009412cfu, 5u, 0xffac1649e8ull, 0x0ull);
    {   /* 009412cf CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9412d4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009412d4u);
    s3_instruction(c, 0x009412d4u, 2u, 0xc085ull, 0x0ull);
    {   /* 009412d4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009412d6u, 1u, 0x59ull, 0x0ull);
    {   /* 009412d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009412d7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009412df; }  /* 009412d7 JGE 0x9412df */
    s3_instruction(c, 0x009412d9u, 1u, 0x50ull, 0x0ull);
    {   /* 009412d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009412dau, 5u, 0x11eb05e8ull, 0x0ull);
    {   /* 009412da CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9412dfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009412dfu);
L_009412df: ;
    s3_instruction(c, 0x009412dfu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009412df OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009412e3u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 009412e3 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x009412e6u, 1u, 0x50ull, 0x0ull);
    {   /* 009412e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009412e7u, 5u, 0xffac1631e8ull, 0x0ull);
    {   /* 009412e7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9412ecu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009412ecu);
    s3_instruction(c, 0x009412ecu, 2u, 0xc085ull, 0x0ull);
    {   /* 009412ec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009412eeu, 1u, 0x59ull, 0x0ull);
    {   /* 009412ee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009412efu, 6u, 0x1008d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009413f5; }  /* 009412ef JGE 0x9413f5 */
    s3_instruction(c, 0x009412f5u, 1u, 0x50ull, 0x0ull);
    {   /* 009412f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009412f6u, 5u, 0x11eae9e8ull, 0x0ull);
    {   /* 009412f6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9412fbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009412fbu);
    s3_instruction(c, 0x009412fbu, 5u, 0xf5e9ull, 0x0ull);
    goto L_009413f5;  /* 009412fb JMP 0x9413f5 */
L_00941300: ;
    s3_instruction(c, 0x00941300u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00941300 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00941303u, 5u, 0xffd03102e8ull, 0x0ull);
    {   /* 00941303 CALL 0x64440a */
        c->r[4] -= 4; wr32(c->r[4], 0x941308u);
        CALL_FN(0064440a);
    }
    s3_verify_return(c, 0x00941308u);
    s3_instruction(c, 0x00941308u, 2u, 0xc085ull, 0x0ull);
    {   /* 00941308 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094130au, 6u, 0xe5850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009413f5; }  /* 0094130a JNE 0x9413f5 */
    s3_instruction(c, 0x00941310u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00941310 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00941313u, 1u, 0x50ull, 0x0ull);
    {   /* 00941313 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00941314u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00941314 MOV ECX,EDI */
    s3_instruction(c, 0x00941316u, 5u, 0xffae6ee0e8ull, 0x0ull);
    {   /* 00941316 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x94131bu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x0094131bu);
    s3_instruction(c, 0x0094131bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094131b MOV ECX,EAX */
    s3_instruction(c, 0x0094131du, 5u, 0xffad30a4e8ull, 0x0ull);
    {   /* 0094131d CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x941322u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00941322u);
    s3_instruction(c, 0x00941322u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00941322 MOV ECX,EAX */
    s3_instruction(c, 0x00941324u, 7u, 0xcfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xcu));  /* 00941324 MOV dword ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0094132bu, 5u, 0xffaf18cae8ull, 0x0ull);
    {   /* 0094132b CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x941330u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x00941330u);
    s3_instruction(c, 0x00941330u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00941330 MOV ECX,EAX */
    s3_instruction(c, 0x00941332u, 5u, 0xffac2980e8ull, 0x0ull);
    {   /* 00941332 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x941337u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x00941337u);
    s3_instruction(c, 0x00941337u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00941337 MOV EBX,EAX */
    s3_instruction(c, 0x00941339u, 2u, 0xdbf7ull, 0x0ull);
    {   /* 00941339 NEG EBX */
        uint32_t b_ = c->r[3], a_ = 0u;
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
    s3_instruction(c, 0x0094133bu, 2u, 0xdb1aull, 0x0ull);
    {   /* 0094133b SBB BL,BL */
        uint32_t a_ = (uint8_t)c->r[3], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094133du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0094133d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00941341u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00941341 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00941344u, 2u, 0xc3feull, 0x0ull);
    {   /* 00941344 INC BL */
        uint32_t a_ = (uint8_t)c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00941346u, 5u, 0xffad4353e8ull, 0x0ull);
    {   /* 00941346 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x94134bu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0094134bu);
    s3_instruction(c, 0x0094134bu, 2u, 0xdb84ull, 0x0ull);
    {   /* 0094134b TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094134du, 6u, 0x9f840full, 0x0ull);
    if (c->eflags_zf) { goto L_009413f2; }  /* 0094134d JE 0x9413f2 */
    s3_instruction(c, 0x00941353u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00941353 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00941358u, 1u, 0x56ull, 0x0ull);
    {   /* 00941358 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00941359u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00941359 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x0094135fu, 5u, 0xffae5821e8ull, 0x0ull);
    {   /* 0094135f CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x941364u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00941364u);
    s3_instruction(c, 0x00941364u, 1u, 0x56ull, 0x0ull);
    {   /* 00941364 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00941365u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00941365 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x0094136bu, 7u, 0xdfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xdu));  /* 0094136b MOV dword ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00941372u, 5u, 0xffae580ee8ull, 0x0ull);
    {   /* 00941372 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x941377u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00941377u);
    s3_instruction(c, 0x00941377u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00941377 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0094137au, 1u, 0x50ull, 0x0ull);
    {   /* 0094137a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094137bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0094137b MOV ECX,EDI */
    s3_instruction(c, 0x0094137du, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0094137d MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00941381u, 5u, 0xffae6e75e8ull, 0x0ull);
    {   /* 00941381 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x941386u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00941386u);
    s3_instruction(c, 0x00941386u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00941386 MOV ECX,EAX */
    s3_instruction(c, 0x00941388u, 5u, 0xffad3039e8ull, 0x0ull);
    {   /* 00941388 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x94138du);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0094138du);
    s3_instruction(c, 0x0094138du, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 0094138d LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00941393u, 1u, 0x51ull, 0x0ull);
    {   /* 00941393 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00941394u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00941394 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x0094139au, 1u, 0x51ull, 0x0ull);
    {   /* 0094139a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094139bu, 2u, 0x6aull, 0x0ull);
    {   /* 0094139b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094139du, 5u, 0xff68ull, 0x0ull);
    {   /* 0094139d PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009413a2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009413a2 MOV ECX,EAX */
    s3_instruction(c, 0x009413a4u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 009413a4 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x009413a8u, 5u, 0xffaf184de8ull, 0x0ull);
    {   /* 009413a8 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x9413adu);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x009413adu);
    s3_instruction(c, 0x009413adu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009413ad MOV ECX,EAX */
    s3_instruction(c, 0x009413afu, 5u, 0xffaf1879e8ull, 0x0ull);
    {   /* 009413af CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x9413b4u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x009413b4u);
    s3_instruction(c, 0x009413b4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 009413b4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009413b7u, 5u, 0xffad42e2e8ull, 0x0ull);
    {   /* 009413b7 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x9413bcu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x009413bcu);
    s3_instruction(c, 0x009413bcu, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 009413bc LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x009413c2u, 1u, 0x50ull, 0x0ull);
    {   /* 009413c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009413c3u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 009413c3 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x009413c7u, 5u, 0xffac1551e8ull, 0x0ull);
    {   /* 009413c7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9413ccu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009413ccu);
    s3_instruction(c, 0x009413ccu, 2u, 0xc085ull, 0x0ull);
    {   /* 009413cc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009413ceu, 1u, 0x59ull, 0x0ull);
    {   /* 009413ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009413cfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009413d7; }  /* 009413cf JGE 0x9413d7 */
    s3_instruction(c, 0x009413d1u, 1u, 0x50ull, 0x0ull);
    {   /* 009413d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009413d2u, 5u, 0x11ea0de8ull, 0x0ull);
    {   /* 009413d2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9413d7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009413d7u);
L_009413d7: ;
    s3_instruction(c, 0x009413d7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009413d7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009413dbu, 6u, 0xffffff44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff44u);  /* 009413db LEA EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x009413e1u, 1u, 0x50ull, 0x0ull);
    {   /* 009413e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009413e2u, 5u, 0xffac1536e8ull, 0x0ull);
    {   /* 009413e2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9413e7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009413e7u);
    s3_instruction(c, 0x009413e7u, 2u, 0xc085ull, 0x0ull);
    {   /* 009413e7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009413e9u, 1u, 0x59ull, 0x0ull);
    {   /* 009413e9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009413eau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009413f2; }  /* 009413ea JGE 0x9413f2 */
    s3_instruction(c, 0x009413ecu, 1u, 0x50ull, 0x0ull);
    {   /* 009413ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009413edu, 5u, 0x11e9f2e8ull, 0x0ull);
    {   /* 009413ed CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9413f2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009413f2u);
L_009413f2: ;
    s3_instruction(c, 0x009413f2u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 009413f2 MOV ESI,dword ptr [EBP + -0x14] */
L_009413f5: ;
    s3_instruction(c, 0x009413f5u, 3u, 0xf045ffull, 0x0ull);
    {   /* 009413f5 INC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x009413f8u, 3u, 0x24c683ull, 0x0ull);
    {   /* 009413f8 ADD ESI,0x24 */
        uint32_t a_ = c->r[6], b_ = 0x24u;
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
    s3_instruction(c, 0x009413fbu, 4u, 0x4bf07d83ull, 0x0ull);
    {   /* 009413fb CMP dword ptr [EBP + -0x10],0x4b */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x4bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009413ffu, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 009413ff MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00941402u, 6u, 0xfffffad68c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00940ede; }  /* 00941402 JL 0x940ede */
    s3_instruction(c, 0x00941408u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00941408 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0094140bu, 1u, 0x5full, 0x0ull);
    {   /* 0094140b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0094140cu, 1u, 0x5eull, 0x0ull);
    {   /* 0094140c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0094140du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0094140d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00941414u, 1u, 0x5bull, 0x0ull);
    {   /* 00941414 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00941415u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00941415 LEAVE */
    s3_instruction(c, 0x00941416u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00941416 RET */
}
void fn_00942b5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00942b5du, 5u, 0xadd988b8ull, 0x0ull);
    c->r[0] = 0xadd988u;  /* 00942b5d MOV EAX,0xadd988 */
    s3_instruction(c, 0x00942b62u, 5u, 0x11e031e8ull, 0x0ull);
    {   /* 00942b62 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x942b67u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00942b67u);
    s3_instruction(c, 0x00942b67u, 3u, 0x5cec83ull, 0x0ull);
    {   /* 00942b67 SUB ESP,0x5c */
        uint32_t a_ = c->r[4], b_ = 0x5cu;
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
    s3_instruction(c, 0x00942b6au, 1u, 0x53ull, 0x0ull);
    {   /* 00942b6a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942b6bu, 1u, 0x56ull, 0x0ull);
    {   /* 00942b6b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942b6cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00942b6c MOV ESI,ECX */
    s3_instruction(c, 0x00942b6eu, 6u, 0x2a9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2a9cu);  /* 00942b6e LEA ECX,dword ptr [ESI + 0x2a9c] */
    s3_instruction(c, 0x00942b74u, 1u, 0x57ull, 0x0ull);
    {   /* 00942b74 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942b75u, 3u, 0xcc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[1]));  /* 00942b75 MOV dword ptr [EBP + -0x34],ECX */
    s3_instruction(c, 0x00942b78u, 5u, 0xffcab3a8e8ull, 0x0ull);
    {   /* 00942b78 CALL 0x5edf25 */
        c->r[4] -= 4; wr32(c->r[4], 0x942b7du);
        CALL_FN(005edf25);
    }
    s3_verify_return(c, 0x00942b7du);
    s3_instruction(c, 0x00942b7du, 6u, 0xa5be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xa5u);  /* 00942b7d LEA EDI,dword ptr [ESI + 0xa5] */
    s3_instruction(c, 0x00942b83u, 7u, 0x34dc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x34u));  /* 00942b83 MOV dword ptr [EBP + -0x24],0x34 */
    s3_instruction(c, 0x00942b8au, 2u, 0xdb33ull, 0x0ull);
    {   /* 00942b8a XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00942b8c: ;
    s3_instruction(c, 0x00942b8cu, 2u, 0x378bull, 0x0ull);
    c->r[6] = rd32(c->r[7]);  /* 00942b8c MOV ESI,dword ptr [EDI] */
    s3_instruction(c, 0x00942b8eu, 2u, 0xf33bull, 0x0ull);
    {   /* 00942b8e CMP ESI,EBX */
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
    s3_instruction(c, 0x00942b90u, 6u, 0x21b840full, 0x0ull);
    if (c->eflags_zf) { goto L_00942db1; }  /* 00942b90 JE 0x942db1 */
    s3_instruction(c, 0x00942b96u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00942b96 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00942b99u, 1u, 0x56ull, 0x0ull);
    {   /* 00942b99 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942b9au, 1u, 0x50ull, 0x0ull);
    {   /* 00942b9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942b9bu, 5u, 0xffcaaf10e8ull, 0x0ull);
    {   /* 00942b9b CALL 0x5edab0 */
        c->r[4] -= 4; wr32(c->r[4], 0x942ba0u);
        CALL_FN(005edab0);
    }
    s3_verify_return(c, 0x00942ba0u);
    s3_instruction(c, 0x00942ba0u, 1u, 0x59ull, 0x0ull);
    {   /* 00942ba0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00942ba1u, 1u, 0x59ull, 0x0ull);
    {   /* 00942ba1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00942ba2u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00942ba2 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00942ba5u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00942ba5 CMP ECX,EBX */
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
    s3_instruction(c, 0x00942ba7u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00942ba7 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00942baau, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00942bbd; }  /* 00942baa JNE 0x942bbd */
    s3_instruction(c, 0x00942bacu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00942bac OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00942bb0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00942bb0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00942bb3u, 5u, 0xffabfc31e8ull, 0x0ull);
    {   /* 00942bb3 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x942bb8u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x00942bb8u);
    s3_instruction(c, 0x00942bb8u, 5u, 0x1f4e9ull, 0x0ull);
    goto L_00942db1;  /* 00942bb8 JMP 0x942db1 */
L_00942bbd: ;
    s3_instruction(c, 0x00942bbdu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00942bbd LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00942bc0u, 1u, 0x50ull, 0x0ull);
    {   /* 00942bc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942bc1u, 5u, 0xffac0e2be8ull, 0x0ull);
    {   /* 00942bc1 CALL 0x4039f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x942bc6u);
        recomp_call(c, 0x4039f1u);
    }
    s3_verify_return(c, 0x00942bc6u);
    s3_instruction(c, 0x00942bc6u, 1u, 0x50ull, 0x0ull);
    {   /* 00942bc6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942bc7u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00942bc7 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00942bcau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00942bca MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00942bceu, 5u, 0xffac0a33e8ull, 0x0ull);
    {   /* 00942bce CALL 0x403606 */
        c->r[4] -= 4; wr32(c->r[4], 0x942bd3u);
        recomp_call(c, 0x403606u);
    }
    s3_verify_return(c, 0x00942bd3u);
    s3_instruction(c, 0x00942bd3u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00942bd3 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00942bd6u, 5u, 0xffabfbd6e8ull, 0x0ull);
    {   /* 00942bd6 CALL 0x4027b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x942bdbu);
        recomp_call(c, 0x4027b1u);
    }
    s3_verify_return(c, 0x00942bdbu);
    s3_instruction(c, 0x00942bdbu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00942bdb LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00942bdeu, 1u, 0x50ull, 0x0ull);
    {   /* 00942bde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942bdfu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00942bdf CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x942be5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00942be5u);
    s3_instruction(c, 0x00942be5u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00942be5 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00942be9u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 00942be9 MOV dword ptr [EBP + -0x2c],EBX */
L_00942bec: ;
    s3_instruction(c, 0x00942becu, 3u, 0xe05d39ull, 0x0ull);
    {   /* 00942bec CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x00942befu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00942bfb; }  /* 00942bef JNE 0x942bfb */
    s3_instruction(c, 0x00942bf1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00942bf1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942bf6u, 5u, 0x11d1e9e8ull, 0x0ull);
    {   /* 00942bf6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x942bfbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00942bfbu);
L_00942bfb: ;
    s3_instruction(c, 0x00942bfbu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00942bfb MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00942bfeu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00942bfe MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00942c00u, 3u, 0xd4558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 00942c00 LEA EDX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00942c03u, 1u, 0x52ull, 0x0ull);
    {   /* 00942c03 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942c04u, 3u, 0xb8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffb8u);  /* 00942c04 LEA EDX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00942c07u, 1u, 0x52ull, 0x0ull);
    {   /* 00942c07 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942c08u, 2u, 0x16aull, 0x0ull);
    {   /* 00942c08 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942c0au, 1u, 0x50ull, 0x0ull);
    {   /* 00942c0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942c0bu, 3u, 0xc51ffull, 0x0ull);
    {   /* 00942c0b CALL dword ptr [ECX + 0xc] */
        uint32_t t_ = rd32((c->r[1] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x942c0eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00942c0eu);
    s3_instruction(c, 0x00942c0eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00942c0e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00942c10u, 6u, 0x162850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00942d78; }  /* 00942c10 JNE 0x942d78 */
    s3_instruction(c, 0x00942c16u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00942c16 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00942c19u, 1u, 0x50ull, 0x0ull);
    {   /* 00942c19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942c1au, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00942c1a LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00942c1du, 1u, 0x50ull, 0x0ull);
    {   /* 00942c1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942c1eu, 5u, 0xffac3855e8ull, 0x0ull);
    {   /* 00942c1e CALL 0x406478 */
        c->r[4] -= 4; wr32(c->r[4], 0x942c23u);
        recomp_call(c, 0x406478u);
    }
    s3_verify_return(c, 0x00942c23u);
    s3_instruction(c, 0x00942c23u, 1u, 0x59ull, 0x0ull);
    {   /* 00942c23 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00942c24u, 1u, 0x59ull, 0x0ull);
    {   /* 00942c24 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00942c25u, 1u, 0x53ull, 0x0ull);
    {   /* 00942c25 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942c26u, 1u, 0x53ull, 0x0ull);
    {   /* 00942c26 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942c27u, 1u, 0x51ull, 0x0ull);
    {   /* 00942c27 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942c28u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00942c28 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00942c2bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00942c2b MOV ECX,ESP */
    s3_instruction(c, 0x00942c2du, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 00942c2d MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x00942c30u, 1u, 0x50ull, 0x0ull);
    {   /* 00942c30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942c31u, 5u, 0xffac25dae8ull, 0x0ull);
    {   /* 00942c31 CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x942c36u);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x00942c36u);
    s3_instruction(c, 0x00942c36u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00942c36 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00942c39u, 1u, 0x50ull, 0x0ull);
    {   /* 00942c39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942c3au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00942c3a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00942c3du, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00942c3d MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00942c41u, 5u, 0xffabf9f5e8ull, 0x0ull);
    {   /* 00942c41 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x942c46u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00942c46u);
    s3_instruction(c, 0x00942c46u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00942c46 MOV ECX,EAX */
    s3_instruction(c, 0x00942c48u, 5u, 0xffac0ce8e8ull, 0x0ull);
    {   /* 00942c48 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x942c4du);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00942c4du);
    s3_instruction(c, 0x00942c4du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00942c4d MOV ECX,EAX */
    s3_instruction(c, 0x00942c4fu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00942c4f MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00942c53u, 5u, 0xffac065ae8ull, 0x0ull);
    {   /* 00942c53 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x942c58u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00942c58u);
    s3_instruction(c, 0x00942c58u, 2u, 0xc33bull, 0x0ull);
    {   /* 00942c58 CMP EAX,EBX */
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
    s3_instruction(c, 0x00942c5au, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 00942c5a MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x00942c5du, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00942c5d MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00942c60u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00942c7f; }  /* 00942c60 JE 0x942c7f */
    s3_instruction(c, 0x00942c62u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00942c62 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00942c65u, 1u, 0x50ull, 0x0ull);
    {   /* 00942c65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942c66u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00942c66 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00942c69u, 5u, 0xffac263fe8ull, 0x0ull);
    {   /* 00942c69 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x942c6eu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00942c6eu);
    s3_instruction(c, 0x00942c6eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00942c6e CMP EAX,EBX */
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
    s3_instruction(c, 0x00942c70u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00942c7f; }  /* 00942c70 JGE 0x942c7f */
    s3_instruction(c, 0x00942c72u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00942c72 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00942c77u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00942c7f; }  /* 00942c77 JE 0x942c7f */
    s3_instruction(c, 0x00942c79u, 1u, 0x50ull, 0x0ull);
    {   /* 00942c79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942c7au, 5u, 0x11d165e8ull, 0x0ull);
    {   /* 00942c7a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x942c7fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00942c7fu);
L_00942c7f: ;
    s3_instruction(c, 0x00942c7fu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00942c7f LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00942c82u, 1u, 0x50ull, 0x0ull);
    {   /* 00942c82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942c83u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00942c83 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00942c87u, 5u, 0xffabfc91e8ull, 0x0ull);
    {   /* 00942c87 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x942c8cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00942c8cu);
    s3_instruction(c, 0x00942c8cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00942c8c CMP EAX,EBX */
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
    s3_instruction(c, 0x00942c8eu, 1u, 0x59ull, 0x0ull);
    {   /* 00942c8e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00942c8fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00942c97; }  /* 00942c8f JGE 0x942c97 */
    s3_instruction(c, 0x00942c91u, 1u, 0x50ull, 0x0ull);
    {   /* 00942c91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942c92u, 5u, 0x11d14de8ull, 0x0ull);
    {   /* 00942c92 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x942c97u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00942c97u);
L_00942c97: ;
    s3_instruction(c, 0x00942c97u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 00942c97 CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00942c9au, 6u, 0xab840full, 0x0ull);
    if (c->eflags_zf) { goto L_00942d4b; }  /* 00942c9a JE 0x942d4b */
    s3_instruction(c, 0x00942ca0u, 5u, 0xaf0e0868ull, 0x0ull);
    {   /* 00942ca0 PUSH 0xaf0e08 */
        uint32_t v_ = 0xaf0e08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942ca5u, 1u, 0x51ull, 0x0ull);
    {   /* 00942ca5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942ca6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00942ca6 MOV EAX,ESP */
    s3_instruction(c, 0x00942ca8u, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 00942ca8 MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x00942cabu, 5u, 0x66f68ull, 0x0ull);
    {   /* 00942cab PUSH 0x66f */
        uint32_t v_ = 0x66fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942cb0u, 1u, 0x50ull, 0x0ull);
    {   /* 00942cb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942cb1u, 5u, 0xffe5bb4fe8ull, 0x0ull);
    {   /* 00942cb1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x942cb6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00942cb6u);
    s3_instruction(c, 0x00942cb6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00942cb6 MOV ECX,EAX */
    s3_instruction(c, 0x00942cb8u, 5u, 0xffac35d5e8ull, 0x0ull);
    {   /* 00942cb8 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x942cbdu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00942cbdu);
    s3_instruction(c, 0x00942cbdu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00942cbd LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00942cc0u, 1u, 0x50ull, 0x0ull);
    {   /* 00942cc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942cc1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00942cc1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00942cc4u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00942cc4 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00942cc8u, 5u, 0xffabf96ee8ull, 0x0ull);
    {   /* 00942cc8 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x942ccdu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00942ccdu);
    s3_instruction(c, 0x00942ccdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00942ccd MOV ECX,EAX */
    s3_instruction(c, 0x00942ccfu, 5u, 0xffac0c61e8ull, 0x0ull);
    {   /* 00942ccf CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x942cd4u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00942cd4u);
    s3_instruction(c, 0x00942cd4u, 1u, 0x50ull, 0x0ull);
    {   /* 00942cd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942cd5u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00942cd5 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00942cd9u, 5u, 0xffafe0b6e8ull, 0x0ull);
    {   /* 00942cd9 CALL 0x440d94 */
        c->r[4] -= 4; wr32(c->r[4], 0x942cdeu);
        recomp_call(c, 0x440d94u);
    }
    s3_verify_return(c, 0x00942cdeu);
    s3_instruction(c, 0x00942cdeu, 1u, 0x59ull, 0x0ull);
    {   /* 00942cde POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00942cdfu, 1u, 0x59ull, 0x0ull);
    {   /* 00942cdf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00942ce0u, 2u, 0xff6aull, 0x0ull);
    {   /* 00942ce0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942ce2u, 1u, 0x50ull, 0x0ull);
    {   /* 00942ce2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942ce3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00942ce3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00942ce6u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00942ce6 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00942ce9u, 5u, 0xffb24f07e8ull, 0x0ull);
    {   /* 00942ce9 CALL 0x467bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x942ceeu);
        recomp_call(c, 0x467bf5u);
    }
    s3_verify_return(c, 0x00942ceeu);
    s3_instruction(c, 0x00942ceeu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00942cee LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00942cf1u, 1u, 0x50ull, 0x0ull);
    {   /* 00942cf1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942cf2u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00942cf2 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00942cf6u, 5u, 0xffabfc22e8ull, 0x0ull);
    {   /* 00942cf6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x942cfbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00942cfbu);
    s3_instruction(c, 0x00942cfbu, 2u, 0xc33bull, 0x0ull);
    {   /* 00942cfb CMP EAX,EBX */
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
    s3_instruction(c, 0x00942cfdu, 1u, 0x59ull, 0x0ull);
    {   /* 00942cfd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00942cfeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00942d06; }  /* 00942cfe JGE 0x942d06 */
    s3_instruction(c, 0x00942d00u, 1u, 0x50ull, 0x0ull);
    {   /* 00942d00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942d01u, 5u, 0x11d0dee8ull, 0x0ull);
    {   /* 00942d01 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x942d06u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00942d06u);
L_00942d06: ;
    s3_instruction(c, 0x00942d06u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00942d06 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00942d09u, 2u, 0xc33bull, 0x0ull);
    {   /* 00942d09 CMP EAX,EBX */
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
    s3_instruction(c, 0x00942d0bu, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00942d3f; }  /* 00942d0b JE 0x942d3f */
    s3_instruction(c, 0x00942d0du, 2u, 0x1838ull, 0x0ull);
    {   /* 00942d0d CMP byte ptr [EAX],BL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00942d0fu, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00942d3f; }  /* 00942d0f JE 0x942d3f */
    s3_instruction(c, 0x00942d11u, 1u, 0x51ull, 0x0ull);
    {   /* 00942d11 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942d12u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00942d12 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00942d15u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00942d15 MOV EAX,ESP */
    s3_instruction(c, 0x00942d17u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00942d17 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00942d19u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00942d19 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00942d1cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00942d1c CMP EAX,EBX */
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
    s3_instruction(c, 0x00942d1eu, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 00942d1e MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x00942d21u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00942d29; }  /* 00942d21 JE 0x942d29 */
    s3_instruction(c, 0x00942d23u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00942d23 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00942d25u, 1u, 0x50ull, 0x0ull);
    {   /* 00942d25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942d26u, 3u, 0x451ffull, 0x0ull);
    {   /* 00942d26 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x942d29u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00942d29u);
L_00942d29: ;
    s3_instruction(c, 0x00942d29u, 1u, 0x56ull, 0x0ull);
    {   /* 00942d29 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942d2au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00942d2a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00942d2du, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00942d2d MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00942d31u, 5u, 0xffae54f0e8ull, 0x0ull);
    {   /* 00942d31 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x942d36u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00942d36u);
    s3_instruction(c, 0x00942d36u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00942d36 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00942d39u, 1u, 0x50ull, 0x0ull);
    {   /* 00942d39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942d3au, 5u, 0xffcab10fe8ull, 0x0ull);
    {   /* 00942d3a CALL 0x5ede4e */
        c->r[4] -= 4; wr32(c->r[4], 0x942d3fu);
        CALL_FN(005ede4e);
    }
    s3_verify_return(c, 0x00942d3fu);
L_00942d3f: ;
    s3_instruction(c, 0x00942d3fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00942d3f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00942d42u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00942d42 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00942d46u, 5u, 0xffac3594e8ull, 0x0ull);
    {   /* 00942d46 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x942d4bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00942d4bu);
L_00942d4b: ;
    s3_instruction(c, 0x00942d4bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00942d4b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00942d4eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00942d4e CMP EAX,EBX */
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
    s3_instruction(c, 0x00942d50u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00942d50 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00942d54u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00942d5c; }  /* 00942d54 JE 0x942d5c */
    s3_instruction(c, 0x00942d56u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00942d56 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00942d58u, 1u, 0x50ull, 0x0ull);
    {   /* 00942d58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942d59u, 3u, 0x851ffull, 0x0ull);
    {   /* 00942d59 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x942d5cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00942d5cu);
L_00942d5c: ;
    s3_instruction(c, 0x00942d5cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00942d5c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00942d5fu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00942d5f CMP ECX,EBX */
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
    s3_instruction(c, 0x00942d61u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00942d61 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00942d65u, 6u, 0xfffffe81840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00942bec; }  /* 00942d65 JE 0x942bec */
    s3_instruction(c, 0x00942d6bu, 5u, 0xffac0135e8ull, 0x0ull);
    {   /* 00942d6b CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x942d70u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00942d70u);
    s3_instruction(c, 0x00942d70u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00942d70 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x00942d73u, 5u, 0xfffffe74e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00942bec;  /* 00942d73 JMP 0x942bec */
L_00942d78: ;
    s3_instruction(c, 0x00942d78u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00942d78 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00942d7bu, 1u, 0x50ull, 0x0ull);
    {   /* 00942d7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942d7cu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00942d7c MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00942d80u, 5u, 0xffabfb98e8ull, 0x0ull);
    {   /* 00942d80 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x942d85u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00942d85u);
    s3_instruction(c, 0x00942d85u, 2u, 0xc33bull, 0x0ull);
    {   /* 00942d85 CMP EAX,EBX */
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
    s3_instruction(c, 0x00942d87u, 1u, 0x59ull, 0x0ull);
    {   /* 00942d87 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00942d88u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00942d90; }  /* 00942d88 JGE 0x942d90 */
    s3_instruction(c, 0x00942d8au, 1u, 0x50ull, 0x0ull);
    {   /* 00942d8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942d8bu, 5u, 0x11d054e8ull, 0x0ull);
    {   /* 00942d8b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x942d90u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00942d90u);
L_00942d90: ;
    s3_instruction(c, 0x00942d90u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00942d90 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00942d93u, 2u, 0xc33bull, 0x0ull);
    {   /* 00942d93 CMP EAX,EBX */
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
    s3_instruction(c, 0x00942d95u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00942d95 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00942d98u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00942da0; }  /* 00942d98 JE 0x942da0 */
    s3_instruction(c, 0x00942d9au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00942d9a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00942d9cu, 1u, 0x50ull, 0x0ull);
    {   /* 00942d9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942d9du, 3u, 0x851ffull, 0x0ull);
    {   /* 00942d9d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x942da0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00942da0u);
L_00942da0: ;
    s3_instruction(c, 0x00942da0u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00942da0 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00942da3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00942da3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00942da7u, 2u, 0xc33bull, 0x0ull);
    {   /* 00942da7 CMP EAX,EBX */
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
    s3_instruction(c, 0x00942da9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00942db1; }  /* 00942da9 JE 0x942db1 */
    s3_instruction(c, 0x00942dabu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00942dab MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00942dadu, 1u, 0x50ull, 0x0ull);
    {   /* 00942dad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00942daeu, 3u, 0x851ffull, 0x0ull);
    {   /* 00942dae CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x942db1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00942db1u);
L_00942db1: ;
    s3_instruction(c, 0x00942db1u, 3u, 0x4c783ull, 0x0ull);
    {   /* 00942db1 ADD EDI,0x4 */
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
    s3_instruction(c, 0x00942db4u, 3u, 0xdc4dffull, 0x0ull);
    {   /* 00942db4 DEC dword ptr [EBP + -0x24] */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x00942db7u, 6u, 0xfffffdcf850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00942b8c; }  /* 00942db7 JNE 0x942b8c */
    s3_instruction(c, 0x00942dbdu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00942dbd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00942dc0u, 1u, 0x5full, 0x0ull);
    {   /* 00942dc0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00942dc1u, 1u, 0x5eull, 0x0ull);
    {   /* 00942dc1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00942dc2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00942dc2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00942dc9u, 1u, 0x5bull, 0x0ull);
    {   /* 00942dc9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00942dcau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00942dca LEAVE */
    s3_instruction(c, 0x00942dcbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00942dcb RET */
}
void fn_009437a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009437a1u, 1u, 0x55ull, 0x0ull);
    {   /* 009437a1 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009437a2u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009437a2 MOV EBP,ESP */
    s3_instruction(c, 0x009437a4u, 1u, 0x51ull, 0x0ull);
    {   /* 009437a4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009437a5u, 1u, 0x51ull, 0x0ull);
    {   /* 009437a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009437a6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009437a6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009437a9u, 1u, 0x56ull, 0x0ull);
    {   /* 009437a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009437aau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009437aa MOV ESI,ECX */
    s3_instruction(c, 0x009437acu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 009437ac LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x009437afu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009437af NEG EAX */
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
    s3_instruction(c, 0x009437b1u, 2u, 0xc01bull, 0x0ull);
    {   /* 009437b1 SBB EAX,EAX */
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
    s3_instruction(c, 0x009437b3u, 2u, 0xc123ull, 0x0ull);
    {   /* 009437b3 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009437b5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009437b5 MOV ECX,EAX */
    s3_instruction(c, 0x009437b7u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 009437b7 ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x009437bau, 2u, 0xd9f7ull, 0x0ull);
    {   /* 009437ba NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x009437bcu, 2u, 0xc91bull, 0x0ull);
    {   /* 009437bc SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009437beu, 2u, 0xc823ull, 0x0ull);
    {   /* 009437be AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009437c0u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 009437c0 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x009437c3u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 009437c3 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x009437c6u, 5u, 0x350e8ull, 0x0ull);
    {   /* 009437c6 CALL 0x943b1b */
        c->r[4] -= 4; wr32(c->r[4], 0x9437cbu);
        recomp_call(c, 0x943b1bu);
    }
    s3_verify_return(c, 0x009437cbu);
    s3_instruction(c, 0x009437cbu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 009437cb MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009437ceu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 009437ce MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009437d1u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 009437d1 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x009437d4u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 009437d4 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x009437d7u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009437d7 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x009437dau, 5u, 0xffd2edede8ull, 0x0ull);
    {   /* 009437da CALL 0x6725cc */
        c->r[4] -= 4; wr32(c->r[4], 0x9437dfu);
        recomp_call(c, 0x6725ccu);
    }
    s3_verify_return(c, 0x009437dfu);
    s3_instruction(c, 0x009437dfu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009437df MOV EAX,ESI */
    s3_instruction(c, 0x009437e1u, 1u, 0x5eull, 0x0ull);
    {   /* 009437e1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009437e2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009437e2 LEAVE */
    s3_instruction(c, 0x009437e3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009437e3 RET 0x4 */
}
void fn_00943894(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00943894u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00943894 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00943897u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00943897 RET */
}
void fn_00943b38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00943b38u, 1u, 0x56ull, 0x0ull);
    {   /* 00943b38 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00943b39u, 1u, 0x57ull, 0x0ull);
    {   /* 00943b39 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00943b3au, 5u, 0x72be8ull, 0x0ull);
    {   /* 00943b3a CALL 0x94426a */
        c->r[4] -= 4; wr32(c->r[4], 0x943b3fu);
        CALL_FN(0094426a);
    }
    s3_verify_return(c, 0x00943b3fu);
    s3_instruction(c, 0x00943b3fu, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00943b3f MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00943b43u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00943b43 MOV ECX,EDI */
    s3_instruction(c, 0x00943b45u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00943b45 MOV ESI,EAX */
    s3_instruction(c, 0x00943b47u, 5u, 0xffffffcfe8ull, 0x0ull);
    {   /* 00943b47 CALL 0x943b1b */
        c->r[4] -= 4; wr32(c->r[4], 0x943b4cu);
        recomp_call(c, 0x943b1bu);
    }
    s3_verify_return(c, 0x00943b4cu);
    s3_instruction(c, 0x00943b4cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00943b4c MOV ECX,ESI */
    s3_instruction(c, 0x00943b4eu, 5u, 0xffd2ea79e8ull, 0x0ull);
    {   /* 00943b4e CALL 0x6725cc */
        c->r[4] -= 4; wr32(c->r[4], 0x943b53u);
        recomp_call(c, 0x6725ccu);
    }
    s3_verify_return(c, 0x00943b53u);
    s3_instruction(c, 0x00943b53u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00943b53 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00943b56u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00943b56 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00943b59u, 1u, 0x5full, 0x0ull);
    {   /* 00943b59 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00943b5au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00943b5a MOV EAX,ESI */
    s3_instruction(c, 0x00943b5cu, 1u, 0x5eull, 0x0ull);
    {   /* 00943b5c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00943b5du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00943b5d RET 0x4 */
}
void fn_00943ba9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00943ba9u, 1u, 0x56ull, 0x0ull);
    {   /* 00943ba9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00943baau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00943baa MOV ESI,ECX */
    s3_instruction(c, 0x00943bacu, 4u, 0x47e83ull, 0x0ull);
    {   /* 00943bac CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00943bb0u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00943bbd; }  /* 00943bb0 JE 0x943bbd */
    s3_instruction(c, 0x00943bb2u, 2u, 0x6aull, 0x0ull);
    {   /* 00943bb2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00943bb4u, 5u, 0xeee8ull, 0x0ull);
    {   /* 00943bb4 CALL 0x943ca7 */
        c->r[4] -= 4; wr32(c->r[4], 0x943bb9u);
        recomp_call(c, 0x943ca7u);
    }
    s3_verify_return(c, 0x00943bb9u);
    s3_instruction(c, 0x00943bb9u, 4u, 0x46683ull, 0x0ull);
    {   /* 00943bb9 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00943bbd: ;
    s3_instruction(c, 0x00943bbdu, 1u, 0x5eull, 0x0ull);
    {   /* 00943bbd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00943bbeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00943bbe RET */
}
void fn_00943f24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00943f24u, 1u, 0x56ull, 0x0ull);
    {   /* 00943f24 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00943f25u, 1u, 0x57ull, 0x0ull);
    {   /* 00943f25 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00943f26u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00943f26 MOV EDI,ECX */
    s3_instruction(c, 0x00943f28u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 00943f28 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00943f2bu, 2u, 0xf685ull, 0x0ull);
    {   /* 00943f2b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00943f2du, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00943f72; }  /* 00943f2d JE 0x943f72 */
    s3_instruction(c, 0x00943f2fu, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 00943f2f MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00943f32u, 1u, 0x55ull, 0x0ull);
    {   /* 00943f32 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00943f33u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 00943f33 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x00943f36u, 2u, 0xf53bull, 0x0ull);
    {   /* 00943f36 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00943f38u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00943f5c; }  /* 00943f38 JAE 0x943f5c */
    s3_instruction(c, 0x00943f3au, 1u, 0x53ull, 0x0ull);
    {   /* 00943f3a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00943f3b: ;
    s3_instruction(c, 0x00943f3bu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00943f3b MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00943f3du, 3u, 0x4c683ull, 0x0ull);
    {   /* 00943f3d ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x00943f40u, 2u, 0xc985ull, 0x0ull);
    {   /* 00943f40 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00943f42u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00943f57; }  /* 00943f42 JE 0x943f57 */
L_00943f44: ;
    s3_instruction(c, 0x00943f44u, 2u, 0xc985ull, 0x0ull);
    {   /* 00943f44 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00943f46u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 00943f46 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00943f49u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00943f51; }  /* 00943f49 JE 0x943f51 */
    s3_instruction(c, 0x00943f4bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00943f4b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00943f4du, 2u, 0x16aull, 0x0ull);
    {   /* 00943f4d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00943f4fu, 2u, 0x10ffull, 0x0ull);
    {   /* 00943f4f CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x943f51u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00943f51u);
L_00943f51: ;
    s3_instruction(c, 0x00943f51u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00943f51 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00943f53u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00943f53 MOV ECX,EBX */
    s3_instruction(c, 0x00943f55u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00943f44; }  /* 00943f55 JNE 0x943f44 */
L_00943f57: ;
    s3_instruction(c, 0x00943f57u, 2u, 0xf53bull, 0x0ull);
    {   /* 00943f57 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00943f59u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00943f3b; }  /* 00943f59 JB 0x943f3b */
    s3_instruction(c, 0x00943f5bu, 1u, 0x5bull, 0x0ull);
    {   /* 00943f5b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00943f5c: ;
    s3_instruction(c, 0x00943f5cu, 3u, 0x477ffull, 0x0ull);
    {   /* 00943f5c PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00943f5fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00943f5f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00943f64u, 5u, 0xffabf284e8ull, 0x0ull);
    {   /* 00943f64 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x943f69u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00943f69u);
    s3_instruction(c, 0x00943f69u, 4u, 0x46783ull, 0x0ull);
    {   /* 00943f69 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00943f6du, 4u, 0xc6783ull, 0x0ull);
    {   /* 00943f6d AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00943f71u, 1u, 0x5dull, 0x0ull);
    {   /* 00943f71 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_00943f72: ;
    s3_instruction(c, 0x00943f72u, 1u, 0x5full, 0x0ull);
    {   /* 00943f72 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00943f73u, 1u, 0x5eull, 0x0ull);
    {   /* 00943f73 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00943f74u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00943f74 RET */
}
void fn_009440a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009440a6u, 1u, 0x55ull, 0x0ull);
    {   /* 009440a6 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009440a7u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009440a7 MOV EBP,ESP */
    s3_instruction(c, 0x009440a9u, 1u, 0x53ull, 0x0ull);
    {   /* 009440a9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009440aau, 1u, 0x56ull, 0x0ull);
    {   /* 009440aa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009440abu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009440ab MOV ESI,ECX */
    s3_instruction(c, 0x009440adu, 4u, 0x47e83ull, 0x0ull);
    {   /* 009440ad CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x009440b1u, 1u, 0x57ull, 0x0ull);
    {   /* 009440b1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009440b2u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009440b9; }  /* 009440b2 JNE 0x9440b9 */
    s3_instruction(c, 0x009440b4u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 009440b4 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x009440b7u, 2u, 0xfebull, 0x0ull);
    goto L_009440c8;  /* 009440b7 JMP 0x9440c8 */
L_009440b9: ;
    s3_instruction(c, 0x009440b9u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 009440b9 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x009440bcu, 3u, 0x14463bull, 0x0ull);
    {   /* 009440bc CMP EAX,dword ptr [ESI + 0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009440bfu, 2u, 0x1576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009440d6; }  /* 009440bf JBE 0x9440d6 */
    s3_instruction(c, 0x009440c1u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 009440c1 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x009440c4u, 4u, 0x100448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] + 0x1u);  /* 009440c4 LEA EAX,dword ptr [EAX + EAX*0x1 + 0x1] */
L_009440c8: ;
    s3_instruction(c, 0x009440c8u, 2u, 0xc085ull, 0x0ull);
    {   /* 009440c8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009440cau, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009440d6; }  /* 009440ca JE 0x9440d6 */
    s3_instruction(c, 0x009440ccu, 2u, 0x6aull, 0x0ull);
    {   /* 009440cc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009440ceu, 1u, 0x50ull, 0x0ull);
    {   /* 009440ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009440cfu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009440cf MOV ECX,ESI */
    s3_instruction(c, 0x009440d1u, 5u, 0x24cfe8ull, 0x0ull);
    {   /* 009440d1 CALL 0x9465a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9440d6u);
        CALL_FN(009465a5);
    }
    s3_verify_return(c, 0x009440d6u);
L_009440d6: ;
    s3_instruction(c, 0x009440d6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009440d6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009440d9u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009440d9 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009440dbu, 2u, 0x56aull, 0x0ull);
    {   /* 009440db PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009440ddu, 1u, 0x50ull, 0x0ull);
    {   /* 009440dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009440deu, 5u, 0x11cf21e8ull, 0x0ull);
    {   /* 009440de CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x9440e3u);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x009440e3u);
    s3_instruction(c, 0x009440e3u, 2u, 0xd233ull, 0x0ull);
    {   /* 009440e3 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009440e5u, 3u, 0x876f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0x8u))), 0x9440e5u);  /* 009440e5 DIV dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x009440e8u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 009440e8 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009440ebu, 3u, 0x903c8bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + c->r[2] * 4u));  /* 009440eb MOV EDI,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x009440eeu, 2u, 0xff85ull, 0x0ull);
    {   /* 009440ee TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009440f0u, 1u, 0x59ull, 0x0ull);
    {   /* 009440f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009440f1u, 1u, 0x59ull, 0x0ull);
    {   /* 009440f1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009440f2u, 3u, 0x901c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[2] * 4u);  /* 009440f2 LEA EBX,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x009440f5u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00944108; }  /* 009440f5 JE 0x944108 */
    s3_instruction(c, 0x009440f7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009440f7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009440fau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009440fa MOV EAX,dword ptr [EAX] */
L_009440fc: ;
    s3_instruction(c, 0x009440fcu, 3u, 0x84739ull, 0x0ull);
    {   /* 009440fc CMP dword ptr [EDI + 0x8],EAX */
        uint32_t ad_ = (c->r[7] + 0x8u);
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
    s3_instruction(c, 0x009440ffu, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094413b; }  /* 009440ff JE 0x94413b */
    s3_instruction(c, 0x00944101u, 3u, 0x47f8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x4u));  /* 00944101 MOV EDI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00944104u, 2u, 0xff85ull, 0x0ull);
    {   /* 00944104 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00944106u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009440fc; }  /* 00944106 JNE 0x9440fc */
L_00944108: ;
    s3_instruction(c, 0x00944108u, 3u, 0xc46ffull, 0x0ull);
    {   /* 00944108 INC dword ptr [ESI + 0xc] */
        uint32_t ad_ = (c->r[6] + 0xcu);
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
    s3_instruction(c, 0x0094410bu, 6u, 0xbf69ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69ecu);  /* 0094410b MOV ECX,dword ptr [0xbf69ec] */
    s3_instruction(c, 0x00944111u, 5u, 0x266de8ull, 0x0ull);
    {   /* 00944111 CALL 0x946783 */
        c->r[4] -= 4; wr32(c->r[4], 0x944116u);
        CALL_FN(00946783);
    }
    s3_verify_return(c, 0x00944116u);
    s3_instruction(c, 0x00944116u, 2u, 0xc085ull, 0x0ull);
    {   /* 00944116 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00944118u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094415d; }  /* 00944118 JE 0x94415d */
    s3_instruction(c, 0x0094411au, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0094411a MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x0094411cu, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 0094411c MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x0094411fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0094411f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00944122u, 6u, 0xb3d11c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3d11cu));  /* 00944122 MOV dword ptr [EAX],0xb3d11c */
    s3_instruction(c, 0x00944128u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 00944128 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x0094412au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0094412a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0094412du, 4u, 0x106083ull, 0x0ull);
    {   /* 0094412d AND dword ptr [EAX + 0x10],0x0 */
        uint32_t ad_ = (c->r[0] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00944131u, 6u, 0xb3d11800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3d118u));  /* 00944131 MOV dword ptr [EAX],0xb3d118 */
    s3_instruction(c, 0x00944137u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00944137 MOV ESI,EAX */
    s3_instruction(c, 0x00944139u, 2u, 0x24ebull, 0x0ull);
    goto L_0094415f;  /* 00944139 JMP 0x94415f */
L_0094413b: ;
    s3_instruction(c, 0x0094413bu, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 0094413b MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0094413eu, 2u, 0xdb85ull, 0x0ull);
    {   /* 0094413e TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00944140u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00944159; }  /* 00944140 JE 0x944159 */
    s3_instruction(c, 0x00944142u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00944142 MOV ECX,EBX */
    s3_instruction(c, 0x00944144u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00944144 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00944147u, 5u, 0xfffff9cfe8ull, 0x0ull);
    {   /* 00944147 CALL 0x943b1b */
        c->r[4] -= 4; wr32(c->r[4], 0x94414cu);
        recomp_call(c, 0x943b1bu);
    }
    s3_verify_return(c, 0x0094414cu);
    s3_instruction(c, 0x0094414cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0094414c MOV ECX,ESI */
    s3_instruction(c, 0x0094414eu, 5u, 0xffd2e479e8ull, 0x0ull);
    {   /* 0094414e CALL 0x6725cc */
        c->r[4] -= 4; wr32(c->r[4], 0x944153u);
        recomp_call(c, 0x6725ccu);
    }
    s3_verify_return(c, 0x00944153u);
    s3_instruction(c, 0x00944153u, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 00944153 MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00944156u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00944156 MOV dword ptr [ESI + 0x4],EAX */
L_00944159: ;
    s3_instruction(c, 0x00944159u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00944159 MOV EAX,EDI */
    s3_instruction(c, 0x0094415bu, 2u, 0x25ebull, 0x0ull);
    goto L_00944182;  /* 0094415b JMP 0x944182 */
L_0094415d: ;
    s3_instruction(c, 0x0094415du, 2u, 0xf633ull, 0x0ull);
    {   /* 0094415d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0094415f: ;
    s3_instruction(c, 0x0094415fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0094415f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00944162u, 2u, 0xc985ull, 0x0ull);
    {   /* 00944162 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00944164u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094417e; }  /* 00944164 JE 0x94417e */
    s3_instruction(c, 0x00944166u, 3u, 0xc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xcu);  /* 00944166 LEA EDI,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00944169u, 5u, 0xfffff9ade8ull, 0x0ull);
    {   /* 00944169 CALL 0x943b1b */
        c->r[4] -= 4; wr32(c->r[4], 0x94416eu);
        recomp_call(c, 0x943b1bu);
    }
    s3_verify_return(c, 0x0094416eu);
    s3_instruction(c, 0x0094416eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0094416e MOV ECX,EDI */
    s3_instruction(c, 0x00944170u, 5u, 0xffd2e457e8ull, 0x0ull);
    {   /* 00944170 CALL 0x6725cc */
        c->r[4] -= 4; wr32(c->r[4], 0x944175u);
        recomp_call(c, 0x6725ccu);
    }
    s3_verify_return(c, 0x00944175u);
    s3_instruction(c, 0x00944175u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00944175 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00944178u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00944178 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0094417bu, 3u, 0x44789ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 0094417b MOV dword ptr [EDI + 0x4],EAX */
L_0094417e: ;
    s3_instruction(c, 0x0094417eu, 2u, 0x3389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[6]));  /* 0094417e MOV dword ptr [EBX],ESI */
    s3_instruction(c, 0x00944180u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00944180 MOV EAX,ESI */
L_00944182: ;
    s3_instruction(c, 0x00944182u, 1u, 0x5full, 0x0ull);
    {   /* 00944182 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00944183u, 1u, 0x5eull, 0x0ull);
    {   /* 00944183 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00944184u, 1u, 0x5bull, 0x0ull);
    {   /* 00944184 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00944185u, 1u, 0x5dull, 0x0ull);
    {   /* 00944185 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00944186u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00944186 RET 0x8 */
}
void fn_00944219(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00944219u, 1u, 0x56ull, 0x0ull);
    {   /* 00944219 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094421au, 1u, 0x57ull, 0x0ull);
    {   /* 0094421a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094421bu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0094421b MOV EDI,ECX */
    s3_instruction(c, 0x0094421du, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 0094421d MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00944220u, 2u, 0xf685ull, 0x0ull);
    {   /* 00944220 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00944222u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00944267; }  /* 00944222 JE 0x944267 */
    s3_instruction(c, 0x00944224u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 00944224 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00944227u, 1u, 0x55ull, 0x0ull);
    {   /* 00944227 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00944228u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 00944228 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x0094422bu, 2u, 0xf53bull, 0x0ull);
    {   /* 0094422b CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094422du, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00944251; }  /* 0094422d JAE 0x944251 */
    s3_instruction(c, 0x0094422fu, 1u, 0x53ull, 0x0ull);
    {   /* 0094422f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00944230: ;
    s3_instruction(c, 0x00944230u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00944230 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00944232u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00944232 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x00944235u, 2u, 0xc985ull, 0x0ull);
    {   /* 00944235 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00944237u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094424c; }  /* 00944237 JE 0x94424c */
L_00944239: ;
    s3_instruction(c, 0x00944239u, 2u, 0xc985ull, 0x0ull);
    {   /* 00944239 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094423bu, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 0094423b MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0094423eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00944246; }  /* 0094423e JE 0x944246 */
    s3_instruction(c, 0x00944240u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00944240 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00944242u, 2u, 0x16aull, 0x0ull);
    {   /* 00944242 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00944244u, 2u, 0x10ffull, 0x0ull);
    {   /* 00944244 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x944246u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00944246u);
L_00944246: ;
    s3_instruction(c, 0x00944246u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00944246 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00944248u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00944248 MOV ECX,EBX */
    s3_instruction(c, 0x0094424au, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00944239; }  /* 0094424a JNE 0x944239 */
L_0094424c: ;
    s3_instruction(c, 0x0094424cu, 2u, 0xf53bull, 0x0ull);
    {   /* 0094424c CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094424eu, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00944230; }  /* 0094424e JB 0x944230 */
    s3_instruction(c, 0x00944250u, 1u, 0x5bull, 0x0ull);
    {   /* 00944250 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00944251: ;
    s3_instruction(c, 0x00944251u, 3u, 0x477ffull, 0x0ull);
    {   /* 00944251 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00944254u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00944254 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00944259u, 5u, 0xffabef8fe8ull, 0x0ull);
    {   /* 00944259 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x94425eu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0094425eu);
    s3_instruction(c, 0x0094425eu, 4u, 0x46783ull, 0x0ull);
    {   /* 0094425e AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00944262u, 4u, 0xc6783ull, 0x0ull);
    {   /* 00944262 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00944266u, 1u, 0x5dull, 0x0ull);
    {   /* 00944266 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_00944267: ;
    s3_instruction(c, 0x00944267u, 1u, 0x5full, 0x0ull);
    {   /* 00944267 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00944268u, 1u, 0x5eull, 0x0ull);
    {   /* 00944268 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00944269u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00944269 RET */
}
void fn_0094426a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0094426au, 1u, 0x56ull, 0x0ull);
    {   /* 0094426a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094426bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0094426b MOV ESI,ECX */
    s3_instruction(c, 0x0094426du, 2u, 0x6aull, 0x0ull);
    {   /* 0094426d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094426fu, 3u, 0x1076ffull, 0x0ull);
    {   /* 0094426f PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00944272u, 5u, 0x23fde8ull, 0x0ull);
    {   /* 00944272 CALL 0x946674 */
        c->r[4] -= 4; wr32(c->r[4], 0x944277u);
        CALL_FN(00946674);
    }
    s3_verify_return(c, 0x00944277u);
    s3_instruction(c, 0x00944277u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00944277 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0094427au, 2u, 0xc985ull, 0x0ull);
    {   /* 0094427a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094427cu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00944283; }  /* 0094427c JNE 0x944283 */
    s3_instruction(c, 0x0094427eu, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 0094427e MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x00944281u, 2u, 0x20ebull, 0x0ull);
    goto L_009442a3;  /* 00944281 JMP 0x9442a3 */
L_00944283: ;
    s3_instruction(c, 0x00944283u, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 00944283 LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00944286u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00944286 NEG EAX */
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
    s3_instruction(c, 0x00944288u, 2u, 0xc01bull, 0x0ull);
    {   /* 00944288 SBB EAX,EAX */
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
    s3_instruction(c, 0x0094428au, 2u, 0xc223ull, 0x0ull);
    {   /* 0094428a AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094428cu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0094428c MOV EDX,ECX */
    s3_instruction(c, 0x0094428eu, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0094428e ADD ECX,-0x10 */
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
    s3_instruction(c, 0x00944291u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00944291 NEG EDX */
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
    s3_instruction(c, 0x00944293u, 2u, 0xd21bull, 0x0ull);
    {   /* 00944293 SBB EDX,EDX */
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
    s3_instruction(c, 0x00944295u, 2u, 0xd123ull, 0x0ull);
    {   /* 00944295 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00944297u, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 00944297 MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x0094429au, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 0094429a LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0094429du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0094429d NEG EAX */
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
    s3_instruction(c, 0x0094429fu, 2u, 0xc01bull, 0x0ull);
    {   /* 0094429f SBB EAX,EAX */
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
    s3_instruction(c, 0x009442a1u, 2u, 0xc123ull, 0x0ull);
    {   /* 009442a1 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009442a3: ;
    s3_instruction(c, 0x009442a3u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 009442a3 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x009442a6u, 1u, 0x5eull, 0x0ull);
    {   /* 009442a6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009442a7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009442a7 RET */
}
void fn_009443ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009443bau, 1u, 0x56ull, 0x0ull);
    {   /* 009443ba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009443bbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009443bb MOV ESI,ECX */
    s3_instruction(c, 0x009443bdu, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 009443bd MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x009443c0u, 2u, 0xc085ull, 0x0ull);
    {   /* 009443c0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009443c2u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_009443e6; }  /* 009443c2 JE 0x9443e6 */
    s3_instruction(c, 0x009443c4u, 1u, 0x57ull, 0x0ull);
    {   /* 009443c4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009443c5: ;
    s3_instruction(c, 0x009443c5u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 009443c5 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x009443c8u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009443c8 NEG EAX */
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
    s3_instruction(c, 0x009443cau, 2u, 0xc01bull, 0x0ull);
    {   /* 009443ca SBB EAX,EAX */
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
    s3_instruction(c, 0x009443ccu, 2u, 0xc123ull, 0x0ull);
    {   /* 009443cc AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009443ceu, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 009443ce MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009443d1u, 1u, 0x50ull, 0x0ull);
    {   /* 009443d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009443d2u, 5u, 0xffabe957e8ull, 0x0ull);
    {   /* 009443d2 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x9443d7u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x009443d7u);
    s3_instruction(c, 0x009443d7u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 009443d7 MOV EAX,EDI */
    s3_instruction(c, 0x009443d9u, 3u, 0x10c783ull, 0x0ull);
    {   /* 009443d9 ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x009443dcu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009443dc NEG EAX */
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
    s3_instruction(c, 0x009443deu, 2u, 0xc01bull, 0x0ull);
    {   /* 009443de SBB EAX,EAX */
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
    s3_instruction(c, 0x009443e0u, 2u, 0xc723ull, 0x0ull);
    {   /* 009443e0 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009443e2u, 1u, 0x59ull, 0x0ull);
    {   /* 009443e2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009443e3u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009443c5; }  /* 009443e3 JNE 0x9443c5 */
    s3_instruction(c, 0x009443e5u, 1u, 0x5full, 0x0ull);
    {   /* 009443e5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_009443e6: ;
    s3_instruction(c, 0x009443e6u, 4u, 0x106683ull, 0x0ull);
    {   /* 009443e6 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009443eau, 4u, 0xc6683ull, 0x0ull);
    {   /* 009443ea AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009443eeu, 4u, 0x86683ull, 0x0ull);
    {   /* 009443ee AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009443f2u, 1u, 0x5eull, 0x0ull);
    {   /* 009443f2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009443f3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009443f3 RET */
}
void fn_00944432(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00944432u, 1u, 0x56ull, 0x0ull);
    {   /* 00944432 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00944433u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00944433 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00944437u, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 00944437 LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x0094443au, 2u, 0xdef7ull, 0x0ull);
    {   /* 0094443a NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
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
    s3_instruction(c, 0x0094443cu, 2u, 0xf61bull, 0x0ull);
    {   /* 0094443c SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094443eu, 2u, 0xf023ull, 0x0ull);
    {   /* 0094443e AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00944440u, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 00944440 MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00944443u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00944443 MOV EAX,EDX */
    s3_instruction(c, 0x00944445u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00944445 NEG EAX */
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
    s3_instruction(c, 0x00944447u, 1u, 0x57ull, 0x0ull);
    {   /* 00944447 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00944448u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 00944448 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x0094444bu, 2u, 0xc01bull, 0x0ull);
    {   /* 0094444b SBB EAX,EAX */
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
    s3_instruction(c, 0x0094444du, 2u, 0xc785ull, 0x0ull);
    {   /* 0094444d TEST EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094444fu, 2u, 0x4b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094449c; }  /* 0094444f JNE 0x94449c */
    s3_instruction(c, 0x00944451u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00944451 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00944454u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00944454 MOV EDX,EAX */
    s3_instruction(c, 0x00944456u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00944456 NEG EDX */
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
    s3_instruction(c, 0x00944458u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00944458 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0094445bu, 2u, 0xd21bull, 0x0ull);
    {   /* 0094445b SBB EDX,EDX */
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
    s3_instruction(c, 0x0094445du, 2u, 0xd785ull, 0x0ull);
    {   /* 0094445d TEST EDI,EDX */
        uint32_t r_ = (c->r[7] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094445fu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094446e; }  /* 0094445f JNE 0x94446e */
    s3_instruction(c, 0x00944461u, 4u, 0x106183ull, 0x0ull);
    {   /* 00944461 AND dword ptr [ECX + 0x10],0x0 */
        uint32_t ad_ = (c->r[1] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00944465u, 4u, 0xc6183ull, 0x0ull);
    {   /* 00944465 AND dword ptr [ECX + 0xc],0x0 */
        uint32_t ad_ = (c->r[1] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00944469u, 5u, 0xc7e9ull, 0x0ull);
    goto L_00944535;  /* 00944469 JMP 0x944535 */
L_0094446e: ;
    s3_instruction(c, 0x0094446eu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0094446e MOV EDX,EAX */
    s3_instruction(c, 0x00944470u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00944470 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00944473u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00944473 NEG EDX */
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
    s3_instruction(c, 0x00944475u, 2u, 0xd21bull, 0x0ull);
    {   /* 00944475 SBB EDX,EDX */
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
    s3_instruction(c, 0x00944477u, 2u, 0xd023ull, 0x0ull);
    {   /* 00944477 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00944479u, 3u, 0xc5189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 00944479 MOV dword ptr [ECX + 0xc],EDX */
    s3_instruction(c, 0x0094447cu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0094447c MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0094447fu, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 0094447f LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00944482u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00944482 NEG EAX */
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
    s3_instruction(c, 0x00944484u, 2u, 0xc01bull, 0x0ull);
    {   /* 00944484 SBB EAX,EAX */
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
    s3_instruction(c, 0x00944486u, 2u, 0xc223ull, 0x0ull);
    {   /* 00944486 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00944488u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00944488 MOV EDX,EAX */
    s3_instruction(c, 0x0094448au, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0094448a ADD EAX,-0x10 */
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
    s3_instruction(c, 0x0094448du, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0094448d NEG EDX */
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
    s3_instruction(c, 0x0094448fu, 2u, 0xd21bull, 0x0ull);
    {   /* 0094448f SBB EDX,EDX */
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
    s3_instruction(c, 0x00944491u, 2u, 0xd023ull, 0x0ull);
    {   /* 00944491 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00944493u, 4u, 0x86283ull, 0x0ull);
    {   /* 00944493 AND dword ptr [EDX + 0x8],0x0 */
        uint32_t ad_ = (c->r[2] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00944497u, 5u, 0x99e9ull, 0x0ull);
    goto L_00944535;  /* 00944497 JMP 0x944535 */
L_0094449c: ;
    s3_instruction(c, 0x0094449cu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0094449c MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0094449fu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0094449f MOV EDI,EAX */
    s3_instruction(c, 0x009444a1u, 2u, 0xdff7ull, 0x0ull);
    {   /* 009444a1 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x009444a3u, 1u, 0x53ull, 0x0ull);
    {   /* 009444a3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009444a4u, 3u, 0x10588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x10u);  /* 009444a4 LEA EBX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x009444a7u, 2u, 0xff1bull, 0x0ull);
    {   /* 009444a7 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009444a9u, 2u, 0xfb85ull, 0x0ull);
    {   /* 009444a9 TEST EBX,EDI */
        uint32_t r_ = (c->r[3] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009444abu, 1u, 0x5bull, 0x0ull);
    {   /* 009444ab POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009444acu, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009444d9; }  /* 009444ac JNE 0x9444d9 */
    s3_instruction(c, 0x009444aeu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 009444ae MOV EAX,EDX */
    s3_instruction(c, 0x009444b0u, 3u, 0x10c283ull, 0x0ull);
    {   /* 009444b0 ADD EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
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
    s3_instruction(c, 0x009444b3u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009444b3 NEG EAX */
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
    s3_instruction(c, 0x009444b5u, 2u, 0xc01bull, 0x0ull);
    {   /* 009444b5 SBB EAX,EAX */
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
    s3_instruction(c, 0x009444b7u, 2u, 0xc223ull, 0x0ull);
    {   /* 009444b7 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009444b9u, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 009444b9 MOV dword ptr [ECX + 0x10],EAX */
    s3_instruction(c, 0x009444bcu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 009444bc MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x009444bfu, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 009444bf LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x009444c2u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009444c2 NEG EAX */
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
    s3_instruction(c, 0x009444c4u, 2u, 0xc01bull, 0x0ull);
    {   /* 009444c4 SBB EAX,EAX */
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
    s3_instruction(c, 0x009444c6u, 2u, 0xc223ull, 0x0ull);
    {   /* 009444c6 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009444c8u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 009444c8 MOV EDX,EAX */
    s3_instruction(c, 0x009444cau, 3u, 0xf0c083ull, 0x0ull);
    {   /* 009444ca ADD EAX,-0x10 */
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
    s3_instruction(c, 0x009444cdu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 009444cd NEG EDX */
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
    s3_instruction(c, 0x009444cfu, 2u, 0xd21bull, 0x0ull);
    {   /* 009444cf SBB EDX,EDX */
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
    s3_instruction(c, 0x009444d1u, 2u, 0xd023ull, 0x0ull);
    {   /* 009444d1 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009444d3u, 4u, 0x46283ull, 0x0ull);
    {   /* 009444d3 AND dword ptr [EDX + 0x4],0x0 */
        uint32_t ad_ = (c->r[2] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009444d7u, 2u, 0x5cebull, 0x0ull);
    goto L_00944535;  /* 009444d7 JMP 0x944535 */
L_009444d9: ;
    s3_instruction(c, 0x009444d9u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 009444d9 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x009444dcu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009444dc NEG EAX */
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
    s3_instruction(c, 0x009444deu, 2u, 0xc01bull, 0x0ull);
    {   /* 009444de SBB EAX,EAX */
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
    s3_instruction(c, 0x009444e0u, 2u, 0xc723ull, 0x0ull);
    {   /* 009444e0 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009444e2u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 009444e2 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x009444e5u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 009444e5 NEG EDX */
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
    s3_instruction(c, 0x009444e7u, 2u, 0xd21bull, 0x0ull);
    {   /* 009444e7 SBB EDX,EDX */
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
    s3_instruction(c, 0x009444e9u, 2u, 0xd723ull, 0x0ull);
    {   /* 009444e9 AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009444ebu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009444eb MOV EDI,EAX */
    s3_instruction(c, 0x009444edu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 009444ed ADD EAX,-0x10 */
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
    s3_instruction(c, 0x009444f0u, 2u, 0xdff7ull, 0x0ull);
    {   /* 009444f0 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x009444f2u, 2u, 0xff1bull, 0x0ull);
    {   /* 009444f2 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009444f4u, 2u, 0xf823ull, 0x0ull);
    {   /* 009444f4 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009444f6u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 009444f6 MOV EAX,EDX */
    s3_instruction(c, 0x009444f8u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 009444f8 ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x009444fbu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009444fb NEG EAX */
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
    s3_instruction(c, 0x009444fdu, 2u, 0xc01bull, 0x0ull);
    {   /* 009444fd SBB EAX,EAX */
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
    s3_instruction(c, 0x009444ffu, 2u, 0xc223ull, 0x0ull);
    {   /* 009444ff AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00944501u, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 00944501 MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x00944504u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00944504 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00944507u, 3u, 0x4568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 00944507 MOV EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0094450au, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 0094450a LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0094450du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0094450d NEG EAX */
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
    s3_instruction(c, 0x0094450fu, 2u, 0xc01bull, 0x0ull);
    {   /* 0094450f SBB EAX,EAX */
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
    s3_instruction(c, 0x00944511u, 2u, 0xc723ull, 0x0ull);
    {   /* 00944511 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00944513u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 00944513 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x00944516u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00944516 NEG EDX */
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
    s3_instruction(c, 0x00944518u, 2u, 0xd21bull, 0x0ull);
    {   /* 00944518 SBB EDX,EDX */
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
    s3_instruction(c, 0x0094451au, 2u, 0xd723ull, 0x0ull);
    {   /* 0094451a AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094451cu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0094451c MOV EDI,EAX */
    s3_instruction(c, 0x0094451eu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0094451e ADD EAX,-0x10 */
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
    s3_instruction(c, 0x00944521u, 2u, 0xdff7ull, 0x0ull);
    {   /* 00944521 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x00944523u, 2u, 0xff1bull, 0x0ull);
    {   /* 00944523 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00944525u, 2u, 0xf823ull, 0x0ull);
    {   /* 00944525 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00944527u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00944527 MOV EAX,EDX */
    s3_instruction(c, 0x00944529u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 00944529 ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0094452cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0094452c NEG EAX */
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
    s3_instruction(c, 0x0094452eu, 2u, 0xc01bull, 0x0ull);
    {   /* 0094452e SBB EAX,EAX */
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
    s3_instruction(c, 0x00944530u, 2u, 0xc223ull, 0x0ull);
    {   /* 00944530 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00944532u, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 00944532 MOV dword ptr [EAX + 0x8],EDI */
L_00944535: ;
    s3_instruction(c, 0x00944535u, 3u, 0x849ffull, 0x0ull);
    {   /* 00944535 DEC dword ptr [ECX + 0x8] */
        uint32_t ad_ = (c->r[1] + 0x8u);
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
    s3_instruction(c, 0x00944538u, 1u, 0x56ull, 0x0ull);
    {   /* 00944538 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00944539u, 5u, 0xffabe7f0e8ull, 0x0ull);
    {   /* 00944539 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x94453eu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x0094453eu);
    s3_instruction(c, 0x0094453eu, 1u, 0x59ull, 0x0ull);
    {   /* 0094453e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094453fu, 1u, 0x5full, 0x0ull);
    {   /* 0094453f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00944540u, 1u, 0x5eull, 0x0ull);
    {   /* 00944540 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00944541u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00944541 RET 0x4 */
}
void fn_00944544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00944544u, 1u, 0x56ull, 0x0ull);
    {   /* 00944544 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00944545u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00944545 MOV ESI,ECX */
    s3_instruction(c, 0x00944547u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00944547 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0094454au, 2u, 0xc085ull, 0x0ull);
    {   /* 0094454a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094454cu, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00944570; }  /* 0094454c JE 0x944570 */
    s3_instruction(c, 0x0094454eu, 1u, 0x57ull, 0x0ull);
    {   /* 0094454e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0094454f: ;
    s3_instruction(c, 0x0094454fu, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 0094454f LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00944552u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00944552 NEG EAX */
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
    s3_instruction(c, 0x00944554u, 2u, 0xc01bull, 0x0ull);
    {   /* 00944554 SBB EAX,EAX */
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
    s3_instruction(c, 0x00944556u, 2u, 0xc123ull, 0x0ull);
    {   /* 00944556 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00944558u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00944558 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0094455bu, 1u, 0x50ull, 0x0ull);
    {   /* 0094455b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094455cu, 5u, 0xffabe7cde8ull, 0x0ull);
    {   /* 0094455c CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x944561u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00944561u);
    s3_instruction(c, 0x00944561u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00944561 MOV EAX,EDI */
    s3_instruction(c, 0x00944563u, 3u, 0x10c783ull, 0x0ull);
    {   /* 00944563 ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x00944566u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00944566 NEG EAX */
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
    s3_instruction(c, 0x00944568u, 2u, 0xc01bull, 0x0ull);
    {   /* 00944568 SBB EAX,EAX */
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
    s3_instruction(c, 0x0094456au, 2u, 0xc723ull, 0x0ull);
    {   /* 0094456a AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094456cu, 1u, 0x59ull, 0x0ull);
    {   /* 0094456c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094456du, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0094454f; }  /* 0094456d JNE 0x94454f */
    s3_instruction(c, 0x0094456fu, 1u, 0x5full, 0x0ull);
    {   /* 0094456f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00944570: ;
    s3_instruction(c, 0x00944570u, 4u, 0x106683ull, 0x0ull);
    {   /* 00944570 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00944574u, 4u, 0xc6683ull, 0x0ull);
    {   /* 00944574 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00944578u, 4u, 0x86683ull, 0x0ull);
    {   /* 00944578 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094457cu, 1u, 0x5eull, 0x0ull);
    {   /* 0094457c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0094457du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0094457d RET */
}
void fn_009446ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009446ceu, 1u, 0x56ull, 0x0ull);
    {   /* 009446ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009446cfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009446cf MOV ESI,ECX */
    s3_instruction(c, 0x009446d1u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 009446d1 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x009446d4u, 2u, 0xc085ull, 0x0ull);
    {   /* 009446d4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009446d6u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_009446fa; }  /* 009446d6 JE 0x9446fa */
    s3_instruction(c, 0x009446d8u, 1u, 0x57ull, 0x0ull);
    {   /* 009446d8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009446d9: ;
    s3_instruction(c, 0x009446d9u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 009446d9 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x009446dcu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009446dc NEG EAX */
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
    s3_instruction(c, 0x009446deu, 2u, 0xc01bull, 0x0ull);
    {   /* 009446de SBB EAX,EAX */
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
    s3_instruction(c, 0x009446e0u, 2u, 0xc123ull, 0x0ull);
    {   /* 009446e0 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009446e2u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 009446e2 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009446e5u, 1u, 0x50ull, 0x0ull);
    {   /* 009446e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009446e6u, 5u, 0xffabe643e8ull, 0x0ull);
    {   /* 009446e6 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x9446ebu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x009446ebu);
    s3_instruction(c, 0x009446ebu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 009446eb MOV EAX,EDI */
    s3_instruction(c, 0x009446edu, 3u, 0x10c783ull, 0x0ull);
    {   /* 009446ed ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x009446f0u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009446f0 NEG EAX */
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
    s3_instruction(c, 0x009446f2u, 2u, 0xc01bull, 0x0ull);
    {   /* 009446f2 SBB EAX,EAX */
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
    s3_instruction(c, 0x009446f4u, 2u, 0xc723ull, 0x0ull);
    {   /* 009446f4 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009446f6u, 1u, 0x59ull, 0x0ull);
    {   /* 009446f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009446f7u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009446d9; }  /* 009446f7 JNE 0x9446d9 */
    s3_instruction(c, 0x009446f9u, 1u, 0x5full, 0x0ull);
    {   /* 009446f9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_009446fa: ;
    s3_instruction(c, 0x009446fau, 4u, 0x106683ull, 0x0ull);
    {   /* 009446fa AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009446feu, 4u, 0xc6683ull, 0x0ull);
    {   /* 009446fe AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00944702u, 4u, 0x86683ull, 0x0ull);
    {   /* 00944702 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00944706u, 1u, 0x5eull, 0x0ull);
    {   /* 00944706 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00944707u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00944707 RET */
}
static void body_009465a5(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x946649u: goto L_00946649;
    default: break;
    }
    s3_instruction(c, 0x009465a5u, 1u, 0x55ull, 0x0ull);
    {   /* 009465a5 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009465a6u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009465a6 MOV EBP,ESP */
    s3_instruction(c, 0x009465a8u, 1u, 0x51ull, 0x0ull);
    {   /* 009465a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009465a9u, 1u, 0x51ull, 0x0ull);
    {   /* 009465a9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009465aau, 1u, 0x53ull, 0x0ull);
    {   /* 009465aa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009465abu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 009465ab MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009465aeu, 1u, 0x56ull, 0x0ull);
    {   /* 009465ae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009465afu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009465af MOV ESI,ECX */
    s3_instruction(c, 0x009465b1u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 009465b1 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x009465b4u, 2u, 0xc33bull, 0x0ull);
    {   /* 009465b4 CMP EAX,EBX */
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
    s3_instruction(c, 0x009465b6u, 1u, 0x57ull, 0x0ull);
    {   /* 009465b6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009465b7u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009465c3; }  /* 009465b7 JNE 0x9465c3 */
    s3_instruction(c, 0x009465b9u, 4u, 0x47e83ull, 0x0ull);
    {   /* 009465b9 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x009465bdu, 6u, 0x86850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00946649; }  /* 009465bd JNE 0x946649 */
L_009465c3: ;
    s3_instruction(c, 0x009465c3u, 3u, 0x47e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 009465c3 MOV EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009465c6u, 3u, 0xc75ffull, 0x0ull);
    {   /* 009465c6 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009465c9u, 3u, 0x87048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[0] * 4u);  /* 009465c9 LEA EAX,dword ptr [EDI + EAX*0x4] */
    s3_instruction(c, 0x009465ccu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009465cc MOV ECX,ESI */
    s3_instruction(c, 0x009465ceu, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 009465ce MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x009465d1u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009465d1 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x009465d4u, 3u, 0x85e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 009465d4 MOV dword ptr [ESI + 0x8],EBX */
    s3_instruction(c, 0x009465d7u, 5u, 0x74e8ull, 0x0ull);
    {   /* 009465d7 CALL 0x946650 */
        c->r[4] -= 4; wr32(c->r[4], 0x9465dcu);
        CALL_FN(00946650);
    }
    s3_verify_return(c, 0x009465dcu);
    s3_instruction(c, 0x009465dcu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 009465dc MOV EAX,EBX */
    s3_instruction(c, 0x009465deu, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 009465de SHL EAX,0x2 */
    s3_instruction(c, 0x009465e1u, 1u, 0x50ull, 0x0ull);
    {   /* 009465e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009465e2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009465e2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009465e7u, 5u, 0xffabca79e8ull, 0x0ull);
    {   /* 009465e7 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9465ecu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009465ecu);
    TAIL_FN2(009465ec); return;
L_00946649: ;
    s3_instruction(c, 0x00946649u, 1u, 0x5full, 0x0ull);
    {   /* 00946649 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0094664au, 1u, 0x5eull, 0x0ull);
    {   /* 0094664a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0094664bu, 1u, 0x5bull, 0x0ull);
    {   /* 0094664b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0094664cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0094664c LEAVE */
    s3_instruction(c, 0x0094664du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0094664d RET 0x8 */
}
void fn_009465a5(X86 *RECOMP_CTX c) { body_009465a5(c, 0u); }
void fn_00946649(X86 *RECOMP_CTX c) { body_009465a5(c, 0x946649u); }
void fn_009465ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009465ecu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 009465ec MOV EBX,EAX */
    s3_instruction(c, 0x009465eeu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009465ee MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009465f1u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 009465f1 SHL EAX,0x2 */
    s3_instruction(c, 0x009465f4u, 1u, 0x50ull, 0x0ull);
    {   /* 009465f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009465f5u, 2u, 0x6aull, 0x0ull);
    {   /* 009465f5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009465f7u, 1u, 0x53ull, 0x0ull);
    {   /* 009465f7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009465f8u, 3u, 0x45e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 009465f8 MOV dword ptr [ESI + 0x4],EBX */
    s3_instruction(c, 0x009465fbu, 5u, 0x11aa40e8ull, 0x0ull);
    {   /* 009465fb CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x946600u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00946600u);
    s3_instruction(c, 0x00946600u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00946600 ADD ESP,0xc */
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
    s3_instruction(c, 0x00946603u, 2u, 0xff85ull, 0x0ull);
    {   /* 00946603 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00946605u, 2u, 0x4274ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00946649); return; }  /* 00946605 JE 0x946649 */
L_00946607: ;
    s3_instruction(c, 0x00946607u, 3u, 0xfc7d3bull, 0x0ull);
    {   /* 00946607 CMP EDI,dword ptr [EBP + -0x4] */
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
    s3_instruction(c, 0x0094660au, 2u, 0x3073ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0094663c; }  /* 0094660a JAE 0x94663c */
    s3_instruction(c, 0x0094660cu, 2u, 0x378bull, 0x0ull);
    c->r[6] = rd32(c->r[7]);  /* 0094660c MOV ESI,dword ptr [EDI] */
    s3_instruction(c, 0x0094660eu, 3u, 0x4c783ull, 0x0ull);
    {   /* 0094660e ADD EDI,0x4 */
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
    s3_instruction(c, 0x00946611u, 2u, 0xf685ull, 0x0ull);
    {   /* 00946611 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00946613u, 2u, 0xf274ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00946607; }  /* 00946613 JE 0x946607 */
L_00946615: ;
    s3_instruction(c, 0x00946615u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00946615 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00946618u, 2u, 0x56aull, 0x0ull);
    {   /* 00946618 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094661au, 1u, 0x50ull, 0x0ull);
    {   /* 0094661a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094661bu, 5u, 0x11a9e4e8ull, 0x0ull);
    {   /* 0094661b CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x946620u);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x00946620u);
    s3_instruction(c, 0x00946620u, 2u, 0xd233ull, 0x0ull);
    {   /* 00946620 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00946622u, 3u, 0x875f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[5] + 0x8u))), 0x946622u);  /* 00946622 DIV dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00946625u, 1u, 0x59ull, 0x0ull);
    {   /* 00946625 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00946626u, 1u, 0x59ull, 0x0ull);
    {   /* 00946626 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00946627u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00946627 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0094662au, 2u, 0xc985ull, 0x0ull);
    {   /* 0094662a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094662cu, 3u, 0x93048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[2] * 4u);  /* 0094662c LEA EAX,dword ptr [EBX + EDX*0x4] */
    s3_instruction(c, 0x0094662fu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0094662f MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00946631u, 3u, 0x45689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[2]));  /* 00946631 MOV dword ptr [ESI + 0x4],EDX */
    s3_instruction(c, 0x00946634u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 00946634 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x00946636u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00946636 MOV ESI,ECX */
    s3_instruction(c, 0x00946638u, 2u, 0xdb75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00946615; }  /* 00946638 JNE 0x946615 */
    s3_instruction(c, 0x0094663au, 2u, 0xcbebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00946607;  /* 0094663a JMP 0x946607 */
L_0094663c: ;
    s3_instruction(c, 0x0094663cu, 3u, 0xf875ffull, 0x0ull);
    {   /* 0094663c PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094663fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0094663f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00946644u, 5u, 0xffabcba4e8ull, 0x0ull);
    {   /* 00946644 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x946649u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00946649u);
    TAIL_FN(00946649); return;
}
void fn_00946650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00946650u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00946650 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00946654u, 2u, 0xc085ull, 0x0ull);
    {   /* 00946654 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00946656u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094665b; }  /* 00946656 JE 0x94665b */
    s3_instruction(c, 0x00946658u, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 00946658 MOV dword ptr [ECX + 0x10],EAX */
L_0094665b: ;
    s3_instruction(c, 0x0094665bu, 3u, 0x10518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 0094665b MOV EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x0094665eu, 3u, 0xffc883ull, 0x0ull);
    {   /* 0094665e OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00946661u, 2u, 0xd03bull, 0x0ull);
    {   /* 00946661 CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00946663u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094666e; }  /* 00946663 JE 0x94666e */
    s3_instruction(c, 0x00946665u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 00946665 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x00946668u, 3u, 0xc2af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[2]);  /* 00946668 IMUL EAX,EDX */
    s3_instruction(c, 0x0094666bu, 3u, 0x7e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x7u);  /* 0094666b SHR EAX,0x7 */
L_0094666e: ;
    s3_instruction(c, 0x0094666eu, 3u, 0x144189ull, 0x0ull);
    wr32((c->r[1] + 0x14u), (uint32_t)(c->r[0]));  /* 0094666e MOV dword ptr [ECX + 0x14],EAX */
    s3_instruction(c, 0x00946671u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00946671 RET 0x4 */
}
void fn_00946674(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00946674u, 1u, 0x56ull, 0x0ull);
    {   /* 00946674 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00946675u, 2u, 0x6aull, 0x0ull);
    {   /* 00946675 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00946677u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00946677 MOV ESI,ECX */
    s3_instruction(c, 0x00946679u, 5u, 0x1e85e8ull, 0x0ull);
    {   /* 00946679 CALL 0x948503 */
        c->r[4] -= 4; wr32(c->r[4], 0x94667eu);
        CALL_FN(00948503);
    }
    s3_verify_return(c, 0x0094667eu);
    s3_instruction(c, 0x0094667eu, 1u, 0x59ull, 0x0ull);
    {   /* 0094667e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094667fu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 0094667f MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00946683u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00946683 MOV EDX,ECX */
    s3_instruction(c, 0x00946685u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 00946685 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x00946688u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00946688 NEG EDX */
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
    s3_instruction(c, 0x0094668au, 2u, 0xd21bull, 0x0ull);
    {   /* 0094668a SBB EDX,EDX */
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
    s3_instruction(c, 0x0094668cu, 2u, 0xd123ull, 0x0ull);
    {   /* 0094668c AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094668eu, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 0094668e MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00946692u, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 00946692 MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x00946695u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00946695 MOV EDX,ECX */
    s3_instruction(c, 0x00946697u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 00946697 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x0094669au, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0094669a NEG EDX */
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
    s3_instruction(c, 0x0094669cu, 2u, 0xd21bull, 0x0ull);
    {   /* 0094669c SBB EDX,EDX */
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
    s3_instruction(c, 0x0094669eu, 2u, 0xd123ull, 0x0ull);
    {   /* 0094669e AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009466a0u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 009466a0 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x009466a3u, 3u, 0x846ffull, 0x0ull);
    {   /* 009466a3 INC dword ptr [ESI + 0x8] */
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
    s3_instruction(c, 0x009466a6u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 009466a6 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x009466a9u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009466a9 NEG EAX */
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
    s3_instruction(c, 0x009466abu, 2u, 0xc01bull, 0x0ull);
    {   /* 009466ab SBB EAX,EAX */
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
    s3_instruction(c, 0x009466adu, 2u, 0xc123ull, 0x0ull);
    {   /* 009466ad AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009466afu, 1u, 0x5eull, 0x0ull);
    {   /* 009466af POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009466b0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009466b0 RET 0x8 */
}
void fn_00946783(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00946783u, 5u, 0xaddbf8b8ull, 0x0ull);
    c->r[0] = 0xaddbf8u;  /* 00946783 MOV EAX,0xaddbf8 */
    s3_instruction(c, 0x00946788u, 5u, 0x11a40be8ull, 0x0ull);
    {   /* 00946788 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x94678du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0094678du);
    s3_instruction(c, 0x0094678du, 1u, 0x51ull, 0x0ull);
    {   /* 0094678d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094678eu, 1u, 0x56ull, 0x0ull);
    {   /* 0094678e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094678fu, 1u, 0x57ull, 0x0ull);
    {   /* 0094678f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00946790u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00946790 MOV EDI,ECX */
    s3_instruction(c, 0x00946792u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00946792 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00946795u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00946795 MOV ECX,ESI */
    s3_instruction(c, 0x00946797u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00946797 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0094679au, 5u, 0xffabc9c7e8ull, 0x0ull);
    {   /* 0094679a CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x94679fu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0094679fu);
    s3_instruction(c, 0x0094679fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0094679f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009467a3u, 3u, 0x14c783ull, 0x0ull);
    {   /* 009467a3 ADD EDI,0x14 */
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
    s3_instruction(c, 0x009467a6u, 3u, 0x3f83ull, 0x0ull);
    {   /* 009467a6 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x009467a9u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009467b8; }  /* 009467a9 JNE 0x9467b8 */
    s3_instruction(c, 0x009467abu, 2u, 0x106aull, 0x0ull);
    {   /* 009467ab PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009467adu, 2u, 0x146aull, 0x0ull);
    {   /* 009467ad PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009467afu, 5u, 0xffabc9e2e8ull, 0x0ull);
    {   /* 009467af CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x9467b4u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x009467b4u);
    s3_instruction(c, 0x009467b4u, 1u, 0x59ull, 0x0ull);
    {   /* 009467b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009467b5u, 1u, 0x59ull, 0x0ull);
    {   /* 009467b5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009467b6u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 009467b6 MOV dword ptr [EDI],EAX */
L_009467b8: ;
    s3_instruction(c, 0x009467b8u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009467b8 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009467bau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009467ba MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009467bcu, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 009467bc MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x009467beu, 3u, 0x44effull, 0x0ull);
    {   /* 009467be DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x009467c1u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009467c6; }  /* 009467c1 JNE 0x9467c6 */
    s3_instruction(c, 0x009467c3u, 3u, 0x2683ull, 0x0ull);
    {   /* 009467c3 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009467c6: ;
    s3_instruction(c, 0x009467c6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009467c6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009467c9u, 1u, 0x5full, 0x0ull);
    {   /* 009467c9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009467cau, 1u, 0x5eull, 0x0ull);
    {   /* 009467ca POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009467cbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009467cb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009467d2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009467d2 LEAVE */
    s3_instruction(c, 0x009467d3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009467d3 RET */
}
void fn_00948503(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00948503u, 5u, 0xaddc22b8ull, 0x0ull);
    c->r[0] = 0xaddc22u;  /* 00948503 MOV EAX,0xaddc22 */
    s3_instruction(c, 0x00948508u, 5u, 0x11868be8ull, 0x0ull);
    {   /* 00948508 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x94850du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0094850du);
    s3_instruction(c, 0x0094850du, 1u, 0x51ull, 0x0ull);
    {   /* 0094850d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094850eu, 6u, 0xbf69bc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69bcu);  /* 0094850e MOV ECX,dword ptr [0xbf69bc] */
    s3_instruction(c, 0x00948514u, 5u, 0x37ce8ull, 0x0ull);
    {   /* 00948514 CALL 0x948895 */
        c->r[4] -= 4; wr32(c->r[4], 0x948519u);
        CALL_FN(00948895);
    }
    s3_verify_return(c, 0x00948519u);
    s3_instruction(c, 0x00948519u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00948519 MOV ECX,EAX */
    s3_instruction(c, 0x0094851bu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0094851b MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0094851eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0094851e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00948520u, 2u, 0xc83bull, 0x0ull);
    {   /* 00948520 CMP ECX,EAX */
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
    s3_instruction(c, 0x00948522u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00948522 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00948525u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094852c; }  /* 00948525 JE 0x94852c */
    s3_instruction(c, 0x00948527u, 5u, 0x11be8ull, 0x0ull);
    {   /* 00948527 CALL 0x948647 */
        c->r[4] -= 4; wr32(c->r[4], 0x94852cu);
        CALL_FN(00948647);
    }
    s3_verify_return(c, 0x0094852cu);
L_0094852c: ;
    s3_instruction(c, 0x0094852cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0094852c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0094852fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0094852f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00948536u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00948536 LEAVE */
    s3_instruction(c, 0x00948537u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00948537 RET */
}
void fn_00948647(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00948647u, 1u, 0x56ull, 0x0ull);
    {   /* 00948647 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948648u, 2u, 0xc6aull, 0x0ull);
    {   /* 00948648 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094864au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0094864a MOV ESI,ECX */
    s3_instruction(c, 0x0094864cu, 2u, 0x6aull, 0x0ull);
    {   /* 0094864c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094864eu, 1u, 0x56ull, 0x0ull);
    {   /* 0094864e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094864fu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0094864f MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00948655u, 5u, 0x1189e6e8ull, 0x0ull);
    {   /* 00948655 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x94865au);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0094865au);
    s3_instruction(c, 0x0094865au, 7u, 0xb3d1600c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xb3d160u));  /* 0094865a MOV dword ptr [ESI + 0xc],0xb3d160 */
    s3_instruction(c, 0x00948661u, 4u, 0x146683ull, 0x0ull);
    {   /* 00948661 AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00948665u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00948665 ADD ESP,0xc */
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
    s3_instruction(c, 0x00948668u, 6u, 0xb3d15c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d15cu));  /* 00948668 MOV dword ptr [ESI],0xb3d15c */
    s3_instruction(c, 0x0094866eu, 7u, 0xb3d1580c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xb3d158u));  /* 0094866e MOV dword ptr [ESI + 0xc],0xb3d158 */
    s3_instruction(c, 0x00948675u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00948675 MOV EAX,ESI */
    s3_instruction(c, 0x00948677u, 1u, 0x5eull, 0x0ull);
    {   /* 00948677 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00948678u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00948678 RET */
}
void fn_00948895(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00948895u, 5u, 0xaddcd4b8ull, 0x0ull);
    c->r[0] = 0xaddcd4u;  /* 00948895 MOV EAX,0xaddcd4 */
    s3_instruction(c, 0x0094889au, 5u, 0x1182f9e8ull, 0x0ull);
    {   /* 0094889a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x94889fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0094889fu);
    s3_instruction(c, 0x0094889fu, 1u, 0x51ull, 0x0ull);
    {   /* 0094889f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009488a0u, 1u, 0x56ull, 0x0ull);
    {   /* 009488a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009488a1u, 1u, 0x57ull, 0x0ull);
    {   /* 009488a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009488a2u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009488a2 MOV EDI,ECX */
    s3_instruction(c, 0x009488a4u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 009488a4 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x009488a7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009488a7 MOV ECX,ESI */
    s3_instruction(c, 0x009488a9u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009488a9 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009488acu, 5u, 0xffaba8b5e8ull, 0x0ull);
    {   /* 009488ac CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x9488b1u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x009488b1u);
    s3_instruction(c, 0x009488b1u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009488b1 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009488b5u, 3u, 0x14c783ull, 0x0ull);
    {   /* 009488b5 ADD EDI,0x14 */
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
    s3_instruction(c, 0x009488b8u, 3u, 0x3f83ull, 0x0ull);
    {   /* 009488b8 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x009488bbu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009488ca; }  /* 009488bb JNE 0x9488ca */
    s3_instruction(c, 0x009488bdu, 2u, 0x106aull, 0x0ull);
    {   /* 009488bd PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009488bfu, 2u, 0x186aull, 0x0ull);
    {   /* 009488bf PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009488c1u, 5u, 0xffaba8d0e8ull, 0x0ull);
    {   /* 009488c1 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x9488c6u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x009488c6u);
    s3_instruction(c, 0x009488c6u, 1u, 0x59ull, 0x0ull);
    {   /* 009488c6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009488c7u, 1u, 0x59ull, 0x0ull);
    {   /* 009488c7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009488c8u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 009488c8 MOV dword ptr [EDI],EAX */
L_009488ca: ;
    s3_instruction(c, 0x009488cau, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009488ca MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009488ccu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009488cc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009488ceu, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 009488ce MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x009488d0u, 3u, 0x44effull, 0x0ull);
    {   /* 009488d0 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x009488d3u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009488d8; }  /* 009488d3 JNE 0x9488d8 */
    s3_instruction(c, 0x009488d5u, 3u, 0x2683ull, 0x0ull);
    {   /* 009488d5 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009488d8: ;
    s3_instruction(c, 0x009488d8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009488d8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009488dbu, 1u, 0x5full, 0x0ull);
    {   /* 009488db POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009488dcu, 1u, 0x5eull, 0x0ull);
    {   /* 009488dc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009488ddu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009488dd MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009488e4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009488e4 LEAVE */
    s3_instruction(c, 0x009488e5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009488e5 RET */
}
void fn_00948ba2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00948ba2u, 5u, 0xadde85b8ull, 0x0ull);
    c->r[0] = 0xadde85u;  /* 00948ba2 MOV EAX,0xadde85 */
    s3_instruction(c, 0x00948ba7u, 5u, 0x117fece8ull, 0x0ull);
    {   /* 00948ba7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x948bacu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00948bacu);
    s3_instruction(c, 0x00948bacu, 1u, 0x51ull, 0x0ull);
    {   /* 00948bac PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948badu, 1u, 0x51ull, 0x0ull);
    {   /* 00948bad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948baeu, 1u, 0x53ull, 0x0ull);
    {   /* 00948bae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948bafu, 1u, 0x56ull, 0x0ull);
    {   /* 00948baf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948bb0u, 1u, 0x57ull, 0x0ull);
    {   /* 00948bb0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948bb1u, 3u, 0x875ffull, 0x0ull);
    {   /* 00948bb1 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948bb4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00948bb4 MOV ESI,ECX */
    s3_instruction(c, 0x00948bb6u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00948bb6 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00948bb9u, 5u, 0xfffe513ee8ull, 0x0ull);
    {   /* 00948bb9 CALL 0x92dcfc */
        c->r[4] -= 4; wr32(c->r[4], 0x948bbeu);
        recomp_call(c, 0x92dcfcu);
    }
    s3_verify_return(c, 0x00948bbeu);
    s3_instruction(c, 0x00948bbeu, 6u, 0x2ae0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x2ae0u);  /* 00948bbe LEA EAX,dword ptr [ESI + 0x2ae0] */
    s3_instruction(c, 0x00948bc4u, 2u, 0xff33ull, 0x0ull);
    {   /* 00948bc4 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00948bc6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00948bc6 MOV ECX,EAX */
    s3_instruction(c, 0x00948bc8u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00948bc8 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x00948bcau, 6u, 0xffffd520908dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xffffd520u);  /* 00948bca LEA EDX,dword ptr [EAX + -0x2ae0] */
    s3_instruction(c, 0x00948bd0u, 2u, 0xc91bull, 0x0ull);
    {   /* 00948bd0 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00948bd2u, 2u, 0xca23ull, 0x0ull);
    {   /* 00948bd2 AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00948bd4u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00948bd4 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00948bd7u, 6u, 0xbebf980d89ull, 0x0ull);
    wr32(0xbebf98u, (uint32_t)(c->r[1]));  /* 00948bd7 MOV dword ptr [0xbebf98],ECX */
    s3_instruction(c, 0x00948bddu, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 00948bdd MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x00948bdfu, 6u, 0x2b30868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x2b30u);  /* 00948bdf LEA EAX,dword ptr [ESI + 0x2b30] */
    s3_instruction(c, 0x00948be5u, 6u, 0x2ae4be89ull, 0x0ull);
    wr32((c->r[6] + 0x2ae4u), (uint32_t)(c->r[7]));  /* 00948be5 MOV dword ptr [ESI + 0x2ae4],EDI */
    s3_instruction(c, 0x00948bebu, 3u, 0x107889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[7]));  /* 00948beb MOV dword ptr [EAX + 0x10],EDI */
    s3_instruction(c, 0x00948beeu, 3u, 0x147889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[7]));  /* 00948bee MOV dword ptr [EAX + 0x14],EDI */
    s3_instruction(c, 0x00948bf1u, 3u, 0x187889ull, 0x0ull);
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[7]));  /* 00948bf1 MOV dword ptr [EAX + 0x18],EDI */
    s3_instruction(c, 0x00948bf4u, 7u, 0xb3d26c0840c7ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(0xb3d26cu));  /* 00948bf4 MOV dword ptr [EAX + 0x8],0xb3d26c */
    s3_instruction(c, 0x00948bfbu, 6u, 0x2b58be89ull, 0x0ull);
    wr32((c->r[6] + 0x2b58u), (uint32_t)(c->r[7]));  /* 00948bfb MOV dword ptr [ESI + 0x2b58],EDI */
    s3_instruction(c, 0x00948c01u, 5u, 0x9068ull, 0x0ull);
    {   /* 00948c01 PUSH 0x90 */
        uint32_t v_ = 0x90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948c06u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00948c06 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00948c0bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00948c0b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00948c0fu, 6u, 0x2b5cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x2b5cu), (uint32_t)(c->r[7]));  /* 00948c0f MOV dword ptr [ESI + 0x2b5c],EDI */
    s3_instruction(c, 0x00948c15u, 5u, 0xffaba44be8ull, 0x0ull);
    {   /* 00948c15 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x948c1au);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00948c1au);
    s3_instruction(c, 0x00948c1au, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00948c1a MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00948c1du, 2u, 0xc73bull, 0x0ull);
    {   /* 00948c1d CMP EAX,EDI */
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
    s3_instruction(c, 0x00948c1fu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00948c1f MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00948c23u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00948c2e; }  /* 00948c23 JE 0x948c2e */
    s3_instruction(c, 0x00948c25u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00948c25 MOV ECX,EAX */
    s3_instruction(c, 0x00948c27u, 5u, 0xffbb5bd6e8ull, 0x0ull);
    {   /* 00948c27 CALL 0x4fe802 */
        c->r[4] -= 4; wr32(c->r[4], 0x948c2cu);
        recomp_call(c, 0x4fe802u);
    }
    s3_verify_return(c, 0x00948c2cu);
    s3_instruction(c, 0x00948c2cu, 2u, 0x2ebull, 0x0ull);
    goto L_00948c30;  /* 00948c2c JMP 0x948c30 */
L_00948c2e: ;
    s3_instruction(c, 0x00948c2eu, 2u, 0xc033ull, 0x0ull);
    {   /* 00948c2e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00948c30: ;
    s3_instruction(c, 0x00948c30u, 2u, 0xc73bull, 0x0ull);
    {   /* 00948c30 CMP EAX,EDI */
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
    s3_instruction(c, 0x00948c32u, 6u, 0x2b648689ull, 0x0ull);
    wr32((c->r[6] + 0x2b64u), (uint32_t)(c->r[0]));  /* 00948c32 MOV dword ptr [ESI + 0x2b64],EAX */
    s3_instruction(c, 0x00948c38u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00948c44; }  /* 00948c38 JE 0x948c44 */
    s3_instruction(c, 0x00948c3au, 3u, 0x4c083ull, 0x0ull);
    {   /* 00948c3a ADD EAX,0x4 */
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
    s3_instruction(c, 0x00948c3du, 1u, 0x50ull, 0x0ull);
    {   /* 00948c3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948c3eu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00948c3e CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x948c44u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00948c44u);
L_00948c44: ;
    s3_instruction(c, 0x00948c44u, 6u, 0x2b80868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x2b80u);  /* 00948c44 LEA EAX,dword ptr [ESI + 0x2b80] */
    s3_instruction(c, 0x00948c4au, 2u, 0x646aull, 0x0ull);
    {   /* 00948c4a PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948c4cu, 1u, 0x5bull, 0x0ull);
    {   /* 00948c4c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00948c4du, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 00948c4d MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x00948c4fu, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 00948c4f MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x00948c52u, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 00948c52 MOV dword ptr [EAX + 0x8],EDI */
    s3_instruction(c, 0x00948c55u, 3u, 0xc5889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[3]));  /* 00948c55 MOV dword ptr [EAX + 0xc],EBX */
    s3_instruction(c, 0x00948c58u, 6u, 0x2b90868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x2b90u);  /* 00948c58 LEA EAX,dword ptr [ESI + 0x2b90] */
    s3_instruction(c, 0x00948c5eu, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 00948c5e MOV dword ptr [EAX],EDI */
    TAIL_FN(00948c60); return;
}
void fn_00948c60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00948c60u, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 00948c60 MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x00948c63u, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 00948c63 MOV dword ptr [EAX + 0x8],EDI */
    s3_instruction(c, 0x00948c66u, 7u, 0x140c40c7ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(0x14u));  /* 00948c66 MOV dword ptr [EAX + 0xc],0x14 */
    s3_instruction(c, 0x00948c6du, 6u, 0x2ba4be89ull, 0x0ull);
    wr32((c->r[6] + 0x2ba4u), (uint32_t)(c->r[7]));  /* 00948c6d MOV dword ptr [ESI + 0x2ba4],EDI */
    s3_instruction(c, 0x00948c73u, 6u, 0x2bb48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2bb4u);  /* 00948c73 LEA ECX,dword ptr [ESI + 0x2bb4] */
    s3_instruction(c, 0x00948c79u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00948c79 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00948c7du, 5u, 0xfff9bd33e8ull, 0x0ull);
    {   /* 00948c7d CALL 0x8e49b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x948c82u);
        recomp_call(c, 0x8e49b5u);
    }
    s3_verify_return(c, 0x00948c82u);
    s3_instruction(c, 0x00948c82u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00948c82 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948c84u, 1u, 0x59ull, 0x0ull);
    {   /* 00948c84 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00948c85u, 6u, 0x30cc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x30ccu);  /* 00948c85 LEA EAX,dword ptr [ESI + 0x30cc] */
    s3_instruction(c, 0x00948c8bu, 2u, 0x186aull, 0x0ull);
    {   /* 00948c8b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948c8du, 1u, 0x5aull, 0x0ull);
    {   /* 00948c8d POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x00948c8eu, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 00948c8e MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x00948c91u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00948c91 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00948c94u, 3u, 0xc7889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[7]));  /* 00948c94 MOV dword ptr [EAX + 0xc],EDI */
    s3_instruction(c, 0x00948c97u, 6u, 0xb3d26800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3d268u));  /* 00948c97 MOV dword ptr [EAX],0xb3d268 */
    s3_instruction(c, 0x00948c9du, 3u, 0x105889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[3]));  /* 00948c9d MOV dword ptr [EAX + 0x10],EBX */
    s3_instruction(c, 0x00948ca0u, 3u, 0x145089ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[2]));  /* 00948ca0 MOV dword ptr [EAX + 0x14],EDX */
    s3_instruction(c, 0x00948ca3u, 6u, 0x3134be89ull, 0x0ull);
    wr32((c->r[6] + 0x3134u), (uint32_t)(c->r[7]));  /* 00948ca3 MOV dword ptr [ESI + 0x3134],EDI */
    s3_instruction(c, 0x00948ca9u, 6u, 0x3138be89ull, 0x0ull);
    wr32((c->r[6] + 0x3138u), (uint32_t)(c->r[7]));  /* 00948ca9 MOV dword ptr [ESI + 0x3138],EDI */
    s3_instruction(c, 0x00948cafu, 6u, 0x313cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x313cu), (uint32_t)(c->r[7]));  /* 00948caf MOV dword ptr [ESI + 0x313c],EDI */
    s3_instruction(c, 0x00948cb5u, 6u, 0x314cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x314cu), (uint32_t)(c->r[7]));  /* 00948cb5 MOV dword ptr [ESI + 0x314c],EDI */
    s3_instruction(c, 0x00948cbbu, 6u, 0x3158868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x3158u);  /* 00948cbb LEA EAX,dword ptr [ESI + 0x3158] */
    s3_instruction(c, 0x00948cc1u, 6u, 0x3150be89ull, 0x0ull);
    wr32((c->r[6] + 0x3150u), (uint32_t)(c->r[7]));  /* 00948cc1 MOV dword ptr [ESI + 0x3150],EDI */
    s3_instruction(c, 0x00948cc7u, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 00948cc7 MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x00948ccau, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00948cca MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00948ccdu, 3u, 0xc7889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[7]));  /* 00948ccd MOV dword ptr [EAX + 0xc],EDI */
    s3_instruction(c, 0x00948cd0u, 6u, 0xaf207400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf2074u));  /* 00948cd0 MOV dword ptr [EAX],0xaf2074 */
    s3_instruction(c, 0x00948cd6u, 3u, 0x105889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[3]));  /* 00948cd6 MOV dword ptr [EAX + 0x10],EBX */
    s3_instruction(c, 0x00948cd9u, 3u, 0x145089ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[2]));  /* 00948cd9 MOV dword ptr [EAX + 0x14],EDX */
    s3_instruction(c, 0x00948cdcu, 6u, 0x3170be89ull, 0x0ull);
    wr32((c->r[6] + 0x3170u), (uint32_t)(c->r[7]));  /* 00948cdc MOV dword ptr [ESI + 0x3170],EDI */
    s3_instruction(c, 0x00948ce2u, 6u, 0x3174be89ull, 0x0ull);
    wr32((c->r[6] + 0x3174u), (uint32_t)(c->r[7]));  /* 00948ce2 MOV dword ptr [ESI + 0x3174],EDI */
    s3_instruction(c, 0x00948ce8u, 6u, 0x3178be89ull, 0x0ull);
    wr32((c->r[6] + 0x3178u), (uint32_t)(c->r[7]));  /* 00948ce8 MOV dword ptr [ESI + 0x3178],EDI */
    s3_instruction(c, 0x00948ceeu, 6u, 0x317cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x317cu), (uint32_t)(c->r[7]));  /* 00948cee MOV dword ptr [ESI + 0x317c],EDI */
    s3_instruction(c, 0x00948cf4u, 6u, 0x3180be89ull, 0x0ull);
    wr32((c->r[6] + 0x3180u), (uint32_t)(c->r[7]));  /* 00948cf4 MOV dword ptr [ESI + 0x3180],EDI */
    s3_instruction(c, 0x00948cfau, 6u, 0x3184868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x3184u);  /* 00948cfa LEA EAX,dword ptr [ESI + 0x3184] */
    s3_instruction(c, 0x00948d00u, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 00948d00 MOV dword ptr [EAX + 0x8],EDI */
    s3_instruction(c, 0x00948d03u, 3u, 0xc7889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[7]));  /* 00948d03 MOV dword ptr [EAX + 0xc],EDI */
    s3_instruction(c, 0x00948d06u, 3u, 0x107889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[7]));  /* 00948d06 MOV dword ptr [EAX + 0x10],EDI */
    s3_instruction(c, 0x00948d09u, 6u, 0xb3d26400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3d264u));  /* 00948d09 MOV dword ptr [EAX],0xb3d264 */
    s3_instruction(c, 0x00948d0fu, 6u, 0x3198868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x3198u);  /* 00948d0f LEA EAX,dword ptr [ESI + 0x3198] */
    s3_instruction(c, 0x00948d15u, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 00948d15 MOV dword ptr [EAX + 0x8],EDI */
    s3_instruction(c, 0x00948d18u, 3u, 0xc7889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[7]));  /* 00948d18 MOV dword ptr [EAX + 0xc],EDI */
    s3_instruction(c, 0x00948d1bu, 3u, 0x107889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[7]));  /* 00948d1b MOV dword ptr [EAX + 0x10],EDI */
    TAIL_FN(00948d1e); return;
}
void fn_00948d1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00948d1eu, 6u, 0xb3d26400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3d264u));  /* 00948d1e MOV dword ptr [EAX],0xb3d264 */
    s3_instruction(c, 0x00948d24u, 7u, 0xff000031b48e83ull, 0x0ull);
    {   /* 00948d24 OR dword ptr [ESI + 0x31b4],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x31b4u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00948d2bu, 6u, 0x31b8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x31b8u);  /* 00948d2b LEA EAX,dword ptr [ESI + 0x31b8] */
    s3_instruction(c, 0x00948d31u, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 00948d31 MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x00948d34u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00948d34 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00948d37u, 3u, 0xc7889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[7]));  /* 00948d37 MOV dword ptr [EAX + 0xc],EDI */
    s3_instruction(c, 0x00948d3au, 6u, 0xaf207400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf2074u));  /* 00948d3a MOV dword ptr [EAX],0xaf2074 */
    s3_instruction(c, 0x00948d40u, 3u, 0x105889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[3]));  /* 00948d40 MOV dword ptr [EAX + 0x10],EBX */
    s3_instruction(c, 0x00948d43u, 3u, 0x145089ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[2]));  /* 00948d43 MOV dword ptr [EAX + 0x14],EDX */
    s3_instruction(c, 0x00948d46u, 6u, 0x31d0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x31d0u);  /* 00948d46 LEA EAX,dword ptr [ESI + 0x31d0] */
    s3_instruction(c, 0x00948d4cu, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 00948d4c MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x00948d4fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00948d4f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00948d52u, 3u, 0xc7889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[7]));  /* 00948d52 MOV dword ptr [EAX + 0xc],EDI */
    s3_instruction(c, 0x00948d55u, 6u, 0xaf207400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf2074u));  /* 00948d55 MOV dword ptr [EAX],0xaf2074 */
    s3_instruction(c, 0x00948d5bu, 3u, 0x105889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[3]));  /* 00948d5b MOV dword ptr [EAX + 0x10],EBX */
    s3_instruction(c, 0x00948d5eu, 3u, 0x145089ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[2]));  /* 00948d5e MOV dword ptr [EAX + 0x14],EDX */
    s3_instruction(c, 0x00948d61u, 6u, 0x31e8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x31e8u);  /* 00948d61 LEA EAX,dword ptr [ESI + 0x31e8] */
    s3_instruction(c, 0x00948d67u, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 00948d67 MOV dword ptr [EAX + 0x8],EDI */
    s3_instruction(c, 0x00948d6au, 3u, 0xc7889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[7]));  /* 00948d6a MOV dword ptr [EAX + 0xc],EDI */
    s3_instruction(c, 0x00948d6du, 3u, 0x107889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[7]));  /* 00948d6d MOV dword ptr [EAX + 0x10],EDI */
    s3_instruction(c, 0x00948d70u, 6u, 0xaf676800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf6768u));  /* 00948d70 MOV dword ptr [EAX],0xaf6768 */
    s3_instruction(c, 0x00948d76u, 6u, 0x3200be89ull, 0x0ull);
    wr32((c->r[6] + 0x3200u), (uint32_t)(c->r[7]));  /* 00948d76 MOV dword ptr [ESI + 0x3200],EDI */
    s3_instruction(c, 0x00948d7cu, 6u, 0x3204868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x3204u);  /* 00948d7c LEA EAX,dword ptr [ESI + 0x3204] */
    s3_instruction(c, 0x00948d82u, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 00948d82 MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x00948d84u, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 00948d84 MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x00948d87u, 3u, 0x107889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[7]));  /* 00948d87 MOV dword ptr [EAX + 0x10],EDI */
    s3_instruction(c, 0x00948d8au, 3u, 0x147889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[7]));  /* 00948d8a MOV dword ptr [EAX + 0x14],EDI */
    s3_instruction(c, 0x00948d8du, 3u, 0x187889ull, 0x0ull);
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[7]));  /* 00948d8d MOV dword ptr [EAX + 0x18],EDI */
    s3_instruction(c, 0x00948d90u, 7u, 0xb3d2600840c7ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(0xb3d260u));  /* 00948d90 MOV dword ptr [EAX + 0x8],0xb3d260 */
    s3_instruction(c, 0x00948d97u, 6u, 0x3220be89ull, 0x0ull);
    wr32((c->r[6] + 0x3220u), (uint32_t)(c->r[7]));  /* 00948d97 MOV dword ptr [ESI + 0x3220],EDI */
    s3_instruction(c, 0x00948d9du, 6u, 0x3224be89ull, 0x0ull);
    wr32((c->r[6] + 0x3224u), (uint32_t)(c->r[7]));  /* 00948d9d MOV dword ptr [ESI + 0x3224],EDI */
    s3_instruction(c, 0x00948da3u, 6u, 0x3228be89ull, 0x0ull);
    wr32((c->r[6] + 0x3228u), (uint32_t)(c->r[7]));  /* 00948da3 MOV dword ptr [ESI + 0x3228],EDI */
    s3_instruction(c, 0x00948da9u, 6u, 0x322cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x322cu), (uint32_t)(c->r[7]));  /* 00948da9 MOV dword ptr [ESI + 0x322c],EDI */
    s3_instruction(c, 0x00948dafu, 6u, 0x3230be89ull, 0x0ull);
    wr32((c->r[6] + 0x3230u), (uint32_t)(c->r[7]));  /* 00948daf MOV dword ptr [ESI + 0x3230],EDI */
    s3_instruction(c, 0x00948db5u, 6u, 0x3234be89ull, 0x0ull);
    wr32((c->r[6] + 0x3234u), (uint32_t)(c->r[7]));  /* 00948db5 MOV dword ptr [ESI + 0x3234],EDI */
    s3_instruction(c, 0x00948dbbu, 5u, 0x4145c668ull, 0x0ull);
    {   /* 00948dbb PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948dc0u, 5u, 0x4b250b68ull, 0x0ull);
    {   /* 00948dc0 PUSH 0x4b250b */
        uint32_t v_ = 0x4b250bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948dc5u, 2u, 0x56aull, 0x0ull);
    {   /* 00948dc5 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948dc7u, 2u, 0x46aull, 0x0ull);
    {   /* 00948dc7 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948dc9u, 6u, 0x3238868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x3238u);  /* 00948dc9 LEA EAX,dword ptr [ESI + 0x3238] */
    s3_instruction(c, 0x00948dcfu, 1u, 0x50ull, 0x0ull);
    {   /* 00948dcf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948dd0u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00948dd0 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00948dd4u, 5u, 0x118c65e8ull, 0x0ull);
    {   /* 00948dd4 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x948dd9u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00948dd9u);
    TAIL_FN(00948dd9); return;
}
void fn_00948dd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00948dd9u, 6u, 0x324cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x324cu), (uint32_t)(c->r[7]));  /* 00948dd9 MOV dword ptr [ESI + 0x324c],EDI */
    s3_instruction(c, 0x00948ddfu, 6u, 0x3250be89ull, 0x0ull);
    wr32((c->r[6] + 0x3250u), (uint32_t)(c->r[7]));  /* 00948ddf MOV dword ptr [ESI + 0x3250],EDI */
    s3_instruction(c, 0x00948de5u, 6u, 0x3268868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x3268u);  /* 00948de5 LEA EAX,dword ptr [ESI + 0x3268] */
    s3_instruction(c, 0x00948debu, 6u, 0x3254be89ull, 0x0ull);
    wr32((c->r[6] + 0x3254u), (uint32_t)(c->r[7]));  /* 00948deb MOV dword ptr [ESI + 0x3254],EDI */
    s3_instruction(c, 0x00948df1u, 6u, 0x3258be89ull, 0x0ull);
    wr32((c->r[6] + 0x3258u), (uint32_t)(c->r[7]));  /* 00948df1 MOV dword ptr [ESI + 0x3258],EDI */
    s3_instruction(c, 0x00948df7u, 6u, 0x325cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x325cu), (uint32_t)(c->r[7]));  /* 00948df7 MOV dword ptr [ESI + 0x325c],EDI */
    s3_instruction(c, 0x00948dfdu, 6u, 0x3260be89ull, 0x0ull);
    wr32((c->r[6] + 0x3260u), (uint32_t)(c->r[7]));  /* 00948dfd MOV dword ptr [ESI + 0x3260],EDI */
    s3_instruction(c, 0x00948e03u, 6u, 0x3264be89ull, 0x0ull);
    wr32((c->r[6] + 0x3264u), (uint32_t)(c->r[7]));  /* 00948e03 MOV dword ptr [ESI + 0x3264],EDI */
    s3_instruction(c, 0x00948e09u, 2u, 0x186aull, 0x0ull);
    {   /* 00948e09 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948e0bu, 3u, 0x105889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[3]));  /* 00948e0b MOV dword ptr [EAX + 0x10],EBX */
    s3_instruction(c, 0x00948e0eu, 1u, 0x5bull, 0x0ull);
    {   /* 00948e0e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00948e0fu, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 00948e0f MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x00948e12u, 7u, 0x1f0840c7ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(0x1fu));  /* 00948e12 MOV dword ptr [EAX + 0x8],0x1f */
    s3_instruction(c, 0x00948e19u, 3u, 0xc7889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[7]));  /* 00948e19 MOV dword ptr [EAX + 0xc],EDI */
    s3_instruction(c, 0x00948e1cu, 6u, 0xaf207400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf2074u));  /* 00948e1c MOV dword ptr [EAX],0xaf2074 */
    s3_instruction(c, 0x00948e22u, 3u, 0x145889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[3]));  /* 00948e22 MOV dword ptr [EAX + 0x14],EBX */
    s3_instruction(c, 0x00948e25u, 2u, 0x16aull, 0x0ull);
    {   /* 00948e25 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948e27u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00948e27 MOV ECX,ESI */
    s3_instruction(c, 0x00948e29u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00948e29 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00948e2du, 6u, 0xb3d20c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d20cu));  /* 00948e2d MOV dword ptr [ESI],0xb3d20c */
    s3_instruction(c, 0x00948e33u, 7u, 0xb3d1e80446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb3d1e8u));  /* 00948e33 MOV dword ptr [ESI + 0x4],0xb3d1e8 */
    s3_instruction(c, 0x00948e3au, 7u, 0xb3d1e40846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb3d1e4u));  /* 00948e3a MOV dword ptr [ESI + 0x8],0xb3d1e4 */
    s3_instruction(c, 0x00948e41u, 10u, 0xd1cc0000008886c7ull, 0xb3ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(0xb3d1ccu));  /* 00948e41 MOV dword ptr [ESI + 0x88],0xb3d1cc */
    s3_instruction(c, 0x00948e4bu, 5u, 0x10a84e8ull, 0x0ull);
    {   /* 00948e4b CALL 0x9598d4 */
        c->r[4] -= 4; wr32(c->r[4], 0x948e50u);
        CALL_FN(009598d4);
    }
    s3_verify_return(c, 0x00948e50u);
    s3_instruction(c, 0x00948e50u, 6u, 0x2b68968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x2b68u);  /* 00948e50 LEA EDX,dword ptr [ESI + 0x2b68] */
    s3_instruction(c, 0x00948e56u, 2u, 0xc933ull, 0x0ull);
    {   /* 00948e56 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00948e58u, 5u, 0xffacd754e8ull, 0x0ull);
    {   /* 00948e58 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x948e5du);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00948e5du);
    s3_instruction(c, 0x00948e5du, 2u, 0x106aull, 0x0ull);
    {   /* 00948e5d PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948e5fu, 6u, 0x2b708689ull, 0x0ull);
    wr32((c->r[6] + 0x2b70u), (uint32_t)(c->r[0]));  /* 00948e5f MOV dword ptr [ESI + 0x2b70],EAX */
    s3_instruction(c, 0x00948e65u, 6u, 0x2af4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x2af4u);  /* 00948e65 LEA EAX,dword ptr [ESI + 0x2af4] */
    s3_instruction(c, 0x00948e6bu, 1u, 0x57ull, 0x0ull);
    {   /* 00948e6b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948e6cu, 1u, 0x50ull, 0x0ull);
    {   /* 00948e6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948e6du, 5u, 0x1181cee8ull, 0x0ull);
    {   /* 00948e6d CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x948e72u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00948e72u);
    s3_instruction(c, 0x00948e72u, 1u, 0x53ull, 0x0ull);
    {   /* 00948e72 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948e73u, 6u, 0x2b18868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x2b18u);  /* 00948e73 LEA EAX,dword ptr [ESI + 0x2b18] */
    s3_instruction(c, 0x00948e79u, 1u, 0x57ull, 0x0ull);
    {   /* 00948e79 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948e7au, 1u, 0x50ull, 0x0ull);
    {   /* 00948e7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948e7bu, 5u, 0x1181c0e8ull, 0x0ull);
    {   /* 00948e7b CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x948e80u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00948e80u);
    s3_instruction(c, 0x00948e80u, 2u, 0xc6aull, 0x0ull);
    {   /* 00948e80 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948e82u, 6u, 0x2ae8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x2ae8u);  /* 00948e82 LEA EAX,dword ptr [ESI + 0x2ae8] */
    s3_instruction(c, 0x00948e88u, 1u, 0x57ull, 0x0ull);
    {   /* 00948e88 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948e89u, 1u, 0x50ull, 0x0ull);
    {   /* 00948e89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948e8au, 5u, 0x1181b1e8ull, 0x0ull);
    {   /* 00948e8a CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x948e8fu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00948e8fu);
    s3_instruction(c, 0x00948e8fu, 2u, 0x206aull, 0x0ull);
    {   /* 00948e8f PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948e91u, 6u, 0x2b30868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x2b30u);  /* 00948e91 LEA EAX,dword ptr [ESI + 0x2b30] */
    s3_instruction(c, 0x00948e97u, 1u, 0x57ull, 0x0ull);
    {   /* 00948e97 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948e98u, 1u, 0x50ull, 0x0ull);
    {   /* 00948e98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00948e99); return;
}
void fn_00948e99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00948e99u, 5u, 0x1181a2e8ull, 0x0ull);
    {   /* 00948e99 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x948e9eu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00948e9eu);
    s3_instruction(c, 0x00948e9eu, 2u, 0x86aull, 0x0ull);
    {   /* 00948e9e PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948ea0u, 6u, 0x2b50868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x2b50u);  /* 00948ea0 LEA EAX,dword ptr [ESI + 0x2b50] */
    s3_instruction(c, 0x00948ea6u, 1u, 0x57ull, 0x0ull);
    {   /* 00948ea6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948ea7u, 1u, 0x50ull, 0x0ull);
    {   /* 00948ea7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948ea8u, 5u, 0x118193e8ull, 0x0ull);
    {   /* 00948ea8 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x948eadu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00948eadu);
    s3_instruction(c, 0x00948eadu, 7u, 0xff000030c88e83ull, 0x0ull);
    {   /* 00948ead OR dword ptr [ESI + 0x30c8],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x30c8u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00948eb4u, 3u, 0x3cc483ull, 0x0ull);
    {   /* 00948eb4 ADD ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    s3_instruction(c, 0x00948eb7u, 6u, 0x31acbe89ull, 0x0ull);
    wr32((c->r[6] + 0x31acu), (uint32_t)(c->r[7]));  /* 00948eb7 MOV dword ptr [ESI + 0x31ac],EDI */
    s3_instruction(c, 0x00948ebdu, 6u, 0x31b0be89ull, 0x0ull);
    wr32((c->r[6] + 0x31b0u), (uint32_t)(c->r[7]));  /* 00948ebd MOV dword ptr [ESI + 0x31b0],EDI */
    s3_instruction(c, 0x00948ec3u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 00948ec3 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x948ec9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00948ec9u);
    s3_instruction(c, 0x00948ec9u, 6u, 0x310c8689ull, 0x0ull);
    wr32((c->r[6] + 0x310cu), (uint32_t)(c->r[0]));  /* 00948ec9 MOV dword ptr [ESI + 0x310c],EAX */
    s3_instruction(c, 0x00948ecfu, 6u, 0x31088689ull, 0x0ull);
    wr32((c->r[6] + 0x3108u), (uint32_t)(c->r[0]));  /* 00948ecf MOV dword ptr [ESI + 0x3108],EAX */
    s3_instruction(c, 0x00948ed5u, 5u, 0x3e37de8ull, 0x0ull);
    {   /* 00948ed5 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x948edau);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00948edau);
    s3_instruction(c, 0x00948edau, 6u, 0x31208689ull, 0x0ull);
    wr32((c->r[6] + 0x3120u), (uint32_t)(c->r[0]));  /* 00948eda MOV dword ptr [ESI + 0x3120],EAX */
    s3_instruction(c, 0x00948ee0u, 5u, 0x3e372e8ull, 0x0ull);
    {   /* 00948ee0 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x948ee5u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00948ee5u);
    s3_instruction(c, 0x00948ee5u, 6u, 0x31448689ull, 0x0ull);
    wr32((c->r[6] + 0x3144u), (uint32_t)(c->r[0]));  /* 00948ee5 MOV dword ptr [ESI + 0x3144],EAX */
    s3_instruction(c, 0x00948eebu, 5u, 0x3e367e8ull, 0x0ull);
    {   /* 00948eeb CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x948ef0u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00948ef0u);
    s3_instruction(c, 0x00948ef0u, 6u, 0x31488689ull, 0x0ull);
    wr32((c->r[6] + 0x3148u), (uint32_t)(c->r[0]));  /* 00948ef0 MOV dword ptr [ESI + 0x3148],EAX */
    s3_instruction(c, 0x00948ef6u, 5u, 0x3e35ce8ull, 0x0ull);
    {   /* 00948ef6 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x948efbu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00948efbu);
    s3_instruction(c, 0x00948efbu, 6u, 0x31108689ull, 0x0ull);
    wr32((c->r[6] + 0x3110u), (uint32_t)(c->r[0]));  /* 00948efb MOV dword ptr [ESI + 0x3110],EAX */
    s3_instruction(c, 0x00948f01u, 5u, 0x3e351e8ull, 0x0ull);
    {   /* 00948f01 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x948f06u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00948f06u);
    s3_instruction(c, 0x00948f06u, 6u, 0x31148689ull, 0x0ull);
    wr32((c->r[6] + 0x3114u), (uint32_t)(c->r[0]));  /* 00948f06 MOV dword ptr [ESI + 0x3114],EAX */
    s3_instruction(c, 0x00948f0cu, 5u, 0x3e346e8ull, 0x0ull);
    {   /* 00948f0c CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x948f11u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00948f11u);
    s3_instruction(c, 0x00948f11u, 6u, 0x31188689ull, 0x0ull);
    wr32((c->r[6] + 0x3118u), (uint32_t)(c->r[0]));  /* 00948f11 MOV dword ptr [ESI + 0x3118],EAX */
    s3_instruction(c, 0x00948f17u, 5u, 0x3e33be8ull, 0x0ull);
    {   /* 00948f17 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x948f1cu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00948f1cu);
    s3_instruction(c, 0x00948f1cu, 6u, 0x30fc968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x30fcu);  /* 00948f1c LEA EDX,dword ptr [ESI + 0x30fc] */
    s3_instruction(c, 0x00948f22u, 3u, 0xc93366ull, 0x0ull);
    {   /* 00948f22 XOR CX,CX */
        uint32_t r_ = ((uint16_t)c->r[1] ^ (uint16_t)c->r[1]) & 0xffffu;
        c->r[1] = (c->r[1] & 0xffff0000u) | ((r_) & 0xffffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00948f25u, 6u, 0x311c8689ull, 0x0ull);
    wr32((c->r[6] + 0x311cu), (uint32_t)(c->r[0]));  /* 00948f25 MOV dword ptr [ESI + 0x311c],EAX */
    s3_instruction(c, 0x00948f2bu, 5u, 0xffb9f31ae8ull, 0x0ull);
    {   /* 00948f2b CALL 0x4e824a */
        c->r[4] -= 4; wr32(c->r[4], 0x948f30u);
        recomp_call(c, 0x4e824au);
    }
    s3_verify_return(c, 0x00948f30u);
    s3_instruction(c, 0x00948f30u, 6u, 0x31008689ull, 0x0ull);
    wr32((c->r[6] + 0x3100u), (uint32_t)(c->r[0]));  /* 00948f30 MOV dword ptr [ESI + 0x3100],EAX */
    s3_instruction(c, 0x00948f36u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00948f36 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00948f39u, 1u, 0x50ull, 0x0ull);
    {   /* 00948f39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948f3au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00948f3a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00948f3du, 5u, 0x80000000bbull, 0x0ull);
    c->r[3] = 0x80000000u;  /* 00948f3d MOV EBX,0x80000000 */
    s3_instruction(c, 0x00948f42u, 1u, 0x50ull, 0x0ull);
    {   /* 00948f42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948f43u, 6u, 0x31588e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3158u);  /* 00948f43 LEA ECX,dword ptr [ESI + 0x3158] */
    s3_instruction(c, 0x00948f49u, 6u, 0x3154be89ull, 0x0ull);
    wr32((c->r[6] + 0x3154u), (uint32_t)(c->r[7]));  /* 00948f49 MOV dword ptr [ESI + 0x3154],EDI */
    s3_instruction(c, 0x00948f4fu, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00948f4f MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00948f52u, 7u, 0x3ee1b0f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x3ee1b0u));  /* 00948f52 MOV dword ptr [EBP + -0x10],0x3ee1b0 */
    TAIL_FN(00948f59); return;
}
void fn_00948f59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00948f59u, 5u, 0xffb9f792e8ull, 0x0ull);
    {   /* 00948f59 CALL 0x4e86f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x948f5eu);
        recomp_call(c, 0x4e86f0u);
    }
    s3_verify_return(c, 0x00948f5eu);
    s3_instruction(c, 0x00948f5eu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00948f5e LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00948f61u, 1u, 0x50ull, 0x0ull);
    {   /* 00948f61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948f62u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00948f62 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00948f65u, 1u, 0x50ull, 0x0ull);
    {   /* 00948f65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948f66u, 6u, 0x31588e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3158u);  /* 00948f66 LEA ECX,dword ptr [ESI + 0x3158] */
    s3_instruction(c, 0x00948f6cu, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00948f6c MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00948f6fu, 7u, 0x4df8f1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x4df8f1u));  /* 00948f6f MOV dword ptr [EBP + -0x10],0x4df8f1 */
    s3_instruction(c, 0x00948f76u, 5u, 0xffb9f775e8ull, 0x0ull);
    {   /* 00948f76 CALL 0x4e86f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x948f7bu);
        recomp_call(c, 0x4e86f0u);
    }
    s3_verify_return(c, 0x00948f7bu);
    s3_instruction(c, 0x00948f7bu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00948f7b LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00948f7eu, 1u, 0x50ull, 0x0ull);
    {   /* 00948f7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948f7fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00948f7f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00948f82u, 1u, 0x50ull, 0x0ull);
    {   /* 00948f82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948f83u, 6u, 0x31588e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3158u);  /* 00948f83 LEA ECX,dword ptr [ESI + 0x3158] */
    s3_instruction(c, 0x00948f89u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00948f89 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00948f8cu, 7u, 0xe66864f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0xe66864u));  /* 00948f8c MOV dword ptr [EBP + -0x10],0xe66864 */
    s3_instruction(c, 0x00948f93u, 5u, 0xffb9f758e8ull, 0x0ull);
    {   /* 00948f93 CALL 0x4e86f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x948f98u);
        recomp_call(c, 0x4e86f0u);
    }
    s3_verify_return(c, 0x00948f98u);
    s3_instruction(c, 0x00948f98u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00948f98 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00948f9bu, 1u, 0x50ull, 0x0ull);
    {   /* 00948f9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948f9cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00948f9c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00948f9fu, 1u, 0x50ull, 0x0ull);
    {   /* 00948f9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948fa0u, 6u, 0x31588e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3158u);  /* 00948fa0 LEA ECX,dword ptr [ESI + 0x3158] */
    s3_instruction(c, 0x00948fa6u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00948fa6 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00948fa9u, 7u, 0x4dd5cbf045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x4dd5cbu));  /* 00948fa9 MOV dword ptr [EBP + -0x10],0x4dd5cb */
    s3_instruction(c, 0x00948fb0u, 5u, 0xffb9f73be8ull, 0x0ull);
    {   /* 00948fb0 CALL 0x4e86f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x948fb5u);
        recomp_call(c, 0x4e86f0u);
    }
    s3_verify_return(c, 0x00948fb5u);
    s3_instruction(c, 0x00948fb5u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00948fb5 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00948fb8u, 1u, 0x50ull, 0x0ull);
    {   /* 00948fb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948fb9u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00948fb9 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00948fbcu, 1u, 0x50ull, 0x0ull);
    {   /* 00948fbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948fbdu, 6u, 0x31588e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3158u);  /* 00948fbd LEA ECX,dword ptr [ESI + 0x3158] */
    s3_instruction(c, 0x00948fc3u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00948fc3 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00948fc6u, 7u, 0x4f5c6af045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x4f5c6au));  /* 00948fc6 MOV dword ptr [EBP + -0x10],0x4f5c6a */
    s3_instruction(c, 0x00948fcdu, 5u, 0xffb9f71ee8ull, 0x0ull);
    {   /* 00948fcd CALL 0x4e86f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x948fd2u);
        recomp_call(c, 0x4e86f0u);
    }
    s3_verify_return(c, 0x00948fd2u);
    s3_instruction(c, 0x00948fd2u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00948fd2 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00948fd5u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00948fd5 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00948fd8u, 7u, 0x4e23e9f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x4e23e9u));  /* 00948fd8 MOV dword ptr [EBP + -0x10],0x4e23e9 */
    s3_instruction(c, 0x00948fdfu, 1u, 0x50ull, 0x0ull);
    {   /* 00948fdf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948fe0u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00948fe0 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00948fe3u, 1u, 0x50ull, 0x0ull);
    {   /* 00948fe3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948fe4u, 6u, 0x31588e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3158u);  /* 00948fe4 LEA ECX,dword ptr [ESI + 0x3158] */
    s3_instruction(c, 0x00948feau, 5u, 0xffb9f701e8ull, 0x0ull);
    {   /* 00948fea CALL 0x4e86f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x948fefu);
        recomp_call(c, 0x4e86f0u);
    }
    s3_verify_return(c, 0x00948fefu);
    s3_instruction(c, 0x00948fefu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00948fef LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00948ff2u, 1u, 0x50ull, 0x0ull);
    {   /* 00948ff2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948ff3u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00948ff3 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00948ff6u, 1u, 0x50ull, 0x0ull);
    {   /* 00948ff6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948ff7u, 6u, 0x31588e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3158u);  /* 00948ff7 LEA ECX,dword ptr [ESI + 0x3158] */
    s3_instruction(c, 0x00948ffdu, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00948ffd MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00949000u, 7u, 0x4e23eff045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x4e23efu));  /* 00949000 MOV dword ptr [EBP + -0x10],0x4e23ef */
    s3_instruction(c, 0x00949007u, 5u, 0xffb9f6e4e8ull, 0x0ull);
    {   /* 00949007 CALL 0x4e86f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x94900cu);
        recomp_call(c, 0x4e86f0u);
    }
    s3_verify_return(c, 0x0094900cu);
    s3_instruction(c, 0x0094900cu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0094900c LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0094900fu, 1u, 0x50ull, 0x0ull);
    {   /* 0094900f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949010u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00949010 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00949013u, 1u, 0x50ull, 0x0ull);
    {   /* 00949013 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00949014); return;
}
void fn_00949014(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00949014u, 6u, 0x31588e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3158u);  /* 00949014 LEA ECX,dword ptr [ESI + 0x3158] */
    s3_instruction(c, 0x0094901au, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 0094901a MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x0094901du, 7u, 0x4e23edf045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x4e23edu));  /* 0094901d MOV dword ptr [EBP + -0x10],0x4e23ed */
    s3_instruction(c, 0x00949024u, 5u, 0xffb9f6c7e8ull, 0x0ull);
    {   /* 00949024 CALL 0x4e86f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x949029u);
        recomp_call(c, 0x4e86f0u);
    }
    s3_verify_return(c, 0x00949029u);
    s3_instruction(c, 0x00949029u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00949029 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0094902cu, 1u, 0x50ull, 0x0ull);
    {   /* 0094902c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094902du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0094902d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00949030u, 1u, 0x50ull, 0x0ull);
    {   /* 00949030 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949031u, 6u, 0x31588e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3158u);  /* 00949031 LEA ECX,dword ptr [ESI + 0x3158] */
    s3_instruction(c, 0x00949037u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00949037 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x0094903au, 7u, 0x4f5c6ef045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x4f5c6eu));  /* 0094903a MOV dword ptr [EBP + -0x10],0x4f5c6e */
    s3_instruction(c, 0x00949041u, 5u, 0xffb9f6aae8ull, 0x0ull);
    {   /* 00949041 CALL 0x4e86f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x949046u);
        recomp_call(c, 0x4e86f0u);
    }
    s3_verify_return(c, 0x00949046u);
    s3_instruction(c, 0x00949046u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00949046 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00949049u, 1u, 0x50ull, 0x0ull);
    {   /* 00949049 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094904au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0094904a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0094904du, 1u, 0x50ull, 0x0ull);
    {   /* 0094904d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094904eu, 6u, 0x31588e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3158u);  /* 0094904e LEA ECX,dword ptr [ESI + 0x3158] */
    s3_instruction(c, 0x00949054u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00949054 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00949057u, 7u, 0x4f837cf045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x4f837cu));  /* 00949057 MOV dword ptr [EBP + -0x10],0x4f837c */
    s3_instruction(c, 0x0094905eu, 5u, 0xffb9f68de8ull, 0x0ull);
    {   /* 0094905e CALL 0x4e86f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x949063u);
        recomp_call(c, 0x4e86f0u);
    }
    s3_verify_return(c, 0x00949063u);
    s3_instruction(c, 0x00949063u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00949063 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00949066u, 1u, 0x50ull, 0x0ull);
    {   /* 00949066 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949067u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00949067 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0094906au, 1u, 0x50ull, 0x0ull);
    {   /* 0094906a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094906bu, 6u, 0x31588e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3158u);  /* 0094906b LEA ECX,dword ptr [ESI + 0x3158] */
    s3_instruction(c, 0x00949071u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00949071 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00949074u, 7u, 0x4f837df045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x4f837du));  /* 00949074 MOV dword ptr [EBP + -0x10],0x4f837d */
    s3_instruction(c, 0x0094907bu, 5u, 0xffb9f670e8ull, 0x0ull);
    {   /* 0094907b CALL 0x4e86f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x949080u);
        recomp_call(c, 0x4e86f0u);
    }
    s3_verify_return(c, 0x00949080u);
    s3_instruction(c, 0x00949080u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00949080 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00949083u, 1u, 0x50ull, 0x0ull);
    {   /* 00949083 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949084u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00949084 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00949087u, 1u, 0x50ull, 0x0ull);
    {   /* 00949087 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949088u, 6u, 0x31588e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3158u);  /* 00949088 LEA ECX,dword ptr [ESI + 0x3158] */
    s3_instruction(c, 0x0094908eu, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 0094908e MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00949091u, 7u, 0xe6935cf045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0xe6935cu));  /* 00949091 MOV dword ptr [EBP + -0x10],0xe6935c */
    s3_instruction(c, 0x00949098u, 5u, 0xffb9f653e8ull, 0x0ull);
    {   /* 00949098 CALL 0x4e86f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x94909du);
        recomp_call(c, 0x4e86f0u);
    }
    s3_verify_return(c, 0x0094909du);
    s3_instruction(c, 0x0094909du, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0094909d LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009490a0u, 1u, 0x50ull, 0x0ull);
    {   /* 009490a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009490a1u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009490a1 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009490a4u, 1u, 0x50ull, 0x0ull);
    {   /* 009490a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009490a5u, 6u, 0x31588e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3158u);  /* 009490a5 LEA ECX,dword ptr [ESI + 0x3158] */
    s3_instruction(c, 0x009490abu, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 009490ab MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x009490aeu, 7u, 0xd7511ef045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0xd7511eu));  /* 009490ae MOV dword ptr [EBP + -0x10],0xd7511e */
    s3_instruction(c, 0x009490b5u, 5u, 0xffb9f636e8ull, 0x0ull);
    {   /* 009490b5 CALL 0x4e86f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x9490bau);
        recomp_call(c, 0x4e86f0u);
    }
    s3_verify_return(c, 0x009490bau);
    s3_instruction(c, 0x009490bau, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 009490ba LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009490bdu, 1u, 0x50ull, 0x0ull);
    {   /* 009490bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009490beu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009490be LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009490c1u, 1u, 0x50ull, 0x0ull);
    {   /* 009490c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009490c2u, 6u, 0x31588e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3158u);  /* 009490c2 LEA ECX,dword ptr [ESI + 0x3158] */
    s3_instruction(c, 0x009490c8u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 009490c8 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x009490cbu, 7u, 0x1407329f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1407329u));  /* 009490cb MOV dword ptr [EBP + -0x10],0x1407329 */
    TAIL_FN(009490d2); return;
}
void fn_009490d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009490d2u, 5u, 0xffb9f619e8ull, 0x0ull);
    {   /* 009490d2 CALL 0x4e86f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x9490d7u);
        recomp_call(c, 0x4e86f0u);
    }
    s3_verify_return(c, 0x009490d7u);
    s3_instruction(c, 0x009490d7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009490d7 MOV ECX,ESI */
    s3_instruction(c, 0x009490d9u, 5u, 0x16ee5e8ull, 0x0ull);
    {   /* 009490d9 CALL 0x95ffc3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9490deu);
        CALL_FN(0095ffc3);
    }
    s3_verify_return(c, 0x009490deu);
    s3_instruction(c, 0x009490deu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 009490de MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x009490e1u, 2u, 0x646aull, 0x0ull);
    {   /* 009490e1 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009490e3u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 009490e3 CDQ */
    s3_instruction(c, 0x009490e4u, 1u, 0x59ull, 0x0ull);
    {   /* 009490e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009490e5u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x9490e5u);  /* 009490e5 IDIV ECX */
    s3_instruction(c, 0x009490e7u, 3u, 0x15f883ull, 0x0ull);
    {   /* 009490e7 CMP EAX,0x15 */
        uint32_t a_ = c->r[0], b_ = 0x15u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009490eau, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009490f5; }  /* 009490ea JE 0x9490f5 */
    s3_instruction(c, 0x009490ecu, 7u, 0x7d0087d81ull, 0x0ull);
    {   /* 009490ec CMP dword ptr [EBP + 0x8],0x7d0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x7d0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009490f3u, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094910e; }  /* 009490f3 JNE 0x94910e */
L_009490f5: ;
    s3_instruction(c, 0x009490f5u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 009490f5 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009490f8u, 1u, 0x50ull, 0x0ull);
    {   /* 009490f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009490f9u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009490f9 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009490fcu, 1u, 0x50ull, 0x0ull);
    {   /* 009490fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009490fdu, 6u, 0x31588e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3158u);  /* 009490fd LEA ECX,dword ptr [ESI + 0x3158] */
    s3_instruction(c, 0x00949103u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00949103 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00949106u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00949106 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00949109u, 5u, 0xffb9f5e2e8ull, 0x0ull);
    {   /* 00949109 CALL 0x4e86f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x94910eu);
        recomp_call(c, 0x4e86f0u);
    }
    s3_verify_return(c, 0x0094910eu);
L_0094910e: ;
    s3_instruction(c, 0x0094910eu, 5u, 0x16bfee8ull, 0x0ull);
    {   /* 0094910e CALL 0x95fd11 */
        c->r[4] -= 4; wr32(c->r[4], 0x949113u);
        recomp_call(c, 0x95fd11u);
    }
    s3_verify_return(c, 0x00949113u);
    s3_instruction(c, 0x00949113u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00949113 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00949116u, 1u, 0x5full, 0x0ull);
    {   /* 00949116 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00949117u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00949117 MOV EAX,ESI */
    s3_instruction(c, 0x00949119u, 1u, 0x5eull, 0x0ull);
    {   /* 00949119 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0094911au, 1u, 0x5bull, 0x0ull);
    {   /* 0094911a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0094911bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0094911b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00949122u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00949122 LEAVE */
    s3_instruction(c, 0x00949123u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00949123 RET 0x4 */
}
static void body_00949513(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x949a56u: goto L_00949a56;
    default: break;
    }
    s3_instruction(c, 0x00949513u, 5u, 0xade0a5b8ull, 0x0ull);
    c->r[0] = 0xade0a5u;  /* 00949513 MOV EAX,0xade0a5 */
    s3_instruction(c, 0x00949518u, 5u, 0x11767be8ull, 0x0ull);
    {   /* 00949518 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x94951du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0094951du);
    s3_instruction(c, 0x0094951du, 6u, 0x20cec81ull, 0x0ull);
    {   /* 0094951d SUB ESP,0x20c */
        uint32_t a_ = c->r[4], b_ = 0x20cu;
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
    s3_instruction(c, 0x00949523u, 1u, 0x53ull, 0x0ull);
    {   /* 00949523 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949524u, 1u, 0x56ull, 0x0ull);
    {   /* 00949524 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949525u, 6u, 0xbe7918358bull, 0x0ull);
    c->r[6] = rd32(0xbe7918u);  /* 00949525 MOV ESI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0094952bu, 1u, 0x57ull, 0x0ull);
    {   /* 0094952b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094952cu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0094952c LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0094952fu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0094952f MOV EBX,ECX */
    s3_instruction(c, 0x00949531u, 1u, 0x50ull, 0x0ull);
    {   /* 00949531 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949532u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00949532 MOV ECX,ESI */
    s3_instruction(c, 0x00949534u, 3u, 0xc07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[6]));  /* 00949534 MOV dword ptr [EBP + -0x40],ESI */
    s3_instruction(c, 0x00949537u, 5u, 0xffadc7cfe8ull, 0x0ull);
    {   /* 00949537 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x94953cu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0094953cu);
    s3_instruction(c, 0x0094953cu, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 0094953c MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0094953fu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0094953f LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00949542u, 5u, 0xffadf470e8ull, 0x0ull);
    {   /* 00949542 CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x949547u);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x00949547u);
    s3_instruction(c, 0x00949547u, 2u, 0xff6aull, 0x0ull);
    {   /* 00949547 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949549u, 3u, 0x4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x4u);  /* 00949549 LEA EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0094954cu, 6u, 0x11ac8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x11acu);  /* 0094954c LEA ECX,dword ptr [EBX + 0x11ac] */
    s3_instruction(c, 0x00949552u, 1u, 0x50ull, 0x0ull);
    {   /* 00949552 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949553u, 5u, 0xffacb0bfe8ull, 0x0ull);
    {   /* 00949553 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x949558u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00949558u);
    s3_instruction(c, 0x00949558u, 6u, 0xdd8f8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[7] + 0xddu))) & 0xffu);  /* 00949558 MOV CL,byte ptr [EDI + 0xdd] */
    s3_instruction(c, 0x0094955eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0094955e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00949560u, 2u, 0xc18aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((uint8_t)c->r[1]) & 0xffu);  /* 00949560 MOV AL,CL */
    s3_instruction(c, 0x00949562u, 3u, 0x7fe180ull, 0x0ull);
    {   /* 00949562 AND CL,0x7f */
        uint32_t r_ = ((uint8_t)c->r[1] & 0x7fu) & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00949565u, 6u, 0xdd8f88ull, 0x0ull);
    wr8((c->r[7] + 0xddu), (uint8_t)((uint8_t)c->r[1]));  /* 00949565 MOV byte ptr [EDI + 0xdd],CL */
    s3_instruction(c, 0x0094956bu, 3u, 0xf34d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)((uint8_t)c->r[1]));  /* 0094956b MOV byte ptr [EBP + -0xd],CL */
    s3_instruction(c, 0x0094956eu, 6u, 0xbed7680d8bull, 0x0ull);
    c->r[1] = rd32(0xbed768u);  /* 0094956e MOV ECX,dword ptr [0xbed768] */
    s3_instruction(c, 0x00949574u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 00949574 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00949577u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00949577 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x0094957au, 3u, 0x7e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x7u);  /* 0094957a SHR EAX,0x7 */
    s3_instruction(c, 0x0094957du, 2u, 0xd285ull, 0x0ull);
    {   /* 0094957d TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094957fu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00949586; }  /* 0094957f JNE 0x949586 */
    s3_instruction(c, 0x00949581u, 3u, 0xe85521ull, 0x0ull);
    {   /* 00949581 AND dword ptr [EBP + -0x18],EDX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) & c->r[2]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00949584u, 2u, 0x6ebull, 0x0ull);
    goto L_0094958c;  /* 00949584 JMP 0x94958c */
L_00949586: ;
    s3_instruction(c, 0x00949586u, 3u, 0xfc528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0xfffffffcu));  /* 00949586 MOV EDX,dword ptr [EDX + -0x4] */
    s3_instruction(c, 0x00949589u, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 00949589 MOV dword ptr [EBP + -0x18],EDX */
L_0094958c: ;
    s3_instruction(c, 0x0094958cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0094958c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094958eu, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009495ae; }  /* 0094958e JNE 0x9495ae */
    s3_instruction(c, 0x00949590u, 4u, 0xf345b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[5] + 0xfffffff3u)));  /* 00949590 MOVZX EAX,byte ptr [EBP + -0xd] */
    s3_instruction(c, 0x00949594u, 3u, 0xe8453bull, 0x0ull);
    {   /* 00949594 CMP EAX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00949597u, 2u, 0x157dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009495ae; }  /* 00949597 JGE 0x9495ae */
    s3_instruction(c, 0x00949599u, 3u, 0x4498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 00949599 MOV ECX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0094959cu, 4u, 0x4c1448bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 8u + 0x4u));  /* 0094959c MOV EAX,dword ptr [ECX + EAX*0x8 + 0x4] */
    s3_instruction(c, 0x009495a0u, 3u, 0xc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xcu));  /* 009495a0 MOV ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x009495a3u, 3u, 0x10408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x10u));  /* 009495a3 MOV EAX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x009495a6u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 009495a6 MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x009495a9u, 5u, 0x87e9ull, 0x0ull);
    goto L_00949635;  /* 009495a9 JMP 0x949635 */
L_009495ae: ;
    s3_instruction(c, 0x009495aeu, 4u, 0x6f37d80ull, 0x0ull);
    {   /* 009495ae CMP byte ptr [EBP + -0xd],0x6 */
        uint32_t ad_ = (c->r[5] + 0xfffffff3u);
        uint32_t a_ = rd8(ad_), b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009495b2u, 2u, 0x6573ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00949619; }  /* 009495b2 JAE 0x949619 */
    s3_instruction(c, 0x009495b4u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 009495b4 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x009495bau, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 009495ba LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x009495bdu, 1u, 0x50ull, 0x0ull);
    {   /* 009495bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009495beu, 4u, 0xf345b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[5] + 0xfffffff3u)));  /* 009495be MOVZX EAX,byte ptr [EBP + -0xd] */
    s3_instruction(c, 0x009495c2u, 1u, 0x50ull, 0x0ull);
    {   /* 009495c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009495c3u, 5u, 0xf6414e8ull, 0x0ull);
    {   /* 009495c3 CALL 0xa3f9dc */
        c->r[4] -= 4; wr32(c->r[4], 0x9495c8u);
        recomp_call(c, 0xa3f9dcu);
    }
    s3_verify_return(c, 0x009495c8u);
    s3_instruction(c, 0x009495c8u, 5u, 0x3b9ac9ffb8ull, 0x0ull);
    c->r[0] = 0x3b9ac9ffu;  /* 009495c8 MOV EAX,0x3b9ac9ff */
    s3_instruction(c, 0x009495cdu, 3u, 0xb44539ull, 0x0ull);
    {   /* 009495cd CMP dword ptr [EBP + -0x4c],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffb4u);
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
    s3_instruction(c, 0x009495d0u, 2u, 0x4774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00949619; }  /* 009495d0 JE 0x949619 */
    s3_instruction(c, 0x009495d2u, 3u, 0xb04539ull, 0x0ull);
    {   /* 009495d2 CMP dword ptr [EBP + -0x50],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffb0u);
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
    s3_instruction(c, 0x009495d5u, 2u, 0x4274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00949619; }  /* 009495d5 JE 0x949619 */
    s3_instruction(c, 0x009495d7u, 4u, 0xb47d83ull, 0x0ull);
    {   /* 009495d7 CMP dword ptr [EBP + -0x4c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffb4u);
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
    s3_instruction(c, 0x009495dbu, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00949619; }  /* 009495db JE 0x949619 */
    s3_instruction(c, 0x009495ddu, 4u, 0xb07d83ull, 0x0ull);
    {   /* 009495dd CMP dword ptr [EBP + -0x50],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffb0u);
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
    s3_instruction(c, 0x009495e1u, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00949619; }  /* 009495e1 JE 0x949619 */
    s3_instruction(c, 0x009495e3u, 5u, 0xffaee424e8ull, 0x0ull);
    {   /* 009495e3 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x9495e8u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x009495e8u);
    s3_instruction(c, 0x009495e8u, 7u, 0x154b883ull, 0x0ull);
    {   /* 009495e8 CMP dword ptr [EAX + 0x154],0x0 */
        uint32_t ad_ = (c->r[0] + 0x154u);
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
    s3_instruction(c, 0x009495efu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094960e; }  /* 009495ef JE 0x94960e */
    s3_instruction(c, 0x009495f1u, 7u, 0xdd8fb60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[7] + 0xddu)));  /* 009495f1 MOVZX ECX,byte ptr [EDI + 0xdd] */
    s3_instruction(c, 0x009495f8u, 1u, 0x51ull, 0x0ull);
    {   /* 009495f8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009495f9u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 009495f9 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009495fcu, 1u, 0x51ull, 0x0ull);
    {   /* 009495fc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009495fdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009495fd MOV ECX,EAX */
    s3_instruction(c, 0x009495ffu, 5u, 0xffbee1f6e8ull, 0x0ull);
    {   /* 009495ff CALL 0x5377fa */
        c->r[4] -= 4; wr32(c->r[4], 0x949604u);
        recomp_call(c, 0x5377fau);
    }
    s3_verify_return(c, 0x00949604u);
    s3_instruction(c, 0x00949604u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00949604 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00949606u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00949606 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00949609u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 00949609 MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x0094960cu, 2u, 0x27ebull, 0x0ull);
    goto L_00949635;  /* 0094960c JMP 0x949635 */
L_0094960e: ;
    s3_instruction(c, 0x0094960eu, 3u, 0xb8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 0094960e MOV EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00949611u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00949611 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00949614u, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 00949614 MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00949617u, 2u, 0x1cebull, 0x0ull);
    goto L_00949635;  /* 00949617 JMP 0x949635 */
L_00949619: ;
    s3_instruction(c, 0x00949619u, 5u, 0x11864fe8ull, 0x0ull);
    {   /* 00949619 CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x94961eu);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x0094961eu);
    s3_instruction(c, 0x0094961eu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0094961e CDQ */
    s3_instruction(c, 0x0094961fu, 3u, 0xe87df7ull, 0x0ull);
    idiv32(c, (uint32_t)(rd32((c->r[5] + 0xffffffe8u))), 0x94961fu);  /* 0094961f IDIV dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00949622u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00949622 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00949625u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00949625 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00949628u, 4u, 0x4d0548bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + c->r[2] * 8u + 0x4u));  /* 00949628 MOV EDX,dword ptr [EAX + EDX*0x8 + 0x4] */
    s3_instruction(c, 0x0094962cu, 3u, 0xc428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0xcu));  /* 0094962c MOV EAX,dword ptr [EDX + 0xc] */
    s3_instruction(c, 0x0094962fu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0094962f MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00949632u, 3u, 0x10428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x10u));  /* 00949632 MOV EAX,dword ptr [EDX + 0x10] */
L_00949635: ;
    s3_instruction(c, 0x00949635u, 4u, 0x187e83ull, 0x0ull);
    {   /* 00949635 CMP dword ptr [ESI + 0x18],0x0 */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x00949639u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00949639 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0094963cu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094964e; }  /* 0094963c JE 0x94964e */
    s3_instruction(c, 0x0094963eu, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 0094963e MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00949641u, 4u, 0x186683ull, 0x0ull);
    {   /* 00949641 AND dword ptr [ESI + 0x18],0x0 */
        uint32_t ad_ = (c->r[6] + 0x18u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00949645u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00949645 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00949648u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 00949648 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0094964bu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0094964b MOV dword ptr [EBP + -0x1c],EAX */
L_0094964e: ;
    s3_instruction(c, 0x0094964eu, 5u, 0x822c3e8ull, 0x0ull);
    {   /* 0094964e CALL 0x9cb916 */
        c->r[4] -= 4; wr32(c->r[4], 0x949653u);
        recomp_call(c, 0x9cb916u);
    }
    s3_verify_return(c, 0x00949653u);
    s3_instruction(c, 0x00949653u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 00949653 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x00949656u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00949656 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00949659u, 6u, 0x11a48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x11a4u);  /* 00949659 LEA ECX,dword ptr [EBX + 0x11a4] */
    s3_instruction(c, 0x0094965fu, 1u, 0x50ull, 0x0ull);
    {   /* 0094965f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949660u, 5u, 0x1b24ae8ull, 0x0ull);
    {   /* 00949660 CALL 0x9648af */
        c->r[4] -= 4; wr32(c->r[4], 0x949665u);
        recomp_call(c, 0x9648afu);
    }
    s3_verify_return(c, 0x00949665u);
    s3_instruction(c, 0x00949665u, 2u, 0xc085ull, 0x0ull);
    {   /* 00949665 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00949667u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00949676; }  /* 00949667 JGE 0x949676 */
    s3_instruction(c, 0x00949669u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00949669 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094966eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00949676; }  /* 0094966e JE 0x949676 */
    s3_instruction(c, 0x00949670u, 1u, 0x50ull, 0x0ull);
    {   /* 00949670 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949671u, 5u, 0x11676ee8ull, 0x0ull);
    {   /* 00949671 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x949676u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00949676u);
L_00949676: ;
    s3_instruction(c, 0x00949676u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00949676 MOV ECX,EBX */
    s3_instruction(c, 0x00949678u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00949678 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x0094967au, 2u, 0xc91bull, 0x0ull);
    {   /* 0094967a SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094967cu, 3u, 0x4438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x4u);  /* 0094967c LEA EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x0094967fu, 2u, 0xc823ull, 0x0ull);
    {   /* 0094967f AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00949681u, 1u, 0x51ull, 0x0ull);
    {   /* 00949681 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949682u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00949682 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00949685u, 5u, 0x67bfee8ull, 0x0ull);
    {   /* 00949685 CALL 0x9b1288 */
        c->r[4] -= 4; wr32(c->r[4], 0x94968au);
        recomp_call(c, 0x9b1288u);
    }
    s3_verify_return(c, 0x0094968au);
    s3_instruction(c, 0x0094968au, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 0094968a MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0094968du, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 0094968d MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x0094968fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0094968f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00949691u, 1u, 0x50ull, 0x0ull);
    {   /* 00949691 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949692u, 6u, 0x570b3ffull, 0x0ull);
    {   /* 00949692 PUSH dword ptr [EBX + 0x570] */
        uint32_t v_ = rd32((c->r[3] + 0x570u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949698u, 1u, 0x50ull, 0x0ull);
    {   /* 00949698 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949699u, 1u, 0x50ull, 0x0ull);
    {   /* 00949699 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094969au, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0094969a MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0094969du, 3u, 0xf6c083ull, 0x0ull);
    {   /* 0094969d ADD EAX,-0xa */
        uint32_t a_ = c->r[0], b_ = 0xfffffff6u;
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
    s3_instruction(c, 0x009496a0u, 1u, 0x50ull, 0x0ull);
    {   /* 009496a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009496a1u, 3u, 0xe075ffull, 0x0ull);
    {   /* 009496a1 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009496a4u, 2u, 0x16aull, 0x0ull);
    {   /* 009496a4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009496a6u, 3u, 0x452ffull, 0x0ull);
    {   /* 009496a6 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x9496a9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009496a9u);
    s3_instruction(c, 0x009496a9u, 6u, 0x11a4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x11a4u));  /* 009496a9 MOV EAX,dword ptr [EBX + 0x11a4] */
    s3_instruction(c, 0x009496afu, 2u, 0xc085ull, 0x0ull);
    {   /* 009496af TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009496b1u, 1u, 0x51ull, 0x0ull);
    {   /* 009496b1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009496b2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009496b2 MOV ECX,ESP */
    s3_instruction(c, 0x009496b4u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 009496b4 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x009496b7u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 009496b7 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x009496b9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009496c1; }  /* 009496b9 JE 0x9496c1 */
    s3_instruction(c, 0x009496bbu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009496bb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009496bdu, 1u, 0x50ull, 0x0ull);
    {   /* 009496bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009496beu, 3u, 0x451ffull, 0x0ull);
    {   /* 009496be CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x9496c1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009496c1u);
L_009496c1: ;
    s3_instruction(c, 0x009496c1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009496c1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009496c5u, 5u, 0xffae95f2e8ull, 0x0ull);
    {   /* 009496c5 CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x9496cau);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x009496cau);
    s3_instruction(c, 0x009496cau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009496ca MOV ECX,EAX */
    s3_instruction(c, 0x009496ccu, 5u, 0xffaee360e8ull, 0x0ull);
    {   /* 009496cc CALL 0x437a31 */
        c->r[4] -= 4; wr32(c->r[4], 0x9496d1u);
        recomp_call(c, 0x437a31u);
    }
    s3_verify_return(c, 0x009496d1u);
    s3_instruction(c, 0x009496d1u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009496d1 MOV ECX,EBX */
    s3_instruction(c, 0x009496d3u, 5u, 0x3d01e8ull, 0x0ull);
    {   /* 009496d3 CALL 0x94d3d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9496d8u);
        recomp_call(c, 0x94d3d9u);
    }
    s3_verify_return(c, 0x009496d8u);
    s3_instruction(c, 0x009496d8u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 009496d8 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x009496ddu, 1u, 0x57ull, 0x0ull);
    {   /* 009496dd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009496deu, 6u, 0xfffffde88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffde8u);  /* 009496de LEA ECX,dword ptr [EBP + -0x218] */
    s3_instruction(c, 0x009496e4u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009496e4 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009496e7u, 5u, 0xffaded12e8ull, 0x0ull);
    {   /* 009496e7 CALL 0x4283fe */
        c->r[4] -= 4; wr32(c->r[4], 0x9496ecu);
        recomp_call(c, 0x4283feu);
    }
    s3_verify_return(c, 0x009496ecu);
    s3_instruction(c, 0x009496ecu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 009496ec MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x009496efu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009496ef MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009496f2u, 6u, 0x2030888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x2030u);  /* 009496f2 LEA ECX,dword ptr [EAX + 0x2030] */
    s3_instruction(c, 0x009496f8u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 009496f8 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009496ffu, 5u, 0xffb2a5dae8ull, 0x0ull);
    {   /* 009496ff CALL 0x473cde */
        c->r[4] -= 4; wr32(c->r[4], 0x949704u);
        recomp_call(c, 0x473cdeu);
    }
    s3_verify_return(c, 0x00949704u);
    s3_instruction(c, 0x00949704u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00949704 MOV ECX,EBX */
    s3_instruction(c, 0x00949706u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00949706 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00949709u, 1u, 0x50ull, 0x0ull);
    {   /* 00949709 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094970au, 3u, 0xd475ffull, 0x0ull);
    {   /* 0094970a PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094970du, 5u, 0xfffe4d87e8ull, 0x0ull);
    {   /* 0094970d CALL 0x92e499 */
        c->r[4] -= 4; wr32(c->r[4], 0x949712u);
        recomp_call(c, 0x92e499u);
    }
    s3_verify_return(c, 0x00949712u);
    s3_instruction(c, 0x00949712u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00949712 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00949717u, 6u, 0x37c0888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x37c0u));  /* 00949717 MOV ECX,dword ptr [EAX + 0x37c0] */
    s3_instruction(c, 0x0094971du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0094971d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00949721u, 6u, 0x2a888b89ull, 0x0ull);
    wr32((c->r[3] + 0x2a88u), (uint32_t)(c->r[1]));  /* 00949721 MOV dword ptr [EBX + 0x2a88],ECX */
    s3_instruction(c, 0x00949727u, 6u, 0x37c4888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x37c4u));  /* 00949727 MOV ECX,dword ptr [EAX + 0x37c4] */
    s3_instruction(c, 0x0094972du, 6u, 0x2a8c8b89ull, 0x0ull);
    wr32((c->r[3] + 0x2a8cu), (uint32_t)(c->r[1]));  /* 0094972d MOV dword ptr [EBX + 0x2a8c],ECX */
    s3_instruction(c, 0x00949733u, 6u, 0x37c8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x37c8u));  /* 00949733 MOV EAX,dword ptr [EAX + 0x37c8] */
    s3_instruction(c, 0x00949739u, 6u, 0x2a908389ull, 0x0ull);
    wr32((c->r[3] + 0x2a90u), (uint32_t)(c->r[0]));  /* 00949739 MOV dword ptr [EBX + 0x2a90],EAX */
    s3_instruction(c, 0x0094973fu, 6u, 0x2df08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x2df0u));  /* 0094973f MOV ECX,dword ptr [ESI + 0x2df0] */
    s3_instruction(c, 0x00949745u, 5u, 0xffddba4ae8ull, 0x0ull);
    {   /* 00949745 CALL 0x725194 */
        c->r[4] -= 4; wr32(c->r[4], 0x94974au);
        recomp_call(c, 0x725194u);
    }
    s3_verify_return(c, 0x0094974au);
    s3_instruction(c, 0x0094974au, 2u, 0x30ffull, 0x0ull);
    {   /* 0094974a PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094974cu, 6u, 0x888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x88u);  /* 0094974c LEA ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x00949752u, 5u, 0xffb0d6dee8ull, 0x0ull);
    {   /* 00949752 CALL 0x456e35 */
        c->r[4] -= 4; wr32(c->r[4], 0x949757u);
        recomp_call(c, 0x456e35u);
    }
    s3_verify_return(c, 0x00949757u);
    s3_instruction(c, 0x00949757u, 6u, 0x2664b6ffull, 0x0ull);
    {   /* 00949757 PUSH dword ptr [ESI + 0x2664] */
        uint32_t v_ = rd32((c->r[6] + 0x2664u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094975du, 6u, 0x265c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x265cu);  /* 0094975d LEA EAX,dword ptr [ESI + 0x265c] */
    s3_instruction(c, 0x00949763u, 1u, 0x50ull, 0x0ull);
    {   /* 00949763 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949764u, 5u, 0xffaccdfae8ull, 0x0ull);
    {   /* 00949764 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x949769u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00949769u);
    s3_instruction(c, 0x00949769u, 1u, 0x59ull, 0x0ull);
    {   /* 00949769 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094976au, 1u, 0x59ull, 0x0ull);
    {   /* 0094976a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094976bu, 2u, 0x16aull, 0x0ull);
    {   /* 0094976b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094976du, 1u, 0x50ull, 0x0ull);
    {   /* 0094976d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094976eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094976e MOV ECX,EBX */
    s3_instruction(c, 0x00949770u, 5u, 0xffff85d6e8ull, 0x0ull);
    {   /* 00949770 CALL 0x941d4b */
        c->r[4] -= 4; wr32(c->r[4], 0x949775u);
        recomp_call(c, 0x941d4bu);
    }
    s3_verify_return(c, 0x00949775u);
    s3_instruction(c, 0x00949775u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00949775 MOV ECX,EBX */
    s3_instruction(c, 0x00949777u, 5u, 0x12059e8ull, 0x0ull);
    {   /* 00949777 CALL 0x95b7d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x94977cu);
        recomp_call(c, 0x95b7d5u);
    }
    s3_verify_return(c, 0x0094977cu);
    s3_instruction(c, 0x0094977cu, 1u, 0x57ull, 0x0ull);
    {   /* 0094977c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094977du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094977d MOV ECX,EBX */
    s3_instruction(c, 0x0094977fu, 5u, 0x118a8e8ull, 0x0ull);
    {   /* 0094977f CALL 0x95b02c */
        c->r[4] -= 4; wr32(c->r[4], 0x949784u);
        recomp_call(c, 0x95b02cu);
    }
    s3_verify_return(c, 0x00949784u);
    s3_instruction(c, 0x00949784u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00949784 MOV ECX,EBX */
    s3_instruction(c, 0x00949786u, 5u, 0x11baae8ull, 0x0ull);
    {   /* 00949786 CALL 0x95b335 */
        c->r[4] -= 4; wr32(c->r[4], 0x94978bu);
        recomp_call(c, 0x95b335u);
    }
    s3_verify_return(c, 0x0094978bu);
    s3_instruction(c, 0x0094978bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094978b MOV ECX,EBX */
    s3_instruction(c, 0x0094978du, 5u, 0x11e36e8ull, 0x0ull);
    {   /* 0094978d CALL 0x95b5c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x949792u);
        recomp_call(c, 0x95b5c8u);
    }
    s3_verify_return(c, 0x00949792u);
    s3_instruction(c, 0x00949792u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00949792 MOV ECX,EBX */
    s3_instruction(c, 0x00949794u, 5u, 0x11ce3e8ull, 0x0ull);
    {   /* 00949794 CALL 0x95b47c */
        c->r[4] -= 4; wr32(c->r[4], 0x949799u);
        recomp_call(c, 0x95b47cu);
    }
    s3_verify_return(c, 0x00949799u);
    s3_instruction(c, 0x00949799u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00949799 MOV ECX,EBX */
    s3_instruction(c, 0x0094979bu, 5u, 0x11f19e8ull, 0x0ull);
    {   /* 0094979b CALL 0x95b6b9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9497a0u);
        CALL_FN(0095b6b9);
    }
    s3_verify_return(c, 0x009497a0u);
    s3_instruction(c, 0x009497a0u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009497a0 MOV ECX,EBX */
    s3_instruction(c, 0x009497a2u, 5u, 0x11e21e8ull, 0x0ull);
    {   /* 009497a2 CALL 0x95b5c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9497a7u);
        recomp_call(c, 0x95b5c8u);
    }
    s3_verify_return(c, 0x009497a7u);
    s3_instruction(c, 0x009497a7u, 4u, 0x47e83ull, 0x0ull);
    {   /* 009497a7 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x009497abu, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009497bd; }  /* 009497ab JNE 0x9497bd */
    s3_instruction(c, 0x009497adu, 6u, 0x2ed0b6ffull, 0x0ull);
    {   /* 009497ad PUSH dword ptr [ESI + 0x2ed0] */
        uint32_t v_ = rd32((c->r[6] + 0x2ed0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009497b3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009497b3 MOV ECX,EBX */
    s3_instruction(c, 0x009497b5u, 1u, 0x57ull, 0x0ull);
    {   /* 009497b5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009497b6u, 5u, 0x11a52e8ull, 0x0ull);
    {   /* 009497b6 CALL 0x95b20d */
        c->r[4] -= 4; wr32(c->r[4], 0x9497bbu);
        recomp_call(c, 0x95b20du);
    }
    s3_verify_return(c, 0x009497bbu);
    s3_instruction(c, 0x009497bbu, 2u, 0x4ebull, 0x0ull);
    goto L_009497c1;  /* 009497bb JMP 0x9497c1 */
L_009497bd: ;
    s3_instruction(c, 0x009497bdu, 4u, 0x46683ull, 0x0ull);
    {   /* 009497bd AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009497c1: ;
    s3_instruction(c, 0x009497c1u, 6u, 0x372c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x372cu));  /* 009497c1 MOV EAX,dword ptr [ESI + 0x372c] */
    s3_instruction(c, 0x009497c7u, 2u, 0xc085ull, 0x0ull);
    {   /* 009497c7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009497c9u, 6u, 0x18d840full, 0x0ull);
    if (c->eflags_zf) { goto L_0094995c; }  /* 009497c9 JE 0x94995c */
    s3_instruction(c, 0x009497cfu, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 009497cf MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x009497d5u, 5u, 0x14244668ull, 0x0ull);
    {   /* 009497d5 PUSH 0x142446 */
        uint32_t v_ = 0x142446u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009497dau, 5u, 0xffe12f76e8ull, 0x0ull);
    {   /* 009497da CALL 0x75c755 */
        c->r[4] -= 4; wr32(c->r[4], 0x9497dfu);
        recomp_call(c, 0x75c755u);
    }
    s3_verify_return(c, 0x009497dfu);
    s3_instruction(c, 0x009497dfu, 2u, 0xd6aull, 0x0ull);
    {   /* 009497df PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009497e1u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009497e1 MOV ECX,EBX */
    s3_instruction(c, 0x009497e3u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 009497e3 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x009497e6u, 5u, 0xffff73d6e8ull, 0x0ull);
    {   /* 009497e6 CALL 0x940bc1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9497ebu);
        recomp_call(c, 0x940bc1u);
    }
    s3_verify_return(c, 0x009497ebu);
    s3_instruction(c, 0x009497ebu, 2u, 0x6aull, 0x0ull);
    {   /* 009497eb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009497edu, 5u, 0xff68ull, 0x0ull);
    {   /* 009497ed PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009497f2u, 2u, 0x36aull, 0x0ull);
    {   /* 009497f2 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009497f4u, 1u, 0x51ull, 0x0ull);
    {   /* 009497f4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009497f5u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009497f5 MOV ESI,EAX */
    s3_instruction(c, 0x009497f7u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009497f7 MOV EAX,ESP */
    s3_instruction(c, 0x009497f9u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 009497f9 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x009497fcu, 1u, 0x50ull, 0x0ull);
    {   /* 009497fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009497fdu, 6u, 0x888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x88u);  /* 009497fd LEA ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x00949803u, 5u, 0xffb08676e8ull, 0x0ull);
    {   /* 00949803 CALL 0x451e7e */
        c->r[4] -= 4; wr32(c->r[4], 0x949808u);
        recomp_call(c, 0x451e7eu);
    }
    s3_verify_return(c, 0x00949808u);
    s3_instruction(c, 0x00949808u, 2u, 0x6aull, 0x0ull);
    {   /* 00949808 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094980au, 2u, 0x6aull, 0x0ull);
    {   /* 0094980a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094980cu, 1u, 0x51ull, 0x0ull);
    {   /* 0094980c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094980du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0094980d MOV EAX,ESP */
    s3_instruction(c, 0x0094980fu, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 0094980f MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x00949812u, 1u, 0x50ull, 0x0ull);
    {   /* 00949812 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949813u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00949813 MOV ECX,EBX */
    s3_instruction(c, 0x00949815u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00949815 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0094981cu, 5u, 0xffb63c0ae8ull, 0x0ull);
    {   /* 0094981c CALL 0x4ad42b */
        c->r[4] -= 4; wr32(c->r[4], 0x949821u);
        recomp_call(c, 0x4ad42bu);
    }
    s3_verify_return(c, 0x00949821u);
    s3_instruction(c, 0x00949821u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00949821 MOV ECX,EDI */
    s3_instruction(c, 0x00949823u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00949823 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00949827u, 5u, 0xfff8ea5de8ull, 0x0ull);
    {   /* 00949827 CALL 0x8d8289 */
        c->r[4] -= 4; wr32(c->r[4], 0x94982cu);
        recomp_call(c, 0x8d8289u);
    }
    s3_verify_return(c, 0x0094982cu);
    s3_instruction(c, 0x0094982cu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 0094982c MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0094982fu, 1u, 0x50ull, 0x0ull);
    {   /* 0094982f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949830u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00949830 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00949833u, 1u, 0x50ull, 0x0ull);
    {   /* 00949833 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949834u, 5u, 0xfffe9507e8ull, 0x0ull);
    {   /* 00949834 CALL 0x932d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x949839u);
        recomp_call(c, 0x932d40u);
    }
    s3_verify_return(c, 0x00949839u);
    s3_instruction(c, 0x00949839u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00949839 MOV EDI,EAX */
    s3_instruction(c, 0x0094983bu, 6u, 0x11508b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x1150u);  /* 0094983b LEA ECX,dword ptr [EBX + 0x1150] */
    s3_instruction(c, 0x00949841u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00949841 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00949845u, 5u, 0xffade9b1e8ull, 0x0ull);
    {   /* 00949845 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x94984au);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x0094984au);
    s3_instruction(c, 0x0094984au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094984a MOV ECX,EAX */
    s3_instruction(c, 0x0094984cu, 5u, 0xffaf9b56e8ull, 0x0ull);
    {   /* 0094984c CALL 0x4433a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x949851u);
        recomp_call(c, 0x4433a7u);
    }
    s3_verify_return(c, 0x00949851u);
    s3_instruction(c, 0x00949851u, 1u, 0x50ull, 0x0ull);
    {   /* 00949851 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949852u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00949852 MOV ECX,EDI */
    s3_instruction(c, 0x00949854u, 5u, 0xffac1ac6e8ull, 0x0ull);
    {   /* 00949854 CALL 0x40b31f */
        c->r[4] -= 4; wr32(c->r[4], 0x949859u);
        recomp_call(c, 0x40b31fu);
    }
    s3_verify_return(c, 0x00949859u);
    s3_instruction(c, 0x00949859u, 1u, 0x50ull, 0x0ull);
    {   /* 00949859 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094985au, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0094985a LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0094985du, 1u, 0x50ull, 0x0ull);
    {   /* 0094985d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094985eu, 5u, 0xffaf500ce8ull, 0x0ull);
    {   /* 0094985e CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x949863u);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x00949863u);
    s3_instruction(c, 0x00949863u, 3u, 0x28c483ull, 0x0ull);
    {   /* 00949863 ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x00949866u, 2u, 0x30ffull, 0x0ull);
    {   /* 00949866 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949868u, 3u, 0x147e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x14u);  /* 00949868 LEA EDI,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0094986bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0094986b MOV ECX,EDI */
    s3_instruction(c, 0x0094986du, 5u, 0xffadeea0e8ull, 0x0ull);
    {   /* 0094986d CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x949872u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x00949872u);
    s3_instruction(c, 0x00949872u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00949872 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00949875u, 2u, 0xc085ull, 0x0ull);
    {   /* 00949875 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00949877u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094987f; }  /* 00949877 JE 0x94987f */
    s3_instruction(c, 0x00949879u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00949879 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0094987bu, 1u, 0x50ull, 0x0ull);
    {   /* 0094987b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094987cu, 3u, 0x851ffull, 0x0ull);
    {   /* 0094987c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x94987fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094987fu);
L_0094987f: ;
    s3_instruction(c, 0x0094987fu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 0094987f MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00949882u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00949882 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00949886u, 2u, 0xc985ull, 0x0ull);
    {   /* 00949886 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00949888u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094988f; }  /* 00949888 JE 0x94988f */
    s3_instruction(c, 0x0094988au, 5u, 0xffab9616e8ull, 0x0ull);
    {   /* 0094988a CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x94988fu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0094988fu);
L_0094988f: ;
    s3_instruction(c, 0x0094988fu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 0094988f MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00949895u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00949895 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00949898u, 1u, 0x50ull, 0x0ull);
    {   /* 00949898 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949899u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00949899 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x94989bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094989bu);
    s3_instruction(c, 0x0094989bu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0094989b LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0094989eu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0094989e PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009498a3u, 1u, 0x50ull, 0x0ull);
    {   /* 009498a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009498a4u, 5u, 0xffab92e3e8ull, 0x0ull);
    {   /* 009498a4 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x9498a9u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x009498a9u);
    s3_instruction(c, 0x009498a9u, 2u, 0xc085ull, 0x0ull);
    {   /* 009498a9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009498abu, 1u, 0x59ull, 0x0ull);
    {   /* 009498ab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009498acu, 1u, 0x59ull, 0x0ull);
    {   /* 009498ac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009498adu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009498b5; }  /* 009498ad JGE 0x9498b5 */
    s3_instruction(c, 0x009498afu, 1u, 0x50ull, 0x0ull);
    {   /* 009498af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009498b0u, 5u, 0x11652fe8ull, 0x0ull);
    {   /* 009498b0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9498b5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009498b5u);
L_009498b5: ;
    s3_instruction(c, 0x009498b5u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 009498b5 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x009498b8u, 1u, 0x50ull, 0x0ull);
    {   /* 009498b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009498b9u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 009498b9 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009498c0u, 2u, 0xd6ffull, 0x0ull);
    {   /* 009498c0 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x9498c2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009498c2u);
    s3_instruction(c, 0x009498c2u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 009498c2 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x009498c5u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 009498c5 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009498cau, 1u, 0x50ull, 0x0ull);
    {   /* 009498ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009498cbu, 5u, 0xffab92bce8ull, 0x0ull);
    {   /* 009498cb CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x9498d0u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x009498d0u);
    s3_instruction(c, 0x009498d0u, 2u, 0xc085ull, 0x0ull);
    {   /* 009498d0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009498d2u, 1u, 0x59ull, 0x0ull);
    {   /* 009498d2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009498d3u, 1u, 0x59ull, 0x0ull);
    {   /* 009498d3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009498d4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009498dc; }  /* 009498d4 JGE 0x9498dc */
    s3_instruction(c, 0x009498d6u, 1u, 0x50ull, 0x0ull);
    {   /* 009498d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009498d7u, 5u, 0x116508e8ull, 0x0ull);
    {   /* 009498d7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9498dcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009498dcu);
L_009498dc: ;
    s3_instruction(c, 0x009498dcu, 3u, 0x3f83ull, 0x0ull);
    {   /* 009498dc CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x009498dfu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 009498df MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x009498e3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009498ef; }  /* 009498e3 JNE 0x9498ef */
    s3_instruction(c, 0x009498e5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009498e5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009498eau, 5u, 0x1164f5e8ull, 0x0ull);
    {   /* 009498ea CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9498efu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009498efu);
L_009498ef: ;
    s3_instruction(c, 0x009498efu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009498ef MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009498f1u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009498f1 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009498f4u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009498f4 MOV EDI,ESP */
    s3_instruction(c, 0x009498f6u, 3u, 0xd8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd8u);  /* 009498f6 LEA ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009498f9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009498f9 MOVSD */
    s3_instruction(c, 0x009498fau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009498fa MOVSD */
    s3_instruction(c, 0x009498fbu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009498fb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009498fdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009498fd MOVSD */
    s3_instruction(c, 0x009498feu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009498fe MOVSD */
    s3_instruction(c, 0x009498ffu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009498ff SUB ESP,0x10 */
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
    s3_instruction(c, 0x00949902u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00949902 MOV EDI,ESP */
    s3_instruction(c, 0x00949904u, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 00949904 LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00949907u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00949907 MOVSD */
    s3_instruction(c, 0x00949908u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00949908 MOVSD */
    s3_instruction(c, 0x00949909u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00949909 MOVSD */
    s3_instruction(c, 0x0094990au, 2u, 0x206aull, 0x0ull);
    {   /* 0094990a PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094990cu, 1u, 0x50ull, 0x0ull);
    {   /* 0094990c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094990du, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 0094990d MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x00949910u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00949910 MOVSD */
    s3_instruction(c, 0x00949911u, 6u, 0x11091ffull, 0x0ull);
    {   /* 00949911 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x949917u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00949917u);
    s3_instruction(c, 0x00949917u, 2u, 0xc085ull, 0x0ull);
    {   /* 00949917 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00949919u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00949929; }  /* 00949919 JGE 0x949929 */
    s3_instruction(c, 0x0094991bu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0094991b PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949920u, 3u, 0xcc75ffull, 0x0ull);
    {   /* 00949920 PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949923u, 1u, 0x50ull, 0x0ull);
    {   /* 00949923 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949924u, 5u, 0x1164c9e8ull, 0x0ull);
    {   /* 00949924 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x949929u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00949929u);
L_00949929: ;
    s3_instruction(c, 0x00949929u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00949929 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094992cu, 1u, 0x50ull, 0x0ull);
    {   /* 0094992c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094992du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0094992d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00949931u, 5u, 0xffab8fe7e8ull, 0x0ull);
    {   /* 00949931 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x949936u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00949936u);
    s3_instruction(c, 0x00949936u, 2u, 0xc085ull, 0x0ull);
    {   /* 00949936 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00949938u, 1u, 0x59ull, 0x0ull);
    {   /* 00949938 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00949939u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00949941; }  /* 00949939 JGE 0x949941 */
    s3_instruction(c, 0x0094993bu, 1u, 0x50ull, 0x0ull);
    {   /* 0094993b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094993cu, 5u, 0x1164a3e8ull, 0x0ull);
    {   /* 0094993c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x949941u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00949941u);
L_00949941: ;
    s3_instruction(c, 0x00949941u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00949941 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00949945u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00949945 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00949948u, 1u, 0x50ull, 0x0ull);
    {   /* 00949948 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949949u, 5u, 0xffab8fcfe8ull, 0x0ull);
    {   /* 00949949 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x94994eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0094994eu);
    s3_instruction(c, 0x0094994eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0094994e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00949950u, 1u, 0x59ull, 0x0ull);
    {   /* 00949950 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00949951u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00949959; }  /* 00949951 JGE 0x949959 */
    s3_instruction(c, 0x00949953u, 1u, 0x50ull, 0x0ull);
    {   /* 00949953 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949954u, 5u, 0x11648be8ull, 0x0ull);
    {   /* 00949954 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x949959u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00949959u);
L_00949959: ;
    s3_instruction(c, 0x00949959u, 3u, 0xc0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffc0u));  /* 00949959 MOV ESI,dword ptr [EBP + -0x40] */
L_0094995c: ;
    s3_instruction(c, 0x0094995cu, 7u, 0x30c8be83ull, 0x0ull);
    {   /* 0094995c CMP dword ptr [ESI + 0x30c8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x30c8u);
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
    s3_instruction(c, 0x00949963u, 6u, 0xd2840full, 0x0ull);
    if (c->eflags_zf) { goto L_00949a3b; }  /* 00949963 JE 0x949a3b */
    s3_instruction(c, 0x00949969u, 5u, 0xffaee09ee8ull, 0x0ull);
    {   /* 00949969 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x94996eu);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x0094996eu);
    s3_instruction(c, 0x0094996eu, 7u, 0x160b883ull, 0x0ull);
    {   /* 0094996e CMP dword ptr [EAX + 0x160],0x0 */
        uint32_t ad_ = (c->r[0] + 0x160u);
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
    s3_instruction(c, 0x00949975u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009499ba; }  /* 00949975 JE 0x9499ba */
    s3_instruction(c, 0x00949977u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00949977 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0094997cu, 7u, 0x30c8a083ull, 0x0ull);
    {   /* 0094997c AND dword ptr [EAX + 0x30c8],0x0 */
        uint32_t ad_ = (c->r[0] + 0x30c8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00949983u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00949983 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00949986u, 5u, 0x57168ull, 0x0ull);
    {   /* 00949986 PUSH 0x571 */
        uint32_t v_ = 0x571u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094998bu, 1u, 0x50ull, 0x0ull);
    {   /* 0094998b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094998cu, 5u, 0xffe54e74e8ull, 0x0ull);
    {   /* 0094998c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x949991u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00949991u);
    s3_instruction(c, 0x00949991u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00949991 MOV ECX,EAX */
    s3_instruction(c, 0x00949993u, 5u, 0xffabcabde8ull, 0x0ull);
    {   /* 00949993 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x949998u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00949998u);
    s3_instruction(c, 0x00949998u, 2u, 0xc6aull, 0x0ull);
    {   /* 00949998 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094999au, 1u, 0x50ull, 0x0ull);
    {   /* 0094999a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094999bu, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 0094999b MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x009499a2u, 5u, 0xffb46d0ee8ull, 0x0ull);
    {   /* 009499a2 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9499a7u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x009499a7u);
    s3_instruction(c, 0x009499a7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009499a7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009499abu, 1u, 0x59ull, 0x0ull);
    {   /* 009499ab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009499acu, 1u, 0x59ull, 0x0ull);
    {   /* 009499ac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009499adu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 009499ad LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009499b0u, 5u, 0xffabc92ae8ull, 0x0ull);
    {   /* 009499b0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9499b5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009499b5u);
    s3_instruction(c, 0x009499b5u, 5u, 0x81e9ull, 0x0ull);
    goto L_00949a3b;  /* 009499b5 JMP 0x949a3b */
L_009499ba: ;
    s3_instruction(c, 0x009499bau, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 009499ba LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009499bdu, 1u, 0x50ull, 0x0ull);
    {   /* 009499bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009499beu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009499be MOV ECX,ESI */
    s3_instruction(c, 0x009499c0u, 5u, 0x12ce8ull, 0x0ull);
    {   /* 009499c0 CALL 0x949af1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9499c5u);
        CALL_FN(00949af1);
    }
    s3_verify_return(c, 0x009499c5u);
    s3_instruction(c, 0x009499c5u, 2u, 0x30ffull, 0x0ull);
    {   /* 009499c5 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009499c7u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009499c7 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009499cau, 7u, 0x9fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 009499ca MOV dword ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x009499d1u, 5u, 0xffabc92be8ull, 0x0ull);
    {   /* 009499d1 CALL 0x406301 */
        c->r[4] -= 4; wr32(c->r[4], 0x9499d6u);
        recomp_call(c, 0x406301u);
    }
    s3_verify_return(c, 0x009499d6u);
    s3_instruction(c, 0x009499d6u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 009499d6 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009499d9u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 009499d9 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x009499ddu, 5u, 0xffabc8fde8ull, 0x0ull);
    {   /* 009499dd CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9499e2u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009499e2u);
    s3_instruction(c, 0x009499e2u, 2u, 0x16aull, 0x0ull);
    {   /* 009499e2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009499e4u, 1u, 0x51ull, 0x0ull);
    {   /* 009499e4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009499e5u, 6u, 0x1140838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x1140u);  /* 009499e5 LEA EAX,dword ptr [EBX + 0x1140] */
    s3_instruction(c, 0x009499ebu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009499eb MOV ECX,ESP */
    s3_instruction(c, 0x009499edu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 009499ed MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x009499f0u, 1u, 0x50ull, 0x0ull);
    {   /* 009499f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009499f1u, 5u, 0xffafb504e8ull, 0x0ull);
    {   /* 009499f1 CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x9499f6u);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x009499f6u);
    s3_instruction(c, 0x009499f6u, 1u, 0x51ull, 0x0ull);
    {   /* 009499f6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009499f7u, 6u, 0x1150838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x1150u);  /* 009499f7 LEA EAX,dword ptr [EBX + 0x1150] */
    s3_instruction(c, 0x009499fdu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009499fd MOV ECX,ESP */
    s3_instruction(c, 0x009499ffu, 3u, 0xcc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[4]));  /* 009499ff MOV dword ptr [EBP + -0x34],ESP */
    s3_instruction(c, 0x00949a02u, 1u, 0x50ull, 0x0ull);
    {   /* 00949a02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949a03u, 5u, 0xffacaba3e8ull, 0x0ull);
    {   /* 00949a03 CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x949a08u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x00949a08u);
    s3_instruction(c, 0x00949a08u, 1u, 0x51ull, 0x0ull);
    {   /* 00949a08 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949a09u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00949a09 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00949a0cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00949a0c MOV ECX,ESP */
    s3_instruction(c, 0x00949a0eu, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 00949a0e MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x00949a11u, 1u, 0x50ull, 0x0ull);
    {   /* 00949a11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949a12u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00949a12 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00949a16u, 5u, 0xffabb7f5e8ull, 0x0ull);
    {   /* 00949a16 CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x949a1bu);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x00949a1bu);
    s3_instruction(c, 0x00949a1bu, 3u, 0x144b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x14u);  /* 00949a1b LEA ECX,dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x00949a1eu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00949a1e MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00949a22u, 5u, 0xffb44871e8ull, 0x0ull);
    {   /* 00949a22 CALL 0x48e298 */
        c->r[4] -= 4; wr32(c->r[4], 0x949a27u);
        recomp_call(c, 0x48e298u);
    }
    s3_verify_return(c, 0x00949a27u);
    s3_instruction(c, 0x00949a27u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00949a27 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00949a2au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00949a2a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00949a2eu, 2u, 0xc985ull, 0x0ull);
    {   /* 00949a2e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00949a30u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00949a3b; }  /* 00949a30 JE 0x949a3b */
    s3_instruction(c, 0x00949a32u, 5u, 0xffab946ee8ull, 0x0ull);
    {   /* 00949a32 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x949a37u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00949a37u);
    s3_instruction(c, 0x00949a37u, 4u, 0xe86583ull, 0x0ull);
    {   /* 00949a37 AND dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00949a3b: ;
    s3_instruction(c, 0x00949a3bu, 5u, 0xbf12d0a1ull, 0x0ull);
    c->r[0] = rd32(0xbf12d0u);  /* 00949a3b MOV EAX,dword ptr [0xbf12d0] */
    s3_instruction(c, 0x00949a40u, 2u, 0xff33ull, 0x0ull);
    {   /* 00949a40 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00949a42u, 2u, 0xc73bull, 0x0ull);
    {   /* 00949a42 CMP EAX,EDI */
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
    s3_instruction(c, 0x00949a44u, 6u, 0x98840full, 0x0ull);
    if (c->eflags_zf) { goto L_00949ae2; }  /* 00949a44 JE 0x949ae2 */
    s3_instruction(c, 0x00949a4au, 3u, 0xfc7839ull, 0x0ull);
    {   /* 00949a4a CMP dword ptr [EAX + -0x4],EDI */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x00949a4du, 6u, 0x8f840full, 0x0ull);
    if (c->eflags_zf) { goto L_00949ae2; }  /* 00949a4d JE 0x949ae2 */
    s3_instruction(c, 0x00949a53u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00949a53 MOV dword ptr [EBP + -0x14],EDI */
L_00949a56: ;
    s3_instruction(c, 0x00949a56u, 2u, 0xc085ull, 0x0ull);
    {   /* 00949a56 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00949a58u, 6u, 0x84840full, 0x0ull);
    if (c->eflags_zf) { goto L_00949ae2; }  /* 00949a58 JE 0x949ae2 */
    s3_instruction(c, 0x00949a5eu, 3u, 0xfc783bull, 0x0ull);
    {   /* 00949a5e CMP EDI,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00949a61u, 2u, 0x7f73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00949ae2; }  /* 00949a61 JAE 0x949ae2 */
    s3_instruction(c, 0x00949a63u, 5u, 0x18068ull, 0x0ull);
    {   /* 00949a63 PUSH 0x180 */
        uint32_t v_ = 0x180u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949a68u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00949a68 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00949a6du, 5u, 0xffab95f3e8ull, 0x0ull);
    {   /* 00949a6d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x949a72u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00949a72u);
    TAIL_FN2(00949a72); return;
L_00949ae2: ;
    s3_instruction(c, 0x00949ae2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00949ae2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00949ae5u, 1u, 0x5full, 0x0ull);
    {   /* 00949ae5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00949ae6u, 1u, 0x5eull, 0x0ull);
    {   /* 00949ae6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00949ae7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00949ae7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00949aeeu, 1u, 0x5bull, 0x0ull);
    {   /* 00949aee POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00949aefu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00949aef LEAVE */
    s3_instruction(c, 0x00949af0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00949af0 RET */
}
void fn_00949513(X86 *RECOMP_CTX c) { body_00949513(c, 0u); }
void fn_00949a56(X86 *RECOMP_CTX c) { body_00949513(c, 0x949a56u); }
void fn_00949a72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00949a72u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00949a72 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00949a75u, 2u, 0xf633ull, 0x0ull);
    {   /* 00949a75 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00949a77u, 2u, 0xc63bull, 0x0ull);
    {   /* 00949a77 CMP EAX,ESI */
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
    s3_instruction(c, 0x00949a79u, 7u, 0xefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xeu));  /* 00949a79 MOV dword ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00949a80u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00949a94; }  /* 00949a80 JE 0x949a94 */
    s3_instruction(c, 0x00949a82u, 6u, 0xbf12d00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf12d0u);  /* 00949a82 MOV ECX,dword ptr [0xbf12d0] */
    s3_instruction(c, 0x00949a88u, 3u, 0xb934ffull, 0x0ull);
    {   /* 00949a88 PUSH dword ptr [ECX + EDI*0x4] */
        uint32_t v_ = rd32((c->r[1] + c->r[7] * 4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949a8bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00949a8b MOV ECX,EAX */
    s3_instruction(c, 0x00949a8du, 5u, 0xffe5d986e8ull, 0x0ull);
    {   /* 00949a8d CALL 0x7a7418 */
        c->r[4] -= 4; wr32(c->r[4], 0x949a92u);
        recomp_call(c, 0x7a7418u);
    }
    s3_verify_return(c, 0x00949a92u);
    s3_instruction(c, 0x00949a92u, 2u, 0x2ebull, 0x0ull);
    goto L_00949a96;  /* 00949a92 JMP 0x949a96 */
L_00949a94: ;
    s3_instruction(c, 0x00949a94u, 2u, 0xc033ull, 0x0ull);
    {   /* 00949a94 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00949a96: ;
    s3_instruction(c, 0x00949a96u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00949a96 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00949a9au, 1u, 0x50ull, 0x0ull);
    {   /* 00949a9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949a9bu, 6u, 0x31fc8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x31fcu);  /* 00949a9b LEA ECX,dword ptr [EBX + 0x31fc] */
    s3_instruction(c, 0x00949aa1u, 5u, 0x179ebe8ull, 0x0ull);
    {   /* 00949aa1 CALL 0x961491 */
        c->r[4] -= 4; wr32(c->r[4], 0x949aa6u);
        recomp_call(c, 0x961491u);
    }
    s3_verify_return(c, 0x00949aa6u);
    s3_instruction(c, 0x00949aa6u, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 00949aa6 MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00949aa9u, 6u, 0x3200bb8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x3200u));  /* 00949aa9 MOV EDI,dword ptr [EBX + 0x3200] */
    s3_instruction(c, 0x00949aafu, 1u, 0x56ull, 0x0ull);
    {   /* 00949aaf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949ab0u, 1u, 0x56ull, 0x0ull);
    {   /* 00949ab0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949ab1u, 2u, 0x16aull, 0x0ull);
    {   /* 00949ab1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949ab3u, 1u, 0x56ull, 0x0ull);
    {   /* 00949ab3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949ab4u, 3u, 0x4738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x4u);  /* 00949ab4 LEA ESI,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00949ab7u, 2u, 0x26aull, 0x0ull);
    {   /* 00949ab7 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949ab9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00949ab9 MOV ECX,ESI */
    s3_instruction(c, 0x00949abbu, 3u, 0x1050ffull, 0x0ull);
    {   /* 00949abb CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x949abeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00949abeu);
    s3_instruction(c, 0x00949abeu, 3u, 0x470ffull, 0x0ull);
    {   /* 00949abe PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949ac1u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00949ac1 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00949ac3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00949ac3 MOV ECX,ESI */
    s3_instruction(c, 0x00949ac5u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00949ac5 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x949ac8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00949ac8u);
    s3_instruction(c, 0x00949ac8u, 2u, 0x30ffull, 0x0ull);
    {   /* 00949ac8 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949acau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00949aca MOV ECX,EDI */
    s3_instruction(c, 0x00949accu, 1u, 0x53ull, 0x0ull);
    {   /* 00949acc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949acdu, 5u, 0xffe59894e8ull, 0x0ull);
    {   /* 00949acd CALL 0x7a3366 */
        c->r[4] -= 4; wr32(c->r[4], 0x949ad2u);
        recomp_call(c, 0x7a3366u);
    }
    s3_verify_return(c, 0x00949ad2u);
    s3_instruction(c, 0x00949ad2u, 3u, 0xec45ffull, 0x0ull);
    {   /* 00949ad2 INC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00949ad5u, 5u, 0xbf12d0a1ull, 0x0ull);
    c->r[0] = rd32(0xbf12d0u);  /* 00949ad5 MOV EAX,dword ptr [0xbf12d0] */
    s3_instruction(c, 0x00949adau, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 00949ada MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00949addu, 5u, 0xffffff74e9ull, 0x0ull);
    TAIL_FN(00949a56); return;  /* 00949add JMP 0x949a56 */
}
void fn_00949af1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00949af1u, 1u, 0x55ull, 0x0ull);
    {   /* 00949af1 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949af2u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00949af2 MOV EBP,ESP */
    s3_instruction(c, 0x00949af4u, 1u, 0x51ull, 0x0ull);
    {   /* 00949af4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949af5u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00949af5 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00949af9u, 1u, 0x56ull, 0x0ull);
    {   /* 00949af9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949afau, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00949afa MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00949afdu, 3u, 0x2683ull, 0x0ull);
    {   /* 00949afd AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00949b00u, 6u, 0x30ccc181ull, 0x0ull);
    {   /* 00949b00 ADD ECX,0x30cc */
        uint32_t a_ = c->r[1], b_ = 0x30ccu;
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
    s3_instruction(c, 0x00949b06u, 1u, 0x51ull, 0x0ull);
    {   /* 00949b06 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949b07u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00949b07 MOV ECX,ESI */
    s3_instruction(c, 0x00949b09u, 5u, 0xfface6bbe8ull, 0x0ull);
    {   /* 00949b09 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x949b0eu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00949b0eu);
    s3_instruction(c, 0x00949b0eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00949b0e MOV EAX,ESI */
    s3_instruction(c, 0x00949b10u, 1u, 0x5eull, 0x0ull);
    {   /* 00949b10 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00949b11u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00949b11 LEAVE */
    s3_instruction(c, 0x00949b12u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00949b12 RET 0x4 */
}
