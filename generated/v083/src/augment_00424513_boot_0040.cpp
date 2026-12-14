#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004016a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004016a5u, 5u, 0xa75243b8ull, 0x0ull);
    c->r[0] = 0xa75243u;  /* 004016a5 MOV EAX,0xa75243 */
    s3_instruction(c, 0x004016aau, 5u, 0x65f4e9e8ull, 0x0ull);
    {   /* 004016aa CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4016afu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004016afu);
    s3_instruction(c, 0x004016afu, 3u, 0x48ec83ull, 0x0ull);
    {   /* 004016af SUB ESP,0x48 */
        uint32_t a_ = c->r[4], b_ = 0x48u;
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
    s3_instruction(c, 0x004016b2u, 1u, 0x53ull, 0x0ull);
    {   /* 004016b2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004016b3u, 1u, 0x56ull, 0x0ull);
    {   /* 004016b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004016b4u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004016b4 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004016b6u, 1u, 0x57ull, 0x0ull);
    {   /* 004016b6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004016b7u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 004016b7 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004016bau, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 004016ba MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x004016bdu, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 004016bd MOV dword ptr [EBP + -0x30],EBX */
    s3_instruction(c, 0x004016c0u, 5u, 0x11e5e8ull, 0x0ull);
    {   /* 004016c0 CALL 0x4028aa */
        c->r[4] -= 4; wr32(c->r[4], 0x4016c5u);
        CALL_FN(004028aa);
    }
    s3_verify_return(c, 0x004016c5u);
    s3_instruction(c, 0x004016c5u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 004016c5 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004016c8u, 2u, 0x16aull, 0x0ull);
    {   /* 004016c8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004016cau, 1u, 0x5full, 0x0ull);
    {   /* 004016ca POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004016cbu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004016cb LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004016ceu, 1u, 0x50ull, 0x0ull);
    {   /* 004016ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004016cfu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 004016cf MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x004016d2u, 5u, 0x3400e8ull, 0x0ull);
    {   /* 004016d2 CALL 0x404ad7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4016d7u);
        recomp_call(c, 0x404ad7u);
    }
    s3_verify_return(c, 0x004016d7u);
    s3_instruction(c, 0x004016d7u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 004016d7 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x004016dau, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004016da MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004016deu, 2u, 0x1875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004016f8; }  /* 004016de JNE 0x4016f8 */
    s3_instruction(c, 0x004016e0u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004016e0 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004016e3u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 004016e3 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004016e6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004016e6 MOV ECX,ESI */
    s3_instruction(c, 0x004016e8u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 004016e8 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x004016ebu, 5u, 0x11ede8ull, 0x0ull);
    {   /* 004016eb CALL 0x4028dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4016f0u);
        CALL_FN(004028dd);
    }
    s3_verify_return(c, 0x004016f0u);
    s3_instruction(c, 0x004016f0u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 004016f0 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x004016f3u, 5u, 0x86e9ull, 0x0ull);
    goto L_0040177e;  /* 004016f3 JMP 0x40177e */
L_004016f8: ;
    s3_instruction(c, 0x004016f8u, 1u, 0x53ull, 0x0ull);
    {   /* 004016f8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004016f9u, 1u, 0x53ull, 0x0ull);
    {   /* 004016f9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004016fau, 1u, 0x51ull, 0x0ull);
    {   /* 004016fa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004016fbu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004016fb MOV ECX,ESP */
    s3_instruction(c, 0x004016fdu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 004016fd MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x00401700u, 5u, 0xbe787868ull, 0x0ull);
    {   /* 00401700 PUSH 0xbe7878 */
        uint32_t v_ = 0xbe7878u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401705u, 5u, 0x3b06e8ull, 0x0ull);
    {   /* 00401705 CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x40170au);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x0040170au);
    s3_instruction(c, 0x0040170au, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0040170a LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0040170du, 1u, 0x50ull, 0x0ull);
    {   /* 0040170d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040170eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0040170e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00401711u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00401711 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00401715u, 5u, 0xf21e8ull, 0x0ull);
    {   /* 00401715 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x40171au);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0040171au);
    s3_instruction(c, 0x0040171au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040171a MOV ECX,EAX */
    s3_instruction(c, 0x0040171cu, 5u, 0x2214e8ull, 0x0ull);
    {   /* 0040171c CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x401721u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00401721u);
    s3_instruction(c, 0x00401721u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00401721 MOV ECX,EAX */
    s3_instruction(c, 0x00401723u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00401723 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00401727u, 5u, 0x1b86e8ull, 0x0ull);
    {   /* 00401727 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x40172cu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0040172cu);
    s3_instruction(c, 0x0040172cu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0040172c MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x0040172fu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0040172f LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00401732u, 1u, 0x50ull, 0x0ull);
    {   /* 00401732 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401733u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00401733 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00401736u, 5u, 0x3b72e8ull, 0x0ull);
    {   /* 00401736 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x40173bu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0040173bu);
    s3_instruction(c, 0x0040173bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0040173b CMP EAX,EBX */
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
    s3_instruction(c, 0x0040173du, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040174c; }  /* 0040173d JGE 0x40174c */
    s3_instruction(c, 0x0040173fu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0040173f CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00401744u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040174c; }  /* 00401744 JE 0x40174c */
    s3_instruction(c, 0x00401746u, 1u, 0x50ull, 0x0ull);
    {   /* 00401746 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401747u, 5u, 0x65e698e8ull, 0x0ull);
    {   /* 00401747 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40174cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040174cu);
L_0040174c: ;
    s3_instruction(c, 0x0040174cu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0040174c LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0040174fu, 1u, 0x50ull, 0x0ull);
    {   /* 0040174f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401750u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00401750 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00401754u, 5u, 0x11c4e8ull, 0x0ull);
    {   /* 00401754 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x401759u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00401759u);
    s3_instruction(c, 0x00401759u, 2u, 0xc33bull, 0x0ull);
    {   /* 00401759 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040175bu, 1u, 0x59ull, 0x0ull);
    {   /* 0040175b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040175cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00401764; }  /* 0040175c JGE 0x401764 */
    s3_instruction(c, 0x0040175eu, 1u, 0x50ull, 0x0ull);
    {   /* 0040175e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040175fu, 5u, 0x65e680e8ull, 0x0ull);
    {   /* 0040175f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x401764u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00401764u);
L_00401764: ;
    s3_instruction(c, 0x00401764u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00401764 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00401767u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00401767 CMP ECX,EBX */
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
    s3_instruction(c, 0x00401769u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00401798; }  /* 00401769 JNE 0x401798 */
    s3_instruction(c, 0x0040176bu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0040176b MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0040176eu, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 0040176e MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00401771u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00401771 MOV ECX,ESI */
    s3_instruction(c, 0x00401773u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00401773 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00401776u, 5u, 0x1162e8ull, 0x0ull);
    {   /* 00401776 CALL 0x4028dd */
        c->r[4] -= 4; wr32(c->r[4], 0x40177bu);
        CALL_FN(004028dd);
    }
    s3_verify_return(c, 0x0040177bu);
    s3_instruction(c, 0x0040177bu, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 0040177b MOV dword ptr [EBP + -0x18],EDI */
L_0040177e: ;
    s3_instruction(c, 0x0040177eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0040177e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00401781u, 5u, 0x1063e8ull, 0x0ull);
    {   /* 00401781 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x401786u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x00401786u);
    s3_instruction(c, 0x00401786u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00401786 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00401789u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00401789 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0040178cu, 5u, 0x1169e8ull, 0x0ull);
    {   /* 0040178c CALL 0x4028fa */
        c->r[4] -= 4; wr32(c->r[4], 0x401791u);
        CALL_FN(004028fa);
    }
    s3_verify_return(c, 0x00401791u);
    s3_instruction(c, 0x00401791u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00401791 MOV EAX,ESI */
    s3_instruction(c, 0x00401793u, 5u, 0x1d6e9ull, 0x0ull);
    goto L_0040196e;  /* 00401793 JMP 0x40196e */
L_00401798: ;
    s3_instruction(c, 0x00401798u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00401798 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0040179bu, 1u, 0x50ull, 0x0ull);
    {   /* 0040179b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040179cu, 5u, 0x2250e8ull, 0x0ull);
    {   /* 0040179c CALL 0x4039f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4017a1u);
        recomp_call(c, 0x4039f1u);
    }
    s3_verify_return(c, 0x004017a1u);
    s3_instruction(c, 0x004017a1u, 1u, 0x50ull, 0x0ull);
    {   /* 004017a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004017a2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004017a2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004017a5u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004017a5 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004017a9u, 5u, 0x1e58e8ull, 0x0ull);
    {   /* 004017a9 CALL 0x403606 */
        c->r[4] -= 4; wr32(c->r[4], 0x4017aeu);
        recomp_call(c, 0x403606u);
    }
    s3_verify_return(c, 0x004017aeu);
    s3_instruction(c, 0x004017aeu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004017ae LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004017b1u, 5u, 0xffbe8ull, 0x0ull);
    {   /* 004017b1 CALL 0x4027b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4017b6u);
        recomp_call(c, 0x4027b1u);
    }
    s3_verify_return(c, 0x004017b6u);
    s3_instruction(c, 0x004017b6u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 004017b6 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004017b9u, 1u, 0x50ull, 0x0ull);
    {   /* 004017b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004017bau, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004017ba CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4017c0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004017c0u);
    s3_instruction(c, 0x004017c0u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 004017c0 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x004017c4u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 004017c4 MOV dword ptr [EBP + -0x24],EBX */
L_004017c7: ;
    s3_instruction(c, 0x004017c7u, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 004017c7 MOV EDI,0x80004003 */
L_004017cc: ;
    s3_instruction(c, 0x004017ccu, 3u, 0xe45d39ull, 0x0ull);
    {   /* 004017cc CMP dword ptr [EBP + -0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x004017cfu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004017d7; }  /* 004017cf JNE 0x4017d7 */
    s3_instruction(c, 0x004017d1u, 1u, 0x57ull, 0x0ull);
    {   /* 004017d1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004017d2u, 5u, 0x65e60de8ull, 0x0ull);
    {   /* 004017d2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4017d7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004017d7u);
L_004017d7: ;
    s3_instruction(c, 0x004017d7u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 004017d7 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004017dau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004017da MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004017dcu, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 004017dc LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004017dfu, 1u, 0x52ull, 0x0ull);
    {   /* 004017df PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004017e0u, 3u, 0xbc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffbcu);  /* 004017e0 LEA EDX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004017e3u, 1u, 0x52ull, 0x0ull);
    {   /* 004017e3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004017e4u, 2u, 0x16aull, 0x0ull);
    {   /* 004017e4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004017e6u, 1u, 0x5eull, 0x0ull);
    {   /* 004017e6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004017e7u, 1u, 0x56ull, 0x0ull);
    {   /* 004017e7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004017e8u, 1u, 0x50ull, 0x0ull);
    {   /* 004017e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004017e9u, 3u, 0xc51ffull, 0x0ull);
    {   /* 004017e9 CALL dword ptr [ECX + 0xc] */
        uint32_t t_ = rd32((c->r[1] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4017ecu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004017ecu);
    s3_instruction(c, 0x004017ecu, 2u, 0xc085ull, 0x0ull);
    {   /* 004017ec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004017eeu, 6u, 0x135850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00401929; }  /* 004017ee JNE 0x401929 */
    s3_instruction(c, 0x004017f4u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 004017f4 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004017f7u, 1u, 0x50ull, 0x0ull);
    {   /* 004017f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004017f8u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 004017f8 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004017fbu, 1u, 0x50ull, 0x0ull);
    {   /* 004017fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004017fcu, 5u, 0x4c77e8ull, 0x0ull);
    {   /* 004017fc CALL 0x406478 */
        c->r[4] -= 4; wr32(c->r[4], 0x401801u);
        recomp_call(c, 0x406478u);
    }
    s3_verify_return(c, 0x00401801u);
    s3_instruction(c, 0x00401801u, 1u, 0x59ull, 0x0ull);
    {   /* 00401801 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00401802u, 1u, 0x59ull, 0x0ull);
    {   /* 00401802 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00401803u, 1u, 0x53ull, 0x0ull);
    {   /* 00401803 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401804u, 1u, 0x53ull, 0x0ull);
    {   /* 00401804 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401805u, 1u, 0x51ull, 0x0ull);
    {   /* 00401805 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401806u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00401806 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00401809u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00401809 MOV ECX,ESP */
    s3_instruction(c, 0x0040180bu, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 0040180b MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x0040180eu, 1u, 0x50ull, 0x0ull);
    {   /* 0040180e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040180fu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0040180f MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00401813u, 5u, 0x39f8e8ull, 0x0ull);
    {   /* 00401813 CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x401818u);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x00401818u);
    s3_instruction(c, 0x00401818u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00401818 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0040181bu, 1u, 0x50ull, 0x0ull);
    {   /* 0040181b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040181cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0040181c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0040181fu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0040181f MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00401823u, 5u, 0xe13e8ull, 0x0ull);
    {   /* 00401823 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x401828u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00401828u);
    s3_instruction(c, 0x00401828u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00401828 MOV ECX,EAX */
    s3_instruction(c, 0x0040182au, 5u, 0x2106e8ull, 0x0ull);
    {   /* 0040182a CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x40182fu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0040182fu);
    s3_instruction(c, 0x0040182fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040182f MOV ECX,EAX */
    s3_instruction(c, 0x00401831u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00401831 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00401835u, 5u, 0x1a78e8ull, 0x0ull);
    {   /* 00401835 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x40183au);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0040183au);
    s3_instruction(c, 0x0040183au, 2u, 0xc33bull, 0x0ull);
    {   /* 0040183a CMP EAX,EBX */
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
    s3_instruction(c, 0x0040183cu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0040183c MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0040183fu, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 0040183f MOV dword ptr [EBP + 0xc],EBX */
    s3_instruction(c, 0x00401842u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00401861; }  /* 00401842 JE 0x401861 */
    s3_instruction(c, 0x00401844u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00401844 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00401847u, 1u, 0x50ull, 0x0ull);
    {   /* 00401847 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401848u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00401848 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0040184bu, 5u, 0x3b1de8ull, 0x0ull);
    {   /* 0040184b CALL 0x40536d */
        c->r[4] -= 4; wr32(c->r[4], 0x401850u);
        CALL_FN(0040536d);
    }
    s3_verify_return(c, 0x00401850u);
    s3_instruction(c, 0x00401850u, 2u, 0xc33bull, 0x0ull);
    {   /* 00401850 CMP EAX,EBX */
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
    s3_instruction(c, 0x00401852u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00401861; }  /* 00401852 JGE 0x401861 */
    s3_instruction(c, 0x00401854u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00401854 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00401859u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00401861; }  /* 00401859 JE 0x401861 */
    s3_instruction(c, 0x0040185bu, 1u, 0x50ull, 0x0ull);
    {   /* 0040185b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040185cu, 5u, 0x65e583e8ull, 0x0ull);
    {   /* 0040185c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x401861u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00401861u);
L_00401861: ;
    s3_instruction(c, 0x00401861u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00401861 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00401864u, 1u, 0x50ull, 0x0ull);
    {   /* 00401864 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401865u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00401865 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00401869u, 5u, 0x10afe8ull, 0x0ull);
    {   /* 00401869 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x40186eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0040186eu);
    s3_instruction(c, 0x0040186eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0040186e CMP EAX,EBX */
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
    s3_instruction(c, 0x00401870u, 1u, 0x59ull, 0x0ull);
    {   /* 00401870 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00401871u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00401879; }  /* 00401871 JGE 0x401879 */
    s3_instruction(c, 0x00401873u, 1u, 0x50ull, 0x0ull);
    {   /* 00401873 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401874u, 5u, 0x65e56be8ull, 0x0ull);
    {   /* 00401874 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x401879u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00401879u);
L_00401879: ;
    s3_instruction(c, 0x00401879u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 00401879 CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x0040187cu, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00401897; }  /* 0040187c JNE 0x401897 */
    s3_instruction(c, 0x0040187eu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0040187e LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00401881u, 5u, 0x108ae8ull, 0x0ull);
    {   /* 00401881 CALL 0x402910 */
        c->r[4] -= 4; wr32(c->r[4], 0x401886u);
        CALL_FN(00402910);
    }
    s3_verify_return(c, 0x00401886u);
    s3_instruction(c, 0x00401886u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00401886 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00401889u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00401889 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0040188du, 5u, 0x1508e8ull, 0x0ull);
    {   /* 0040188d CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x401892u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00401892u);
    s3_instruction(c, 0x00401892u, 5u, 0xffffff35e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004017cc;  /* 00401892 JMP 0x4017cc */
L_00401897: ;
    s3_instruction(c, 0x00401897u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00401897 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0040189au, 5u, 0x1d93e8ull, 0x0ull);
    {   /* 0040189a CALL 0x403632 */
        c->r[4] -= 4; wr32(c->r[4], 0x40189fu);
        CALL_FN(00403632);
    }
    s3_verify_return(c, 0x0040189fu);
    s3_instruction(c, 0x0040189fu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0040189f MOV ESI,EAX */
    s3_instruction(c, 0x004018a1u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 004018a1 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004018a4u, 1u, 0x50ull, 0x0ull);
    {   /* 004018a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004018a5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004018a5 MOV ECX,ESI */
    s3_instruction(c, 0x004018a7u, 5u, 0x13efe8ull, 0x0ull);
    {   /* 004018a7 CALL 0x402c9b */
        c->r[4] -= 4; wr32(c->r[4], 0x4018acu);
        recomp_call(c, 0x402c9bu);
    }
    s3_verify_return(c, 0x004018acu);
    s3_instruction(c, 0x004018acu, 3u, 0xc5d39ull, 0x0ull);
    {   /* 004018ac CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x004018afu, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004018c2; }  /* 004018af JNE 0x4018c2 */
    s3_instruction(c, 0x004018b1u, 1u, 0x57ull, 0x0ull);
    {   /* 004018b1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004018b2u, 5u, 0x65e52de8ull, 0x0ull);
    {   /* 004018b2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4018b7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004018b7u);
    s3_instruction(c, 0x004018b7u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 004018b7 CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x004018bau, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004018c2; }  /* 004018ba JNE 0x4018c2 */
    s3_instruction(c, 0x004018bcu, 1u, 0x57ull, 0x0ull);
    {   /* 004018bc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004018bdu, 5u, 0x65e522e8ull, 0x0ull);
    {   /* 004018bd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4018c2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004018c2u);
L_004018c2: ;
    s3_instruction(c, 0x004018c2u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 004018c2 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004018c5u, 5u, 0x243be8ull, 0x0ull);
    {   /* 004018c5 CALL 0x403d05 */
        c->r[4] -= 4; wr32(c->r[4], 0x4018cau);
        CALL_FN(00403d05);
    }
    s3_verify_return(c, 0x004018cau);
    s3_instruction(c, 0x004018cau, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 004018ca MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004018cdu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004018cd MOV EDI,EAX */
    s3_instruction(c, 0x004018cfu, 5u, 0x23e3e8ull, 0x0ull);
    {   /* 004018cf CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4018d4u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x004018d4u);
    s3_instruction(c, 0x004018d4u, 2u, 0xc703ull, 0x0ull);
    {   /* 004018d4 ADD EAX,EDI */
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
    s3_instruction(c, 0x004018d6u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004018d6 CDQ */
    s3_instruction(c, 0x004018d7u, 2u, 0xc22bull, 0x0ull);
    {   /* 004018d7 SUB EAX,EDX */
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
    s3_instruction(c, 0x004018d9u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 004018d9 SAR EAX,0x1 */
    s3_instruction(c, 0x004018dbu, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 004018db MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x004018deu, 3u, 0xc5d39ull, 0x0ull);
    {   /* 004018de CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x004018e1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004018ed; }  /* 004018e1 JNE 0x4018ed */
    s3_instruction(c, 0x004018e3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004018e3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004018e8u, 5u, 0x65e4f7e8ull, 0x0ull);
    {   /* 004018e8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4018edu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004018edu);
L_004018ed: ;
    s3_instruction(c, 0x004018edu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004018ed LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004018f0u, 5u, 0xe44e8ull, 0x0ull);
    {   /* 004018f0 CALL 0x402739 */
        c->r[4] -= 4; wr32(c->r[4], 0x4018f5u);
        CALL_FN(00402739);
    }
    s3_verify_return(c, 0x004018f5u);
    s3_instruction(c, 0x004018f5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004018f5 MOV ECX,EAX */
    s3_instruction(c, 0x004018f7u, 5u, 0x2430e8ull, 0x0ull);
    {   /* 004018f7 CALL 0x403d2c */
        c->r[4] -= 4; wr32(c->r[4], 0x4018fcu);
        CALL_FN(00403d2c);
    }
    s3_verify_return(c, 0x004018fcu);
    s3_instruction(c, 0x004018fcu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 004018fc MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004018ffu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004018ff MOV EDI,EAX */
    s3_instruction(c, 0x00401901u, 5u, 0x23d8e8ull, 0x0ull);
    {   /* 00401901 CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x401906u);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x00401906u);
    s3_instruction(c, 0x00401906u, 2u, 0xc703ull, 0x0ull);
    {   /* 00401906 ADD EAX,EDI */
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
    s3_instruction(c, 0x00401908u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00401908 CDQ */
    s3_instruction(c, 0x00401909u, 2u, 0xc22bull, 0x0ull);
    {   /* 00401909 SUB EAX,EDX */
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
    s3_instruction(c, 0x0040190bu, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 0040190b SAR EAX,0x1 */
    s3_instruction(c, 0x0040190du, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0040190d LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00401910u, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 00401910 MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x00401913u, 5u, 0xff8e8ull, 0x0ull);
    {   /* 00401913 CALL 0x402910 */
        c->r[4] -= 4; wr32(c->r[4], 0x401918u);
        CALL_FN(00402910);
    }
    s3_verify_return(c, 0x00401918u);
    s3_instruction(c, 0x00401918u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00401918 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0040191bu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0040191b MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0040191fu, 5u, 0x1476e8ull, 0x0ull);
    {   /* 0040191f CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x401924u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00401924u);
    s3_instruction(c, 0x00401924u, 5u, 0xfffffe9ee9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004017c7;  /* 00401924 JMP 0x4017c7 */
L_00401929: ;
    s3_instruction(c, 0x00401929u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00401929 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0040192cu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0040192c LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0040192fu, 1u, 0x50ull, 0x0ull);
    {   /* 0040192f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401930u, 5u, 0xddfe8ull, 0x0ull);
    {   /* 00401930 CALL 0x402714 */
        c->r[4] -= 4; wr32(c->r[4], 0x401935u);
        CALL_FN(00402714);
    }
    s3_verify_return(c, 0x00401935u);
    s3_instruction(c, 0x00401935u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00401935 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00401938u, 1u, 0x50ull, 0x0ull);
    {   /* 00401938 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401939u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 00401939 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x0040193cu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0040193c MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00401940u, 5u, 0xfd8e8ull, 0x0ull);
    {   /* 00401940 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x401945u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00401945u);
    s3_instruction(c, 0x00401945u, 2u, 0xc33bull, 0x0ull);
    {   /* 00401945 CMP EAX,EBX */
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
    s3_instruction(c, 0x00401947u, 1u, 0x59ull, 0x0ull);
    {   /* 00401947 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00401948u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00401950; }  /* 00401948 JGE 0x401950 */
    s3_instruction(c, 0x0040194au, 1u, 0x50ull, 0x0ull);
    {   /* 0040194a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040194bu, 5u, 0x65e494e8ull, 0x0ull);
    {   /* 0040194b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x401950u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00401950u);
L_00401950: ;
    s3_instruction(c, 0x00401950u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00401950 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00401953u, 5u, 0xe9ee8ull, 0x0ull);
    {   /* 00401953 CALL 0x4027f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x401958u);
        recomp_call(c, 0x4027f6u);
    }
    s3_verify_return(c, 0x00401958u);
    s3_instruction(c, 0x00401958u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00401958 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0040195bu, 5u, 0xe89e8ull, 0x0ull);
    {   /* 0040195b CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x401960u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x00401960u);
    s3_instruction(c, 0x00401960u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00401960 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00401963u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00401963 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00401966u, 5u, 0xf8fe8ull, 0x0ull);
    {   /* 00401966 CALL 0x4028fa */
        c->r[4] -= 4; wr32(c->r[4], 0x40196bu);
        CALL_FN(004028fa);
    }
    s3_verify_return(c, 0x0040196bu);
    s3_instruction(c, 0x0040196bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0040196b MOV EAX,dword ptr [EBP + 0x8] */
L_0040196e: ;
    s3_instruction(c, 0x0040196eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0040196e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00401971u, 1u, 0x5full, 0x0ull);
    {   /* 00401971 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00401972u, 1u, 0x5eull, 0x0ull);
    {   /* 00401972 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00401973u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00401973 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0040197au, 1u, 0x5bull, 0x0ull);
    {   /* 0040197a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0040197bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0040197b LEAVE */
    s3_instruction(c, 0x0040197cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040197c RET */
}
void fn_0040197d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040197du, 1u, 0x55ull, 0x0ull);
    {   /* 0040197d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040197eu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0040197e MOV EBP,ESP */
    s3_instruction(c, 0x00401980u, 1u, 0x51ull, 0x0ull);
    {   /* 00401980 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401981u, 1u, 0x53ull, 0x0ull);
    {   /* 00401981 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401982u, 3u, 0x48598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x48u));  /* 00401982 MOV EBX,dword ptr [ECX + 0x48] */
    s3_instruction(c, 0x00401985u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00401985 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401987u, 1u, 0x56ull, 0x0ull);
    {   /* 00401987 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401988u, 1u, 0x57ull, 0x0ull);
    {   /* 00401988 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401989u, 2u, 0x7f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00401a0a; }  /* 00401989 JE 0x401a0a */
L_0040198b: ;
    s3_instruction(c, 0x0040198bu, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 0040198b MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x0040198eu, 3u, 0x8453bull, 0x0ull);
    {   /* 0040198e CMP EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401991u, 2u, 0x5a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004019ed; }  /* 00401991 JE 0x4019ed */
    s3_instruction(c, 0x00401993u, 3u, 0xc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xcu));  /* 00401993 MOV EDI,dword ptr [EAX + 0xc] */
L_00401996: ;
    s3_instruction(c, 0x00401996u, 2u, 0xff85ull, 0x0ull);
    {   /* 00401996 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401998u, 2u, 0x5374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004019ed; }  /* 00401998 JE 0x4019ed */
    s3_instruction(c, 0x0040199au, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0040199a MOV EAX,EDI */
    s3_instruction(c, 0x0040199cu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0040199c MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0040199fu, 3u, 0xf0c783ull, 0x0ull);
    {   /* 0040199f ADD EDI,-0x10 */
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
    s3_instruction(c, 0x004019a2u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004019a2 NEG EAX */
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
    s3_instruction(c, 0x004019a4u, 2u, 0xc01bull, 0x0ull);
    {   /* 004019a4 SBB EAX,EAX */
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
    s3_instruction(c, 0x004019a6u, 2u, 0xc723ull, 0x0ull);
    {   /* 004019a6 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004019a8u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004019a8 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004019abu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004019ab MOV ECX,EAX */
    s3_instruction(c, 0x004019adu, 3u, 0x10c083ull, 0x0ull);
    {   /* 004019ad ADD EAX,0x10 */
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
    s3_instruction(c, 0x004019b0u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004019b0 NEG ECX */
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
    s3_instruction(c, 0x004019b2u, 2u, 0xc91bull, 0x0ull);
    {   /* 004019b2 SBB ECX,ECX */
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
    s3_instruction(c, 0x004019b4u, 2u, 0xc823ull, 0x0ull);
    {   /* 004019b4 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004019b6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004019b6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004019b9u, 3u, 0xc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xcu));  /* 004019b9 MOV ESI,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x004019bcu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004019bc MOV EDI,ECX */
L_004019be: ;
    s3_instruction(c, 0x004019beu, 2u, 0xf685ull, 0x0ull);
    {   /* 004019be TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004019c0u, 2u, 0xd474ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00401996; }  /* 004019c0 JE 0x401996 */
    s3_instruction(c, 0x004019c2u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 004019c2 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004019c5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004019c5 MOV ECX,ESI */
    s3_instruction(c, 0x004019c7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004019c7 MOV EAX,ESI */
    s3_instruction(c, 0x004019c9u, 3u, 0xf0c683ull, 0x0ull);
    {   /* 004019c9 ADD ESI,-0x10 */
        uint32_t a_ = c->r[6], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x004019ccu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004019cc NEG EAX */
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
    s3_instruction(c, 0x004019ceu, 2u, 0xc01bull, 0x0ull);
    {   /* 004019ce SBB EAX,EAX */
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
    s3_instruction(c, 0x004019d0u, 2u, 0xc623ull, 0x0ull);
    {   /* 004019d0 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004019d2u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004019d2 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004019d5u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 004019d5 MOV EDX,EAX */
    s3_instruction(c, 0x004019d7u, 3u, 0x10c083ull, 0x0ull);
    {   /* 004019d7 ADD EAX,0x10 */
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
    s3_instruction(c, 0x004019dau, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004019da NEG EDX */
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
    s3_instruction(c, 0x004019dcu, 2u, 0xd21bull, 0x0ull);
    {   /* 004019dc SBB EDX,EDX */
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
    s3_instruction(c, 0x004019deu, 2u, 0xd023ull, 0x0ull);
    {   /* 004019de AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004019e0u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 004019e0 MOV ESI,EDX */
    s3_instruction(c, 0x004019e2u, 5u, 0x12e5e8ull, 0x0ull);
    {   /* 004019e2 CALL 0x402ccc */
        c->r[4] -= 4; wr32(c->r[4], 0x4019e7u);
        recomp_call(c, 0x402cccu);
    }
    s3_verify_return(c, 0x004019e7u);
    s3_instruction(c, 0x004019e7u, 2u, 0xc084ull, 0x0ull);
    {   /* 004019e7 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004019e9u, 2u, 0x2875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00401a13; }  /* 004019e9 JNE 0x401a13 */
    s3_instruction(c, 0x004019ebu, 2u, 0xd1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004019be;  /* 004019eb JMP 0x4019be */
L_004019ed: ;
    s3_instruction(c, 0x004019edu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 004019ed MOV EAX,EBX */
    s3_instruction(c, 0x004019efu, 3u, 0xf0c383ull, 0x0ull);
    {   /* 004019ef ADD EBX,-0x10 */
        uint32_t a_ = c->r[3], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x004019f2u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004019f2 NEG EAX */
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
    s3_instruction(c, 0x004019f4u, 2u, 0xc01bull, 0x0ull);
    {   /* 004019f4 SBB EAX,EAX */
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
    s3_instruction(c, 0x004019f6u, 2u, 0xc323ull, 0x0ull);
    {   /* 004019f6 AND EAX,EBX */
        uint32_t r_ = (c->r[0] & c->r[3]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004019f8u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004019f8 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004019fbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004019fb MOV ECX,EAX */
    s3_instruction(c, 0x004019fdu, 3u, 0x10c083ull, 0x0ull);
    {   /* 004019fd ADD EAX,0x10 */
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
    s3_instruction(c, 0x00401a00u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00401a00 NEG ECX */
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
    s3_instruction(c, 0x00401a02u, 2u, 0xc91bull, 0x0ull);
    {   /* 00401a02 SBB ECX,ECX */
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
    s3_instruction(c, 0x00401a04u, 2u, 0xc823ull, 0x0ull);
    {   /* 00401a04 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401a06u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00401a06 MOV EBX,ECX */
    s3_instruction(c, 0x00401a08u, 2u, 0x8175ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0040198b; }  /* 00401a08 JNE 0x40198b */
L_00401a0a: ;
    s3_instruction(c, 0x00401a0au, 2u, 0xc033ull, 0x0ull);
    {   /* 00401a0a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00401a0c: ;
    s3_instruction(c, 0x00401a0cu, 1u, 0x5full, 0x0ull);
    {   /* 00401a0c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00401a0du, 1u, 0x5eull, 0x0ull);
    {   /* 00401a0d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00401a0eu, 1u, 0x5bull, 0x0ull);
    {   /* 00401a0e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00401a0fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00401a0f LEAVE */
    s3_instruction(c, 0x00401a10u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00401a10 RET 0x4 */
L_00401a13: ;
    s3_instruction(c, 0x00401a13u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00401a13 MOV EAX,EBX */
    s3_instruction(c, 0x00401a15u, 2u, 0xf5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00401a0c;  /* 00401a15 JMP 0x401a0c */
}
void fn_00401a17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00401a17u, 5u, 0xa75258b8ull, 0x0ull);
    c->r[0] = 0xa75258u;  /* 00401a17 MOV EAX,0xa75258 */
    s3_instruction(c, 0x00401a1cu, 5u, 0x65f177e8ull, 0x0ull);
    {   /* 00401a1c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x401a21u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00401a21u);
    s3_instruction(c, 0x00401a21u, 3u, 0x34ec83ull, 0x0ull);
    {   /* 00401a21 SUB ESP,0x34 */
        uint32_t a_ = c->r[4], b_ = 0x34u;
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
    s3_instruction(c, 0x00401a24u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00401a24 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00401a27u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00401a27 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00401a2au, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00401a2a MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00401a2du, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00401a2d MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00401a30u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00401a30 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00401a33u, 1u, 0x53ull, 0x0ull);
    {   /* 00401a33 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401a34u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 00401a34 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x00401a37u, 2u, 0xc933ull, 0x0ull);
    {   /* 00401a37 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401a39u, 1u, 0x56ull, 0x0ull);
    {   /* 00401a39 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401a3au, 1u, 0x57ull, 0x0ull);
    {   /* 00401a3a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401a3bu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00401a3b MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00401a3eu, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 00401a3e MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x00401a41u, 3u, 0xd44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[1]));  /* 00401a41 MOV dword ptr [EBP + -0x2c],ECX */
    s3_instruction(c, 0x00401a44u, 3u, 0xd84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 00401a44 MOV dword ptr [EBP + -0x28],ECX */
    s3_instruction(c, 0x00401a47u, 3u, 0xdc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 00401a47 MOV dword ptr [EBP + -0x24],ECX */
    s3_instruction(c, 0x00401a4au, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 00401a4a MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x00401a4du, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 00401a4d MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x00401a50u, 3u, 0xcc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[1]));  /* 00401a50 MOV dword ptr [EBP + -0x34],ECX */
    s3_instruction(c, 0x00401a53u, 3u, 0xd04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 00401a53 MOV dword ptr [EBP + -0x30],ECX */
    s3_instruction(c, 0x00401a56u, 7u, 0xaf041cc045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0xaf041cu));  /* 00401a56 MOV dword ptr [EBP + -0x40],0xaf041c */
    s3_instruction(c, 0x00401a5du, 3u, 0xc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xcu));  /* 00401a5d MOV ESI,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00401a60u, 2u, 0xf13bull, 0x0ull);
    {   /* 00401a60 CMP ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401a62u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00401a62 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00401a65u, 2u, 0x7874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00401adf; }  /* 00401a65 JE 0x401adf */
    s3_instruction(c, 0x00401a67u, 2u, 0x2ebull, 0x0ull);
    goto L_00401a6b;  /* 00401a67 JMP 0x401a6b */
L_00401a69: ;
    s3_instruction(c, 0x00401a69u, 2u, 0xc933ull, 0x0ull);
    {   /* 00401a69 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00401a6b: ;
    s3_instruction(c, 0x00401a6bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00401a6b MOV EAX,ESI */
    s3_instruction(c, 0x00401a6du, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 00401a6d MOV EDI,ESI */
    s3_instruction(c, 0x00401a6fu, 3u, 0xf0c683ull, 0x0ull);
    {   /* 00401a6f ADD ESI,-0x10 */
        uint32_t a_ = c->r[6], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00401a72u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00401a72 NEG EAX */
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
    s3_instruction(c, 0x00401a74u, 2u, 0xc01bull, 0x0ull);
    {   /* 00401a74 SBB EAX,EAX */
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
    s3_instruction(c, 0x00401a76u, 2u, 0xc623ull, 0x0ull);
    {   /* 00401a76 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401a78u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00401a78 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00401a7bu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00401a7b MOV EDX,EAX */
    s3_instruction(c, 0x00401a7du, 3u, 0x10c083ull, 0x0ull);
    {   /* 00401a7d ADD EAX,0x10 */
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
    s3_instruction(c, 0x00401a80u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00401a80 NEG EDX */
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
    s3_instruction(c, 0x00401a82u, 2u, 0xd21bull, 0x0ull);
    {   /* 00401a82 SBB EDX,EDX */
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
    s3_instruction(c, 0x00401a84u, 2u, 0xd023ull, 0x0ull);
    {   /* 00401a84 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401a86u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00401a86 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00401a89u, 3u, 0xc588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0xcu));  /* 00401a89 MOV EBX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00401a8cu, 2u, 0xd93bull, 0x0ull);
    {   /* 00401a8c CMP EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401a8eu, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 00401a8e MOV ESI,EDX */
    s3_instruction(c, 0x00401a90u, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00401ac9; }  /* 00401a90 JE 0x401ac9 */
    s3_instruction(c, 0x00401a92u, 2u, 0x3ebull, 0x0ull);
    goto L_00401a97;  /* 00401a92 JMP 0x401a97 */
L_00401a94: ;
    s3_instruction(c, 0x00401a94u, 3u, 0xec5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffecu));  /* 00401a94 MOV EBX,dword ptr [EBP + -0x14] */
L_00401a97: ;
    s3_instruction(c, 0x00401a97u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00401a97 MOV EAX,EBX */
    s3_instruction(c, 0x00401a99u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00401a99 NEG EAX */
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
    s3_instruction(c, 0x00401a9bu, 2u, 0xc01bull, 0x0ull);
    {   /* 00401a9b SBB EAX,EAX */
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
    s3_instruction(c, 0x00401a9du, 3u, 0xf04b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xfffffff0u);  /* 00401a9d LEA ECX,dword ptr [EBX + -0x10] */
    s3_instruction(c, 0x00401aa0u, 2u, 0xc123ull, 0x0ull);
    {   /* 00401aa0 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401aa2u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00401aa2 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00401aa5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00401aa5 MOV ECX,EAX */
    s3_instruction(c, 0x00401aa7u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00401aa7 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00401aaau, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00401aaa NEG ECX */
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
    s3_instruction(c, 0x00401aacu, 2u, 0xc91bull, 0x0ull);
    {   /* 00401aac SBB ECX,ECX */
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
    s3_instruction(c, 0x00401aaeu, 2u, 0xc823ull, 0x0ull);
    {   /* 00401aae AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401ab0u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00401ab0 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00401ab3u, 1u, 0x53ull, 0x0ull);
    {   /* 00401ab3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401ab4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00401ab4 MOV ECX,EDI */
    s3_instruction(c, 0x00401ab6u, 5u, 0x1211e8ull, 0x0ull);
    {   /* 00401ab6 CALL 0x402ccc */
        c->r[4] -= 4; wr32(c->r[4], 0x401abbu);
        recomp_call(c, 0x402cccu);
    }
    s3_verify_return(c, 0x00401abbu);
    s3_instruction(c, 0x00401abbu, 2u, 0xc084ull, 0x0ull);
    {   /* 00401abb TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401abdu, 6u, 0xbf850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00401b82; }  /* 00401abd JNE 0x401b82 */
    s3_instruction(c, 0x00401ac3u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 00401ac3 CMP dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00401ac7u, 2u, 0xcb75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00401a94; }  /* 00401ac7 JNE 0x401a94 */
L_00401ac9: ;
    s3_instruction(c, 0x00401ac9u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00401ac9 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00401accu, 5u, 0x1b61e8ull, 0x0ull);
    {   /* 00401acc CALL 0x403632 */
        c->r[4] -= 4; wr32(c->r[4], 0x401ad1u);
        CALL_FN(00403632);
    }
    s3_verify_return(c, 0x00401ad1u);
    s3_instruction(c, 0x00401ad1u, 1u, 0x57ull, 0x0ull);
    {   /* 00401ad1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401ad2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00401ad2 MOV ECX,EAX */
    s3_instruction(c, 0x00401ad4u, 5u, 0xfbe8ull, 0x0ull);
    {   /* 00401ad4 CALL 0x401bd4 */
        c->r[4] -= 4; wr32(c->r[4], 0x401ad9u);
        CALL_FN(00401bd4);
    }
    s3_verify_return(c, 0x00401ad9u);
L_00401ad9: ;
    s3_instruction(c, 0x00401ad9u, 2u, 0xf685ull, 0x0ull);
    {   /* 00401ad9 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401adbu, 2u, 0x8c75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00401a69; }  /* 00401adb JNE 0x401a69 */
    s3_instruction(c, 0x00401addu, 2u, 0xc933ull, 0x0ull);
    {   /* 00401add XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00401adf: ;
    s3_instruction(c, 0x00401adfu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00401adf MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00401ae2u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00401ae2 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00401ae5u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00401ae5 CDQ */
    s3_instruction(c, 0x00401ae6u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x401ae6u);  /* 00401ae6 IDIV EDI */
    s3_instruction(c, 0x00401ae8u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00401ae8 MOV EBX,EAX */
    s3_instruction(c, 0x00401aeau, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00401aea MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00401aedu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00401aed CDQ */
    s3_instruction(c, 0x00401aeeu, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x401aeeu);  /* 00401aee IDIV EDI */
    s3_instruction(c, 0x00401af0u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00401af0 MOV ESI,EAX */
    s3_instruction(c, 0x00401af2u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00401af2 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00401af5u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00401af5 CDQ */
    s3_instruction(c, 0x00401af6u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x401af6u);  /* 00401af6 IDIV EDI */
    s3_instruction(c, 0x00401af8u, 2u, 0xf32bull, 0x0ull);
    {   /* 00401af8 SUB ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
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
    s3_instruction(c, 0x00401afau, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00401afa MOV EBX,EAX */
    s3_instruction(c, 0x00401afcu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00401afc MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00401affu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00401aff CDQ */
    s3_instruction(c, 0x00401b00u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x401b00u);  /* 00401b00 IDIV EDI */
    s3_instruction(c, 0x00401b02u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00401b02 MOV EDI,EAX */
    s3_instruction(c, 0x00401b04u, 2u, 0xfb2bull, 0x0ull);
    {   /* 00401b04 SUB EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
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
    s3_instruction(c, 0x00401b06u, 3u, 0xcc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffccu));  /* 00401b06 MOV EBX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00401b09u, 2u, 0xd93bull, 0x0ull);
    {   /* 00401b09 CMP EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401b0bu, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00401b44; }  /* 00401b0b JE 0x401b44 */
L_00401b0d: ;
    s3_instruction(c, 0x00401b0du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00401b0d MOV ECX,EBX */
    s3_instruction(c, 0x00401b0fu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00401b0f MOV EAX,EBX */
    s3_instruction(c, 0x00401b11u, 3u, 0xf0c383ull, 0x0ull);
    {   /* 00401b11 ADD EBX,-0x10 */
        uint32_t a_ = c->r[3], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00401b14u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00401b14 NEG EAX */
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
    s3_instruction(c, 0x00401b16u, 2u, 0xc01bull, 0x0ull);
    {   /* 00401b16 SBB EAX,EAX */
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
    s3_instruction(c, 0x00401b18u, 2u, 0xc323ull, 0x0ull);
    {   /* 00401b18 AND EAX,EBX */
        uint32_t r_ = (c->r[0] & c->r[3]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401b1au, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00401b1a MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00401b1du, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00401b1d MOV EDX,EAX */
    s3_instruction(c, 0x00401b1fu, 3u, 0x10c083ull, 0x0ull);
    {   /* 00401b1f ADD EAX,0x10 */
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
    s3_instruction(c, 0x00401b22u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00401b22 NEG EDX */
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
    s3_instruction(c, 0x00401b24u, 2u, 0xd21bull, 0x0ull);
    {   /* 00401b24 SBB EDX,EDX */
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
    s3_instruction(c, 0x00401b26u, 2u, 0xd023ull, 0x0ull);
    {   /* 00401b26 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401b28u, 1u, 0x51ull, 0x0ull);
    {   /* 00401b28 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401b29u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00401b29 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00401b2cu, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 00401b2c MOV EBX,EDX */
    s3_instruction(c, 0x00401b2eu, 5u, 0x1affe8ull, 0x0ull);
    {   /* 00401b2e CALL 0x403632 */
        c->r[4] -= 4; wr32(c->r[4], 0x401b33u);
        CALL_FN(00403632);
    }
    s3_verify_return(c, 0x00401b33u);
    s3_instruction(c, 0x00401b33u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00401b33 MOV ECX,EAX */
    s3_instruction(c, 0x00401b35u, 5u, 0x9ae8ull, 0x0ull);
    {   /* 00401b35 CALL 0x401bd4 */
        c->r[4] -= 4; wr32(c->r[4], 0x401b3au);
        CALL_FN(00401bd4);
    }
    s3_verify_return(c, 0x00401b3au);
    s3_instruction(c, 0x00401b3au, 3u, 0x47001ull, 0x0ull);
    {   /* 00401b3a ADD dword ptr [EAX + 0x4],ESI */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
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
    s3_instruction(c, 0x00401b3du, 3u, 0x87801ull, 0x0ull);
    {   /* 00401b3d ADD dword ptr [EAX + 0x8],EDI */
        uint32_t ad_ = (c->r[0] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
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
    s3_instruction(c, 0x00401b40u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00401b40 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401b42u, 2u, 0xc975ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00401b0d; }  /* 00401b42 JNE 0x401b0d */
L_00401b44: ;
    s3_instruction(c, 0x00401b44u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00401b44 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00401b47u, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 00401b47 MOV ECX,dword ptr [EAX + 0x10] */
L_00401b4a: ;
    s3_instruction(c, 0x00401b4au, 2u, 0xc985ull, 0x0ull);
    {   /* 00401b4a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401b4cu, 2u, 0x5474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00401ba2; }  /* 00401b4c JE 0x401ba2 */
    s3_instruction(c, 0x00401b4eu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00401b4e MOV EDX,ECX */
    s3_instruction(c, 0x00401b50u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00401b50 MOV EAX,ECX */
    s3_instruction(c, 0x00401b52u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 00401b52 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x00401b55u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00401b55 NEG EAX */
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
    s3_instruction(c, 0x00401b57u, 2u, 0xc01bull, 0x0ull);
    {   /* 00401b57 SBB EAX,EAX */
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
    s3_instruction(c, 0x00401b59u, 2u, 0xc123ull, 0x0ull);
    {   /* 00401b59 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401b5bu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00401b5b MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00401b5eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00401b5e MOV ECX,EAX */
    s3_instruction(c, 0x00401b60u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00401b60 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00401b63u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00401b63 NEG ECX */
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
    s3_instruction(c, 0x00401b65u, 2u, 0xc91bull, 0x0ull);
    {   /* 00401b65 SBB ECX,ECX */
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
    s3_instruction(c, 0x00401b67u, 2u, 0xc823ull, 0x0ull);
    {   /* 00401b67 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401b69u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 00401b69 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x00401b6cu, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 00401b6c MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00401b6fu, 3u, 0x185039ull, 0x0ull);
    {   /* 00401b6f CMP dword ptr [EAX + 0x18],EDX */
        uint32_t ad_ = (c->r[0] + 0x18u);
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
    s3_instruction(c, 0x00401b72u, 2u, 0xd675ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00401b4a; }  /* 00401b72 JNE 0x401b4a */
    s3_instruction(c, 0x00401b74u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 00401b74 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00401b77u, 3u, 0xc7001ull, 0x0ull);
    {   /* 00401b77 ADD dword ptr [EAX + 0xc],ESI */
        uint32_t ad_ = (c->r[0] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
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
    s3_instruction(c, 0x00401b7au, 3u, 0x107801ull, 0x0ull);
    {   /* 00401b7a ADD dword ptr [EAX + 0x10],EDI */
        uint32_t ad_ = (c->r[0] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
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
    s3_instruction(c, 0x00401b7du, 3u, 0x185089ull, 0x0ull);
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[2]));  /* 00401b7d MOV dword ptr [EAX + 0x18],EDX */
    s3_instruction(c, 0x00401b80u, 2u, 0xc8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00401b4a;  /* 00401b80 JMP 0x401b4a */
L_00401b82: ;
    s3_instruction(c, 0x00401b82u, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 00401b82 MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00401b85u, 3u, 0xd44501ull, 0x0ull);
    {   /* 00401b85 ADD dword ptr [EBP + -0x2c],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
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
    s3_instruction(c, 0x00401b88u, 3u, 0x8438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 00401b88 MOV EAX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x00401b8bu, 3u, 0xd84501ull, 0x0ull);
    {   /* 00401b8b ADD dword ptr [EBP + -0x28],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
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
    s3_instruction(c, 0x00401b8eu, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00401b8e MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00401b91u, 3u, 0xdc4501ull, 0x0ull);
    {   /* 00401b91 ADD dword ptr [EBP + -0x24],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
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
    s3_instruction(c, 0x00401b94u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 00401b94 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00401b97u, 3u, 0x845ffull, 0x0ull);
    {   /* 00401b97 INC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00401b9au, 3u, 0xe04501ull, 0x0ull);
    {   /* 00401b9a ADD dword ptr [EBP + -0x20],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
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
    s3_instruction(c, 0x00401b9du, 5u, 0xffffff37e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00401ad9;  /* 00401b9d JMP 0x401ad9 */
L_00401ba2: ;
    s3_instruction(c, 0x00401ba2u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00401ba2 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00401ba5u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00401ba5 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401ba8u, 3u, 0x3c488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x3cu);  /* 00401ba8 LEA ECX,dword ptr [EAX + 0x3c] */
    s3_instruction(c, 0x00401babu, 5u, 0x1944e8ull, 0x0ull);
    {   /* 00401bab CALL 0x4034f4 */
        c->r[4] -= 4; wr32(c->r[4], 0x401bb0u);
        CALL_FN(004034f4);
    }
    s3_verify_return(c, 0x00401bb0u);
    s3_instruction(c, 0x00401bb0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00401bb0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401bb4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00401bb4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00401bb7u, 7u, 0xaf041cc045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0xaf041cu));  /* 00401bb7 MOV dword ptr [EBP + -0x40],0xaf041c */
    s3_instruction(c, 0x00401bbeu, 5u, 0x1aade8ull, 0x0ull);
    {   /* 00401bbe CALL 0x403670 */
        c->r[4] -= 4; wr32(c->r[4], 0x401bc3u);
        CALL_FN(00403670);
    }
    s3_verify_return(c, 0x00401bc3u);
    s3_instruction(c, 0x00401bc3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00401bc3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00401bc6u, 1u, 0x5full, 0x0ull);
    {   /* 00401bc6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00401bc7u, 1u, 0x5eull, 0x0ull);
    {   /* 00401bc7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00401bc8u, 1u, 0x5bull, 0x0ull);
    {   /* 00401bc8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00401bc9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00401bc9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00401bd0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00401bd0 LEAVE */
    s3_instruction(c, 0x00401bd1u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00401bd1 RET 0x8 */
}
void fn_00401bd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00401bd4u, 1u, 0x56ull, 0x0ull);
    {   /* 00401bd4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401bd5u, 1u, 0x57ull, 0x0ull);
    {   /* 00401bd5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401bd6u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00401bd6 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00401bdau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00401bda MOV ESI,ECX */
    s3_instruction(c, 0x00401bdcu, 1u, 0x57ull, 0x0ull);
    {   /* 00401bdc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401bddu, 5u, 0x10b9e8ull, 0x0ull);
    {   /* 00401bdd CALL 0x402c9b */
        c->r[4] -= 4; wr32(c->r[4], 0x401be2u);
        recomp_call(c, 0x402c9bu);
    }
    s3_verify_return(c, 0x00401be2u);
    s3_instruction(c, 0x00401be2u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00401be2 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00401be5u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00401be5 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00401be8u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 00401be8 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00401bebu, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 00401beb MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x00401beeu, 1u, 0x5full, 0x0ull);
    {   /* 00401bee POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00401befu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00401bef MOV EAX,ESI */
    s3_instruction(c, 0x00401bf1u, 1u, 0x5eull, 0x0ull);
    {   /* 00401bf1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00401bf2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00401bf2 RET 0x4 */
}
void fn_00401bf5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00401bf5u, 1u, 0x55ull, 0x0ull);
    {   /* 00401bf5 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401bf6u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00401bf6 MOV EBP,ESP */
    s3_instruction(c, 0x00401bf8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00401bf8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00401bfbu, 1u, 0x56ull, 0x0ull);
    {   /* 00401bfb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401bfcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00401bfc MOV ESI,ECX */
    s3_instruction(c, 0x00401bfeu, 4u, 0x287e83ull, 0x0ull);
    {   /* 00401bfe CMP dword ptr [ESI + 0x28],0x0 */
        uint32_t ad_ = (c->r[6] + 0x28u);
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
    s3_instruction(c, 0x00401c02u, 1u, 0x57ull, 0x0ull);
    {   /* 00401c02 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401c03u, 2u, 0x6b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00401c70; }  /* 00401c03 JNE 0x401c70 */
    s3_instruction(c, 0x00401c05u, 3u, 0x187e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x18u);  /* 00401c05 LEA EDI,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00401c08u, 1u, 0x57ull, 0x0ull);
    {   /* 00401c08 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401c09u, 7u, 0x12846c7ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(0x1u));  /* 00401c09 MOV dword ptr [ESI + 0x28],0x1 */
    s3_instruction(c, 0x00401c10u, 6u, 0xbf041015ffull, 0x0ull);
    {   /* 00401c10 CALL dword ptr [0xbf0410] */
        uint32_t t_ = rd32(0xbf0410u);
        c->r[4] -= 4; wr32(c->r[4], 0x401c16u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00401c16u);
    s3_instruction(c, 0x00401c16u, 3u, 0x10768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x10u));  /* 00401c16 MOV ESI,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00401c19u, 2u, 0xf685ull, 0x0ull);
    {   /* 00401c19 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401c1bu, 2u, 0x5374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00401c70; }  /* 00401c1b JE 0x401c70 */
    s3_instruction(c, 0x00401c1du, 1u, 0x53ull, 0x0ull);
    {   /* 00401c1d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00401c1e: ;
    s3_instruction(c, 0x00401c1eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00401c1e MOV ECX,ESI */
    s3_instruction(c, 0x00401c20u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00401c20 MOV EAX,ESI */
    s3_instruction(c, 0x00401c22u, 3u, 0xf0c683ull, 0x0ull);
    {   /* 00401c22 ADD ESI,-0x10 */
        uint32_t a_ = c->r[6], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00401c25u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00401c25 NEG EAX */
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
    s3_instruction(c, 0x00401c27u, 2u, 0xc01bull, 0x0ull);
    {   /* 00401c27 SBB EAX,EAX */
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
    s3_instruction(c, 0x00401c29u, 2u, 0xc623ull, 0x0ull);
    {   /* 00401c29 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401c2bu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00401c2b MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00401c2eu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00401c2e MOV EDX,EAX */
    s3_instruction(c, 0x00401c30u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00401c30 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00401c33u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00401c33 NEG EDX */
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
    s3_instruction(c, 0x00401c35u, 2u, 0xd21bull, 0x0ull);
    {   /* 00401c35 SBB EDX,EDX */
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
    s3_instruction(c, 0x00401c37u, 2u, 0xd023ull, 0x0ull);
    {   /* 00401c37 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401c39u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00401c39 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00401c3cu, 3u, 0x20488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x20u));  /* 00401c3c MOV ECX,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x00401c3fu, 3u, 0x20598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x20u));  /* 00401c3f MOV EBX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x00401c42u, 3u, 0x1c498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x1cu));  /* 00401c42 MOV ECX,dword ptr [ECX + 0x1c] */
    s3_instruction(c, 0x00401c45u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 00401c45 MOV ESI,EDX */
    s3_instruction(c, 0x00401c47u, 3u, 0x10508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x10u));  /* 00401c47 MOV EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00401c4au, 3u, 0xc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 00401c4a MOV EAX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00401c4du, 2u, 0xda03ull, 0x0ull);
    {   /* 00401c4d ADD EBX,EDX */
        uint32_t a_ = c->r[3], b_ = c->r[2];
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
    s3_instruction(c, 0x00401c4fu, 1u, 0x53ull, 0x0ull);
    {   /* 00401c4f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401c50u, 2u, 0xc803ull, 0x0ull);
    {   /* 00401c50 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x00401c52u, 1u, 0x51ull, 0x0ull);
    {   /* 00401c52 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401c53u, 1u, 0x52ull, 0x0ull);
    {   /* 00401c53 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401c54u, 1u, 0x50ull, 0x0ull);
    {   /* 00401c54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401c55u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00401c55 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00401c58u, 1u, 0x50ull, 0x0ull);
    {   /* 00401c58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401c59u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 00401c59 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x401c5fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00401c5fu);
    s3_instruction(c, 0x00401c5fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00401c5f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00401c62u, 1u, 0x50ull, 0x0ull);
    {   /* 00401c62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401c63u, 1u, 0x57ull, 0x0ull);
    {   /* 00401c63 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401c64u, 1u, 0x57ull, 0x0ull);
    {   /* 00401c64 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401c65u, 6u, 0xbf040815ffull, 0x0ull);
    {   /* 00401c65 CALL dword ptr [0xbf0408] */
        uint32_t t_ = rd32(0xbf0408u);
        c->r[4] -= 4; wr32(c->r[4], 0x401c6bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00401c6bu);
    s3_instruction(c, 0x00401c6bu, 2u, 0xf685ull, 0x0ull);
    {   /* 00401c6b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401c6du, 2u, 0xaf75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00401c1e; }  /* 00401c6d JNE 0x401c1e */
    s3_instruction(c, 0x00401c6fu, 1u, 0x5bull, 0x0ull);
    {   /* 00401c6f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00401c70: ;
    s3_instruction(c, 0x00401c70u, 1u, 0x5full, 0x0ull);
    {   /* 00401c70 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00401c71u, 1u, 0x5eull, 0x0ull);
    {   /* 00401c71 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00401c72u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00401c72 LEAVE */
    s3_instruction(c, 0x00401c73u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00401c73 RET */
}
void fn_00401c74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00401c74u, 5u, 0xa7526cb8ull, 0x0ull);
    c->r[0] = 0xa7526cu;  /* 00401c74 MOV EAX,0xa7526c */
    s3_instruction(c, 0x00401c79u, 5u, 0x65ef1ae8ull, 0x0ull);
    {   /* 00401c79 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x401c7eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00401c7eu);
    s3_instruction(c, 0x00401c7eu, 3u, 0x28ec83ull, 0x0ull);
    {   /* 00401c7e SUB ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x00401c81u, 1u, 0x53ull, 0x0ull);
    {   /* 00401c81 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401c82u, 1u, 0x56ull, 0x0ull);
    {   /* 00401c82 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401c83u, 1u, 0x57ull, 0x0ull);
    {   /* 00401c83 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401c84u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00401c84 MOV EDI,ECX */
    s3_instruction(c, 0x00401c86u, 2u, 0xc933ull, 0x0ull);
    {   /* 00401c86 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401c88u, 3u, 0xd04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 00401c88 MOV dword ptr [EBP + -0x30],ECX */
    s3_instruction(c, 0x00401c8bu, 7u, 0x1fd445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x1fu));  /* 00401c8b MOV dword ptr [EBP + -0x2c],0x1f */
    s3_instruction(c, 0x00401c92u, 3u, 0xd84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 00401c92 MOV dword ptr [EBP + -0x28],ECX */
    s3_instruction(c, 0x00401c95u, 7u, 0xaf0420cc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(0xaf0420u));  /* 00401c95 MOV dword ptr [EBP + -0x34],0xaf0420 */
    s3_instruction(c, 0x00401c9cu, 7u, 0x64dc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x64u));  /* 00401c9c MOV dword ptr [EBP + -0x24],0x64 */
    s3_instruction(c, 0x00401ca3u, 7u, 0x18e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x18u));  /* 00401ca3 MOV dword ptr [EBP + -0x20],0x18 */
    s3_instruction(c, 0x00401caau, 3u, 0x38478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x38u));  /* 00401caa MOV EAX,dword ptr [EDI + 0x38] */
    s3_instruction(c, 0x00401cadu, 2u, 0xc13bull, 0x0ull);
    {   /* 00401cad CMP EAX,ECX */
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
    s3_instruction(c, 0x00401cafu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00401caf MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00401cb2u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00401cc1; }  /* 00401cb2 JE 0x401cc1 */
    s3_instruction(c, 0x00401cb4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00401cb4 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00401cb6u, 2u, 0xc13bull, 0x0ull);
    {   /* 00401cb6 CMP EAX,ECX */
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
    s3_instruction(c, 0x00401cb8u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00401cc1; }  /* 00401cb8 JE 0x401cc1 */
    s3_instruction(c, 0x00401cbau, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00401cba MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00401cbdu, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 00401cbd SHR EAX,0x1 */
    s3_instruction(c, 0x00401cbfu, 2u, 0x2ebull, 0x0ull);
    goto L_00401cc3;  /* 00401cbf JMP 0x401cc3 */
L_00401cc1: ;
    s3_instruction(c, 0x00401cc1u, 2u, 0xc033ull, 0x0ull);
    {   /* 00401cc1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00401cc3: ;
    s3_instruction(c, 0x00401cc3u, 2u, 0xc13bull, 0x0ull);
    {   /* 00401cc3 CMP EAX,ECX */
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
    s3_instruction(c, 0x00401cc5u, 2u, 0x4774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00401d0e; }  /* 00401cc5 JE 0x401d0e */
    s3_instruction(c, 0x00401cc7u, 3u, 0x38478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x38u));  /* 00401cc7 MOV EAX,dword ptr [EDI + 0x38] */
    s3_instruction(c, 0x00401ccau, 2u, 0xc13bull, 0x0ull);
    {   /* 00401cca CMP EAX,ECX */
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
    s3_instruction(c, 0x00401cccu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00401cd2; }  /* 00401ccc JE 0x401cd2 */
    s3_instruction(c, 0x00401cceu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00401cce MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00401cd0u, 2u, 0x2ebull, 0x0ull);
    goto L_00401cd4;  /* 00401cd0 JMP 0x401cd4 */
L_00401cd2: ;
    s3_instruction(c, 0x00401cd2u, 2u, 0xc033ull, 0x0ull);
    {   /* 00401cd2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00401cd4: ;
    s3_instruction(c, 0x00401cd4u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00401cd4 MOV ESI,EAX */
    s3_instruction(c, 0x00401cd6u, 3u, 0x68b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[6])) & 0xffffu);  /* 00401cd6 MOV AX,word ptr [ESI] */
    s3_instruction(c, 0x00401cd9u, 3u, 0xc13b66ull, 0x0ull);
    {   /* 00401cd9 CMP AX,CX */
        uint32_t a_ = (uint16_t)c->r[0], b_ = (uint16_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401cdcu, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00401d0e; }  /* 00401cdc JE 0x401d0e */
L_00401cde: ;
    s3_instruction(c, 0x00401cdeu, 4u, 0x24eb70full, 0x0ull);
    c->r[1] = (uint32_t)(rd16((c->r[6] + 0x2u)));  /* 00401cde MOVZX ECX,word ptr [ESI + 0x2] */
    s3_instruction(c, 0x00401ce2u, 4u, 0xec6583ull, 0x0ull);
    {   /* 00401ce2 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401ce6u, 3u, 0xc0b70full, 0x0ull);
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 00401ce6 MOVZX EAX,AX */
    s3_instruction(c, 0x00401ce9u, 3u, 0x10e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x10u);  /* 00401ce9 SHL EAX,0x10 */
    s3_instruction(c, 0x00401cecu, 2u, 0xc10bull, 0x0ull);
    {   /* 00401cec OR EAX,ECX */
        uint32_t r_ = (c->r[0] | c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401ceeu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00401cee MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00401cf1u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00401cf1 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00401cf4u, 1u, 0x50ull, 0x0ull);
    {   /* 00401cf4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401cf5u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00401cf5 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00401cf8u, 1u, 0x50ull, 0x0ull);
    {   /* 00401cf8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401cf9u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00401cf9 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00401cfcu, 5u, 0x19f9e8ull, 0x0ull);
    {   /* 00401cfc CALL 0x4036fa */
        c->r[4] -= 4; wr32(c->r[4], 0x401d01u);
        CALL_FN(004036fa);
    }
    s3_verify_return(c, 0x00401d01u);
    s3_instruction(c, 0x00401d01u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00401d01 ADD ESI,0x4 */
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
    s3_instruction(c, 0x00401d04u, 2u, 0xc033ull, 0x0ull);
    {   /* 00401d04 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401d06u, 3u, 0x68b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[6])) & 0xffffu);  /* 00401d06 MOV AX,word ptr [ESI] */
    s3_instruction(c, 0x00401d09u, 3u, 0xc08566ull, 0x0ull);
    {   /* 00401d09 TEST AX,AX */
        uint32_t r_ = ((uint16_t)c->r[0] & (uint16_t)c->r[0]) & 0xffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401d0cu, 2u, 0xd075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00401cde; }  /* 00401d0c JNE 0x401cde */
L_00401d0e: ;
    s3_instruction(c, 0x00401d0eu, 3u, 0x105f8bull, 0x0ull);
    c->r[3] = rd32((c->r[7] + 0x10u));  /* 00401d0e MOV EBX,dword ptr [EDI + 0x10] */
L_00401d11: ;
    s3_instruction(c, 0x00401d11u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00401d11 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401d13u, 6u, 0xae840full, 0x0ull);
    if (c->eflags_zf) { goto L_00401dc7; }  /* 00401d13 JE 0x401dc7 */
    s3_instruction(c, 0x00401d19u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00401d19 MOV ECX,EBX */
    s3_instruction(c, 0x00401d1bu, 3u, 0x4718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x4u));  /* 00401d1b MOV ESI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00401d1eu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00401d1e MOV EAX,EBX */
    s3_instruction(c, 0x00401d20u, 3u, 0xf0c383ull, 0x0ull);
    {   /* 00401d20 ADD EBX,-0x10 */
        uint32_t a_ = c->r[3], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00401d23u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00401d23 NEG EAX */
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
    s3_instruction(c, 0x00401d25u, 2u, 0xc01bull, 0x0ull);
    {   /* 00401d25 SBB EAX,EAX */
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
    s3_instruction(c, 0x00401d27u, 2u, 0xc323ull, 0x0ull);
    {   /* 00401d27 AND EAX,EBX */
        uint32_t r_ = (c->r[0] & c->r[3]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401d29u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00401d29 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00401d2cu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00401d2c MOV EDX,EAX */
    s3_instruction(c, 0x00401d2eu, 3u, 0x10c083ull, 0x0ull);
    {   /* 00401d2e ADD EAX,0x10 */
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
    s3_instruction(c, 0x00401d31u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00401d31 NEG EDX */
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
    s3_instruction(c, 0x00401d33u, 2u, 0xd21bull, 0x0ull);
    {   /* 00401d33 SBB EDX,EDX */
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
    s3_instruction(c, 0x00401d35u, 2u, 0xd023ull, 0x0ull);
    {   /* 00401d35 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401d37u, 7u, 0x11446c7ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(0x1u));  /* 00401d37 MOV dword ptr [ESI + 0x14],0x1 */
    s3_instruction(c, 0x00401d3eu, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 00401d3e MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x00401d41u, 3u, 0x14408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x14u));  /* 00401d41 MOV EAX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x00401d44u, 2u, 0xc085ull, 0x0ull);
    {   /* 00401d44 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401d46u, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 00401d46 MOV EBX,EDX */
    s3_instruction(c, 0x00401d48u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00401d4e; }  /* 00401d48 JE 0x401d4e */
    s3_instruction(c, 0x00401d4au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00401d4a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00401d4cu, 2u, 0x2ebull, 0x0ull);
    goto L_00401d50;  /* 00401d4c JMP 0x401d50 */
L_00401d4e: ;
    s3_instruction(c, 0x00401d4eu, 2u, 0xc033ull, 0x0ull);
    {   /* 00401d4e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00401d50: ;
    s3_instruction(c, 0x00401d50u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00401d50 MOV EDI,EAX */
L_00401d52: ;
    s3_instruction(c, 0x00401d52u, 3u, 0x78b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[7])) & 0xffffu);  /* 00401d52 MOV AX,word ptr [EDI] */
    s3_instruction(c, 0x00401d55u, 3u, 0xc08566ull, 0x0ull);
    {   /* 00401d55 TEST AX,AX */
        uint32_t r_ = ((uint16_t)c->r[0] & (uint16_t)c->r[0]) & 0xffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401d58u, 2u, 0xb774ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00401d11; }  /* 00401d58 JE 0x401d11 */
    s3_instruction(c, 0x00401d5au, 4u, 0x24fb70full, 0x0ull);
    c->r[1] = (uint32_t)(rd16((c->r[7] + 0x2u)));  /* 00401d5a MOVZX ECX,word ptr [EDI + 0x2] */
    s3_instruction(c, 0x00401d5eu, 4u, 0xec6583ull, 0x0ull);
    {   /* 00401d5e AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401d62u, 3u, 0xc0b70full, 0x0ull);
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 00401d62 MOVZX EAX,AX */
    s3_instruction(c, 0x00401d65u, 3u, 0x10e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x10u);  /* 00401d65 SHL EAX,0x10 */
    s3_instruction(c, 0x00401d68u, 2u, 0xc10bull, 0x0ull);
    {   /* 00401d68 OR EAX,ECX */
        uint32_t r_ = (c->r[0] | c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401d6au, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00401d6a MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00401d6du, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00401d6d LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00401d70u, 1u, 0x50ull, 0x0ull);
    {   /* 00401d70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401d71u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00401d71 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00401d74u, 1u, 0x50ull, 0x0ull);
    {   /* 00401d74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401d75u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00401d75 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00401d78u, 5u, 0x192de8ull, 0x0ull);
    {   /* 00401d78 CALL 0x4036aa */
        c->r[4] -= 4; wr32(c->r[4], 0x401d7du);
        CALL_FN(004036aa);
    }
    s3_verify_return(c, 0x00401d7du);
    s3_instruction(c, 0x00401d7du, 2u, 0xc085ull, 0x0ull);
    {   /* 00401d7d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401d7fu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00401d89; }  /* 00401d7f JNE 0x401d89 */
    s3_instruction(c, 0x00401d81u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 00401d81 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x00401d84u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00401d84 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00401d87u, 2u, 0x23ebull, 0x0ull);
    goto L_00401dac;  /* 00401d87 JMP 0x401dac */
L_00401d89: ;
    s3_instruction(c, 0x00401d89u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 00401d89 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00401d8cu, 2u, 0xd285ull, 0x0ull);
    {   /* 00401d8c TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401d8eu, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00401dbe; }  /* 00401d8e JE 0x401dbe */
    s3_instruction(c, 0x00401d90u, 3u, 0x20428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x20u));  /* 00401d90 MOV EAX,dword ptr [EDX + 0x20] */
    s3_instruction(c, 0x00401d93u, 3u, 0x204e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x20u));  /* 00401d93 MOV ECX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x00401d96u, 3u, 0x18408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x18u));  /* 00401d96 MOV EAX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x00401d99u, 3u, 0x18412bull, 0x0ull);
    {   /* 00401d99 SUB EAX,dword ptr [ECX + 0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x18u));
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
    s3_instruction(c, 0x00401d9cu, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00401db9; }  /* 00401d9c JE 0x401db9 */
    s3_instruction(c, 0x00401d9eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00401d9e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401da0u, 2u, 0x1c7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00401dbe; }  /* 00401da0 JGE 0x401dbe */
    s3_instruction(c, 0x00401da2u, 4u, 0x146283ull, 0x0ull);
    {   /* 00401da2 AND dword ptr [EDX + 0x14],0x0 */
        uint32_t ad_ = (c->r[2] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401da6u, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 00401da6 MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x00401da9u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00401da9 LEA EAX,dword ptr [EBP + -0x1c] */
L_00401dac: ;
    s3_instruction(c, 0x00401dacu, 1u, 0x50ull, 0x0ull);
    {   /* 00401dac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401dadu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00401dad LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00401db0u, 1u, 0x50ull, 0x0ull);
    {   /* 00401db0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401db1u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00401db1 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00401db4u, 5u, 0x1941e8ull, 0x0ull);
    {   /* 00401db4 CALL 0x4036fa */
        c->r[4] -= 4; wr32(c->r[4], 0x401db9u);
        CALL_FN(004036fa);
    }
    s3_verify_return(c, 0x00401db9u);
L_00401db9: ;
    s3_instruction(c, 0x00401db9u, 3u, 0x4c783ull, 0x0ull);
    {   /* 00401db9 ADD EDI,0x4 */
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
    s3_instruction(c, 0x00401dbcu, 2u, 0x94ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00401d52;  /* 00401dbc JMP 0x401d52 */
L_00401dbe: ;
    s3_instruction(c, 0x00401dbeu, 4u, 0x146683ull, 0x0ull);
    {   /* 00401dbe AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401dc2u, 5u, 0xffffff4ae9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00401d11;  /* 00401dc2 JMP 0x401d11 */
L_00401dc7: ;
    s3_instruction(c, 0x00401dc7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00401dc7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401dcbu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00401dcb LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00401dceu, 7u, 0xaf0420cc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(0xaf0420u));  /* 00401dce MOV dword ptr [EBP + -0x34],0xaf0420 */
    s3_instruction(c, 0x00401dd5u, 5u, 0x19eee8ull, 0x0ull);
    {   /* 00401dd5 CALL 0x4037c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x401ddau);
        CALL_FN(004037c8);
    }
    s3_verify_return(c, 0x00401ddau);
    s3_instruction(c, 0x00401ddau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00401dda MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00401dddu, 1u, 0x5full, 0x0ull);
    {   /* 00401ddd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00401ddeu, 1u, 0x5eull, 0x0ull);
    {   /* 00401dde POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00401ddfu, 1u, 0x5bull, 0x0ull);
    {   /* 00401ddf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00401de0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00401de0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00401de7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00401de7 LEAVE */
    s3_instruction(c, 0x00401de8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00401de8 RET */
}
void fn_00401de9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00401de9u, 5u, 0xa752c8b8ull, 0x0ull);
    c->r[0] = 0xa752c8u;  /* 00401de9 MOV EAX,0xa752c8 */
    s3_instruction(c, 0x00401deeu, 5u, 0x65eda5e8ull, 0x0ull);
    {   /* 00401dee CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x401df3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00401df3u);
    s3_instruction(c, 0x00401df3u, 3u, 0x4cec83ull, 0x0ull);
    {   /* 00401df3 SUB ESP,0x4c */
        uint32_t a_ = c->r[4], b_ = 0x4cu;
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
    s3_instruction(c, 0x00401df6u, 1u, 0x53ull, 0x0ull);
    {   /* 00401df6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401df7u, 1u, 0x56ull, 0x0ull);
    {   /* 00401df7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401df8u, 1u, 0x57ull, 0x0ull);
    {   /* 00401df8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401df9u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00401df9 MOV EBX,ECX */
    s3_instruction(c, 0x00401dfbu, 5u, 0xfffffdf5e8ull, 0x0ull);
    {   /* 00401dfb CALL 0x401bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x401e00u);
        CALL_FN(00401bf5);
    }
    s3_verify_return(c, 0x00401e00u);
    s3_instruction(c, 0x00401e00u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00401e00 MOV ECX,EBX */
    s3_instruction(c, 0x00401e02u, 5u, 0xfffffe6de8ull, 0x0ull);
    {   /* 00401e02 CALL 0x401c74 */
        c->r[4] -= 4; wr32(c->r[4], 0x401e07u);
        CALL_FN(00401c74);
    }
    s3_verify_return(c, 0x00401e07u);
    s3_instruction(c, 0x00401e07u, 3u, 0x20438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x20u));  /* 00401e07 MOV EAX,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x00401e0au, 3u, 0x18432bull, 0x0ull);
    {   /* 00401e0a SUB EAX,dword ptr [EBX + 0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x18u));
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
    s3_instruction(c, 0x00401e0du, 5u, 0x3bc68ull, 0x0ull);
    {   /* 00401e0d PUSH 0x3bc */
        uint32_t v_ = 0x3bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401e12u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00401e12 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00401e15u, 3u, 0x24438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x24u));  /* 00401e15 MOV EAX,dword ptr [EBX + 0x24] */
    s3_instruction(c, 0x00401e18u, 3u, 0x1c432bull, 0x0ull);
    {   /* 00401e18 SUB EAX,dword ptr [EBX + 0x1c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x1cu));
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
    s3_instruction(c, 0x00401e1bu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00401e1b MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00401e1eu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00401e1e LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00401e21u, 1u, 0x50ull, 0x0ull);
    {   /* 00401e21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401e22u, 5u, 0x39c9dee8ull, 0x0ull);
    {   /* 00401e22 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x401e27u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00401e27u);
    s3_instruction(c, 0x00401e27u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00401e27 MOV ECX,EAX */
    s3_instruction(c, 0x00401e29u, 5u, 0x4448e8ull, 0x0ull);
    {   /* 00401e29 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x401e2eu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00401e2eu);
    s3_instruction(c, 0x00401e2eu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00401e2e MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00401e31u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00401e31 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00401e33u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00401e33 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401e37u, 2u, 0x6aull, 0x0ull);
    {   /* 00401e37 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401e39u, 1u, 0x56ull, 0x0ull);
    {   /* 00401e39 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401e3au, 1u, 0x50ull, 0x0ull);
    {   /* 00401e3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401e3bu, 5u, 0x19d9e8ull, 0x0ull);
    {   /* 00401e3b CALL 0x403819 */
        c->r[4] -= 4; wr32(c->r[4], 0x401e40u);
        recomp_call(c, 0x403819u);
    }
    s3_verify_return(c, 0x00401e40u);
    s3_instruction(c, 0x00401e40u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00401e40 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00401e43u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00401e43 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401e47u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00401e47 ADD ESP,0xc */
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
    s3_instruction(c, 0x00401e4au, 2u, 0xc085ull, 0x0ull);
    {   /* 00401e4a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401e4cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00401e58; }  /* 00401e4c JE 0x401e58 */
    s3_instruction(c, 0x00401e4eu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00401e4e ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00401e51u, 1u, 0x50ull, 0x0ull);
    {   /* 00401e51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401e52u, 5u, 0x1550e8ull, 0x0ull);
    {   /* 00401e52 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x401e57u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00401e57u);
    s3_instruction(c, 0x00401e57u, 1u, 0x59ull, 0x0ull);
    {   /* 00401e57 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00401e58: ;
    s3_instruction(c, 0x00401e58u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 00401e58 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x00401e5du, 1u, 0x57ull, 0x0ull);
    {   /* 00401e5d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401e5eu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00401e5e LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00401e61u, 5u, 0x111fe8ull, 0x0ull);
    {   /* 00401e61 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x401e66u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00401e66u);
    s3_instruction(c, 0x00401e66u, 1u, 0x57ull, 0x0ull);
    {   /* 00401e66 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401e67u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00401e67 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00401e6au, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00401e6a MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00401e71u, 5u, 0x110fe8ull, 0x0ull);
    {   /* 00401e71 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x401e76u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00401e76u);
    s3_instruction(c, 0x00401e76u, 3u, 0x3e83ull, 0x0ull);
    {   /* 00401e76 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x00401e79u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00401e79 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00401e7du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00401e89; }  /* 00401e7d JNE 0x401e89 */
    s3_instruction(c, 0x00401e7fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00401e7f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401e84u, 5u, 0x65df5be8ull, 0x0ull);
    {   /* 00401e84 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x401e89u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00401e89u);
L_00401e89: ;
    s3_instruction(c, 0x00401e89u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00401e89 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00401e8bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00401e8b SUB ESP,0x10 */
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
    s3_instruction(c, 0x00401e8eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00401e8e MOV EDI,ESP */
    s3_instruction(c, 0x00401e90u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 00401e90 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00401e93u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00401e93 MOVSD */
    s3_instruction(c, 0x00401e94u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00401e94 MOVSD */
    s3_instruction(c, 0x00401e95u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00401e95 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00401e97u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00401e97 MOVSD */
    s3_instruction(c, 0x00401e98u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00401e98 MOVSD */
    s3_instruction(c, 0x00401e99u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00401e99 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00401e9cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00401e9c MOV EDI,ESP */
    s3_instruction(c, 0x00401e9eu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00401e9e PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401ea1u, 3u, 0xd8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd8u);  /* 00401ea1 LEA ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00401ea4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00401ea4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401ea7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00401ea7 MOVSD */
    s3_instruction(c, 0x00401ea8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00401ea8 MOVSD */
    s3_instruction(c, 0x00401ea9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00401ea9 MOVSD */
    s3_instruction(c, 0x00401eaau, 1u, 0x50ull, 0x0ull);
    {   /* 00401eaa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401eabu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00401eab MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00401eaeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00401eae MOVSD */
    s3_instruction(c, 0x00401eafu, 3u, 0x2c51ffull, 0x0ull);
    {   /* 00401eaf CALL dword ptr [ECX + 0x2c] */
        uint32_t t_ = rd32((c->r[1] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x401eb2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00401eb2u);
    s3_instruction(c, 0x00401eb2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00401eb2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401eb4u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00401ec4; }  /* 00401eb4 JGE 0x401ec4 */
    s3_instruction(c, 0x00401eb6u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00401eb6 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401ebbu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00401ebb PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401ebeu, 1u, 0x50ull, 0x0ull);
    {   /* 00401ebe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401ebfu, 5u, 0x65df2ee8ull, 0x0ull);
    {   /* 00401ebf CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x401ec4u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00401ec4u);
L_00401ec4: ;
    s3_instruction(c, 0x00401ec4u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00401ec4 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00401ec7u, 1u, 0x50ull, 0x0ull);
    {   /* 00401ec7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401ec8u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00401ec8 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00401eccu, 5u, 0xa4ce8ull, 0x0ull);
    {   /* 00401ecc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x401ed1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00401ed1u);
    s3_instruction(c, 0x00401ed1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00401ed1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401ed3u, 1u, 0x59ull, 0x0ull);
    {   /* 00401ed3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00401ed4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00401edc; }  /* 00401ed4 JGE 0x401edc */
    s3_instruction(c, 0x00401ed6u, 1u, 0x50ull, 0x0ull);
    {   /* 00401ed6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401ed7u, 5u, 0x65df08e8ull, 0x0ull);
    {   /* 00401ed7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x401edcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00401edcu);
L_00401edc: ;
    s3_instruction(c, 0x00401edcu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00401edc OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401ee0u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00401ee0 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00401ee3u, 1u, 0x50ull, 0x0ull);
    {   /* 00401ee3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401ee4u, 5u, 0xa34e8ull, 0x0ull);
    {   /* 00401ee4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x401ee9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00401ee9u);
    s3_instruction(c, 0x00401ee9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00401ee9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401eebu, 1u, 0x59ull, 0x0ull);
    {   /* 00401eeb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00401eecu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00401ef4; }  /* 00401eec JGE 0x401ef4 */
    s3_instruction(c, 0x00401eeeu, 1u, 0x50ull, 0x0ull);
    {   /* 00401eee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401eefu, 5u, 0x65def0e8ull, 0x0ull);
    {   /* 00401eef CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x401ef4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00401ef4u);
L_00401ef4: ;
    s3_instruction(c, 0x00401ef4u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00401ef4 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00401ef7u, 5u, 0x3bc68ull, 0x0ull);
    {   /* 00401ef7 PUSH 0x3bc */
        uint32_t v_ = 0x3bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401efcu, 1u, 0x50ull, 0x0ull);
    {   /* 00401efc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401efdu, 5u, 0x39c903e8ull, 0x0ull);
    {   /* 00401efd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x401f02u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00401f02u);
    s3_instruction(c, 0x00401f02u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00401f02 MOV ECX,EAX */
    s3_instruction(c, 0x00401f04u, 5u, 0x436de8ull, 0x0ull);
    {   /* 00401f04 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x401f09u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00401f09u);
    s3_instruction(c, 0x00401f09u, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 00401f09 MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00401f0cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00401f0c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00401f0eu, 2u, 0x6aull, 0x0ull);
    {   /* 00401f0e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401f10u, 1u, 0x56ull, 0x0ull);
    {   /* 00401f10 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401f11u, 1u, 0x50ull, 0x0ull);
    {   /* 00401f11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401f12u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 00401f12 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00401f19u, 5u, 0x18fbe8ull, 0x0ull);
    {   /* 00401f19 CALL 0x403819 */
        c->r[4] -= 4; wr32(c->r[4], 0x401f1eu);
        recomp_call(c, 0x403819u);
    }
    s3_verify_return(c, 0x00401f1eu);
    s3_instruction(c, 0x00401f1eu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00401f1e MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00401f21u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00401f21 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401f25u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00401f25 ADD ESP,0xc */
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
    s3_instruction(c, 0x00401f28u, 2u, 0xc085ull, 0x0ull);
    {   /* 00401f28 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401f2au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00401f36; }  /* 00401f2a JE 0x401f36 */
    s3_instruction(c, 0x00401f2cu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00401f2c ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00401f2fu, 1u, 0x50ull, 0x0ull);
    {   /* 00401f2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401f30u, 5u, 0x1472e8ull, 0x0ull);
    {   /* 00401f30 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x401f35u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00401f35u);
    s3_instruction(c, 0x00401f35u, 1u, 0x59ull, 0x0ull);
    {   /* 00401f35 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00401f36: ;
    s3_instruction(c, 0x00401f36u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 00401f36 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x00401f3bu, 1u, 0x57ull, 0x0ull);
    {   /* 00401f3b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401f3cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00401f3c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00401f3fu, 5u, 0x1041e8ull, 0x0ull);
    {   /* 00401f3f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x401f44u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00401f44u);
    s3_instruction(c, 0x00401f44u, 1u, 0x57ull, 0x0ull);
    {   /* 00401f44 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401f45u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00401f45 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00401f48u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 00401f48 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00401f4fu, 5u, 0x1031e8ull, 0x0ull);
    {   /* 00401f4f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x401f54u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00401f54u);
    s3_instruction(c, 0x00401f54u, 3u, 0x3e83ull, 0x0ull);
    {   /* 00401f54 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x00401f57u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00401f57 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00401f5bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00401f67; }  /* 00401f5b JNE 0x401f67 */
    s3_instruction(c, 0x00401f5du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00401f5d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401f62u, 5u, 0x65de7de8ull, 0x0ull);
    {   /* 00401f62 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x401f67u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00401f67u);
L_00401f67: ;
    s3_instruction(c, 0x00401f67u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00401f67 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00401f69u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00401f69 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00401f6cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00401f6c MOV EDI,ESP */
    s3_instruction(c, 0x00401f6eu, 3u, 0xd8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd8u);  /* 00401f6e LEA ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00401f71u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00401f71 MOVSD */
    s3_instruction(c, 0x00401f72u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00401f72 MOVSD */
    s3_instruction(c, 0x00401f73u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00401f73 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00401f75u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00401f75 MOVSD */
    s3_instruction(c, 0x00401f76u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00401f76 MOVSD */
    s3_instruction(c, 0x00401f77u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00401f77 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00401f7au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00401f7a MOV EDI,ESP */
    s3_instruction(c, 0x00401f7cu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00401f7c PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401f7fu, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 00401f7f LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00401f82u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00401f82 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401f85u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00401f85 MOVSD */
    s3_instruction(c, 0x00401f86u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00401f86 MOVSD */
    s3_instruction(c, 0x00401f87u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00401f87 MOVSD */
    s3_instruction(c, 0x00401f88u, 1u, 0x50ull, 0x0ull);
    {   /* 00401f88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401f89u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00401f89 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00401f8cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00401f8c MOVSD */
    s3_instruction(c, 0x00401f8du, 3u, 0x2c51ffull, 0x0ull);
    {   /* 00401f8d CALL dword ptr [ECX + 0x2c] */
        uint32_t t_ = rd32((c->r[1] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x401f90u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00401f90u);
    s3_instruction(c, 0x00401f90u, 2u, 0xc085ull, 0x0ull);
    {   /* 00401f90 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401f92u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00401fa2; }  /* 00401f92 JGE 0x401fa2 */
    s3_instruction(c, 0x00401f94u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00401f94 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401f99u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00401f99 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401f9cu, 1u, 0x50ull, 0x0ull);
    {   /* 00401f9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401f9du, 5u, 0x65de50e8ull, 0x0ull);
    {   /* 00401f9d CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x401fa2u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00401fa2u);
L_00401fa2: ;
    s3_instruction(c, 0x00401fa2u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00401fa2 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00401fa5u, 1u, 0x50ull, 0x0ull);
    {   /* 00401fa5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401fa6u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00401fa6 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00401faau, 5u, 0x96ee8ull, 0x0ull);
    {   /* 00401faa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x401fafu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00401fafu);
    s3_instruction(c, 0x00401fafu, 2u, 0xc085ull, 0x0ull);
    {   /* 00401faf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401fb1u, 1u, 0x59ull, 0x0ull);
    {   /* 00401fb1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00401fb2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00401fba; }  /* 00401fb2 JGE 0x401fba */
    s3_instruction(c, 0x00401fb4u, 1u, 0x50ull, 0x0ull);
    {   /* 00401fb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401fb5u, 5u, 0x65de2ae8ull, 0x0ull);
    {   /* 00401fb5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x401fbau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00401fbau);
L_00401fba: ;
    s3_instruction(c, 0x00401fbau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00401fba OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401fbeu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00401fbe LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00401fc1u, 1u, 0x50ull, 0x0ull);
    {   /* 00401fc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401fc2u, 5u, 0x956e8ull, 0x0ull);
    {   /* 00401fc2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x401fc7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00401fc7u);
    s3_instruction(c, 0x00401fc7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00401fc7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401fc9u, 1u, 0x59ull, 0x0ull);
    {   /* 00401fc9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00401fcau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00401fd2; }  /* 00401fca JGE 0x401fd2 */
    s3_instruction(c, 0x00401fccu, 1u, 0x50ull, 0x0ull);
    {   /* 00401fcc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401fcdu, 5u, 0x65de12e8ull, 0x0ull);
    {   /* 00401fcd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x401fd2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00401fd2u);
L_00401fd2: ;
    s3_instruction(c, 0x00401fd2u, 3u, 0x10438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10u));  /* 00401fd2 MOV EAX,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x00401fd5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00401fd5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401fd7u, 6u, 0x25f840full, 0x0ull);
    if (c->eflags_zf) { goto L_0040223c; }  /* 00401fd7 JE 0x40223c */
    s3_instruction(c, 0x00401fddu, 2u, 0x3ebull, 0x0ull);
    goto L_00401fe2;  /* 00401fdd JMP 0x401fe2 */
L_00401fdf: ;
    s3_instruction(c, 0x00401fdfu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00401fdf MOV EAX,dword ptr [EBP + -0x10] */
L_00401fe2: ;
    s3_instruction(c, 0x00401fe2u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 00401fe2 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00401fe5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00401fe5 MOV ECX,EAX */
    s3_instruction(c, 0x00401fe7u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00401fe7 NEG ECX */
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
    s3_instruction(c, 0x00401fe9u, 2u, 0xc91bull, 0x0ull);
    {   /* 00401fe9 SBB ECX,ECX */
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
    s3_instruction(c, 0x00401febu, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 00401feb LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00401feeu, 2u, 0xca23ull, 0x0ull);
    {   /* 00401fee AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401ff0u, 3u, 0x4498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 00401ff0 MOV ECX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00401ff3u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00401ff3 MOV EDX,ECX */
    s3_instruction(c, 0x00401ff5u, 3u, 0x10c183ull, 0x0ull);
    {   /* 00401ff5 ADD ECX,0x10 */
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
    s3_instruction(c, 0x00401ff8u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00401ff8 NEG EDX */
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
    s3_instruction(c, 0x00401ffau, 2u, 0xd21bull, 0x0ull);
    {   /* 00401ffa SBB EDX,EDX */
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
    s3_instruction(c, 0x00401ffcu, 2u, 0xd123ull, 0x0ull);
    {   /* 00401ffc AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401ffeu, 4u, 0x147e83ull, 0x0ull);
    {   /* 00401ffe CMP dword ptr [ESI + 0x14],0x0 */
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
    s3_instruction(c, 0x00402002u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 00402002 MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x00402005u, 6u, 0x227840full, 0x0ull);
    if (c->eflags_zf) { goto L_00402232; }  /* 00402005 JE 0x402232 */
    s3_instruction(c, 0x0040200bu, 4u, 0x1c7d83ull, 0x0ull);
    {   /* 0040200b CMP dword ptr [EBP + 0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x0040200fu, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 0040200f MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x00402012u, 6u, 0xfc850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00402114; }  /* 00402012 JNE 0x402114 */
    s3_instruction(c, 0x00402018u, 3u, 0x24408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x24u));  /* 00402018 MOV EAX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x0040201bu, 6u, 0xbe789c053bull, 0x0ull);
    {   /* 0040201b CMP EAX,dword ptr [0xbe789c] */
        uint32_t a_ = c->r[0], b_ = rd32(0xbe789cu);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00402021u, 2u, 0x36aull, 0x0ull);
    {   /* 00402021 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402023u, 5u, 0xff68ull, 0x0ull);
    {   /* 00402023 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402028u, 2u, 0x757dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040209f; }  /* 00402028 JGE 0x40209f */
    s3_instruction(c, 0x0040202au, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0040202a LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0040202du, 5u, 0xf79e8ull, 0x0ull);
    {   /* 0040202d CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x402032u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00402032u);
    s3_instruction(c, 0x00402032u, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 00402032 MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x00402035u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00402035 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00402038u, 3u, 0x3f83ull, 0x0ull);
    {   /* 00402038 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x0040203bu, 3u, 0x30408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x30u));  /* 0040203b MOV EAX,dword ptr [EAX + 0x30] */
    s3_instruction(c, 0x0040203eu, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 0040203e MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00402045u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00402045 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00402048u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00402054; }  /* 00402048 JNE 0x402054 */
    s3_instruction(c, 0x0040204au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0040204a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040204fu, 5u, 0x65dd90e8ull, 0x0ull);
    {   /* 0040204f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x402054u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00402054u);
L_00402054: ;
    s3_instruction(c, 0x00402054u, 2u, 0x178bull, 0x0ull);
    c->r[2] = rd32(c->r[7]);  /* 00402054 MOV EDX,dword ptr [EDI] */
    s3_instruction(c, 0x00402056u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 00402056 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00402059u, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 00402059 MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0040205cu, 3u, 0x1c432bull, 0x0ull);
    {   /* 0040205c SUB EAX,dword ptr [EBX + 0x1c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x1cu));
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
    s3_instruction(c, 0x0040205fu, 3u, 0x184b2bull, 0x0ull);
    {   /* 0040205f SUB ECX,dword ptr [EBX + 0x18] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[3] + 0x18u));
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
    s3_instruction(c, 0x00402062u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00402062 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00402065u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00402065 MOV EDI,ESP */
    s3_instruction(c, 0x00402067u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00402067 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040206au, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 0040206a LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0040206du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0040206d MOVSD */
    s3_instruction(c, 0x0040206eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0040206e MOVSD */
    s3_instruction(c, 0x0040206fu, 1u, 0x50ull, 0x0ull);
    {   /* 0040206f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402070u, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 00402070 MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x00402073u, 2u, 0x128bull, 0x0ull);
    c->r[2] = rd32(c->r[2]);  /* 00402073 MOV EDX,dword ptr [EDX] */
    s3_instruction(c, 0x00402075u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00402075 MOVSD */
    s3_instruction(c, 0x00402076u, 1u, 0x51ull, 0x0ull);
    {   /* 00402076 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402077u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00402077 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040207au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0040207a MOVSD */
    s3_instruction(c, 0x0040207bu, 6u, 0x8092ffull, 0x0ull);
    {   /* 0040207b CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x402081u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00402081u);
    s3_instruction(c, 0x00402081u, 2u, 0xc085ull, 0x0ull);
    {   /* 00402081 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00402083u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00402093; }  /* 00402083 JGE 0x402093 */
    s3_instruction(c, 0x00402085u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00402085 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040208au, 3u, 0xec75ffull, 0x0ull);
    {   /* 0040208a PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040208du, 1u, 0x50ull, 0x0ull);
    {   /* 0040208d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040208eu, 5u, 0x65dd5fe8ull, 0x0ull);
    {   /* 0040208e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x402093u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00402093u);
L_00402093: ;
    s3_instruction(c, 0x00402093u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00402093 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00402097u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00402097 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0040209au, 5u, 0x182e9ull, 0x0ull);
    goto L_00402221;  /* 0040209a JMP 0x402221 */
L_0040209f: ;
    s3_instruction(c, 0x0040209fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0040209f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004020a2u, 5u, 0xf04e8ull, 0x0ull);
    {   /* 004020a2 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x4020a7u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x004020a7u);
    s3_instruction(c, 0x004020a7u, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 004020a7 MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x004020aau, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 004020aa MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004020adu, 3u, 0x3f83ull, 0x0ull);
    {   /* 004020ad CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x004020b0u, 3u, 0x30408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x30u));  /* 004020b0 MOV EAX,dword ptr [EAX + 0x30] */
    s3_instruction(c, 0x004020b3u, 7u, 0x7fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7u));  /* 004020b3 MOV dword ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004020bau, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004020ba MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x004020bdu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004020c9; }  /* 004020bd JNE 0x4020c9 */
    s3_instruction(c, 0x004020bfu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004020bf PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004020c4u, 5u, 0x65dd1be8ull, 0x0ull);
    {   /* 004020c4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4020c9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004020c9u);
L_004020c9: ;
    s3_instruction(c, 0x004020c9u, 2u, 0x178bull, 0x0ull);
    c->r[2] = rd32(c->r[7]);  /* 004020c9 MOV EDX,dword ptr [EDI] */
    s3_instruction(c, 0x004020cbu, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 004020cb MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x004020ceu, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 004020ce MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004020d1u, 3u, 0x1c432bull, 0x0ull);
    {   /* 004020d1 SUB EAX,dword ptr [EBX + 0x1c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x1cu));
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
    s3_instruction(c, 0x004020d4u, 3u, 0x184b2bull, 0x0ull);
    {   /* 004020d4 SUB ECX,dword ptr [EBX + 0x18] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[3] + 0x18u));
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
    s3_instruction(c, 0x004020d7u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004020d7 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004020dau, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004020da MOV EDI,ESP */
    s3_instruction(c, 0x004020dcu, 3u, 0xe875ffull, 0x0ull);
    {   /* 004020dc PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004020dfu, 3u, 0xd8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd8u);  /* 004020df LEA ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004020e2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004020e2 MOVSD */
    s3_instruction(c, 0x004020e3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004020e3 MOVSD */
    s3_instruction(c, 0x004020e4u, 1u, 0x50ull, 0x0ull);
    {   /* 004020e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004020e5u, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 004020e5 MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x004020e8u, 2u, 0x128bull, 0x0ull);
    c->r[2] = rd32(c->r[2]);  /* 004020e8 MOV EDX,dword ptr [EDX] */
    s3_instruction(c, 0x004020eau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004020ea MOVSD */
    s3_instruction(c, 0x004020ebu, 1u, 0x51ull, 0x0ull);
    {   /* 004020eb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004020ecu, 3u, 0xec75ffull, 0x0ull);
    {   /* 004020ec PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004020efu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004020ef MOVSD */
    s3_instruction(c, 0x004020f0u, 6u, 0x8092ffull, 0x0ull);
    {   /* 004020f0 CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x4020f6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004020f6u);
    s3_instruction(c, 0x004020f6u, 2u, 0xc085ull, 0x0ull);
    {   /* 004020f6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004020f8u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00402108; }  /* 004020f8 JGE 0x402108 */
    s3_instruction(c, 0x004020fau, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004020fa PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004020ffu, 3u, 0xec75ffull, 0x0ull);
    {   /* 004020ff PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402102u, 1u, 0x50ull, 0x0ull);
    {   /* 00402102 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402103u, 5u, 0x65dceae8ull, 0x0ull);
    {   /* 00402103 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x402108u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00402108u);
L_00402108: ;
    s3_instruction(c, 0x00402108u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00402108 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040210cu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0040210c LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0040210fu, 5u, 0x10de9ull, 0x0ull);
    goto L_00402221;  /* 0040210f JMP 0x402221 */
L_00402114: ;
    s3_instruction(c, 0x00402114u, 3u, 0x24488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x24u));  /* 00402114 MOV ECX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x00402117u, 6u, 0xbe78980d3bull, 0x0ull);
    {   /* 00402117 CMP ECX,dword ptr [0xbe7898] */
        uint32_t a_ = c->r[1], b_ = rd32(0xbe7898u);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040211du, 2u, 0x7c7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040219b; }  /* 0040211d JGE 0x40219b */
    s3_instruction(c, 0x0040211fu, 2u, 0x36aull, 0x0ull);
    {   /* 0040211f PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402121u, 5u, 0xff68ull, 0x0ull);
    {   /* 00402121 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402126u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00402126 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00402129u, 5u, 0xe7de8ull, 0x0ull);
    {   /* 00402129 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x40212eu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0040212eu);
    s3_instruction(c, 0x0040212eu, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 0040212e MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x00402131u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00402131 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00402134u, 3u, 0x3f83ull, 0x0ull);
    {   /* 00402134 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x00402137u, 3u, 0x30408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x30u));  /* 00402137 MOV EAX,dword ptr [EAX + 0x30] */
    s3_instruction(c, 0x0040213au, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 0040213a MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00402141u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00402141 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00402144u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00402150; }  /* 00402144 JNE 0x402150 */
    s3_instruction(c, 0x00402146u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00402146 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040214bu, 5u, 0x65dc94e8ull, 0x0ull);
    {   /* 0040214b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x402150u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00402150u);
L_00402150: ;
    s3_instruction(c, 0x00402150u, 2u, 0x178bull, 0x0ull);
    c->r[2] = rd32(c->r[7]);  /* 00402150 MOV EDX,dword ptr [EDI] */
    s3_instruction(c, 0x00402152u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 00402152 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00402155u, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 00402155 MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00402158u, 3u, 0x1c432bull, 0x0ull);
    {   /* 00402158 SUB EAX,dword ptr [EBX + 0x1c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x1cu));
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
    s3_instruction(c, 0x0040215bu, 3u, 0x184b2bull, 0x0ull);
    {   /* 0040215b SUB ECX,dword ptr [EBX + 0x18] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[3] + 0x18u));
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
    s3_instruction(c, 0x0040215eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0040215e SUB ESP,0x10 */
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
    s3_instruction(c, 0x00402161u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00402161 MOV EDI,ESP */
    s3_instruction(c, 0x00402163u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00402163 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402166u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 00402166 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00402169u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00402169 MOVSD */
    s3_instruction(c, 0x0040216au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0040216a MOVSD */
    s3_instruction(c, 0x0040216bu, 1u, 0x50ull, 0x0ull);
    {   /* 0040216b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040216cu, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 0040216c MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x0040216fu, 2u, 0x128bull, 0x0ull);
    c->r[2] = rd32(c->r[2]);  /* 0040216f MOV EDX,dword ptr [EDX] */
    s3_instruction(c, 0x00402171u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00402171 MOVSD */
    s3_instruction(c, 0x00402172u, 1u, 0x51ull, 0x0ull);
    {   /* 00402172 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402173u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00402173 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402176u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00402176 MOVSD */
    s3_instruction(c, 0x00402177u, 6u, 0x8092ffull, 0x0ull);
    {   /* 00402177 CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x40217du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040217du);
    s3_instruction(c, 0x0040217du, 2u, 0xc085ull, 0x0ull);
    {   /* 0040217d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040217fu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040218f; }  /* 0040217f JGE 0x40218f */
    s3_instruction(c, 0x00402181u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00402181 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402186u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00402186 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402189u, 1u, 0x50ull, 0x0ull);
    {   /* 00402189 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040218au, 5u, 0x65dc63e8ull, 0x0ull);
    {   /* 0040218a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x40218fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0040218fu);
L_0040218f: ;
    s3_instruction(c, 0x0040218fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0040218f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00402193u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00402193 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00402196u, 5u, 0x86e9ull, 0x0ull);
    goto L_00402221;  /* 00402196 JMP 0x402221 */
L_0040219b: ;
    s3_instruction(c, 0x0040219bu, 3u, 0x24408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x24u));  /* 0040219b MOV EAX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x0040219eu, 6u, 0xbe7894053bull, 0x0ull);
    {   /* 0040219e CMP EAX,dword ptr [0xbe7894] */
        uint32_t a_ = c->r[0], b_ = rd32(0xbe7894u);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004021a4u, 6u, 0x888e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00402232; }  /* 004021a4 JLE 0x402232 */
    s3_instruction(c, 0x004021aau, 2u, 0x36aull, 0x0ull);
    {   /* 004021aa PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004021acu, 5u, 0xff68ull, 0x0ull);
    {   /* 004021ac PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004021b1u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 004021b1 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004021b4u, 5u, 0xdf2e8ull, 0x0ull);
    {   /* 004021b4 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x4021b9u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x004021b9u);
    s3_instruction(c, 0x004021b9u, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 004021b9 MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x004021bcu, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 004021bc MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004021bfu, 3u, 0x3f83ull, 0x0ull);
    {   /* 004021bf CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x004021c2u, 3u, 0x30408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x30u));  /* 004021c2 MOV EAX,dword ptr [EAX + 0x30] */
    s3_instruction(c, 0x004021c5u, 7u, 0x9fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 004021c5 MOV dword ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x004021ccu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004021cc MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x004021cfu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004021db; }  /* 004021cf JNE 0x4021db */
    s3_instruction(c, 0x004021d1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004021d1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004021d6u, 5u, 0x65dc09e8ull, 0x0ull);
    {   /* 004021d6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4021dbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004021dbu);
L_004021db: ;
    s3_instruction(c, 0x004021dbu, 2u, 0x178bull, 0x0ull);
    c->r[2] = rd32(c->r[7]);  /* 004021db MOV EDX,dword ptr [EDI] */
    s3_instruction(c, 0x004021ddu, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 004021dd MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x004021e0u, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 004021e0 MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004021e3u, 3u, 0x1c432bull, 0x0ull);
    {   /* 004021e3 SUB EAX,dword ptr [EBX + 0x1c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x1cu));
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
    s3_instruction(c, 0x004021e6u, 3u, 0x184b2bull, 0x0ull);
    {   /* 004021e6 SUB ECX,dword ptr [EBX + 0x18] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[3] + 0x18u));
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
    s3_instruction(c, 0x004021e9u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004021e9 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004021ecu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004021ec MOV EDI,ESP */
    s3_instruction(c, 0x004021eeu, 3u, 0xe875ffull, 0x0ull);
    {   /* 004021ee PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004021f1u, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 004021f1 LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004021f4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004021f4 MOVSD */
    s3_instruction(c, 0x004021f5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004021f5 MOVSD */
    s3_instruction(c, 0x004021f6u, 1u, 0x50ull, 0x0ull);
    {   /* 004021f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004021f7u, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 004021f7 MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x004021fau, 2u, 0x128bull, 0x0ull);
    c->r[2] = rd32(c->r[2]);  /* 004021fa MOV EDX,dword ptr [EDX] */
    s3_instruction(c, 0x004021fcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004021fc MOVSD */
    s3_instruction(c, 0x004021fdu, 1u, 0x51ull, 0x0ull);
    {   /* 004021fd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004021feu, 3u, 0xec75ffull, 0x0ull);
    {   /* 004021fe PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402201u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00402201 MOVSD */
    s3_instruction(c, 0x00402202u, 6u, 0x8092ffull, 0x0ull);
    {   /* 00402202 CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x402208u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00402208u);
    s3_instruction(c, 0x00402208u, 2u, 0xc085ull, 0x0ull);
    {   /* 00402208 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040220au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040221a; }  /* 0040220a JGE 0x40221a */
    s3_instruction(c, 0x0040220cu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0040220c PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402211u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00402211 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402214u, 1u, 0x50ull, 0x0ull);
    {   /* 00402214 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402215u, 5u, 0x65dbd8e8ull, 0x0ull);
    {   /* 00402215 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x40221au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0040221au);
L_0040221a: ;
    s3_instruction(c, 0x0040221au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0040221a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040221eu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0040221e LEA EAX,dword ptr [EBP + -0x58] */
L_00402221: ;
    s3_instruction(c, 0x00402221u, 1u, 0x50ull, 0x0ull);
    {   /* 00402221 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402222u, 5u, 0x6f6e8ull, 0x0ull);
    {   /* 00402222 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x402227u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00402227u);
    s3_instruction(c, 0x00402227u, 2u, 0xc085ull, 0x0ull);
    {   /* 00402227 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00402229u, 1u, 0x59ull, 0x0ull);
    {   /* 00402229 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040222au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00402232; }  /* 0040222a JGE 0x402232 */
    s3_instruction(c, 0x0040222cu, 1u, 0x50ull, 0x0ull);
    {   /* 0040222c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040222du, 5u, 0x65dbb2e8ull, 0x0ull);
    {   /* 0040222d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x402232u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00402232u);
L_00402232: ;
    s3_instruction(c, 0x00402232u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 00402232 CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00402236u, 6u, 0xfffffda3850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00401fdf; }  /* 00402236 JNE 0x401fdf */
L_0040223c: ;
    s3_instruction(c, 0x0040223cu, 3u, 0x30438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x30u));  /* 0040223c MOV EAX,dword ptr [EBX + 0x30] */
    s3_instruction(c, 0x0040223fu, 3u, 0x20488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x20u));  /* 0040223f MOV ECX,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x00402242u, 3u, 0x28718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x28u));  /* 00402242 MOV ESI,dword ptr [ECX + 0x28] */
    s3_instruction(c, 0x00402245u, 3u, 0xc7003ull, 0x0ull);
    {   /* 00402245 ADD ESI,dword ptr [EAX + 0xc] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[0] + 0xcu));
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
    s3_instruction(c, 0x00402248u, 3u, 0x2c798bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + 0x2cu));  /* 00402248 MOV EDI,dword ptr [ECX + 0x2c] */
    s3_instruction(c, 0x0040224bu, 3u, 0x107803ull, 0x0ull);
    {   /* 0040224b ADD EDI,dword ptr [EAX + 0x10] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[0] + 0x10u));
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
    s3_instruction(c, 0x0040224eu, 3u, 0x18732bull, 0x0ull);
    {   /* 0040224e SUB ESI,dword ptr [EBX + 0x18] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[3] + 0x18u));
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
    s3_instruction(c, 0x00402251u, 3u, 0x1c7b2bull, 0x0ull);
    {   /* 00402251 SUB EDI,dword ptr [EBX + 0x1c] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[3] + 0x1cu));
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
    s3_instruction(c, 0x00402254u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00402254 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00402257u, 3u, 0x3883ull, 0x0ull);
    {   /* 00402257 CMP dword ptr [EAX],0x0 */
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
    s3_instruction(c, 0x0040225au, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0040225a MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0040225du, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0040225d MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x00402260u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040226c; }  /* 00402260 JNE 0x40226c */
    s3_instruction(c, 0x00402262u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00402262 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402267u, 5u, 0x65db78e8ull, 0x0ull);
    {   /* 00402267 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40226cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040226cu);
L_0040226c: ;
    s3_instruction(c, 0x0040226cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0040226c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0040226fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0040226f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00402271u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00402271 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00402273u, 1u, 0x56ull, 0x0ull);
    {   /* 00402273 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402274u, 1u, 0x50ull, 0x0ull);
    {   /* 00402274 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402275u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00402275 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00402278u, 3u, 0x7051ffull, 0x0ull);
    {   /* 00402278 CALL dword ptr [ECX + 0x70] */
        uint32_t t_ = rd32((c->r[1] + 0x70u));
        c->r[4] -= 4; wr32(c->r[4], 0x40227bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040227bu);
    s3_instruction(c, 0x0040227bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0040227b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040227du, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040228d; }  /* 0040227d JGE 0x40228d */
    s3_instruction(c, 0x0040227fu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0040227f PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402284u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00402284 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402287u, 1u, 0x50ull, 0x0ull);
    {   /* 00402287 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402288u, 5u, 0x65db65e8ull, 0x0ull);
    {   /* 00402288 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x40228du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0040228du);
L_0040228d: ;
    s3_instruction(c, 0x0040228du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0040228d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00402290u, 3u, 0x3883ull, 0x0ull);
    {   /* 00402290 CMP dword ptr [EAX],0x0 */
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
    s3_instruction(c, 0x00402293u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040229f; }  /* 00402293 JNE 0x40229f */
    s3_instruction(c, 0x00402295u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00402295 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040229au, 5u, 0x65db45e8ull, 0x0ull);
    {   /* 0040229a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40229fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040229fu);
L_0040229f: ;
    s3_instruction(c, 0x0040229fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0040229f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004022a2u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004022a2 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004022a4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004022a4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004022a6u, 1u, 0x57ull, 0x0ull);
    {   /* 004022a6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004022a7u, 1u, 0x50ull, 0x0ull);
    {   /* 004022a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004022a8u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 004022a8 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x004022abu, 3u, 0x7851ffull, 0x0ull);
    {   /* 004022ab CALL dword ptr [ECX + 0x78] */
        uint32_t t_ = rd32((c->r[1] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], 0x4022aeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004022aeu);
    s3_instruction(c, 0x004022aeu, 2u, 0xc085ull, 0x0ull);
    {   /* 004022ae TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004022b0u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004022c0; }  /* 004022b0 JGE 0x4022c0 */
    s3_instruction(c, 0x004022b2u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004022b2 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004022b7u, 3u, 0x875ffull, 0x0ull);
    {   /* 004022b7 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004022bau, 1u, 0x50ull, 0x0ull);
    {   /* 004022ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004022bbu, 5u, 0x65db32e8ull, 0x0ull);
    {   /* 004022bb CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4022c0u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004022c0u);
L_004022c0: ;
    s3_instruction(c, 0x004022c0u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004022c0 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004022c3u, 3u, 0x3883ull, 0x0ull);
    {   /* 004022c3 CMP dword ptr [EAX],0x0 */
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
    s3_instruction(c, 0x004022c6u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004022d2; }  /* 004022c6 JNE 0x4022d2 */
    s3_instruction(c, 0x004022c8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004022c8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004022cdu, 5u, 0x65db12e8ull, 0x0ull);
    {   /* 004022cd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4022d2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004022d2u);
L_004022d2: ;
    s3_instruction(c, 0x004022d2u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004022d2 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004022d5u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004022d5 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004022d7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004022d7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004022d9u, 1u, 0x56ull, 0x0ull);
    {   /* 004022d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004022dau, 1u, 0x50ull, 0x0ull);
    {   /* 004022da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004022dbu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 004022db MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x004022deu, 3u, 0x7051ffull, 0x0ull);
    {   /* 004022de CALL dword ptr [ECX + 0x70] */
        uint32_t t_ = rd32((c->r[1] + 0x70u));
        c->r[4] -= 4; wr32(c->r[4], 0x4022e1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004022e1u);
    s3_instruction(c, 0x004022e1u, 2u, 0xc085ull, 0x0ull);
    {   /* 004022e1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004022e3u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004022f3; }  /* 004022e3 JGE 0x4022f3 */
    s3_instruction(c, 0x004022e5u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004022e5 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004022eau, 3u, 0x875ffull, 0x0ull);
    {   /* 004022ea PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004022edu, 1u, 0x50ull, 0x0ull);
    {   /* 004022ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004022eeu, 5u, 0x65daffe8ull, 0x0ull);
    {   /* 004022ee CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4022f3u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004022f3u);
L_004022f3: ;
    s3_instruction(c, 0x004022f3u, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 004022f3 MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004022f6u, 3u, 0x3e83ull, 0x0ull);
    {   /* 004022f6 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x004022f9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00402305; }  /* 004022f9 JNE 0x402305 */
    s3_instruction(c, 0x004022fbu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004022fb PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402300u, 5u, 0x65dadfe8ull, 0x0ull);
    {   /* 00402300 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x402305u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00402305u);
L_00402305: ;
    s3_instruction(c, 0x00402305u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00402305 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00402307u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00402307 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00402309u, 1u, 0x57ull, 0x0ull);
    {   /* 00402309 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040230au, 1u, 0x56ull, 0x0ull);
    {   /* 0040230a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040230bu, 3u, 0x7850ffull, 0x0ull);
    {   /* 0040230b CALL dword ptr [EAX + 0x78] */
        uint32_t t_ = rd32((c->r[0] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], 0x40230eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040230eu);
    s3_instruction(c, 0x0040230eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0040230e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00402310u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040231e; }  /* 00402310 JGE 0x40231e */
    s3_instruction(c, 0x00402312u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00402312 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402317u, 1u, 0x56ull, 0x0ull);
    {   /* 00402317 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402318u, 1u, 0x50ull, 0x0ull);
    {   /* 00402318 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402319u, 5u, 0x65dad4e8ull, 0x0ull);
    {   /* 00402319 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x40231eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0040231eu);
L_0040231e: ;
    s3_instruction(c, 0x0040231eu, 3u, 0x1c7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x1cu));  /* 0040231e MOV EDI,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00402321u, 3u, 0x48438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x48u));  /* 00402321 MOV EAX,dword ptr [EBX + 0x48] */
    s3_instruction(c, 0x00402324u, 2u, 0xdff7ull, 0x0ull);
    {   /* 00402324 NEG EDI */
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
    s3_instruction(c, 0x00402326u, 2u, 0xff1bull, 0x0ull);
    {   /* 00402326 SBB EDI,EDI */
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
    s3_instruction(c, 0x00402328u, 3u, 0xfee783ull, 0x0ull);
    {   /* 00402328 AND EDI,0xfffffffe */
        uint32_t r_ = (c->r[7] & 0xfffffffeu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040232bu, 3u, 0x3c783ull, 0x0ull);
    {   /* 0040232b ADD EDI,0x3 */
        uint32_t a_ = c->r[7], b_ = 0x3u;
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
    s3_instruction(c, 0x0040232eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0040232e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00402330u, 6u, 0xfb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00402431; }  /* 00402330 JE 0x402431 */
    s3_instruction(c, 0x00402336u, 2u, 0x3ebull, 0x0ull);
    goto L_0040233b;  /* 00402336 JMP 0x40233b */
L_00402338: ;
    s3_instruction(c, 0x00402338u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00402338 MOV EAX,dword ptr [EBP + 0xc] */
L_0040233b: ;
    s3_instruction(c, 0x0040233bu, 2u, 0xff85ull, 0x0ull);
    {   /* 0040233b TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040233du, 6u, 0xee840full, 0x0ull);
    if (c->eflags_zf) { goto L_00402431; }  /* 0040233d JE 0x402431 */
    s3_instruction(c, 0x00402343u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00402343 MOV EDX,EAX */
    s3_instruction(c, 0x00402345u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00402345 MOV ECX,EAX */
    s3_instruction(c, 0x00402347u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00402347 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x0040234au, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0040234a NEG EDX */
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
    s3_instruction(c, 0x0040234cu, 2u, 0xd21bull, 0x0ull);
    {   /* 0040234c SBB EDX,EDX */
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
    s3_instruction(c, 0x0040234eu, 2u, 0xd023ull, 0x0ull);
    {   /* 0040234e AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00402350u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 00402350 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x00402353u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00402353 MOV EDX,EAX */
    s3_instruction(c, 0x00402355u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00402355 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00402358u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00402358 NEG EDX */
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
    s3_instruction(c, 0x0040235au, 2u, 0xd21bull, 0x0ull);
    {   /* 0040235a SBB EDX,EDX */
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
    s3_instruction(c, 0x0040235cu, 2u, 0xd023ull, 0x0ull);
    {   /* 0040235c AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040235eu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0040235e MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00402361u, 3u, 0xc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xcu));  /* 00402361 MOV ESI,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00402364u, 2u, 0xf685ull, 0x0ull);
    {   /* 00402364 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00402366u, 3u, 0xc5589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[2]));  /* 00402366 MOV dword ptr [EBP + 0xc],EDX */
    s3_instruction(c, 0x00402369u, 6u, 0xb8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00402427; }  /* 00402369 JE 0x402427 */
    s3_instruction(c, 0x0040236fu, 2u, 0x3ebull, 0x0ull);
    goto L_00402374;  /* 0040236f JMP 0x402374 */
L_00402371: ;
    s3_instruction(c, 0x00402371u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00402371 MOV ESI,dword ptr [EBP + 0x8] */
L_00402374: ;
    s3_instruction(c, 0x00402374u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00402374 MOV EAX,ESI */
    s3_instruction(c, 0x00402376u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00402376 NEG EAX */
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
    s3_instruction(c, 0x00402378u, 2u, 0xc01bull, 0x0ull);
    {   /* 00402378 SBB EAX,EAX */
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
    s3_instruction(c, 0x0040237au, 3u, 0xf04e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffff0u);  /* 0040237a LEA ECX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x0040237du, 2u, 0xc123ull, 0x0ull);
    {   /* 0040237d AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040237fu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0040237f MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00402382u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00402382 MOV ECX,EAX */
    s3_instruction(c, 0x00402384u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00402384 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00402387u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00402387 NEG ECX */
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
    s3_instruction(c, 0x00402389u, 2u, 0xc91bull, 0x0ull);
    {   /* 00402389 SBB ECX,ECX */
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
    s3_instruction(c, 0x0040238bu, 2u, 0xc823ull, 0x0ull);
    {   /* 0040238b AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040238du, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 0040238d MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x00402390u, 5u, 0xbe788068ull, 0x0ull);
    {   /* 00402390 PUSH 0xbe7880 */
        uint32_t v_ = 0xbe7880u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402395u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00402395 MOV ECX,ESI */
    s3_instruction(c, 0x00402397u, 5u, 0x930e8ull, 0x0ull);
    {   /* 00402397 CALL 0x402ccc */
        c->r[4] -= 4; wr32(c->r[4], 0x40239cu);
        recomp_call(c, 0x402cccu);
    }
    s3_verify_return(c, 0x0040239cu);
    s3_instruction(c, 0x0040239cu, 2u, 0xc084ull, 0x0ull);
    {   /* 0040239c TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040239eu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004023bd; }  /* 0040239e JE 0x4023bd */
    s3_instruction(c, 0x004023a0u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 004023a0 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004023a3u, 3u, 0x184b2bull, 0x0ull);
    {   /* 004023a3 SUB ECX,dword ptr [EBX + 0x18] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[3] + 0x18u));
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
    s3_instruction(c, 0x004023a6u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 004023a6 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004023a9u, 3u, 0xf04d2bull, 0x0ull);
    {   /* 004023a9 SUB ECX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xfffffff0u));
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
    s3_instruction(c, 0x004023acu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004023ac MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004023aeu, 3u, 0x84e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 004023ae MOV ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x004023b1u, 3u, 0xec4d2bull, 0x0ull);
    {   /* 004023b1 SUB ECX,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xffffffecu));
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
    s3_instruction(c, 0x004023b4u, 3u, 0x1c4b2bull, 0x0ull);
    {   /* 004023b4 SUB ECX,dword ptr [EBX + 0x1c] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[3] + 0x1cu));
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
    s3_instruction(c, 0x004023b7u, 1u, 0x4full, 0x0ull);
    {   /* 004023b7 DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004023b8u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 004023b8 MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x004023bbu, 2u, 0x6a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00402427; }  /* 004023bb JE 0x402427 */
L_004023bd: ;
    s3_instruction(c, 0x004023bdu, 4u, 0x1c7d83ull, 0x0ull);
    {   /* 004023bd CMP dword ptr [EBP + 0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x004023c1u, 2u, 0x5a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040241d; }  /* 004023c1 JNE 0x40241d */
    s3_instruction(c, 0x004023c3u, 5u, 0xbe788468ull, 0x0ull);
    {   /* 004023c3 PUSH 0xbe7884 */
        uint32_t v_ = 0xbe7884u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004023c8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004023c8 MOV ECX,ESI */
    s3_instruction(c, 0x004023cau, 5u, 0x8fde8ull, 0x0ull);
    {   /* 004023ca CALL 0x402ccc */
        c->r[4] -= 4; wr32(c->r[4], 0x4023cfu);
        recomp_call(c, 0x402cccu);
    }
    s3_verify_return(c, 0x004023cfu);
    s3_instruction(c, 0x004023cfu, 2u, 0xc084ull, 0x0ull);
    {   /* 004023cf TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004023d1u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004023f0; }  /* 004023d1 JE 0x4023f0 */
    s3_instruction(c, 0x004023d3u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 004023d3 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004023d6u, 3u, 0x184b2bull, 0x0ull);
    {   /* 004023d6 SUB ECX,dword ptr [EBX + 0x18] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[3] + 0x18u));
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
    s3_instruction(c, 0x004023d9u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 004023d9 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x004023dcu, 3u, 0xf04d2bull, 0x0ull);
    {   /* 004023dc SUB ECX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xfffffff0u));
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
    s3_instruction(c, 0x004023dfu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004023df MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004023e1u, 3u, 0x84e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 004023e1 MOV ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x004023e4u, 3u, 0xec4d2bull, 0x0ull);
    {   /* 004023e4 SUB ECX,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xffffffecu));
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
    s3_instruction(c, 0x004023e7u, 3u, 0x1c4b2bull, 0x0ull);
    {   /* 004023e7 SUB ECX,dword ptr [EBX + 0x1c] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[3] + 0x1cu));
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
    s3_instruction(c, 0x004023eau, 1u, 0x4full, 0x0ull);
    {   /* 004023ea DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004023ebu, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 004023eb MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x004023eeu, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00402427; }  /* 004023ee JE 0x402427 */
L_004023f0: ;
    s3_instruction(c, 0x004023f0u, 5u, 0xbe787c68ull, 0x0ull);
    {   /* 004023f0 PUSH 0xbe787c */
        uint32_t v_ = 0xbe787cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004023f5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004023f5 MOV ECX,ESI */
    s3_instruction(c, 0x004023f7u, 5u, 0x8d0e8ull, 0x0ull);
    {   /* 004023f7 CALL 0x402ccc */
        c->r[4] -= 4; wr32(c->r[4], 0x4023fcu);
        recomp_call(c, 0x402cccu);
    }
    s3_verify_return(c, 0x004023fcu);
    s3_instruction(c, 0x004023fcu, 2u, 0xc084ull, 0x0ull);
    {   /* 004023fc TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004023feu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040241d; }  /* 004023fe JE 0x40241d */
    s3_instruction(c, 0x00402400u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00402400 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00402403u, 3u, 0x184b2bull, 0x0ull);
    {   /* 00402403 SUB ECX,dword ptr [EBX + 0x18] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[3] + 0x18u));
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
    s3_instruction(c, 0x00402406u, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 00402406 MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00402409u, 3u, 0xf04d2bull, 0x0ull);
    {   /* 00402409 SUB ECX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xfffffff0u));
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
    s3_instruction(c, 0x0040240cu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0040240c MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0040240eu, 3u, 0x84e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0040240e MOV ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00402411u, 3u, 0xec4d2bull, 0x0ull);
    {   /* 00402411 SUB ECX,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xffffffecu));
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
    s3_instruction(c, 0x00402414u, 3u, 0x1c4b2bull, 0x0ull);
    {   /* 00402414 SUB ECX,dword ptr [EBX + 0x1c] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[3] + 0x1cu));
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
    s3_instruction(c, 0x00402417u, 1u, 0x4full, 0x0ull);
    {   /* 00402417 DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00402418u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 00402418 MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x0040241bu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00402427; }  /* 0040241b JE 0x402427 */
L_0040241d: ;
    s3_instruction(c, 0x0040241du, 4u, 0x87d83ull, 0x0ull);
    {   /* 0040241d CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x00402421u, 6u, 0xffffff4a850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00402371; }  /* 00402421 JNE 0x402371 */
L_00402427: ;
    s3_instruction(c, 0x00402427u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 00402427 CMP dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x0040242bu, 6u, 0xffffff07850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00402338; }  /* 0040242b JNE 0x402338 */
L_00402431: ;
    s3_instruction(c, 0x00402431u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00402431 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00402434u, 1u, 0x5full, 0x0ull);
    {   /* 00402434 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00402435u, 1u, 0x5eull, 0x0ull);
    {   /* 00402435 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00402436u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00402436 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0040243du, 1u, 0x5bull, 0x0ull);
    {   /* 0040243d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0040243eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0040243e LEAVE */
    s3_instruction(c, 0x0040243fu, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 0040243f RET 0x18 */
}
void fn_00402442(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00402442u, 5u, 0xa752f4b8ull, 0x0ull);
    c->r[0] = 0xa752f4u;  /* 00402442 MOV EAX,0xa752f4 */
    s3_instruction(c, 0x00402447u, 5u, 0x65e74ce8ull, 0x0ull);
    {   /* 00402447 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x40244cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0040244cu);
    s3_instruction(c, 0x0040244cu, 3u, 0x14ec83ull, 0x0ull);
    {   /* 0040244c SUB ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x0040244fu, 1u, 0x53ull, 0x0ull);
    {   /* 0040244f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402450u, 1u, 0x56ull, 0x0ull);
    {   /* 00402450 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402451u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00402451 MOV ESI,ECX */
    s3_instruction(c, 0x00402453u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00402453 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00402455u, 1u, 0x57ull, 0x0ull);
    {   /* 00402455 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402456u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00402456 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00402459u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00402459 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0040245cu, 5u, 0x3cae8ull, 0x0ull);
    {   /* 0040245c CALL 0x40282b */
        c->r[4] -= 4; wr32(c->r[4], 0x402461u);
        CALL_FN(0040282b);
    }
    s3_verify_return(c, 0x00402461u);
    s3_instruction(c, 0x00402461u, 2u, 0x16aull, 0x0ull);
    {   /* 00402461 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402463u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00402463 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402466u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00402466 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00402469u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00402469 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0040246cu, 5u, 0x7cfe8ull, 0x0ull);
    {   /* 0040246c CALL 0x402c40 */
        c->r[4] -= 4; wr32(c->r[4], 0x402471u);
        recomp_call(c, 0x402c40u);
    }
    s3_verify_return(c, 0x00402471u);
    s3_instruction(c, 0x00402471u, 2u, 0x16aull, 0x0ull);
    {   /* 00402471 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402473u, 3u, 0x875ffull, 0x0ull);
    {   /* 00402473 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402476u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00402476 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00402479u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00402479 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0040247du, 5u, 0x7bee8ull, 0x0ull);
    {   /* 0040247d CALL 0x402c40 */
        c->r[4] -= 4; wr32(c->r[4], 0x402482u);
        recomp_call(c, 0x402c40u);
    }
    s3_verify_return(c, 0x00402482u);
    s3_instruction(c, 0x00402482u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00402482 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00402485u, 3u, 0x1c788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x1cu);  /* 00402485 LEA EDI,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x00402488u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00402488 MOV ECX,EDI */
    s3_instruction(c, 0x0040248au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0040248a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0040248eu, 5u, 0x370e8ull, 0x0ull);
    {   /* 0040248e CALL 0x402803 */
        c->r[4] -= 4; wr32(c->r[4], 0x402493u);
        CALL_FN(00402803);
    }
    s3_verify_return(c, 0x00402493u);
    s3_instruction(c, 0x00402493u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00402493 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402496u, 3u, 0x44f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 00402496 MOV ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00402499u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00402499 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0040249cu, 1u, 0x50ull, 0x0ull);
    {   /* 0040249c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040249du, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0040249d LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004024a0u, 1u, 0x50ull, 0x0ull);
    {   /* 004024a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004024a1u, 5u, 0x37270be8ull, 0x0ull);
    {   /* 004024a1 CALL 0x774bb1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4024a6u);
        CALL_FN(00774bb1);
    }
    s3_verify_return(c, 0x004024a6u);
    s3_instruction(c, 0x004024a6u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004024a6 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004024a9u, 5u, 0x8ece8ull, 0x0ull);
    {   /* 004024a9 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x4024aeu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x004024aeu);
    s3_instruction(c, 0x004024aeu, 3u, 0xfc5d20ull, 0x0ull);
    {   /* 004024ae AND byte ptr [EBP + -0x4],BL */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004024b1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004024b1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004024b4u, 5u, 0x8e1e8ull, 0x0ull);
    {   /* 004024b4 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x4024b9u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x004024b9u);
    s3_instruction(c, 0x004024b9u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004024b9 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004024bcu, 3u, 0x20488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x20u));  /* 004024bc MOV ECX,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x004024bfu, 3u, 0x28498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x28u));  /* 004024bf MOV ECX,dword ptr [ECX + 0x28] */
    s3_instruction(c, 0x004024c2u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004024c2 NEG ECX */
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
    s3_instruction(c, 0x004024c4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 004024c4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x004024c7u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004024c7 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004024cau, 3u, 0x20488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x20u));  /* 004024ca MOV ECX,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x004024cdu, 3u, 0x2c498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x2cu));  /* 004024cd MOV ECX,dword ptr [ECX + 0x2c] */
    s3_instruction(c, 0x004024d0u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004024d0 NEG ECX */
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
    s3_instruction(c, 0x004024d2u, 3u, 0x104889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 004024d2 MOV dword ptr [EAX + 0x10],ECX */
    s3_instruction(c, 0x004024d5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004024d5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004024d8u, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 004024d8 MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x004024dbu, 3u, 0x24788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x24u));  /* 004024db MOV EDI,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x004024deu, 6u, 0xbe789c3d3bull, 0x0ull);
    {   /* 004024de CMP EDI,dword ptr [0xbe789c] */
        uint32_t a_ = c->r[7], b_ = rd32(0xbe789cu);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004024e4u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004024f8; }  /* 004024e4 JNE 0x4024f8 */
    s3_instruction(c, 0x004024e6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004024e6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004024eau, 2u, 0xcb3bull, 0x0ull);
    {   /* 004024ea CMP ECX,EBX */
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
    s3_instruction(c, 0x004024ecu, 6u, 0x100840full, 0x0ull);
    if (c->eflags_zf) { goto L_004025f2; }  /* 004024ec JE 0x4025f2 */
    s3_instruction(c, 0x004024f2u, 1u, 0x53ull, 0x0ull);
    {   /* 004024f2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004024f3u, 5u, 0xf2e9ull, 0x0ull);
    goto L_004025ea;  /* 004024f3 JMP 0x4025ea */
L_004024f8: ;
    s3_instruction(c, 0x004024f8u, 3u, 0x345e39ull, 0x0ull);
    {   /* 004024f8 CMP dword ptr [ESI + 0x34],EBX */
        uint32_t ad_ = (c->r[6] + 0x34u);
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
    s3_instruction(c, 0x004024fbu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040250c; }  /* 004024fb JE 0x40250c */
    s3_instruction(c, 0x004024fdu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 004024fd LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00402500u, 1u, 0x50ull, 0x0ull);
    {   /* 00402500 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402501u, 3u, 0x2c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2cu);  /* 00402501 LEA ECX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x00402504u, 5u, 0x1bce8ull, 0x0ull);
    {   /* 00402504 CALL 0x4026c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x402509u);
        CALL_FN(004026c5);
    }
    s3_verify_return(c, 0x00402509u);
    s3_instruction(c, 0x00402509u, 3u, 0x345e89ull, 0x0ull);
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[3]));  /* 00402509 MOV dword ptr [ESI + 0x34],EBX */
L_0040250c: ;
    s3_instruction(c, 0x0040250cu, 3u, 0x1075ffull, 0x0ull);
    {   /* 0040250c PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040250fu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0040250f LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00402512u, 1u, 0x50ull, 0x0ull);
    {   /* 00402512 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402513u, 5u, 0xfffff18de8ull, 0x0ull);
    {   /* 00402513 CALL 0x4016a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x402518u);
        CALL_FN(004016a5);
    }
    s3_verify_return(c, 0x00402518u);
    s3_instruction(c, 0x00402518u, 1u, 0x59ull, 0x0ull);
    {   /* 00402518 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00402519u, 1u, 0x59ull, 0x0ull);
    {   /* 00402519 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040251au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0040251a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0040251du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 0040251d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00402520u, 3u, 0x184889ull, 0x0ull);
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 00402520 MOV dword ptr [EAX + 0x18],ECX */
    s3_instruction(c, 0x00402523u, 3u, 0x285e89ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[3]));  /* 00402523 MOV dword ptr [ESI + 0x28],EBX */
    s3_instruction(c, 0x00402526u, 3u, 0x105e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x10u));  /* 00402526 MOV EBX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00402529u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00402529 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040252bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0040252b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0040252fu, 2u, 0x4e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040257f; }  /* 0040252f JE 0x40257f */
L_00402531: ;
    s3_instruction(c, 0x00402531u, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 00402531 MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00402534u, 3u, 0x20408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x20u));  /* 00402534 MOV EAX,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x00402537u, 3u, 0x247839ull, 0x0ull);
    {   /* 00402537 CMP dword ptr [EAX + 0x24],EDI */
        uint32_t ad_ = (c->r[0] + 0x24u);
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
    s3_instruction(c, 0x0040253au, 2u, 0x1f7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0040255b; }  /* 0040253a JG 0x40255b */
    s3_instruction(c, 0x0040253cu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0040253c MOV EAX,EBX */
    s3_instruction(c, 0x0040253eu, 3u, 0xf0c383ull, 0x0ull);
    {   /* 0040253e ADD EBX,-0x10 */
        uint32_t a_ = c->r[3], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00402541u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00402541 NEG EAX */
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
    s3_instruction(c, 0x00402543u, 2u, 0xc01bull, 0x0ull);
    {   /* 00402543 SBB EAX,EAX */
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
    s3_instruction(c, 0x00402545u, 2u, 0xc323ull, 0x0ull);
    {   /* 00402545 AND EAX,EBX */
        uint32_t r_ = (c->r[0] & c->r[3]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00402547u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00402547 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0040254au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040254a MOV ECX,EAX */
    s3_instruction(c, 0x0040254cu, 3u, 0x10c083ull, 0x0ull);
    {   /* 0040254c ADD EAX,0x10 */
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
    s3_instruction(c, 0x0040254fu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0040254f NEG ECX */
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
    s3_instruction(c, 0x00402551u, 2u, 0xc91bull, 0x0ull);
    {   /* 00402551 SBB ECX,ECX */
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
    s3_instruction(c, 0x00402553u, 2u, 0xc823ull, 0x0ull);
    {   /* 00402553 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00402555u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00402555 MOV EBX,ECX */
    s3_instruction(c, 0x00402557u, 2u, 0xd875ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00402531; }  /* 00402557 JNE 0x402531 */
    s3_instruction(c, 0x00402559u, 2u, 0x24ebull, 0x0ull);
    goto L_0040257f;  /* 00402559 JMP 0x40257f */
L_0040255b: ;
    s3_instruction(c, 0x0040255bu, 1u, 0x53ull, 0x0ull);
    {   /* 0040255b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040255cu, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 0040255c LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0040255fu, 5u, 0xe9ee8ull, 0x0ull);
    {   /* 0040255f CALL 0x403402 */
        c->r[4] -= 4; wr32(c->r[4], 0x402564u);
        CALL_FN(00403402);
    }
    s3_verify_return(c, 0x00402564u);
    s3_instruction(c, 0x00402564u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00402564 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00402567u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00402567 MOV EDI,EAX */
    s3_instruction(c, 0x00402569u, 5u, 0x2e5e8ull, 0x0ull);
    {   /* 00402569 CALL 0x402853 */
        c->r[4] -= 4; wr32(c->r[4], 0x40256eu);
        CALL_FN(00402853);
    }
    s3_verify_return(c, 0x0040256eu);
    s3_instruction(c, 0x0040256eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0040256e MOV ECX,EDI */
    s3_instruction(c, 0x00402570u, 5u, 0x2f0e8ull, 0x0ull);
    {   /* 00402570 CALL 0x402865 */
        c->r[4] -= 4; wr32(c->r[4], 0x402575u);
        CALL_FN(00402865);
    }
    s3_verify_return(c, 0x00402575u);
    s3_instruction(c, 0x00402575u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00402575 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00402577u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00402577 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0040257au, 3u, 0x44789ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 0040257a MOV dword ptr [EDI + 0x4],EAX */
    s3_instruction(c, 0x0040257du, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040258b; }  /* 0040257d JNE 0x40258b */
L_0040257f: ;
    s3_instruction(c, 0x0040257fu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0040257f LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00402582u, 1u, 0x50ull, 0x0ull);
    {   /* 00402582 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402583u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00402583 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00402586u, 5u, 0x10be8ull, 0x0ull);
    {   /* 00402586 CALL 0x402696 */
        c->r[4] -= 4; wr32(c->r[4], 0x40258bu);
        CALL_FN(00402696);
    }
    s3_verify_return(c, 0x0040258bu);
L_0040258b: ;
    s3_instruction(c, 0x0040258bu, 3u, 0x3c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3cu);  /* 0040258b LEA ECX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x0040258eu, 5u, 0xf23e8ull, 0x0ull);
    {   /* 0040258e CALL 0x4034b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x402593u);
        CALL_FN(004034b6);
    }
    s3_verify_return(c, 0x00402593u);
    s3_instruction(c, 0x00402593u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00402593 MOV EDI,EAX */
    s3_instruction(c, 0x00402595u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00402595 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00402598u, 1u, 0x50ull, 0x0ull);
    {   /* 00402598 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402599u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00402599 MOV ECX,EDI */
    s3_instruction(c, 0x0040259bu, 5u, 0x2dbe8ull, 0x0ull);
    {   /* 0040259b CALL 0x40287b */
        c->r[4] -= 4; wr32(c->r[4], 0x4025a0u);
        CALL_FN(0040287b);
    }
    s3_verify_return(c, 0x004025a0u);
L_004025a0: ;
    s3_instruction(c, 0x004025a0u, 3u, 0x477ffull, 0x0ull);
    {   /* 004025a0 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004025a3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004025a3 MOV ECX,ESI */
    s3_instruction(c, 0x004025a5u, 2u, 0xdf8bull, 0x0ull);
    c->r[3] = c->r[7];  /* 004025a5 MOV EBX,EDI */
    s3_instruction(c, 0x004025a7u, 5u, 0xfffff3d1e8ull, 0x0ull);
    {   /* 004025a7 CALL 0x40197d */
        c->r[4] -= 4; wr32(c->r[4], 0x4025acu);
        CALL_FN(0040197d);
    }
    s3_verify_return(c, 0x004025acu);
    s3_instruction(c, 0x004025acu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004025ac MOV EDI,EAX */
    s3_instruction(c, 0x004025aeu, 2u, 0xff85ull, 0x0ull);
    {   /* 004025ae TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004025b0u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_004025c6; }  /* 004025b0 JE 0x4025c6 */
    s3_instruction(c, 0x004025b2u, 3u, 0x485e39ull, 0x0ull);
    {   /* 004025b2 CMP dword ptr [ESI + 0x48],EBX */
        uint32_t ad_ = (c->r[6] + 0x48u);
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
    s3_instruction(c, 0x004025b5u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004025bb; }  /* 004025b5 JNE 0x4025bb */
    s3_instruction(c, 0x004025b7u, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 004025b7 MOV EDI,EBX */
    s3_instruction(c, 0x004025b9u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 004025b9 MOV EBX,EAX */
L_004025bb: ;
    s3_instruction(c, 0x004025bbu, 1u, 0x53ull, 0x0ull);
    {   /* 004025bb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004025bcu, 1u, 0x57ull, 0x0ull);
    {   /* 004025bc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004025bdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004025bd MOV ECX,ESI */
    s3_instruction(c, 0x004025bfu, 5u, 0xfffff453e8ull, 0x0ull);
    {   /* 004025bf CALL 0x401a17 */
        c->r[4] -= 4; wr32(c->r[4], 0x4025c4u);
        CALL_FN(00401a17);
    }
    s3_verify_return(c, 0x004025c4u);
    s3_instruction(c, 0x004025c4u, 2u, 0xdaebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004025a0;  /* 004025c4 JMP 0x4025a0 */
L_004025c6: ;
    s3_instruction(c, 0x004025c6u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004025c6 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004025cau, 4u, 0xe47d83ull, 0x0ull);
    {   /* 004025ca CMP dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x004025ceu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004025de; }  /* 004025ce JE 0x4025de */
    s3_instruction(c, 0x004025d0u, 2u, 0x6aull, 0x0ull);
    {   /* 004025d0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004025d2u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004025d2 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004025d5u, 5u, 0x791e8ull, 0x0ull);
    {   /* 004025d5 CALL 0x402d6b */
        c->r[4] -= 4; wr32(c->r[4], 0x4025dau);
        CALL_FN(00402d6b);
    }
    s3_verify_return(c, 0x004025dau);
    s3_instruction(c, 0x004025dau, 4u, 0xe46583ull, 0x0ull);
    {   /* 004025da AND dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004025de: ;
    s3_instruction(c, 0x004025deu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004025de OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004025e2u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 004025e2 CMP dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x004025e6u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004025f2; }  /* 004025e6 JE 0x4025f2 */
    s3_instruction(c, 0x004025e8u, 2u, 0x6aull, 0x0ull);
    {   /* 004025e8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004025ea: ;
    s3_instruction(c, 0x004025eau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004025ea LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004025edu, 5u, 0x74be8ull, 0x0ull);
    {   /* 004025ed CALL 0x402d3d */
        c->r[4] -= 4; wr32(c->r[4], 0x4025f2u);
        CALL_FN(00402d3d);
    }
    s3_verify_return(c, 0x004025f2u);
L_004025f2: ;
    s3_instruction(c, 0x004025f2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004025f2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004025f5u, 1u, 0x5full, 0x0ull);
    {   /* 004025f5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004025f6u, 1u, 0x5eull, 0x0ull);
    {   /* 004025f6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004025f7u, 1u, 0x5bull, 0x0ull);
    {   /* 004025f7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004025f8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004025f8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004025ffu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004025ff LEAVE */
    s3_instruction(c, 0x00402600u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00402600 RET 0xc */
}
void fn_00402696(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00402696u, 1u, 0x56ull, 0x0ull);
    {   /* 00402696 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402697u, 5u, 0xd28e8ull, 0x0ull);
    {   /* 00402697 CALL 0x4033c4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40269cu);
        CALL_FN(004033c4);
    }
    s3_verify_return(c, 0x0040269cu);
    s3_instruction(c, 0x0040269cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0040269c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004026a0u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004026a0 MOV ESI,EAX */
    s3_instruction(c, 0x004026a2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004026a2 MOV ECX,ESI */
    s3_instruction(c, 0x004026a4u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 004026a4 CALL 0x4026c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4026a9u);
        CALL_FN(004026c5);
    }
    s3_verify_return(c, 0x004026a9u);
    s3_instruction(c, 0x004026a9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004026a9 MOV EAX,ESI */
    s3_instruction(c, 0x004026abu, 1u, 0x5eull, 0x0ull);
    {   /* 004026ab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004026acu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004026ac RET 0x4 */
}
void fn_004026c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004026c5u, 1u, 0x56ull, 0x0ull);
    {   /* 004026c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004026c6u, 1u, 0x57ull, 0x0ull);
    {   /* 004026c6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004026c7u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 004026c7 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004026cbu, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004026cb MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x004026ceu, 2u, 0xc085ull, 0x0ull);
    {   /* 004026ce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004026d0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004026d0 MOV ESI,ECX */
    s3_instruction(c, 0x004026d2u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004026de; }  /* 004026d2 JE 0x4026de */
    s3_instruction(c, 0x004026d4u, 3u, 0x4c083ull, 0x0ull);
    {   /* 004026d4 ADD EAX,0x4 */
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
    s3_instruction(c, 0x004026d7u, 1u, 0x50ull, 0x0ull);
    {   /* 004026d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004026d8u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 004026d8 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x4026deu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004026deu);
L_004026de: ;
    s3_instruction(c, 0x004026deu, 4u, 0x47e83ull, 0x0ull);
    {   /* 004026de CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x004026e2u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004026f1; }  /* 004026e2 JE 0x4026f1 */
    s3_instruction(c, 0x004026e4u, 2u, 0x6aull, 0x0ull);
    {   /* 004026e4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004026e6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004026e6 MOV ECX,ESI */
    s3_instruction(c, 0x004026e8u, 5u, 0x650e8ull, 0x0ull);
    {   /* 004026e8 CALL 0x402d3d */
        c->r[4] -= 4; wr32(c->r[4], 0x4026edu);
        CALL_FN(00402d3d);
    }
    s3_verify_return(c, 0x004026edu);
    s3_instruction(c, 0x004026edu, 4u, 0x46683ull, 0x0ull);
    {   /* 004026ed AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004026f1: ;
    s3_instruction(c, 0x004026f1u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004026f1 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x004026f4u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 004026f4 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x004026f7u, 1u, 0x5full, 0x0ull);
    {   /* 004026f7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004026f8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004026f8 MOV EAX,ESI */
    s3_instruction(c, 0x004026fau, 1u, 0x5eull, 0x0ull);
    {   /* 004026fa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004026fbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004026fb RET 0x4 */
}
void fn_00402714(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00402714u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00402714 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00402718u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00402718 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0040271bu, 1u, 0x56ull, 0x0ull);
    {   /* 0040271b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040271cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040271c MOV ESI,ECX */
    s3_instruction(c, 0x0040271eu, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0040271e MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00402721u, 5u, 0x1b7e8ull, 0x0ull);
    {   /* 00402721 CALL 0x4028dd */
        c->r[4] -= 4; wr32(c->r[4], 0x402726u);
        CALL_FN(004028dd);
    }
    s3_verify_return(c, 0x00402726u);
    s3_instruction(c, 0x00402726u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00402726 MOV EAX,ESI */
    s3_instruction(c, 0x00402728u, 1u, 0x5eull, 0x0ull);
    {   /* 00402728 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00402729u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00402729 RET 0x4 */
}
void fn_00402739(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00402739u, 1u, 0x56ull, 0x0ull);
    {   /* 00402739 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040273au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040273a MOV ESI,ECX */
    s3_instruction(c, 0x0040273cu, 3u, 0x3e83ull, 0x0ull);
    {   /* 0040273c CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x0040273fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040274b; }  /* 0040273f JNE 0x40274b */
    s3_instruction(c, 0x00402741u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00402741 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402746u, 5u, 0x65d699e8ull, 0x0ull);
    {   /* 00402746 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40274bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040274bu);
L_0040274b: ;
    s3_instruction(c, 0x0040274bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0040274b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0040274du, 1u, 0x5eull, 0x0ull);
    {   /* 0040274d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040274eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040274e RET */
}
void fn_00402803(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00402803u, 1u, 0x56ull, 0x0ull);
    {   /* 00402803 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402804u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00402804 MOV ESI,ECX */
    s3_instruction(c, 0x00402806u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00402806 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x0040280au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00402817; }  /* 0040280a JE 0x402817 */
    s3_instruction(c, 0x0040280cu, 2u, 0x6aull, 0x0ull);
    {   /* 0040280c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040280eu, 5u, 0x4ede8ull, 0x0ull);
    {   /* 0040280e CALL 0x402d00 */
        c->r[4] -= 4; wr32(c->r[4], 0x402813u);
        CALL_FN(00402d00);
    }
    s3_verify_return(c, 0x00402813u);
    s3_instruction(c, 0x00402813u, 4u, 0x46683ull, 0x0ull);
    {   /* 00402813 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00402817: ;
    s3_instruction(c, 0x00402817u, 2u, 0x6aull, 0x0ull);
    {   /* 00402817 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402819u, 5u, 0x132ee8ull, 0x0ull);
    {   /* 00402819 CALL 0x403b4c */
        c->r[4] -= 4; wr32(c->r[4], 0x40281eu);
        CALL_FN(00403b4c);
    }
    s3_verify_return(c, 0x0040281eu);
    s3_instruction(c, 0x0040281eu, 1u, 0x59ull, 0x0ull);
    {   /* 0040281e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040281fu, 7u, 0x10440c7ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 0040281f MOV dword ptr [EAX + 0x4],0x1 */
    s3_instruction(c, 0x00402826u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00402826 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00402829u, 1u, 0x5eull, 0x0ull);
    {   /* 00402829 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040282au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040282a RET */
}
void fn_0040282b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040282bu, 1u, 0x56ull, 0x0ull);
    {   /* 0040282b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040282cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040282c MOV ESI,ECX */
    s3_instruction(c, 0x0040282eu, 4u, 0x47e83ull, 0x0ull);
    {   /* 0040282e CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00402832u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040283f; }  /* 00402832 JE 0x40283f */
    s3_instruction(c, 0x00402834u, 2u, 0x6aull, 0x0ull);
    {   /* 00402834 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402836u, 5u, 0x502e8ull, 0x0ull);
    {   /* 00402836 CALL 0x402d3d */
        c->r[4] -= 4; wr32(c->r[4], 0x40283bu);
        CALL_FN(00402d3d);
    }
    s3_verify_return(c, 0x0040283bu);
    s3_instruction(c, 0x0040283bu, 4u, 0x46683ull, 0x0ull);
    {   /* 0040283b AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0040283f: ;
    s3_instruction(c, 0x0040283fu, 2u, 0x6aull, 0x0ull);
    {   /* 0040283f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402841u, 5u, 0x133ce8ull, 0x0ull);
    {   /* 00402841 CALL 0x403b82 */
        c->r[4] -= 4; wr32(c->r[4], 0x402846u);
        CALL_FN(00403b82);
    }
    s3_verify_return(c, 0x00402846u);
    s3_instruction(c, 0x00402846u, 1u, 0x59ull, 0x0ull);
    {   /* 00402846 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00402847u, 7u, 0x10440c7ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 00402847 MOV dword ptr [EAX + 0x4],0x1 */
    s3_instruction(c, 0x0040284eu, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0040284e MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00402851u, 1u, 0x5eull, 0x0ull);
    {   /* 00402851 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00402852u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00402852 RET */
}
void fn_00402853(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00402853u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00402853 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00402856u, 2u, 0xc085ull, 0x0ull);
    {   /* 00402856 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00402858u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00402864; }  /* 00402858 JE 0x402864 */
    s3_instruction(c, 0x0040285au, 3u, 0x4c083ull, 0x0ull);
    {   /* 0040285a ADD EAX,0x4 */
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
    s3_instruction(c, 0x0040285du, 1u, 0x50ull, 0x0ull);
    {   /* 0040285d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040285eu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0040285e CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x402864u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00402864u);
L_00402864: ;
    s3_instruction(c, 0x00402864u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00402864 RET */
}
void fn_00402865(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00402865u, 1u, 0x56ull, 0x0ull);
    {   /* 00402865 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402866u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00402866 MOV ESI,ECX */
    s3_instruction(c, 0x00402868u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00402868 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x0040286cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00402879; }  /* 0040286c JE 0x402879 */
    s3_instruction(c, 0x0040286eu, 2u, 0x6aull, 0x0ull);
    {   /* 0040286e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402870u, 5u, 0x4c8e8ull, 0x0ull);
    {   /* 00402870 CALL 0x402d3d */
        c->r[4] -= 4; wr32(c->r[4], 0x402875u);
        CALL_FN(00402d3d);
    }
    s3_verify_return(c, 0x00402875u);
    s3_instruction(c, 0x00402875u, 4u, 0x46683ull, 0x0ull);
    {   /* 00402875 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00402879: ;
    s3_instruction(c, 0x00402879u, 1u, 0x5eull, 0x0ull);
    {   /* 00402879 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040287au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040287a RET */
}
void fn_0040287b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040287bu, 1u, 0x56ull, 0x0ull);
    {   /* 0040287b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040287cu, 1u, 0x57ull, 0x0ull);
    {   /* 0040287c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040287du, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 0040287d MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00402881u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00402881 MOV ESI,ECX */
    s3_instruction(c, 0x00402883u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00402883 MOV ECX,EDI */
    s3_instruction(c, 0x00402885u, 5u, 0x53e8ull, 0x0ull);
    {   /* 00402885 CALL 0x4028dd */
        c->r[4] -= 4; wr32(c->r[4], 0x40288au);
        CALL_FN(004028dd);
    }
    s3_verify_return(c, 0x0040288au);
    s3_instruction(c, 0x0040288au, 4u, 0x47e83ull, 0x0ull);
    {   /* 0040288a CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x0040288eu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040289d; }  /* 0040288e JE 0x40289d */
    s3_instruction(c, 0x00402890u, 2u, 0x6aull, 0x0ull);
    {   /* 00402890 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402892u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00402892 MOV ECX,ESI */
    s3_instruction(c, 0x00402894u, 5u, 0x4d2e8ull, 0x0ull);
    {   /* 00402894 CALL 0x402d6b */
        c->r[4] -= 4; wr32(c->r[4], 0x402899u);
        CALL_FN(00402d6b);
    }
    s3_verify_return(c, 0x00402899u);
    s3_instruction(c, 0x00402899u, 4u, 0x46683ull, 0x0ull);
    {   /* 00402899 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0040289d: ;
    s3_instruction(c, 0x0040289du, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0040289d MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x004028a0u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 004028a0 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x004028a3u, 1u, 0x5full, 0x0ull);
    {   /* 004028a3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004028a4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004028a4 MOV EAX,ESI */
    s3_instruction(c, 0x004028a6u, 1u, 0x5eull, 0x0ull);
    {   /* 004028a6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004028a7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004028a7 RET 0x4 */
}
void fn_004028aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004028aau, 1u, 0x56ull, 0x0ull);
    {   /* 004028aa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004028abu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004028ab MOV ESI,ECX */
    s3_instruction(c, 0x004028adu, 4u, 0x47e83ull, 0x0ull);
    {   /* 004028ad CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x004028b1u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004028be; }  /* 004028b1 JE 0x4028be */
    s3_instruction(c, 0x004028b3u, 2u, 0x6aull, 0x0ull);
    {   /* 004028b3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004028b5u, 5u, 0x4b1e8ull, 0x0ull);
    {   /* 004028b5 CALL 0x402d6b */
        c->r[4] -= 4; wr32(c->r[4], 0x4028bau);
        CALL_FN(00402d6b);
    }
    s3_verify_return(c, 0x004028bau);
    s3_instruction(c, 0x004028bau, 4u, 0x46683ull, 0x0ull);
    {   /* 004028ba AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004028be: ;
    s3_instruction(c, 0x004028beu, 2u, 0x6aull, 0x0ull);
    {   /* 004028be PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004028c0u, 5u, 0x13ade8ull, 0x0ull);
    {   /* 004028c0 CALL 0x403c72 */
        c->r[4] -= 4; wr32(c->r[4], 0x4028c5u);
        recomp_call(c, 0x403c72u);
    }
    s3_verify_return(c, 0x004028c5u);
    s3_instruction(c, 0x004028c5u, 1u, 0x59ull, 0x0ull);
    {   /* 004028c5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004028c6u, 7u, 0x10440c7ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 004028c6 MOV dword ptr [EAX + 0x4],0x1 */
    s3_instruction(c, 0x004028cdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004028cd MOV ECX,EAX */
    s3_instruction(c, 0x004028cfu, 3u, 0x10c083ull, 0x0ull);
    {   /* 004028cf ADD EAX,0x10 */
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
    s3_instruction(c, 0x004028d2u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004028d2 NEG ECX */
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
    s3_instruction(c, 0x004028d4u, 2u, 0xc91bull, 0x0ull);
    {   /* 004028d4 SBB ECX,ECX */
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
    s3_instruction(c, 0x004028d6u, 2u, 0xc823ull, 0x0ull);
    {   /* 004028d6 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004028d8u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 004028d8 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x004028dbu, 1u, 0x5eull, 0x0ull);
    {   /* 004028db POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004028dcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004028dc RET */
}
void fn_004028dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004028ddu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 004028dd MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x004028e0u, 2u, 0xc085ull, 0x0ull);
    {   /* 004028e0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004028e2u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004028f9; }  /* 004028e2 JE 0x4028f9 */
    s3_instruction(c, 0x004028e4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004028e4 MOV ECX,EAX */
    s3_instruction(c, 0x004028e6u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 004028e6 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x004028e9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004028e9 NEG ECX */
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
    s3_instruction(c, 0x004028ebu, 2u, 0xc91bull, 0x0ull);
    {   /* 004028eb SBB ECX,ECX */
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
    s3_instruction(c, 0x004028edu, 2u, 0xc823ull, 0x0ull);
    {   /* 004028ed AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004028efu, 3u, 0x4c183ull, 0x0ull);
    {   /* 004028ef ADD ECX,0x4 */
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
    s3_instruction(c, 0x004028f2u, 1u, 0x51ull, 0x0ull);
    {   /* 004028f2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004028f3u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 004028f3 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x4028f9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004028f9u);
L_004028f9: ;
    s3_instruction(c, 0x004028f9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004028f9 RET */
}
void fn_004028fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004028fau, 1u, 0x56ull, 0x0ull);
    {   /* 004028fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004028fbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004028fb MOV ESI,ECX */
    s3_instruction(c, 0x004028fdu, 4u, 0x47e83ull, 0x0ull);
    {   /* 004028fd CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00402901u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040290e; }  /* 00402901 JE 0x40290e */
    s3_instruction(c, 0x00402903u, 2u, 0x6aull, 0x0ull);
    {   /* 00402903 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402905u, 5u, 0x461e8ull, 0x0ull);
    {   /* 00402905 CALL 0x402d6b */
        c->r[4] -= 4; wr32(c->r[4], 0x40290au);
        CALL_FN(00402d6b);
    }
    s3_verify_return(c, 0x0040290au);
    s3_instruction(c, 0x0040290au, 4u, 0x46683ull, 0x0ull);
    {   /* 0040290a AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0040290e: ;
    s3_instruction(c, 0x0040290eu, 1u, 0x5eull, 0x0ull);
    {   /* 0040290e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040290fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040290f RET */
}
void fn_00402910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00402910u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00402910 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00402912u, 2u, 0xc085ull, 0x0ull);
    {   /* 00402912 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00402914u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040291c; }  /* 00402914 JE 0x40291c */
    s3_instruction(c, 0x00402916u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00402916 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00402918u, 1u, 0x50ull, 0x0ull);
    {   /* 00402918 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402919u, 3u, 0x851ffull, 0x0ull);
    {   /* 00402919 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x40291cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040291cu);
L_0040291c: ;
    s3_instruction(c, 0x0040291cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040291c RET */
}
void fn_00402d00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00402d00u, 1u, 0x56ull, 0x0ull);
    {   /* 00402d00 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402d01u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00402d01 MOV ESI,ECX */
    s3_instruction(c, 0x00402d03u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00402d03 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00402d06u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00402d06 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00402d09u, 1u, 0x50ull, 0x0ull);
    {   /* 00402d09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402d0au, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00402d0a CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x402d10u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00402d10u);
    s3_instruction(c, 0x00402d10u, 2u, 0xc085ull, 0x0ull);
    {   /* 00402d10 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00402d12u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00402d2a; }  /* 00402d12 JNE 0x402d2a */
    s3_instruction(c, 0x00402d14u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00402d14 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00402d17u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00402d17 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00402d1au, 1u, 0x50ull, 0x0ull);
    {   /* 00402d1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402d1bu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00402d1b CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x402d21u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00402d21u);
    s3_instruction(c, 0x00402d21u, 3u, 0x476ffull, 0x0ull);
    {   /* 00402d21 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402d24u, 5u, 0x5e8ull, 0x0ull);
    {   /* 00402d24 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x402d29u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00402d29u);
    s3_instruction(c, 0x00402d29u, 1u, 0x59ull, 0x0ull);
    {   /* 00402d29 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00402d2a: ;
    s3_instruction(c, 0x00402d2au, 1u, 0x5eull, 0x0ull);
    {   /* 00402d2a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00402d2bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00402d2b RET 0x4 */
}
void fn_00402d3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00402d3du, 1u, 0x56ull, 0x0ull);
    {   /* 00402d3d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402d3eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00402d3e MOV ESI,ECX */
    s3_instruction(c, 0x00402d40u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00402d40 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00402d43u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00402d43 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00402d46u, 1u, 0x50ull, 0x0ull);
    {   /* 00402d46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402d47u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00402d47 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x402d4du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00402d4du);
    s3_instruction(c, 0x00402d4du, 2u, 0xc085ull, 0x0ull);
    {   /* 00402d4d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00402d4fu, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00402d67; }  /* 00402d4f JNE 0x402d67 */
    s3_instruction(c, 0x00402d51u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00402d51 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00402d54u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00402d54 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00402d57u, 1u, 0x50ull, 0x0ull);
    {   /* 00402d57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402d58u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00402d58 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x402d5eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00402d5eu);
    s3_instruction(c, 0x00402d5eu, 3u, 0x476ffull, 0x0ull);
    {   /* 00402d5e PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402d61u, 5u, 0xffffffc8e8ull, 0x0ull);
    {   /* 00402d61 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x402d66u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00402d66u);
    s3_instruction(c, 0x00402d66u, 1u, 0x59ull, 0x0ull);
    {   /* 00402d66 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00402d67: ;
    s3_instruction(c, 0x00402d67u, 1u, 0x5eull, 0x0ull);
    {   /* 00402d67 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00402d68u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00402d68 RET 0x4 */
}
void fn_00402d6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00402d6bu, 1u, 0x56ull, 0x0ull);
    {   /* 00402d6b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402d6cu, 3u, 0x4718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x4u));  /* 00402d6c MOV ESI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00402d6fu, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 00402d6f LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x00402d72u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00402d72 NEG ESI */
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
    s3_instruction(c, 0x00402d74u, 2u, 0xf61bull, 0x0ull);
    {   /* 00402d74 SBB ESI,ESI */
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
    s3_instruction(c, 0x00402d76u, 1u, 0x57ull, 0x0ull);
    {   /* 00402d76 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402d77u, 2u, 0xf023ull, 0x0ull);
    {   /* 00402d77 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00402d79u, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 00402d79 LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00402d7cu, 1u, 0x57ull, 0x0ull);
    {   /* 00402d7c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402d7du, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00402d7d CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x402d83u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00402d83u);
    s3_instruction(c, 0x00402d83u, 2u, 0xc085ull, 0x0ull);
    {   /* 00402d83 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00402d85u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00402d95; }  /* 00402d85 JNE 0x402d95 */
    s3_instruction(c, 0x00402d87u, 1u, 0x57ull, 0x0ull);
    {   /* 00402d87 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402d88u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00402d88 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x402d8eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00402d8eu);
    s3_instruction(c, 0x00402d8eu, 1u, 0x56ull, 0x0ull);
    {   /* 00402d8e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402d8fu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 00402d8f CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x402d94u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00402d94u);
    s3_instruction(c, 0x00402d94u, 1u, 0x59ull, 0x0ull);
    {   /* 00402d94 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00402d95: ;
    s3_instruction(c, 0x00402d95u, 1u, 0x5full, 0x0ull);
    {   /* 00402d95 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00402d96u, 1u, 0x5eull, 0x0ull);
    {   /* 00402d96 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00402d97u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00402d97 RET 0x4 */
}
void fn_004033c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004033c4u, 1u, 0x56ull, 0x0ull);
    {   /* 004033c4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004033c5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004033c5 MOV ESI,ECX */
    s3_instruction(c, 0x004033c7u, 2u, 0x6aull, 0x0ull);
    {   /* 004033c7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004033c9u, 3u, 0x1076ffull, 0x0ull);
    {   /* 004033c9 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004033ccu, 5u, 0x1e5ee8ull, 0x0ull);
    {   /* 004033cc CALL 0x40522f */
        c->r[4] -= 4; wr32(c->r[4], 0x4033d1u);
        CALL_FN(0040522f);
    }
    s3_verify_return(c, 0x004033d1u);
    s3_instruction(c, 0x004033d1u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 004033d1 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x004033d4u, 2u, 0xc985ull, 0x0ull);
    {   /* 004033d4 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004033d6u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004033dd; }  /* 004033d6 JNE 0x4033dd */
    s3_instruction(c, 0x004033d8u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 004033d8 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x004033dbu, 2u, 0x20ebull, 0x0ull);
    goto L_004033fd;  /* 004033db JMP 0x4033fd */
L_004033dd: ;
    s3_instruction(c, 0x004033ddu, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 004033dd LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x004033e0u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004033e0 NEG EAX */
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
    s3_instruction(c, 0x004033e2u, 2u, 0xc01bull, 0x0ull);
    {   /* 004033e2 SBB EAX,EAX */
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
    s3_instruction(c, 0x004033e4u, 2u, 0xc223ull, 0x0ull);
    {   /* 004033e4 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004033e6u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 004033e6 MOV EDX,ECX */
    s3_instruction(c, 0x004033e8u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 004033e8 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x004033ebu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004033eb NEG EDX */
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
    s3_instruction(c, 0x004033edu, 2u, 0xd21bull, 0x0ull);
    {   /* 004033ed SBB EDX,EDX */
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
    s3_instruction(c, 0x004033efu, 2u, 0xd123ull, 0x0ull);
    {   /* 004033ef AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004033f1u, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 004033f1 MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x004033f4u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 004033f4 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x004033f7u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004033f7 NEG EAX */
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
    s3_instruction(c, 0x004033f9u, 2u, 0xc01bull, 0x0ull);
    {   /* 004033f9 SBB EAX,EAX */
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
    s3_instruction(c, 0x004033fbu, 2u, 0xc123ull, 0x0ull);
    {   /* 004033fb AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004033fd: ;
    s3_instruction(c, 0x004033fdu, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 004033fd MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x00403400u, 1u, 0x5eull, 0x0ull);
    {   /* 00403400 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00403401u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00403401 RET */
}
void fn_00403402(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00403402u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00403402 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00403406u, 1u, 0x53ull, 0x0ull);
    {   /* 00403406 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403407u, 1u, 0x56ull, 0x0ull);
    {   /* 00403407 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403408u, 1u, 0x57ull, 0x0ull);
    {   /* 00403408 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403409u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00403409 MOV EDI,ECX */
    s3_instruction(c, 0x0040340bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040340b MOV ECX,EAX */
    s3_instruction(c, 0x0040340du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0040340d NEG ECX */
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
    s3_instruction(c, 0x0040340fu, 2u, 0xc91bull, 0x0ull);
    {   /* 0040340f SBB ECX,ECX */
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
    s3_instruction(c, 0x00403411u, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 00403411 LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00403414u, 2u, 0xca23ull, 0x0ull);
    {   /* 00403414 AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403416u, 3u, 0x8718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x8u));  /* 00403416 MOV ESI,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x00403419u, 3u, 0x8598dull, 0x0ull);
    c->r[3] = (c->r[1] + 0x8u);  /* 00403419 LEA EBX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x0040341cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0040341c MOV ECX,ESI */
    s3_instruction(c, 0x0040341eu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0040341e NEG ECX */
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
    s3_instruction(c, 0x00403420u, 3u, 0x10568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x10u);  /* 00403420 LEA EDX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00403423u, 2u, 0xc91bull, 0x0ull);
    {   /* 00403423 SBB ECX,ECX */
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
    s3_instruction(c, 0x00403425u, 2u, 0xca85ull, 0x0ull);
    {   /* 00403425 TEST EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403427u, 2u, 0x3475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040345d; }  /* 00403427 JNE 0x40345d */
    s3_instruction(c, 0x00403429u, 3u, 0xc77ffull, 0x0ull);
    {   /* 00403429 PUSH dword ptr [EDI + 0xc] */
        uint32_t v_ = rd32((c->r[7] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040342cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0040342c MOV ECX,EDI */
    s3_instruction(c, 0x0040342eu, 2u, 0x6aull, 0x0ull);
    {   /* 0040342e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403430u, 5u, 0x1dfae8ull, 0x0ull);
    {   /* 00403430 CALL 0x40522f */
        c->r[4] -= 4; wr32(c->r[4], 0x403435u);
        CALL_FN(0040522f);
    }
    s3_verify_return(c, 0x00403435u);
    s3_instruction(c, 0x00403435u, 3u, 0xc4f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0xcu));  /* 00403435 MOV ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00403438u, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 00403438 LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x0040343bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0040343b NEG EAX */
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
    s3_instruction(c, 0x0040343du, 2u, 0xc01bull, 0x0ull);
    {   /* 0040343d SBB EAX,EAX */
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
    s3_instruction(c, 0x0040343fu, 2u, 0xc223ull, 0x0ull);
    {   /* 0040343f AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403441u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00403441 MOV EDX,ECX */
    s3_instruction(c, 0x00403443u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 00403443 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x00403446u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00403446 NEG EDX */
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
    s3_instruction(c, 0x00403448u, 2u, 0xd21bull, 0x0ull);
    {   /* 00403448 SBB EDX,EDX */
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
    s3_instruction(c, 0x0040344au, 2u, 0xd123ull, 0x0ull);
    {   /* 0040344a AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040344cu, 3u, 0x84289ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[0]));  /* 0040344c MOV dword ptr [EDX + 0x8],EAX */
    s3_instruction(c, 0x0040344fu, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 0040344f LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00403452u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00403452 NEG EAX */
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
    s3_instruction(c, 0x00403454u, 2u, 0xc01bull, 0x0ull);
    {   /* 00403454 SBB EAX,EAX */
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
    s3_instruction(c, 0x00403456u, 2u, 0xc123ull, 0x0ull);
    {   /* 00403456 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403458u, 3u, 0xc4789ull, 0x0ull);
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[0]));  /* 00403458 MOV dword ptr [EDI + 0xc],EAX */
    s3_instruction(c, 0x0040345bu, 2u, 0x53ebull, 0x0ull);
    goto L_004034b0;  /* 0040345b JMP 0x4034b0 */
L_0040345d: ;
    s3_instruction(c, 0x0040345du, 1u, 0x50ull, 0x0ull);
    {   /* 0040345d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040345eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0040345e MOV EAX,ESI */
    s3_instruction(c, 0x00403460u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00403460 NEG EAX */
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
    s3_instruction(c, 0x00403462u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 00403462 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00403465u, 2u, 0xc01bull, 0x0ull);
    {   /* 00403465 SBB EAX,EAX */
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
    s3_instruction(c, 0x00403467u, 2u, 0xc123ull, 0x0ull);
    {   /* 00403467 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403469u, 1u, 0x50ull, 0x0ull);
    {   /* 00403469 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040346au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0040346a MOV ECX,EDI */
    s3_instruction(c, 0x0040346cu, 5u, 0x1dbee8ull, 0x0ull);
    {   /* 0040346c CALL 0x40522f */
        c->r[4] -= 4; wr32(c->r[4], 0x403471u);
        CALL_FN(0040522f);
    }
    s3_verify_return(c, 0x00403471u);
    s3_instruction(c, 0x00403471u, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 00403471 LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00403474u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00403474 MOV ECX,ESI */
    s3_instruction(c, 0x00403476u, 3u, 0x10c683ull, 0x0ull);
    {   /* 00403476 ADD ESI,0x10 */
        uint32_t a_ = c->r[6], b_ = 0x10u;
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
    s3_instruction(c, 0x00403479u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00403479 NEG ECX */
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
    s3_instruction(c, 0x0040347bu, 2u, 0xc91bull, 0x0ull);
    {   /* 0040347b SBB ECX,ECX */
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
    s3_instruction(c, 0x0040347du, 2u, 0xce23ull, 0x0ull);
    {   /* 0040347d AND ECX,ESI */
        uint32_t r_ = (c->r[1] & c->r[6]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040347fu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0040347f NEG EAX */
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
    s3_instruction(c, 0x00403481u, 2u, 0xc01bull, 0x0ull);
    {   /* 00403481 SBB EAX,EAX */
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
    s3_instruction(c, 0x00403483u, 2u, 0xc223ull, 0x0ull);
    {   /* 00403483 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403485u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00403485 MOV EDX,ECX */
    s3_instruction(c, 0x00403487u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 00403487 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x0040348au, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0040348a NEG EDX */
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
    s3_instruction(c, 0x0040348cu, 2u, 0xd21bull, 0x0ull);
    {   /* 0040348c SBB EDX,EDX */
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
    s3_instruction(c, 0x0040348eu, 2u, 0xd123ull, 0x0ull);
    {   /* 0040348e AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403490u, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 00403490 MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x00403493u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 00403493 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00403496u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00403496 NEG EAX */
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
    s3_instruction(c, 0x00403498u, 2u, 0xc01bull, 0x0ull);
    {   /* 00403498 SBB EAX,EAX */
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
    s3_instruction(c, 0x0040349au, 2u, 0xc123ull, 0x0ull);
    {   /* 0040349a AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040349cu, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 0040349c LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x0040349fu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0040349f NEG EAX */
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
    s3_instruction(c, 0x004034a1u, 2u, 0xc01bull, 0x0ull);
    {   /* 004034a1 SBB EAX,EAX */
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
    s3_instruction(c, 0x004034a3u, 2u, 0xc123ull, 0x0ull);
    {   /* 004034a3 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004034a5u, 2u, 0x389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[0]));  /* 004034a5 MOV dword ptr [EBX],EAX */
    s3_instruction(c, 0x004034a7u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 004034a7 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x004034aau, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004034aa NEG EAX */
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
    s3_instruction(c, 0x004034acu, 2u, 0xc01bull, 0x0ull);
    {   /* 004034ac SBB EAX,EAX */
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
    s3_instruction(c, 0x004034aeu, 2u, 0xc123ull, 0x0ull);
    {   /* 004034ae AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004034b0: ;
    s3_instruction(c, 0x004034b0u, 1u, 0x5full, 0x0ull);
    {   /* 004034b0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004034b1u, 1u, 0x5eull, 0x0ull);
    {   /* 004034b1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004034b2u, 1u, 0x5bull, 0x0ull);
    {   /* 004034b2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004034b3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004034b3 RET 0x4 */
}
void fn_004034b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004034b6u, 1u, 0x56ull, 0x0ull);
    {   /* 004034b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004034b7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004034b7 MOV ESI,ECX */
    s3_instruction(c, 0x004034b9u, 2u, 0x6aull, 0x0ull);
    {   /* 004034b9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004034bbu, 3u, 0x1076ffull, 0x0ull);
    {   /* 004034bb PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004034beu, 5u, 0x1dabe8ull, 0x0ull);
    {   /* 004034be CALL 0x40526e */
        c->r[4] -= 4; wr32(c->r[4], 0x4034c3u);
        CALL_FN(0040526e);
    }
    s3_verify_return(c, 0x004034c3u);
    s3_instruction(c, 0x004034c3u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 004034c3 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x004034c6u, 2u, 0xc985ull, 0x0ull);
    {   /* 004034c6 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004034c8u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004034cf; }  /* 004034c8 JNE 0x4034cf */
    s3_instruction(c, 0x004034cau, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 004034ca MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x004034cdu, 2u, 0x20ebull, 0x0ull);
    goto L_004034ef;  /* 004034cd JMP 0x4034ef */
L_004034cf: ;
    s3_instruction(c, 0x004034cfu, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 004034cf LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x004034d2u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004034d2 NEG EAX */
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
    s3_instruction(c, 0x004034d4u, 2u, 0xc01bull, 0x0ull);
    {   /* 004034d4 SBB EAX,EAX */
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
    s3_instruction(c, 0x004034d6u, 2u, 0xc223ull, 0x0ull);
    {   /* 004034d6 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004034d8u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 004034d8 MOV EDX,ECX */
    s3_instruction(c, 0x004034dau, 3u, 0xf0c183ull, 0x0ull);
    {   /* 004034da ADD ECX,-0x10 */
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
    s3_instruction(c, 0x004034ddu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004034dd NEG EDX */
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
    s3_instruction(c, 0x004034dfu, 2u, 0xd21bull, 0x0ull);
    {   /* 004034df SBB EDX,EDX */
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
    s3_instruction(c, 0x004034e1u, 2u, 0xd123ull, 0x0ull);
    {   /* 004034e1 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004034e3u, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 004034e3 MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x004034e6u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 004034e6 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x004034e9u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004034e9 NEG EAX */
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
    s3_instruction(c, 0x004034ebu, 2u, 0xc01bull, 0x0ull);
    {   /* 004034eb SBB EAX,EAX */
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
    s3_instruction(c, 0x004034edu, 2u, 0xc123ull, 0x0ull);
    {   /* 004034ed AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004034ef: ;
    s3_instruction(c, 0x004034efu, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 004034ef MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x004034f2u, 1u, 0x5eull, 0x0ull);
    {   /* 004034f2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004034f3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004034f3 RET */
}
void fn_004034f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004034f4u, 1u, 0x56ull, 0x0ull);
    {   /* 004034f4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004034f5u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 004034f5 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x004034f9u, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 004034f9 LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x004034fcu, 2u, 0xdef7ull, 0x0ull);
    {   /* 004034fc NEG ESI */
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
    s3_instruction(c, 0x004034feu, 2u, 0xf61bull, 0x0ull);
    {   /* 004034fe SBB ESI,ESI */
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
    s3_instruction(c, 0x00403500u, 2u, 0xf023ull, 0x0ull);
    {   /* 00403500 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403502u, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 00403502 MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00403505u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00403505 MOV EAX,EDX */
    s3_instruction(c, 0x00403507u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00403507 NEG EAX */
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
    s3_instruction(c, 0x00403509u, 1u, 0x57ull, 0x0ull);
    {   /* 00403509 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040350au, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 0040350a LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x0040350du, 2u, 0xc01bull, 0x0ull);
    {   /* 0040350d SBB EAX,EAX */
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
    s3_instruction(c, 0x0040350fu, 2u, 0xc785ull, 0x0ull);
    {   /* 0040350f TEST EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403511u, 2u, 0x4b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040355e; }  /* 00403511 JNE 0x40355e */
    s3_instruction(c, 0x00403513u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00403513 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00403516u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00403516 MOV EDX,EAX */
    s3_instruction(c, 0x00403518u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00403518 NEG EDX */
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
    s3_instruction(c, 0x0040351au, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 0040351a LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0040351du, 2u, 0xd21bull, 0x0ull);
    {   /* 0040351d SBB EDX,EDX */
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
    s3_instruction(c, 0x0040351fu, 2u, 0xd785ull, 0x0ull);
    {   /* 0040351f TEST EDI,EDX */
        uint32_t r_ = (c->r[7] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403521u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00403530; }  /* 00403521 JNE 0x403530 */
    s3_instruction(c, 0x00403523u, 4u, 0x106183ull, 0x0ull);
    {   /* 00403523 AND dword ptr [ECX + 0x10],0x0 */
        uint32_t ad_ = (c->r[1] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403527u, 4u, 0xc6183ull, 0x0ull);
    {   /* 00403527 AND dword ptr [ECX + 0xc],0x0 */
        uint32_t ad_ = (c->r[1] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040352bu, 5u, 0xc7e9ull, 0x0ull);
    goto L_004035f7;  /* 0040352b JMP 0x4035f7 */
L_00403530: ;
    s3_instruction(c, 0x00403530u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00403530 MOV EDX,EAX */
    s3_instruction(c, 0x00403532u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00403532 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00403535u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00403535 NEG EDX */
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
    s3_instruction(c, 0x00403537u, 2u, 0xd21bull, 0x0ull);
    {   /* 00403537 SBB EDX,EDX */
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
    s3_instruction(c, 0x00403539u, 2u, 0xd023ull, 0x0ull);
    {   /* 00403539 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040353bu, 3u, 0xc5189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 0040353b MOV dword ptr [ECX + 0xc],EDX */
    s3_instruction(c, 0x0040353eu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0040353e MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00403541u, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 00403541 LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00403544u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00403544 NEG EAX */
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
    s3_instruction(c, 0x00403546u, 2u, 0xc01bull, 0x0ull);
    {   /* 00403546 SBB EAX,EAX */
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
    s3_instruction(c, 0x00403548u, 2u, 0xc223ull, 0x0ull);
    {   /* 00403548 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040354au, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0040354a MOV EDX,EAX */
    s3_instruction(c, 0x0040354cu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0040354c ADD EAX,-0x10 */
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
    s3_instruction(c, 0x0040354fu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0040354f NEG EDX */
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
    s3_instruction(c, 0x00403551u, 2u, 0xd21bull, 0x0ull);
    {   /* 00403551 SBB EDX,EDX */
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
    s3_instruction(c, 0x00403553u, 2u, 0xd023ull, 0x0ull);
    {   /* 00403553 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403555u, 4u, 0x86283ull, 0x0ull);
    {   /* 00403555 AND dword ptr [EDX + 0x8],0x0 */
        uint32_t ad_ = (c->r[2] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403559u, 5u, 0x99e9ull, 0x0ull);
    goto L_004035f7;  /* 00403559 JMP 0x4035f7 */
L_0040355e: ;
    s3_instruction(c, 0x0040355eu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0040355e MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00403561u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00403561 MOV EDI,EAX */
    s3_instruction(c, 0x00403563u, 2u, 0xdff7ull, 0x0ull);
    {   /* 00403563 NEG EDI */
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
    s3_instruction(c, 0x00403565u, 1u, 0x53ull, 0x0ull);
    {   /* 00403565 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403566u, 3u, 0x10588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x10u);  /* 00403566 LEA EBX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00403569u, 2u, 0xff1bull, 0x0ull);
    {   /* 00403569 SBB EDI,EDI */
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
    s3_instruction(c, 0x0040356bu, 2u, 0xfb85ull, 0x0ull);
    {   /* 0040356b TEST EBX,EDI */
        uint32_t r_ = (c->r[3] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040356du, 1u, 0x5bull, 0x0ull);
    {   /* 0040356d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0040356eu, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040359b; }  /* 0040356e JNE 0x40359b */
    s3_instruction(c, 0x00403570u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00403570 MOV EAX,EDX */
    s3_instruction(c, 0x00403572u, 3u, 0x10c283ull, 0x0ull);
    {   /* 00403572 ADD EDX,0x10 */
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
    s3_instruction(c, 0x00403575u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00403575 NEG EAX */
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
    s3_instruction(c, 0x00403577u, 2u, 0xc01bull, 0x0ull);
    {   /* 00403577 SBB EAX,EAX */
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
    s3_instruction(c, 0x00403579u, 2u, 0xc223ull, 0x0ull);
    {   /* 00403579 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040357bu, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 0040357b MOV dword ptr [ECX + 0x10],EAX */
    s3_instruction(c, 0x0040357eu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0040357e MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00403581u, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 00403581 LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00403584u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00403584 NEG EAX */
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
    s3_instruction(c, 0x00403586u, 2u, 0xc01bull, 0x0ull);
    {   /* 00403586 SBB EAX,EAX */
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
    s3_instruction(c, 0x00403588u, 2u, 0xc223ull, 0x0ull);
    {   /* 00403588 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040358au, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0040358a MOV EDX,EAX */
    s3_instruction(c, 0x0040358cu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0040358c ADD EAX,-0x10 */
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
    s3_instruction(c, 0x0040358fu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0040358f NEG EDX */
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
    s3_instruction(c, 0x00403591u, 2u, 0xd21bull, 0x0ull);
    {   /* 00403591 SBB EDX,EDX */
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
    s3_instruction(c, 0x00403593u, 2u, 0xd023ull, 0x0ull);
    {   /* 00403593 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403595u, 4u, 0x46283ull, 0x0ull);
    {   /* 00403595 AND dword ptr [EDX + 0x4],0x0 */
        uint32_t ad_ = (c->r[2] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403599u, 2u, 0x5cebull, 0x0ull);
    goto L_004035f7;  /* 00403599 JMP 0x4035f7 */
L_0040359b: ;
    s3_instruction(c, 0x0040359bu, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 0040359b LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0040359eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0040359e NEG EAX */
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
    s3_instruction(c, 0x004035a0u, 2u, 0xc01bull, 0x0ull);
    {   /* 004035a0 SBB EAX,EAX */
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
    s3_instruction(c, 0x004035a2u, 2u, 0xc723ull, 0x0ull);
    {   /* 004035a2 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004035a4u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 004035a4 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x004035a7u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004035a7 NEG EDX */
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
    s3_instruction(c, 0x004035a9u, 2u, 0xd21bull, 0x0ull);
    {   /* 004035a9 SBB EDX,EDX */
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
    s3_instruction(c, 0x004035abu, 2u, 0xd723ull, 0x0ull);
    {   /* 004035ab AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004035adu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004035ad MOV EDI,EAX */
    s3_instruction(c, 0x004035afu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 004035af ADD EAX,-0x10 */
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
    s3_instruction(c, 0x004035b2u, 2u, 0xdff7ull, 0x0ull);
    {   /* 004035b2 NEG EDI */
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
    s3_instruction(c, 0x004035b4u, 2u, 0xff1bull, 0x0ull);
    {   /* 004035b4 SBB EDI,EDI */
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
    s3_instruction(c, 0x004035b6u, 2u, 0xf823ull, 0x0ull);
    {   /* 004035b6 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004035b8u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 004035b8 MOV EAX,EDX */
    s3_instruction(c, 0x004035bau, 3u, 0xf0c283ull, 0x0ull);
    {   /* 004035ba ADD EDX,-0x10 */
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
    s3_instruction(c, 0x004035bdu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004035bd NEG EAX */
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
    s3_instruction(c, 0x004035bfu, 2u, 0xc01bull, 0x0ull);
    {   /* 004035bf SBB EAX,EAX */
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
    s3_instruction(c, 0x004035c1u, 2u, 0xc223ull, 0x0ull);
    {   /* 004035c1 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004035c3u, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 004035c3 MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x004035c6u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 004035c6 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x004035c9u, 3u, 0x4568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 004035c9 MOV EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004035ccu, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 004035cc LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x004035cfu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004035cf NEG EAX */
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
    s3_instruction(c, 0x004035d1u, 2u, 0xc01bull, 0x0ull);
    {   /* 004035d1 SBB EAX,EAX */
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
    s3_instruction(c, 0x004035d3u, 2u, 0xc723ull, 0x0ull);
    {   /* 004035d3 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004035d5u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 004035d5 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x004035d8u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004035d8 NEG EDX */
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
    s3_instruction(c, 0x004035dau, 2u, 0xd21bull, 0x0ull);
    {   /* 004035da SBB EDX,EDX */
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
    s3_instruction(c, 0x004035dcu, 2u, 0xd723ull, 0x0ull);
    {   /* 004035dc AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004035deu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004035de MOV EDI,EAX */
    s3_instruction(c, 0x004035e0u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 004035e0 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x004035e3u, 2u, 0xdff7ull, 0x0ull);
    {   /* 004035e3 NEG EDI */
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
    s3_instruction(c, 0x004035e5u, 2u, 0xff1bull, 0x0ull);
    {   /* 004035e5 SBB EDI,EDI */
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
    s3_instruction(c, 0x004035e7u, 2u, 0xf823ull, 0x0ull);
    {   /* 004035e7 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004035e9u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 004035e9 MOV EAX,EDX */
    s3_instruction(c, 0x004035ebu, 3u, 0xf0c283ull, 0x0ull);
    {   /* 004035eb ADD EDX,-0x10 */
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
    s3_instruction(c, 0x004035eeu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004035ee NEG EAX */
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
    s3_instruction(c, 0x004035f0u, 2u, 0xc01bull, 0x0ull);
    {   /* 004035f0 SBB EAX,EAX */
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
    s3_instruction(c, 0x004035f2u, 2u, 0xc223ull, 0x0ull);
    {   /* 004035f2 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004035f4u, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 004035f4 MOV dword ptr [EAX + 0x8],EDI */
L_004035f7: ;
    s3_instruction(c, 0x004035f7u, 3u, 0x849ffull, 0x0ull);
    {   /* 004035f7 DEC dword ptr [ECX + 0x8] */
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
    s3_instruction(c, 0x004035fau, 1u, 0x56ull, 0x0ull);
    {   /* 004035fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004035fbu, 5u, 0xfffff72ee8ull, 0x0ull);
    {   /* 004035fb CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x403600u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00403600u);
    s3_instruction(c, 0x00403600u, 1u, 0x59ull, 0x0ull);
    {   /* 00403600 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00403601u, 1u, 0x5full, 0x0ull);
    {   /* 00403601 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00403602u, 1u, 0x5eull, 0x0ull);
    {   /* 00403602 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00403603u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00403603 RET 0x4 */
}
void fn_00403632(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00403632u, 1u, 0x56ull, 0x0ull);
    {   /* 00403632 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403633u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00403633 MOV ESI,ECX */
    s3_instruction(c, 0x00403635u, 2u, 0x6aull, 0x0ull);
    {   /* 00403635 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403637u, 3u, 0x1076ffull, 0x0ull);
    {   /* 00403637 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040363au, 5u, 0x1d8ee8ull, 0x0ull);
    {   /* 0040363a CALL 0x4053cd */
        c->r[4] -= 4; wr32(c->r[4], 0x40363fu);
        recomp_call(c, 0x4053cdu);
    }
    s3_verify_return(c, 0x0040363fu);
    s3_instruction(c, 0x0040363fu, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 0040363f MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00403642u, 2u, 0xc985ull, 0x0ull);
    {   /* 00403642 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403644u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040364b; }  /* 00403644 JNE 0x40364b */
    s3_instruction(c, 0x00403646u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 00403646 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x00403649u, 2u, 0x20ebull, 0x0ull);
    goto L_0040366b;  /* 00403649 JMP 0x40366b */
L_0040364b: ;
    s3_instruction(c, 0x0040364bu, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 0040364b LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x0040364eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0040364e NEG EAX */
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
    s3_instruction(c, 0x00403650u, 2u, 0xc01bull, 0x0ull);
    {   /* 00403650 SBB EAX,EAX */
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
    s3_instruction(c, 0x00403652u, 2u, 0xc223ull, 0x0ull);
    {   /* 00403652 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403654u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00403654 MOV EDX,ECX */
    s3_instruction(c, 0x00403656u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 00403656 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x00403659u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00403659 NEG EDX */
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
    s3_instruction(c, 0x0040365bu, 2u, 0xd21bull, 0x0ull);
    {   /* 0040365b SBB EDX,EDX */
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
    s3_instruction(c, 0x0040365du, 2u, 0xd123ull, 0x0ull);
    {   /* 0040365d AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040365fu, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 0040365f MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x00403662u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 00403662 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00403665u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00403665 NEG EAX */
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
    s3_instruction(c, 0x00403667u, 2u, 0xc01bull, 0x0ull);
    {   /* 00403667 SBB EAX,EAX */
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
    s3_instruction(c, 0x00403669u, 2u, 0xc123ull, 0x0ull);
    {   /* 00403669 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0040366b: ;
    s3_instruction(c, 0x0040366bu, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 0040366b MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x0040366eu, 1u, 0x5eull, 0x0ull);
    {   /* 0040366e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040366fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040366f RET */
}
void fn_00403670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00403670u, 1u, 0x56ull, 0x0ull);
    {   /* 00403670 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403671u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00403671 MOV ESI,ECX */
    s3_instruction(c, 0x00403673u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00403673 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00403676u, 2u, 0xc085ull, 0x0ull);
    {   /* 00403676 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403678u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040369c; }  /* 00403678 JE 0x40369c */
    s3_instruction(c, 0x0040367au, 1u, 0x57ull, 0x0ull);
    {   /* 0040367a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0040367b: ;
    s3_instruction(c, 0x0040367bu, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 0040367b LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x0040367eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0040367e NEG EAX */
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
    s3_instruction(c, 0x00403680u, 2u, 0xc01bull, 0x0ull);
    {   /* 00403680 SBB EAX,EAX */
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
    s3_instruction(c, 0x00403682u, 2u, 0xc123ull, 0x0ull);
    {   /* 00403682 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403684u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00403684 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00403687u, 1u, 0x50ull, 0x0ull);
    {   /* 00403687 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403688u, 5u, 0xfffff6a1e8ull, 0x0ull);
    {   /* 00403688 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x40368du);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x0040368du);
    s3_instruction(c, 0x0040368du, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0040368d MOV EAX,EDI */
    s3_instruction(c, 0x0040368fu, 3u, 0x10c783ull, 0x0ull);
    {   /* 0040368f ADD EDI,0x10 */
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
    s3_instruction(c, 0x00403692u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00403692 NEG EAX */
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
    s3_instruction(c, 0x00403694u, 2u, 0xc01bull, 0x0ull);
    {   /* 00403694 SBB EAX,EAX */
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
    s3_instruction(c, 0x00403696u, 2u, 0xc723ull, 0x0ull);
    {   /* 00403696 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403698u, 1u, 0x59ull, 0x0ull);
    {   /* 00403698 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00403699u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0040367b; }  /* 00403699 JNE 0x40367b */
    s3_instruction(c, 0x0040369bu, 1u, 0x5full, 0x0ull);
    {   /* 0040369b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_0040369c: ;
    s3_instruction(c, 0x0040369cu, 4u, 0x106683ull, 0x0ull);
    {   /* 0040369c AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004036a0u, 4u, 0xc6683ull, 0x0ull);
    {   /* 004036a0 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004036a4u, 4u, 0x86683ull, 0x0ull);
    {   /* 004036a4 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004036a8u, 1u, 0x5eull, 0x0ull);
    {   /* 004036a8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004036a9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004036a9 RET */
}
void fn_004036aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004036aau, 1u, 0x56ull, 0x0ull);
    {   /* 004036aa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004036abu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004036ab MOV ESI,ECX */
    s3_instruction(c, 0x004036adu, 4u, 0x47e83ull, 0x0ull);
    {   /* 004036ad CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x004036b1u, 1u, 0x57ull, 0x0ull);
    {   /* 004036b1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004036b2u, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004036e1; }  /* 004036b2 JE 0x4036e1 */
    s3_instruction(c, 0x004036b4u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 004036b4 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004036b8u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004036b8 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004036bau, 2u, 0x56aull, 0x0ull);
    {   /* 004036ba PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004036bcu, 1u, 0x50ull, 0x0ull);
    {   /* 004036bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004036bdu, 5u, 0x65d942e8ull, 0x0ull);
    {   /* 004036bd CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x4036c2u);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x004036c2u);
    s3_instruction(c, 0x004036c2u, 2u, 0xd233ull, 0x0ull);
    {   /* 004036c2 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004036c4u, 3u, 0x876f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0x8u))), 0x4036c4u);  /* 004036c4 DIV dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x004036c7u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004036c7 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004036cau, 1u, 0x59ull, 0x0ull);
    {   /* 004036ca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004036cbu, 1u, 0x59ull, 0x0ull);
    {   /* 004036cb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004036ccu, 3u, 0x90148bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + c->r[2] * 4u));  /* 004036cc MOV EDX,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x004036cfu, 2u, 0xd285ull, 0x0ull);
    {   /* 004036cf TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004036d1u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004036e1; }  /* 004036d1 JE 0x4036e1 */
    s3_instruction(c, 0x004036d3u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 004036d3 MOV EDI,dword ptr [EDI] */
L_004036d5: ;
    s3_instruction(c, 0x004036d5u, 3u, 0x87a39ull, 0x0ull);
    {   /* 004036d5 CMP dword ptr [EDX + 0x8],EDI */
        uint32_t ad_ = (c->r[2] + 0x8u);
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
    s3_instruction(c, 0x004036d8u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004036e8; }  /* 004036d8 JE 0x4036e8 */
    s3_instruction(c, 0x004036dau, 3u, 0x4528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x4u));  /* 004036da MOV EDX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x004036ddu, 2u, 0xd285ull, 0x0ull);
    {   /* 004036dd TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004036dfu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004036d5; }  /* 004036df JNE 0x4036d5 */
L_004036e1: ;
    s3_instruction(c, 0x004036e1u, 2u, 0xc033ull, 0x0ull);
    {   /* 004036e1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004036e3: ;
    s3_instruction(c, 0x004036e3u, 1u, 0x5full, 0x0ull);
    {   /* 004036e3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004036e4u, 1u, 0x5eull, 0x0ull);
    {   /* 004036e4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004036e5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004036e5 RET 0x8 */
L_004036e8: ;
    s3_instruction(c, 0x004036e8u, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 004036e8 MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x004036ecu, 2u, 0xc085ull, 0x0ull);
    {   /* 004036ec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004036eeu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004036f5; }  /* 004036ee JE 0x4036f5 */
    s3_instruction(c, 0x004036f0u, 3u, 0xc4a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0xcu));  /* 004036f0 MOV ECX,dword ptr [EDX + 0xc] */
    s3_instruction(c, 0x004036f3u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004036f3 MOV dword ptr [EAX],ECX */
L_004036f5: ;
    s3_instruction(c, 0x004036f5u, 3u, 0xc428dull, 0x0ull);
    c->r[0] = (c->r[2] + 0xcu);  /* 004036f5 LEA EAX,dword ptr [EDX + 0xc] */
    s3_instruction(c, 0x004036f8u, 2u, 0xe9ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004036e3;  /* 004036f8 JMP 0x4036e3 */
}
void fn_004036fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004036fau, 1u, 0x53ull, 0x0ull);
    {   /* 004036fa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004036fbu, 1u, 0x56ull, 0x0ull);
    {   /* 004036fb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004036fcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004036fc MOV ESI,ECX */
    s3_instruction(c, 0x004036feu, 4u, 0x47e83ull, 0x0ull);
    {   /* 004036fe CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00403702u, 1u, 0x57ull, 0x0ull);
    {   /* 00403702 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403703u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040370a; }  /* 00403703 JNE 0x40370a */
    s3_instruction(c, 0x00403705u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00403705 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00403708u, 2u, 0xfebull, 0x0ull);
    goto L_00403719;  /* 00403708 JMP 0x403719 */
L_0040370a: ;
    s3_instruction(c, 0x0040370au, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 0040370a MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0040370du, 3u, 0x14463bull, 0x0ull);
    {   /* 0040370d CMP EAX,dword ptr [ESI + 0x14] */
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
    s3_instruction(c, 0x00403710u, 2u, 0x1576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00403727; }  /* 00403710 JBE 0x403727 */
    s3_instruction(c, 0x00403712u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00403712 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00403715u, 4u, 0x100448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] + 0x1u);  /* 00403715 LEA EAX,dword ptr [EAX + EAX*0x1 + 0x1] */
L_00403719: ;
    s3_instruction(c, 0x00403719u, 2u, 0xc085ull, 0x0ull);
    {   /* 00403719 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040371bu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00403727; }  /* 0040371b JE 0x403727 */
    s3_instruction(c, 0x0040371du, 2u, 0x6aull, 0x0ull);
    {   /* 0040371d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040371fu, 1u, 0x50ull, 0x0ull);
    {   /* 0040371f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403720u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00403720 MOV ECX,ESI */
    s3_instruction(c, 0x00403722u, 5u, 0x1ce5e8ull, 0x0ull);
    {   /* 00403722 CALL 0x40540c */
        c->r[4] -= 4; wr32(c->r[4], 0x403727u);
        recomp_call(c, 0x40540cu);
    }
    s3_verify_return(c, 0x00403727u);
L_00403727: ;
    s3_instruction(c, 0x00403727u, 4u, 0x10245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x10u));  /* 00403727 MOV EBX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x0040372bu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0040372b MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0040372du, 2u, 0x56aull, 0x0ull);
    {   /* 0040372d PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040372fu, 1u, 0x50ull, 0x0ull);
    {   /* 0040372f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403730u, 5u, 0x65d8cfe8ull, 0x0ull);
    {   /* 00403730 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x403735u);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x00403735u);
    s3_instruction(c, 0x00403735u, 2u, 0xd233ull, 0x0ull);
    {   /* 00403735 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403737u, 3u, 0x876f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0x8u))), 0x403737u);  /* 00403737 DIV dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0040373au, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0040373a MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0040373du, 1u, 0x59ull, 0x0ull);
    {   /* 0040373d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040373eu, 1u, 0x59ull, 0x0ull);
    {   /* 0040373e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040373fu, 3u, 0x903c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[2] * 4u);  /* 0040373f LEA EDI,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x00403742u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00403742 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00403744u, 2u, 0xc085ull, 0x0ull);
    {   /* 00403744 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403746u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00403756; }  /* 00403746 JE 0x403756 */
    s3_instruction(c, 0x00403748u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00403748 MOV ECX,dword ptr [EBX] */
L_0040374a: ;
    s3_instruction(c, 0x0040374au, 3u, 0x84839ull, 0x0ull);
    {   /* 0040374a CMP dword ptr [EAX + 0x8],ECX */
        uint32_t ad_ = (c->r[0] + 0x8u);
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
    s3_instruction(c, 0x0040374du, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00403780; }  /* 0040374d JE 0x403780 */
    s3_instruction(c, 0x0040374fu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0040374f MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00403752u, 2u, 0xc085ull, 0x0ull);
    {   /* 00403752 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403754u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0040374a; }  /* 00403754 JNE 0x40374a */
L_00403756: ;
    s3_instruction(c, 0x00403756u, 3u, 0xc46ffull, 0x0ull);
    {   /* 00403756 INC dword ptr [ESI + 0xc] */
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
    s3_instruction(c, 0x00403759u, 6u, 0xbf6c700d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c70u);  /* 00403759 MOV ECX,dword ptr [0xbf6c70] */
    s3_instruction(c, 0x0040375fu, 5u, 0x1d77e8ull, 0x0ull);
    {   /* 0040375f CALL 0x4054db */
        c->r[4] -= 4; wr32(c->r[4], 0x403764u);
        recomp_call(c, 0x4054dbu);
    }
    s3_verify_return(c, 0x00403764u);
    s3_instruction(c, 0x00403764u, 2u, 0xc085ull, 0x0ull);
    {   /* 00403764 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403766u, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040378f; }  /* 00403766 JE 0x40378f */
    s3_instruction(c, 0x00403768u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00403768 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x0040376au, 6u, 0xaf043800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0438u));  /* 0040376a MOV dword ptr [EAX],0xaf0438 */
    s3_instruction(c, 0x00403770u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 00403770 MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x00403773u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00403773 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00403775u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00403775 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00403778u, 6u, 0xaf043400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0434u));  /* 00403778 MOV dword ptr [EAX],0xaf0434 */
    s3_instruction(c, 0x0040377eu, 2u, 0x11ebull, 0x0ull);
    goto L_00403791;  /* 0040377e JMP 0x403791 */
L_00403780: ;
    s3_instruction(c, 0x00403780u, 4u, 0x14244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x14u));  /* 00403780 MOV ECX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x00403784u, 2u, 0xc985ull, 0x0ull);
    {   /* 00403784 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403786u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004037a0; }  /* 00403786 JE 0x4037a0 */
    s3_instruction(c, 0x00403788u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 00403788 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x0040378au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0040378a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0040378du, 2u, 0x11ebull, 0x0ull);
    goto L_004037a0;  /* 0040378d JMP 0x4037a0 */
L_0040378f: ;
    s3_instruction(c, 0x0040378fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0040378f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00403791: ;
    s3_instruction(c, 0x00403791u, 4u, 0x14244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x14u));  /* 00403791 MOV ECX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x00403795u, 2u, 0xc985ull, 0x0ull);
    {   /* 00403795 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403797u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040379e; }  /* 00403797 JE 0x40379e */
    s3_instruction(c, 0x00403799u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 00403799 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x0040379bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0040379b MOV dword ptr [EAX + 0xc],ECX */
L_0040379e: ;
    s3_instruction(c, 0x0040379eu, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 0040379e MOV dword ptr [EDI],EAX */
L_004037a0: ;
    s3_instruction(c, 0x004037a0u, 1u, 0x5full, 0x0ull);
    {   /* 004037a0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004037a1u, 1u, 0x5eull, 0x0ull);
    {   /* 004037a1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004037a2u, 1u, 0x5bull, 0x0ull);
    {   /* 004037a2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004037a3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004037a3 RET 0x8 */
}
void fn_004037c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004037c8u, 1u, 0x56ull, 0x0ull);
    {   /* 004037c8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004037c9u, 1u, 0x57ull, 0x0ull);
    {   /* 004037c9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004037cau, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004037ca MOV EDI,ECX */
    s3_instruction(c, 0x004037ccu, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 004037cc MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x004037cfu, 2u, 0xf685ull, 0x0ull);
    {   /* 004037cf TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004037d1u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00403816; }  /* 004037d1 JE 0x403816 */
    s3_instruction(c, 0x004037d3u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 004037d3 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x004037d6u, 1u, 0x55ull, 0x0ull);
    {   /* 004037d6 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004037d7u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 004037d7 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x004037dau, 2u, 0xf53bull, 0x0ull);
    {   /* 004037da CMP ESI,EBP */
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
    s3_instruction(c, 0x004037dcu, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00403800; }  /* 004037dc JAE 0x403800 */
    s3_instruction(c, 0x004037deu, 1u, 0x53ull, 0x0ull);
    {   /* 004037de PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004037df: ;
    s3_instruction(c, 0x004037dfu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 004037df MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x004037e1u, 3u, 0x4c683ull, 0x0ull);
    {   /* 004037e1 ADD ESI,0x4 */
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
    s3_instruction(c, 0x004037e4u, 2u, 0xc985ull, 0x0ull);
    {   /* 004037e4 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004037e6u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004037fb; }  /* 004037e6 JE 0x4037fb */
L_004037e8: ;
    s3_instruction(c, 0x004037e8u, 2u, 0xc985ull, 0x0ull);
    {   /* 004037e8 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004037eau, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 004037ea MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x004037edu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004037f5; }  /* 004037ed JE 0x4037f5 */
    s3_instruction(c, 0x004037efu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004037ef MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004037f1u, 2u, 0x16aull, 0x0ull);
    {   /* 004037f1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004037f3u, 2u, 0x10ffull, 0x0ull);
    {   /* 004037f3 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x4037f5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004037f5u);
L_004037f5: ;
    s3_instruction(c, 0x004037f5u, 2u, 0xdb85ull, 0x0ull);
    {   /* 004037f5 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004037f7u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004037f7 MOV ECX,EBX */
    s3_instruction(c, 0x004037f9u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004037e8; }  /* 004037f9 JNE 0x4037e8 */
L_004037fb: ;
    s3_instruction(c, 0x004037fbu, 2u, 0xf53bull, 0x0ull);
    {   /* 004037fb CMP ESI,EBP */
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
    s3_instruction(c, 0x004037fdu, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_004037df; }  /* 004037fd JB 0x4037df */
    s3_instruction(c, 0x004037ffu, 1u, 0x5bull, 0x0ull);
    {   /* 004037ff POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00403800: ;
    s3_instruction(c, 0x00403800u, 3u, 0x477ffull, 0x0ull);
    {   /* 00403800 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403803u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00403803 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00403808u, 5u, 0xfffff9e0e8ull, 0x0ull);
    {   /* 00403808 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x40380du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0040380du);
    s3_instruction(c, 0x0040380du, 4u, 0x46783ull, 0x0ull);
    {   /* 0040380d AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403811u, 4u, 0xc6783ull, 0x0ull);
    {   /* 00403811 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403815u, 1u, 0x5dull, 0x0ull);
    {   /* 00403815 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_00403816: ;
    s3_instruction(c, 0x00403816u, 1u, 0x5full, 0x0ull);
    {   /* 00403816 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00403817u, 1u, 0x5eull, 0x0ull);
    {   /* 00403817 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00403818u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00403818 RET */
}
void fn_00403b4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00403b4cu, 5u, 0xa753aab8ull, 0x0ull);
    c->r[0] = 0xa753aau;  /* 00403b4c MOV EAX,0xa753aa */
    s3_instruction(c, 0x00403b51u, 5u, 0x65d042e8ull, 0x0ull);
    {   /* 00403b51 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x403b56u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00403b56u);
    s3_instruction(c, 0x00403b56u, 1u, 0x51ull, 0x0ull);
    {   /* 00403b56 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403b57u, 2u, 0x346aull, 0x0ull);
    {   /* 00403b57 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403b59u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00403b59 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00403b5eu, 5u, 0xfffff502e8ull, 0x0ull);
    {   /* 00403b5e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x403b63u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00403b63u);
    c->eip = 0x403b5eu; recomp_jump(c, 0x403b63u); return;
}
void fn_00403b82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00403b82u, 5u, 0xa753beb8ull, 0x0ull);
    c->r[0] = 0xa753beu;  /* 00403b82 MOV EAX,0xa753be */
    s3_instruction(c, 0x00403b87u, 5u, 0x65d00ce8ull, 0x0ull);
    {   /* 00403b87 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x403b8cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00403b8cu);
    s3_instruction(c, 0x00403b8cu, 1u, 0x51ull, 0x0ull);
    {   /* 00403b8c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403b8du, 2u, 0x246aull, 0x0ull);
    {   /* 00403b8d PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403b8fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00403b8f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00403b94u, 5u, 0xfffff4cce8ull, 0x0ull);
    {   /* 00403b94 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x403b99u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00403b99u);
    c->eip = 0x403b94u; recomp_jump(c, 0x403b99u); return;
}
void fn_00403d05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00403d05u, 1u, 0x55ull, 0x0ull);
    {   /* 00403d05 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403d06u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00403d06 MOV EBP,ESP */
    s3_instruction(c, 0x00403d08u, 1u, 0x51ull, 0x0ull);
    {   /* 00403d08 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403d09u, 1u, 0x56ull, 0x0ull);
    {   /* 00403d09 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403d0au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00403d0a MOV ESI,ECX */
    s3_instruction(c, 0x00403d0cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00403d0c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00403d0eu, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 00403d0e LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00403d11u, 1u, 0x51ull, 0x0ull);
    {   /* 00403d11 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403d12u, 1u, 0x56ull, 0x0ull);
    {   /* 00403d12 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403d13u, 3u, 0x3050ffull, 0x0ull);
    {   /* 00403d13 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x403d16u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00403d16u);
    s3_instruction(c, 0x00403d16u, 2u, 0xc085ull, 0x0ull);
    {   /* 00403d16 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403d18u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00403d26; }  /* 00403d18 JGE 0x403d26 */
    s3_instruction(c, 0x00403d1au, 5u, 0xbd832868ull, 0x0ull);
    {   /* 00403d1a PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403d1fu, 1u, 0x56ull, 0x0ull);
    {   /* 00403d1f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403d20u, 1u, 0x50ull, 0x0ull);
    {   /* 00403d20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403d21u, 5u, 0x65c0cce8ull, 0x0ull);
    {   /* 00403d21 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x403d26u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00403d26u);
L_00403d26: ;
    s3_instruction(c, 0x00403d26u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00403d26 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00403d29u, 1u, 0x5eull, 0x0ull);
    {   /* 00403d29 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00403d2au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00403d2a LEAVE */
    s3_instruction(c, 0x00403d2bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00403d2b RET */
}
void fn_00403d2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00403d2cu, 1u, 0x55ull, 0x0ull);
    {   /* 00403d2c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403d2du, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00403d2d MOV EBP,ESP */
    s3_instruction(c, 0x00403d2fu, 1u, 0x51ull, 0x0ull);
    {   /* 00403d2f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403d30u, 1u, 0x56ull, 0x0ull);
    {   /* 00403d30 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403d31u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00403d31 MOV ESI,ECX */
    s3_instruction(c, 0x00403d33u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00403d33 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00403d35u, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 00403d35 LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00403d38u, 1u, 0x51ull, 0x0ull);
    {   /* 00403d38 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403d39u, 1u, 0x56ull, 0x0ull);
    {   /* 00403d39 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403d3au, 3u, 0x3850ffull, 0x0ull);
    {   /* 00403d3a CALL dword ptr [EAX + 0x38] */
        uint32_t t_ = rd32((c->r[0] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], 0x403d3du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00403d3du);
    s3_instruction(c, 0x00403d3du, 2u, 0xc085ull, 0x0ull);
    {   /* 00403d3d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403d3fu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00403d4d; }  /* 00403d3f JGE 0x403d4d */
    s3_instruction(c, 0x00403d41u, 5u, 0xbd832868ull, 0x0ull);
    {   /* 00403d41 PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403d46u, 1u, 0x56ull, 0x0ull);
    {   /* 00403d46 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403d47u, 1u, 0x50ull, 0x0ull);
    {   /* 00403d47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403d48u, 5u, 0x65c0a5e8ull, 0x0ull);
    {   /* 00403d48 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x403d4du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00403d4du);
L_00403d4d: ;
    s3_instruction(c, 0x00403d4du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00403d4d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00403d50u, 1u, 0x5eull, 0x0ull);
    {   /* 00403d50 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00403d51u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00403d51 LEAVE */
    s3_instruction(c, 0x00403d52u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00403d52 RET */
}
void fn_0040522f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040522fu, 1u, 0x56ull, 0x0ull);
    {   /* 0040522f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405230u, 2u, 0x6aull, 0x0ull);
    {   /* 00405230 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405232u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00405232 MOV ESI,ECX */
    s3_instruction(c, 0x00405234u, 5u, 0xba5e8ull, 0x0ull);
    {   /* 00405234 CALL 0x405dde */
        c->r[4] -= 4; wr32(c->r[4], 0x405239u);
        recomp_call(c, 0x405ddeu);
    }
    s3_verify_return(c, 0x00405239u);
    s3_instruction(c, 0x00405239u, 1u, 0x59ull, 0x0ull);
    {   /* 00405239 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040523au, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 0040523a MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0040523eu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0040523e MOV EDX,ECX */
    s3_instruction(c, 0x00405240u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 00405240 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x00405243u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00405243 NEG EDX */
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
    s3_instruction(c, 0x00405245u, 2u, 0xd21bull, 0x0ull);
    {   /* 00405245 SBB EDX,EDX */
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
    s3_instruction(c, 0x00405247u, 2u, 0xd123ull, 0x0ull);
    {   /* 00405247 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405249u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 00405249 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0040524du, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 0040524d MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x00405250u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00405250 MOV EDX,ECX */
    s3_instruction(c, 0x00405252u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 00405252 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x00405255u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00405255 NEG EDX */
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
    s3_instruction(c, 0x00405257u, 2u, 0xd21bull, 0x0ull);
    {   /* 00405257 SBB EDX,EDX */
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
    s3_instruction(c, 0x00405259u, 2u, 0xd123ull, 0x0ull);
    {   /* 00405259 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040525bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0040525b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0040525eu, 3u, 0x846ffull, 0x0ull);
    {   /* 0040525e INC dword ptr [ESI + 0x8] */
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
    s3_instruction(c, 0x00405261u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 00405261 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00405264u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00405264 NEG EAX */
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
    s3_instruction(c, 0x00405266u, 2u, 0xc01bull, 0x0ull);
    {   /* 00405266 SBB EAX,EAX */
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
    s3_instruction(c, 0x00405268u, 2u, 0xc123ull, 0x0ull);
    {   /* 00405268 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040526au, 1u, 0x5eull, 0x0ull);
    {   /* 0040526a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040526bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0040526b RET 0x8 */
}
void fn_0040526e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040526eu, 1u, 0x56ull, 0x0ull);
    {   /* 0040526e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040526fu, 2u, 0x6aull, 0x0ull);
    {   /* 0040526f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405271u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00405271 MOV ESI,ECX */
    s3_instruction(c, 0x00405273u, 5u, 0xbd2e8ull, 0x0ull);
    {   /* 00405273 CALL 0x405e4a */
        c->r[4] -= 4; wr32(c->r[4], 0x405278u);
        recomp_call(c, 0x405e4au);
    }
    s3_verify_return(c, 0x00405278u);
    s3_instruction(c, 0x00405278u, 1u, 0x59ull, 0x0ull);
    {   /* 00405278 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00405279u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 00405279 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0040527du, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0040527d MOV EDX,ECX */
    s3_instruction(c, 0x0040527fu, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0040527f ADD ECX,-0x10 */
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
    s3_instruction(c, 0x00405282u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00405282 NEG EDX */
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
    s3_instruction(c, 0x00405284u, 2u, 0xd21bull, 0x0ull);
    {   /* 00405284 SBB EDX,EDX */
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
    s3_instruction(c, 0x00405286u, 2u, 0xd123ull, 0x0ull);
    {   /* 00405286 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405288u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 00405288 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0040528cu, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 0040528c MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x0040528fu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0040528f MOV EDX,ECX */
    s3_instruction(c, 0x00405291u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 00405291 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x00405294u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00405294 NEG EDX */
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
    s3_instruction(c, 0x00405296u, 2u, 0xd21bull, 0x0ull);
    {   /* 00405296 SBB EDX,EDX */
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
    s3_instruction(c, 0x00405298u, 2u, 0xd123ull, 0x0ull);
    {   /* 00405298 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040529au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0040529a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0040529du, 3u, 0x846ffull, 0x0ull);
    {   /* 0040529d INC dword ptr [ESI + 0x8] */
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
    s3_instruction(c, 0x004052a0u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 004052a0 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x004052a3u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004052a3 NEG EAX */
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
    s3_instruction(c, 0x004052a5u, 2u, 0xc01bull, 0x0ull);
    {   /* 004052a5 SBB EAX,EAX */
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
    s3_instruction(c, 0x004052a7u, 2u, 0xc123ull, 0x0ull);
    {   /* 004052a7 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004052a9u, 1u, 0x5eull, 0x0ull);
    {   /* 004052a9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004052aau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004052aa RET 0x8 */
}
void fn_0040536d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040536du, 1u, 0x55ull, 0x0ull);
    {   /* 0040536d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040536eu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0040536e MOV EBP,ESP */
    s3_instruction(c, 0x00405370u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00405370 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00405373u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00405373 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00405375u, 2u, 0xc085ull, 0x0ull);
    {   /* 00405375 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405377u, 1u, 0x53ull, 0x0ull);
    {   /* 00405377 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405378u, 1u, 0x56ull, 0x0ull);
    {   /* 00405378 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405379u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00405379 MOV ESI,ECX */
    s3_instruction(c, 0x0040537bu, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004053b7; }  /* 0040537b JE 0x4053b7 */
    s3_instruction(c, 0x0040537du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0040537d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0040537fu, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 0040537f LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00405382u, 1u, 0x52ull, 0x0ull);
    {   /* 00405382 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405383u, 5u, 0xbd832868ull, 0x0ull);
    {   /* 00405383 PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405388u, 1u, 0x50ull, 0x0ull);
    {   /* 00405388 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405389u, 2u, 0x11ffull, 0x0ull);
    {   /* 00405389 CALL dword ptr [ECX] */
        uint32_t t_ = rd32(c->r[1]);
        c->r[4] -= 4; wr32(c->r[4], 0x40538bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040538bu);
    s3_instruction(c, 0x0040538bu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0040538b MOV EBX,EAX */
    s3_instruction(c, 0x0040538du, 2u, 0xdb85ull, 0x0ull);
    {   /* 0040538d TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040538fu, 2u, 0x117dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004053a2; }  /* 0040538f JGE 0x4053a2 */
    s3_instruction(c, 0x00405391u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00405391 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00405393u, 2u, 0xc085ull, 0x0ull);
    {   /* 00405393 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405395u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040539d; }  /* 00405395 JE 0x40539d */
    s3_instruction(c, 0x00405397u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00405397 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00405399u, 1u, 0x50ull, 0x0ull);
    {   /* 00405399 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040539au, 3u, 0x851ffull, 0x0ull);
    {   /* 0040539a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x40539du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040539du);
L_0040539d: ;
    s3_instruction(c, 0x0040539du, 3u, 0x2683ull, 0x0ull);
    {   /* 0040539d AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004053a0u, 2u, 0x23ebull, 0x0ull);
    goto L_004053c5;  /* 004053a0 JMP 0x4053c5 */
L_004053a2: ;
    s3_instruction(c, 0x004053a2u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004053a2 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004053a4u, 2u, 0xc085ull, 0x0ull);
    {   /* 004053a4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004053a6u, 1u, 0x57ull, 0x0ull);
    {   /* 004053a6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004053a7u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 004053a7 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004053aau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004053b2; }  /* 004053aa JE 0x4053b2 */
    s3_instruction(c, 0x004053acu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004053ac MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004053aeu, 1u, 0x50ull, 0x0ull);
    {   /* 004053ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004053afu, 3u, 0x851ffull, 0x0ull);
    {   /* 004053af CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4053b2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004053b2u);
L_004053b2: ;
    s3_instruction(c, 0x004053b2u, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 004053b2 MOV dword ptr [ESI],EDI */
    s3_instruction(c, 0x004053b4u, 1u, 0x5full, 0x0ull);
    {   /* 004053b4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004053b5u, 2u, 0xeebull, 0x0ull);
    goto L_004053c5;  /* 004053b5 JMP 0x4053c5 */
L_004053b7: ;
    s3_instruction(c, 0x004053b7u, 2u, 0x6aull, 0x0ull);
    {   /* 004053b7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004053b9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004053b9 MOV ECX,ESI */
    s3_instruction(c, 0x004053bbu, 5u, 0x6b1e8ull, 0x0ull);
    {   /* 004053bb CALL 0x405a71 */
        c->r[4] -= 4; wr32(c->r[4], 0x4053c0u);
        recomp_call(c, 0x405a71u);
    }
    s3_verify_return(c, 0x004053c0u);
    s3_instruction(c, 0x004053c0u, 5u, 0x80004002bbull, 0x0ull);
    c->r[3] = 0x80004002u;  /* 004053c0 MOV EBX,0x80004002 */
L_004053c5: ;
    s3_instruction(c, 0x004053c5u, 1u, 0x5eull, 0x0ull);
    {   /* 004053c5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004053c6u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 004053c6 MOV EAX,EBX */
    s3_instruction(c, 0x004053c8u, 1u, 0x5bull, 0x0ull);
    {   /* 004053c8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004053c9u, 1u, 0x5dull, 0x0ull);
    {   /* 004053c9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x004053cau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004053ca RET 0x4 */
}
void fn_00407757(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00407757u, 5u, 0xa75ab4b8ull, 0x0ull);
    c->r[0] = 0xa75ab4u;  /* 00407757 MOV EAX,0xa75ab4 */
    s3_instruction(c, 0x0040775cu, 5u, 0x659437e8ull, 0x0ull);
    {   /* 0040775c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x407761u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00407761u);
    s3_instruction(c, 0x00407761u, 6u, 0xdcec81ull, 0x0ull);
    {   /* 00407761 SUB ESP,0xdc */
        uint32_t a_ = c->r[4], b_ = 0xdcu;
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
    s3_instruction(c, 0x00407767u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00407767 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0040776au, 3u, 0x26f883ull, 0x0ull);
    {   /* 0040776a CMP EAX,0x26 */
        uint32_t a_ = c->r[0], b_ = 0x26u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040776du, 1u, 0x53ull, 0x0ull);
    {   /* 0040776d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040776eu, 1u, 0x56ull, 0x0ull);
    {   /* 0040776e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040776fu, 1u, 0x57ull, 0x0ull);
    {   /* 0040776f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00407770u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00407770 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00407773u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00407773 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00407776u, 5u, 0x2710bbull, 0x0ull);
    c->r[3] = 0x2710u;  /* 00407776 MOV EBX,0x2710 */
    s3_instruction(c, 0x0040777bu, 5u, 0xd068ull, 0x0ull);
    {   /* 0040777b PUSH 0xd0 */
        uint32_t v_ = 0xd0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00407780u, 2u, 0x3d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004077bf; }  /* 00407780 JNE 0x4077bf */
    s3_instruction(c, 0x00407782u, 2u, 0xff33ull, 0x0ull);
    {   /* 00407782 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00407784u, 6u, 0xffffff18858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff18u);  /* 00407784 LEA EAX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x0040778au, 1u, 0x57ull, 0x0ull);
    {   /* 0040778a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040778bu, 1u, 0x50ull, 0x0ull);
    {   /* 0040778b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040778cu, 5u, 0x6598afe8ull, 0x0ull);
    {   /* 0040778c CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x407791u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00407791u);
    s3_instruction(c, 0x00407791u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 00407791 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00407794u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00407794 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00407796u, 6u, 0xffffff188d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff18u), (uint32_t)(c->r[1]));  /* 00407796 MOV dword ptr [EBP + -0xe8],ECX */
    s3_instruction(c, 0x0040779cu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 0040779c MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0040779fu, 6u, 0xffffff1c8d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff1cu), (uint32_t)(c->r[1]));  /* 0040779f MOV dword ptr [EBP + -0xe4],ECX */
    s3_instruction(c, 0x004077a5u, 3u, 0xc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xcu));  /* 004077a5 MOV ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x004077a8u, 3u, 0x10408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x10u));  /* 004077a8 MOV EAX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x004077abu, 3u, 0xcc483ull, 0x0ull);
    {   /* 004077ab ADD ESP,0xc */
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
    s3_instruction(c, 0x004077aeu, 6u, 0xffffff248d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff24u), (uint32_t)(c->r[1]));  /* 004077ae MOV dword ptr [EBP + -0xdc],ECX */
    s3_instruction(c, 0x004077b4u, 6u, 0xffffff288589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff28u), (uint32_t)(c->r[0]));  /* 004077b4 MOV dword ptr [EBP + -0xd8],EAX */
    s3_instruction(c, 0x004077bau, 5u, 0xcde9ull, 0x0ull);
    goto L_0040788c;  /* 004077ba JMP 0x40788c */
L_004077bf: ;
    s3_instruction(c, 0x004077bfu, 3u, 0x1475ffull, 0x0ull);
    {   /* 004077bf PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004077c2u, 6u, 0xffffff18858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff18u);  /* 004077c2 LEA EAX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x004077c8u, 1u, 0x50ull, 0x0ull);
    {   /* 004077c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004077c9u, 5u, 0x659432e8ull, 0x0ull);
    {   /* 004077c9 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x4077ceu);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x004077ceu);
    s3_instruction(c, 0x004077ceu, 3u, 0xcc483ull, 0x0ull);
    {   /* 004077ce ADD ESP,0xc */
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
    s3_instruction(c, 0x004077d1u, 2u, 0xff33ull, 0x0ull);
    {   /* 004077d1 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004077d3u, 6u, 0xffffff50bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff50u), (uint32_t)(c->r[7]));  /* 004077d3 MOV dword ptr [EBP + -0xb0],EDI */
    s3_instruction(c, 0x004077d9u, 6u, 0xffffff20bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff20u), (uint32_t)(c->r[7]));  /* 004077d9 MOV dword ptr [EBP + -0xe0],EDI */
    s3_instruction(c, 0x004077dfu, 5u, 0xbd8590b9ull, 0x0ull);
    c->r[1] = 0xbd8590u;  /* 004077df MOV ECX,0xbd8590 */
L_004077e4: ;
    s3_instruction(c, 0x004077e4u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004077e4 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004077e6u, 3u, 0x4c183ull, 0x0ull);
    {   /* 004077e6 ADD ECX,0x4 */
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
    s3_instruction(c, 0x004077e9u, 6u, 0xbd85a0f981ull, 0x0ull);
    {   /* 004077e9 CMP ECX,0xbd85a0 */
        uint32_t a_ = c->r[1], b_ = 0xbd85a0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004077efu, 7u, 0xffffff1885bc89ull, 0x0ull);
    wr32((c->r[5] + c->r[0] * 4u + 0xffffff18u), (uint32_t)(c->r[7]));  /* 004077ef MOV dword ptr [EBP + EAX*0x4 + -0xe8],EDI */
    s3_instruction(c, 0x004077f6u, 2u, 0xec7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_004077e4; }  /* 004077f6 JL 0x4077e4 */
    s3_instruction(c, 0x004077f8u, 6u, 0xffffff2c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff2cu));  /* 004077f8 MOV ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x004077feu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 004077fe MOV EAX,ECX */
    s3_instruction(c, 0x00407800u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00407800 CDQ */
    s3_instruction(c, 0x00407801u, 2u, 0xf38bull, 0x0ull);
    c->r[6] = c->r[3];  /* 00407801 MOV ESI,EBX */
    s3_instruction(c, 0x00407803u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x407803u);  /* 00407803 IDIV ESI */
    s3_instruction(c, 0x00407805u, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 00407805 MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00407808u, 3u, 0x69f883ull, 0x0ull);
    {   /* 00407808 CMP EAX,0x69 */
        uint32_t a_ = c->r[0], b_ = 0x69u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040780bu, 2u, 0x3975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00407846; }  /* 0040780b JNE 0x407846 */
    s3_instruction(c, 0x0040780du, 6u, 0xffffff30bd39ull, 0x0ull);
    {   /* 0040780d CMP dword ptr [EBP + -0xd0],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffff30u);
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
    s3_instruction(c, 0x00407813u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00407846; }  /* 00407813 JE 0x407846 */
    s3_instruction(c, 0x00407815u, 1u, 0x51ull, 0x0ull);
    {   /* 00407815 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00407816u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 00407816 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x0040781cu, 5u, 0x1cd20ae8ull, 0x0ull);
    {   /* 0040781c CALL 0x5d4a2b */
        c->r[4] -= 4; wr32(c->r[4], 0x407821u);
        recomp_call(c, 0x5d4a2bu);
    }
    s3_verify_return(c, 0x00407821u);
    s3_instruction(c, 0x00407821u, 2u, 0xc085ull, 0x0ull);
    {   /* 00407821 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00407823u, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040783a; }  /* 00407823 JNE 0x40783a */
    s3_instruction(c, 0x00407825u, 6u, 0xffffff30b5ffull, 0x0ull);
    {   /* 00407825 PUSH dword ptr [EBP + -0xd0] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040782bu, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 0040782b MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00407831u, 5u, 0x1cd1f5e8ull, 0x0ull);
    {   /* 00407831 CALL 0x5d4a2b */
        c->r[4] -= 4; wr32(c->r[4], 0x407836u);
        recomp_call(c, 0x5d4a2bu);
    }
    s3_verify_return(c, 0x00407836u);
    s3_instruction(c, 0x00407836u, 2u, 0xc085ull, 0x0ull);
    {   /* 00407836 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00407838u, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040784a; }  /* 00407838 JNE 0x40784a */
L_0040783a: ;
    s3_instruction(c, 0x0040783au, 6u, 0xffffff2c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff2cu));  /* 0040783a MOV ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00407840u, 6u, 0xffffff30bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff30u), (uint32_t)(c->r[7]));  /* 00407840 MOV dword ptr [EBP + -0xd0],EDI */
L_00407846: ;
    s3_instruction(c, 0x00407846u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00407846 CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00407848u, 2u, 0x1875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00407862; }  /* 00407848 JNE 0x407862 */
L_0040784a: ;
    s3_instruction(c, 0x0040784au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0040784a MOV ECX,ESI */
    s3_instruction(c, 0x0040784cu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0040784c NEG ECX */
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
    s3_instruction(c, 0x0040784eu, 2u, 0xc91bull, 0x0ull);
    {   /* 0040784e SBB ECX,ECX */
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
    s3_instruction(c, 0x00407850u, 6u, 0x3f2e181ull, 0x0ull);
    {   /* 00407850 AND ECX,0x3f2 */
        uint32_t r_ = (c->r[1] & 0x3f2u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00407856u, 6u, 0xfdea4c181ull, 0x0ull);
    {   /* 00407856 ADD ECX,0xfdea4 */
        uint32_t a_ = c->r[1], b_ = 0xfdea4u;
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
    s3_instruction(c, 0x0040785cu, 6u, 0xffffff2c8d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff2cu), (uint32_t)(c->r[1]));  /* 0040785c MOV dword ptr [EBP + -0xd4],ECX */
L_00407862: ;
    s3_instruction(c, 0x00407862u, 6u, 0xffffff30bd39ull, 0x0ull);
    {   /* 00407862 CMP dword ptr [EBP + -0xd0],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffff30u);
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
    s3_instruction(c, 0x00407868u, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040788c; }  /* 00407868 JNE 0x40788c */
    s3_instruction(c, 0x0040786au, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0040786a MOV EAX,ECX */
    s3_instruction(c, 0x0040786cu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0040786c CDQ */
    s3_instruction(c, 0x0040786du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0040786d MOV ECX,EBX */
    s3_instruction(c, 0x0040786fu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x40786fu);  /* 0040786f IDIV ECX */
    s3_instruction(c, 0x00407871u, 3u, 0x69f883ull, 0x0ull);
    {   /* 00407871 CMP EAX,0x69 */
        uint32_t a_ = c->r[0], b_ = 0x69u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00407874u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040788c; }  /* 00407874 JE 0x40788c */
    s3_instruction(c, 0x00407876u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00407876 NEG ESI */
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
    s3_instruction(c, 0x00407878u, 2u, 0xf61bull, 0x0ull);
    {   /* 00407878 SBB ESI,ESI */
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
    s3_instruction(c, 0x0040787au, 6u, 0x3f5e681ull, 0x0ull);
    {   /* 0040787a AND ESI,0x3f5 */
        uint32_t r_ = (c->r[6] & 0x3f5u) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00407880u, 6u, 0x102cbac681ull, 0x0ull);
    {   /* 00407880 ADD ESI,0x102cba */
        uint32_t a_ = c->r[6], b_ = 0x102cbau;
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
    s3_instruction(c, 0x00407886u, 6u, 0xffffff30b589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff30u), (uint32_t)(c->r[6]));  /* 00407886 MOV dword ptr [EBP + -0xd0],ESI */
L_0040788c: ;
    s3_instruction(c, 0x0040788cu, 10u, 0x4acaffffff1cbd81ull, 0xfull);
    {   /* 0040788c CMP dword ptr [EBP + -0xe4],0xf4aca */
        uint32_t ad_ = (c->r[5] + 0xffffff1cu);
        uint32_t a_ = rd32(ad_), b_ = 0xf4acau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00407896u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040789e; }  /* 00407896 JNE 0x40789e */
    s3_instruction(c, 0x00407898u, 6u, 0xffffff1cbd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff1cu), (uint32_t)(c->r[7]));  /* 00407898 MOV dword ptr [EBP + -0xe4],EDI */
L_0040789e: ;
    s3_instruction(c, 0x0040789eu, 10u, 0xbf58ffffff28bd81ull, 0xfull);
    {   /* 0040789e CMP dword ptr [EBP + -0xd8],0xfbf58 */
        uint32_t ad_ = (c->r[5] + 0xffffff28u);
        uint32_t a_ = rd32(ad_), b_ = 0xfbf58u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004078a8u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004078b0; }  /* 004078a8 JNE 0x4078b0 */
    s3_instruction(c, 0x004078aau, 6u, 0xffffff28bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff28u), (uint32_t)(c->r[7]));  /* 004078aa MOV dword ptr [EBP + -0xd8],EDI */
L_004078b0: ;
    s3_instruction(c, 0x004078b0u, 10u, 0x987fffffff24bd81ull, 0xfull);
    {   /* 004078b0 CMP dword ptr [EBP + -0xdc],0xf987f */
        uint32_t ad_ = (c->r[5] + 0xffffff24u);
        uint32_t a_ = rd32(ad_), b_ = 0xf987fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004078bau, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004078c2; }  /* 004078ba JNE 0x4078c2 */
    s3_instruction(c, 0x004078bcu, 6u, 0xffffff24bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff24u), (uint32_t)(c->r[7]));  /* 004078bc MOV dword ptr [EBP + -0xdc],EDI */
L_004078c2: ;
    s3_instruction(c, 0x004078c2u, 10u, 0x5c19ffffff34bd81ull, 0x10ull);
    {   /* 004078c2 CMP dword ptr [EBP + -0xcc],0x105c19 */
        uint32_t ad_ = (c->r[5] + 0xffffff34u);
        uint32_t a_ = rd32(ad_), b_ = 0x105c19u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004078ccu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004078d4; }  /* 004078cc JNE 0x4078d4 */
    s3_instruction(c, 0x004078ceu, 6u, 0xffffff34bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff34u), (uint32_t)(c->r[7]));  /* 004078ce MOV dword ptr [EBP + -0xcc],EDI */
L_004078d4: ;
    s3_instruction(c, 0x004078d4u, 10u, 0x82f6ffffff38bd81ull, 0x10ull);
    {   /* 004078d4 CMP dword ptr [EBP + -0xc8],0x1082f6 */
        uint32_t ad_ = (c->r[5] + 0xffffff38u);
        uint32_t a_ = rd32(ad_), b_ = 0x1082f6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004078deu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004078e6; }  /* 004078de JNE 0x4078e6 */
    s3_instruction(c, 0x004078e0u, 6u, 0xffffff38bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff38u), (uint32_t)(c->r[7]));  /* 004078e0 MOV dword ptr [EBP + -0xc8],EDI */
L_004078e6: ;
    s3_instruction(c, 0x004078e6u, 10u, 0xd0d7ffffff3cbd81ull, 0x10ull);
    {   /* 004078e6 CMP dword ptr [EBP + -0xc4],0x10d0d7 */
        uint32_t ad_ = (c->r[5] + 0xffffff3cu);
        uint32_t a_ = rd32(ad_), b_ = 0x10d0d7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004078f0u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004078f8; }  /* 004078f0 JNE 0x4078f8 */
    s3_instruction(c, 0x004078f2u, 6u, 0xffffff3cbd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff3cu), (uint32_t)(c->r[7]));  /* 004078f2 MOV dword ptr [EBP + -0xc4],EDI */
L_004078f8: ;
    s3_instruction(c, 0x004078f8u, 10u, 0xa9e3ffffff40bd81ull, 0x10ull);
    {   /* 004078f8 CMP dword ptr [EBP + -0xc0],0x10a9e3 */
        uint32_t ad_ = (c->r[5] + 0xffffff40u);
        uint32_t a_ = rd32(ad_), b_ = 0x10a9e3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00407902u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040790a; }  /* 00407902 JNE 0x40790a */
    s3_instruction(c, 0x00407904u, 6u, 0xffffff40bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff40u), (uint32_t)(c->r[7]));  /* 00407904 MOV dword ptr [EBP + -0xc0],EDI */
L_0040790a: ;
    s3_instruction(c, 0x0040790au, 3u, 0x20758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x20u));  /* 0040790a MOV ESI,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x0040790du, 6u, 0x19f8d3fe81ull, 0x0ull);
    {   /* 0040790d CMP ESI,0x19f8d3 */
        uint32_t a_ = c->r[6], b_ = 0x19f8d3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00407913u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040791d; }  /* 00407913 JE 0x40791d */
    s3_instruction(c, 0x00407915u, 6u, 0x19f92efe81ull, 0x0ull);
    {   /* 00407915 CMP ESI,0x19f92e */
        uint32_t a_ = c->r[6], b_ = 0x19f92eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040791bu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00407925; }  /* 0040791b JNE 0x407925 */
L_0040791d: ;
    s3_instruction(c, 0x0040791du, 6u, 0xffffff44bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff44u), (uint32_t)(c->r[7]));  /* 0040791d MOV dword ptr [EBP + -0xbc],EDI */
    s3_instruction(c, 0x00407923u, 2u, 0xf633ull, 0x0ull);
    {   /* 00407923 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00407925: ;
    s3_instruction(c, 0x00407925u, 3u, 0x24458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x24u));  /* 00407925 MOV EAX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00407928u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00407928 CDQ */
    s3_instruction(c, 0x00407929u, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x407929u);  /* 00407929 IDIV EBX */
    s3_instruction(c, 0x0040792bu, 5u, 0xbe3dull, 0x0ull);
    {   /* 0040792b CMP EAX,0xbe */
        uint32_t a_ = c->r[0], b_ = 0xbeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00407930u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00407939; }  /* 00407930 JE 0x407939 */
    s3_instruction(c, 0x00407932u, 5u, 0xc13dull, 0x0ull);
    {   /* 00407932 CMP EAX,0xc1 */
        uint32_t a_ = c->r[0], b_ = 0xc1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00407937u, 2u, 0x6875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004079a1; }  /* 00407937 JNE 0x4079a1 */
L_00407939: ;
    s3_instruction(c, 0x00407939u, 6u, 0xffffff40bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff40u), (uint32_t)(c->r[7]));  /* 00407939 MOV dword ptr [EBP + -0xc0],EDI */
    s3_instruction(c, 0x0040793fu, 6u, 0xffffff44bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff44u), (uint32_t)(c->r[7]));  /* 0040793f MOV dword ptr [EBP + -0xbc],EDI */
    s3_instruction(c, 0x00407945u, 3u, 0x147d89ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[7]));  /* 00407945 MOV dword ptr [EBP + 0x14],EDI */
    s3_instruction(c, 0x00407948u, 3u, 0x2875ffull, 0x0ull);
    {   /* 00407948 PUSH dword ptr [EBP + 0x28] */
        uint32_t v_ = rd32((c->r[5] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040794bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0040794b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0040794eu, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 0040794e LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00407951u, 1u, 0x50ull, 0x0ull);
    {   /* 00407951 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00407952u, 6u, 0xffffff18858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff18u);  /* 00407952 LEA EAX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00407958u, 1u, 0x50ull, 0x0ull);
    {   /* 00407958 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00407959u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00407959 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040795cu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0040795c MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0040795fu, 3u, 0x2475ffull, 0x0ull);
    {   /* 0040795f PUSH dword ptr [EBP + 0x24] */
        uint32_t v_ = rd32((c->r[5] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00407962u, 5u, 0xbf57e8ull, 0x0ull);
    {   /* 00407962 CALL 0x4138be */
        c->r[4] -= 4; wr32(c->r[4], 0x407967u);
        CALL_FN(004138be);
    }
    s3_verify_return(c, 0x00407967u);
    s3_instruction(c, 0x00407967u, 3u, 0x1c75ffull, 0x0ull);
    {   /* 00407967 PUSH dword ptr [EBP + 0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040796au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0040796a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0040796du, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 0040796d LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00407970u, 1u, 0x50ull, 0x0ull);
    {   /* 00407970 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00407971u, 6u, 0xffffff18858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff18u);  /* 00407971 LEA EAX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00407977u, 1u, 0x50ull, 0x0ull);
    {   /* 00407977 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00407978u, 5u, 0xac10e8ull, 0x0ull);
    {   /* 00407978 CALL 0x41258d */
        c->r[4] -= 4; wr32(c->r[4], 0x40797du);
        CALL_FN(0041258d);
    }
    s3_verify_return(c, 0x0040797du);
    s3_instruction(c, 0x0040797du, 4u, 0x24087d83ull, 0x0ull);
    {   /* 0040797d CMP dword ptr [EBP + 0x8],0x24 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x24u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00407981u, 2u, 0x256aull, 0x0ull);
    {   /* 00407981 PUSH 0x25 */
        uint32_t v_ = 0x25u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00407983u, 7u, 0x27e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x27u));  /* 00407983 MOV dword ptr [EBP + -0x18],0x27 */
    s3_instruction(c, 0x0040798au, 1u, 0x58ull, 0x0ull);
    {   /* 0040798a POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0040798bu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00407992; }  /* 0040798b JE 0x407992 */
    s3_instruction(c, 0x0040798du, 3u, 0x84539ull, 0x0ull);
    {   /* 0040798d CMP dword ptr [EBP + 0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00407990u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00407995; }  /* 00407990 JNE 0x407995 */
L_00407992: ;
    s3_instruction(c, 0x00407992u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00407992 MOV dword ptr [EBP + -0x18],EAX */
L_00407995: ;
    s3_instruction(c, 0x00407995u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00407995 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00407999u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00407999 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0040799cu, 5u, 0x12b3ae8ull, 0x0ull);
    {   /* 0040799c CALL 0x41a4db */
        c->r[4] -= 4; wr32(c->r[4], 0x4079a1u);
        CALL_FN(0041a4db);
    }
    s3_verify_return(c, 0x004079a1u);
L_004079a1: ;
    s3_instruction(c, 0x004079a1u, 4u, 0x4d087d83ull, 0x0ull);
    {   /* 004079a1 CMP dword ptr [EBP + 0x8],0x4d */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x4du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004079a5u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004079b3; }  /* 004079a5 JNE 0x4079b3 */
    s3_instruction(c, 0x004079a7u, 6u, 0xffffff40bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff40u), (uint32_t)(c->r[7]));  /* 004079a7 MOV dword ptr [EBP + -0xc0],EDI */
    s3_instruction(c, 0x004079adu, 6u, 0xffffff44bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff44u), (uint32_t)(c->r[7]));  /* 004079ad MOV dword ptr [EBP + -0xbc],EDI */
L_004079b3: ;
    s3_instruction(c, 0x004079b3u, 3u, 0x2c7d39ull, 0x0ull);
    {   /* 004079b3 CMP dword ptr [EBP + 0x2c],EDI */
        uint32_t ad_ = (c->r[5] + 0x2cu);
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
    s3_instruction(c, 0x004079b6u, 2u, 0x16aull, 0x0ull);
    {   /* 004079b6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004079b8u, 1u, 0x5aull, 0x0ull);
    {   /* 004079b8 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x004079b9u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004079e0; }  /* 004079b9 JE 0x4079e0 */
    s3_instruction(c, 0x004079bbu, 2u, 0xc033ull, 0x0ull);
    {   /* 004079bb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004079bdu, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 004079bd LEA ECX,dword ptr [EBP + -0xe8] */
L_004079c3: ;
    s3_instruction(c, 0x004079c3u, 2u, 0xc73bull, 0x0ull);
    {   /* 004079c3 CMP EAX,EDI */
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
    s3_instruction(c, 0x004079c5u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_004079d7; }  /* 004079c5 JE 0x4079d7 */
    s3_instruction(c, 0x004079c7u, 2u, 0xc23bull, 0x0ull);
    {   /* 004079c7 CMP EAX,EDX */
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
    s3_instruction(c, 0x004079c9u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004079d7; }  /* 004079c9 JE 0x4079d7 */
    s3_instruction(c, 0x004079cbu, 3u, 0x3f883ull, 0x0ull);
    {   /* 004079cb CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004079ceu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004079d7; }  /* 004079ce JE 0x4079d7 */
    s3_instruction(c, 0x004079d0u, 3u, 0x4f883ull, 0x0ull);
    {   /* 004079d0 CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004079d3u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004079d7; }  /* 004079d3 JE 0x4079d7 */
    s3_instruction(c, 0x004079d5u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 004079d5 MOV dword ptr [ECX],EDI */
L_004079d7: ;
    s3_instruction(c, 0x004079d7u, 1u, 0x40ull, 0x0ull);
    {   /* 004079d7 INC EAX */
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
    s3_instruction(c, 0x004079d8u, 3u, 0x4c183ull, 0x0ull);
    {   /* 004079d8 ADD ECX,0x4 */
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
    s3_instruction(c, 0x004079dbu, 3u, 0x33f883ull, 0x0ull);
    {   /* 004079db CMP EAX,0x33 */
        uint32_t a_ = c->r[0], b_ = 0x33u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004079deu, 2u, 0xe37eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_004079c3; }  /* 004079de JLE 0x4079c3 */
L_004079e0: ;
    s3_instruction(c, 0x004079e0u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 004079e0 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x004079e3u, 3u, 0x2c75ffull, 0x0ull);
    {   /* 004079e3 PUSH dword ptr [EBP + 0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004079e6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004079e6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004079e9u, 1u, 0x56ull, 0x0ull);
    {   /* 004079e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004079eau, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 004079ea LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004079edu, 1u, 0x50ull, 0x0ull);
    {   /* 004079ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004079eeu, 6u, 0xffffff18858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff18u);  /* 004079ee LEA EAX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x004079f4u, 1u, 0x50ull, 0x0ull);
    {   /* 004079f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004079f5u, 3u, 0x1075ffull, 0x0ull);
    {   /* 004079f5 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004079f8u, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 004079f8 MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x004079fbu, 3u, 0xe875ffull, 0x0ull);
    {   /* 004079fb PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004079feu, 5u, 0xad29e8ull, 0x0ull);
    {   /* 004079fe CALL 0x41272c */
        c->r[4] -= 4; wr32(c->r[4], 0x407a03u);
        CALL_FN(0041272c);
    }
    s3_verify_return(c, 0x00407a03u);
    s3_instruction(c, 0x00407a03u, 3u, 0x1875ffull, 0x0ull);
    {   /* 00407a03 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00407a06u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00407a06 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00407a09u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00407a09 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00407a0cu, 1u, 0x50ull, 0x0ull);
    {   /* 00407a0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00407a0du, 6u, 0xffffff18858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff18u);  /* 00407a0d LEA EAX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00407a13u, 1u, 0x50ull, 0x0ull);
    {   /* 00407a13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00407a14u, 5u, 0xa9b9e8ull, 0x0ull);
    {   /* 00407a14 CALL 0x4123d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x407a19u);
        CALL_FN(004123d2);
    }
    s3_verify_return(c, 0x00407a19u);
    s3_instruction(c, 0x00407a19u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00407a19 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00407a1du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00407a1d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00407a20u, 5u, 0x12ab6e8ull, 0x0ull);
    {   /* 00407a20 CALL 0x41a4db */
        c->r[4] -= 4; wr32(c->r[4], 0x407a25u);
        CALL_FN(0041a4db);
    }
    s3_verify_return(c, 0x00407a25u);
    s3_instruction(c, 0x00407a25u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00407a25 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00407a28u, 1u, 0x5full, 0x0ull);
    {   /* 00407a28 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00407a29u, 1u, 0x5eull, 0x0ull);
    {   /* 00407a29 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00407a2au, 1u, 0x5bull, 0x0ull);
    {   /* 00407a2a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00407a2bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00407a2b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00407a32u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00407a32 LEAVE */
    s3_instruction(c, 0x00407a33u, 3u, 0x28c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 44u; recomp_return(c); return;  /* 00407a33 RET 0x28 */
}
static void body_0040b39d(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x40b8f3u: goto L_0040b8f3;
    default: break;
    }
    s3_instruction(c, 0x0040b39du, 5u, 0xa763ffb8ull, 0x0ull);
    c->r[0] = 0xa763ffu;  /* 0040b39d MOV EAX,0xa763ff */
    s3_instruction(c, 0x0040b3a2u, 5u, 0x6557f1e8ull, 0x0ull);
    {   /* 0040b3a2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b3a7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0040b3a7u);
    s3_instruction(c, 0x0040b3a7u, 6u, 0xc8ec81ull, 0x0ull);
    {   /* 0040b3a7 SUB ESP,0xc8 */
        uint32_t a_ = c->r[4], b_ = 0xc8u;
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
    s3_instruction(c, 0x0040b3adu, 1u, 0x53ull, 0x0ull);
    {   /* 0040b3ad PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b3aeu, 1u, 0x56ull, 0x0ull);
    {   /* 0040b3ae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b3afu, 1u, 0x57ull, 0x0ull);
    {   /* 0040b3af PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b3b0u, 2u, 0xff33ull, 0x0ull);
    {   /* 0040b3b0 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040b3b2u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0040b3b2 MOV EBX,ECX */
    s3_instruction(c, 0x0040b3b4u, 3u, 0xc45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0040b3b4 MOV dword ptr [EBP + -0x3c],EBX */
    s3_instruction(c, 0x0040b3b7u, 3u, 0xd07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[7]));  /* 0040b3b7 MOV dword ptr [EBP + -0x30],EDI */
    s3_instruction(c, 0x0040b3bau, 3u, 0xd87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[7]));  /* 0040b3ba MOV dword ptr [EBP + -0x28],EDI */
    s3_instruction(c, 0x0040b3bdu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0040b3bd LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0040b3c0u, 5u, 0xdcd68ull, 0x0ull);
    {   /* 0040b3c0 PUSH 0xdcd */
        uint32_t v_ = 0xdcdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b3c5u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b3c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b3c6u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0040b3c6 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0040b3cdu, 5u, 0x393433e8ull, 0x0ull);
    {   /* 0040b3cd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b3d2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0040b3d2u);
    s3_instruction(c, 0x0040b3d2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040b3d2 MOV ECX,EAX */
    s3_instruction(c, 0x0040b3d4u, 5u, 0xffffae9de8ull, 0x0ull);
    {   /* 0040b3d4 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b3d9u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0040b3d9u);
    s3_instruction(c, 0x0040b3d9u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0040b3d9 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0040b3dbu, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 0040b3db MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0040b3deu, 1u, 0x56ull, 0x0ull);
    {   /* 0040b3de PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b3dfu, 1u, 0x50ull, 0x0ull);
    {   /* 0040b3df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b3e0u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0040b3e0 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0040b3e3u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b3e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b3e4u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0040b3e4 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0040b3e8u, 5u, 0xb434e8ull, 0x0ull);
    {   /* 0040b3e8 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b3edu);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x0040b3edu);
    s3_instruction(c, 0x0040b3edu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0040b3ed MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0040b3f0u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0040b3f0 ADD ESP,0xc */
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
    s3_instruction(c, 0x0040b3f3u, 2u, 0xc73bull, 0x0ull);
    {   /* 0040b3f3 CMP EAX,EDI */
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
    s3_instruction(c, 0x0040b3f5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0040b3f5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0040b3f9u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040b405; }  /* 0040b3f9 JE 0x40b405 */
    s3_instruction(c, 0x0040b3fbu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0040b3fb ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x0040b3feu, 1u, 0x50ull, 0x0ull);
    {   /* 0040b3fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b3ffu, 5u, 0xffff7fa3e8ull, 0x0ull);
    {   /* 0040b3ff CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b404u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0040b404u);
    s3_instruction(c, 0x0040b404u, 1u, 0x59ull, 0x0ull);
    {   /* 0040b404 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0040b405: ;
    s3_instruction(c, 0x0040b405u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0040b405 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0040b408u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0040b408 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0040b40bu, 1u, 0x50ull, 0x0ull);
    {   /* 0040b40b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b40cu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0040b40c LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0040b40fu, 6u, 0x888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x88u);  /* 0040b40f LEA ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x0040b415u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b415 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b416u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0040b416 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0040b41au, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 0040b41a MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x0040b41du, 3u, 0xc04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[1]));  /* 0040b41d MOV dword ptr [EBP + -0x40],ECX */
    s3_instruction(c, 0x0040b420u, 5u, 0xc05fe8ull, 0x0ull);
    {   /* 0040b420 CALL 0x417484 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b425u);
        CALL_FN(00417484);
    }
    s3_verify_return(c, 0x0040b425u);
    s3_instruction(c, 0x0040b425u, 2u, 0xc085ull, 0x0ull);
    {   /* 0040b425 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040b427u, 6u, 0x493850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0040b8c0; }  /* 0040b427 JNE 0x40b8c0 */
    s3_instruction(c, 0x0040b42du, 2u, 0x186aull, 0x0ull);
    {   /* 0040b42d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b42fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0040b42f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0040b434u, 5u, 0xffff7c2ce8ull, 0x0ull);
    {   /* 0040b434 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b439u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0040b439u);
    TAIL_FN2(0040b439); return;
L_0040b8c0: ;
    s3_instruction(c, 0x0040b8c0u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 0040b8c0 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0040b8c3u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0040b8c3 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x40b8c9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040b8c9u);
    s3_instruction(c, 0x0040b8c9u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 0040b8c9 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x0040b8ccu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0040b8cc MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0040b8cfu, 2u, 0xc73bull, 0x0ull);
    {   /* 0040b8cf CMP EAX,EDI */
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
    s3_instruction(c, 0x0040b8d1u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0040b8d1 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0040b8d4u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0040b8d4 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x0040b8d7u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040b8e6; }  /* 0040b8d7 JE 0x40b8e6 */
    s3_instruction(c, 0x0040b8d9u, 3u, 0x4c083ull, 0x0ull);
    {   /* 0040b8d9 ADD EAX,0x4 */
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
    s3_instruction(c, 0x0040b8dcu, 1u, 0x50ull, 0x0ull);
    {   /* 0040b8dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b8ddu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0040b8dd CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x40b8e3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040b8e3u);
    s3_instruction(c, 0x0040b8e3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0040b8e3 MOV EAX,dword ptr [EBP + -0x10] */
L_0040b8e6: ;
    s3_instruction(c, 0x0040b8e6u, 7u, 0x1d045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x1u));  /* 0040b8e6 MOV dword ptr [EBP + -0x30],0x1 */
    s3_instruction(c, 0x0040b8edu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0040b8ed MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0040b8f1u, 2u, 0xc73bull, 0x0ull);
    {   /* 0040b8f1 CMP EAX,EDI */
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
L_0040b8f3: ;
    s3_instruction(c, 0x0040b8f3u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040b901; }  /* 0040b8f3 JE 0x40b901 */
    s3_instruction(c, 0x0040b8f5u, 1u, 0x57ull, 0x0ull);
    {   /* 0040b8f5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b8f6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0040b8f6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0040b8f9u, 5u, 0xa79de8ull, 0x0ull);
    {   /* 0040b8f9 CALL 0x41609b */
        c->r[4] -= 4; wr32(c->r[4], 0x40b8feu);
        CALL_FN(0041609b);
    }
    s3_verify_return(c, 0x0040b8feu);
    s3_instruction(c, 0x0040b8feu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0040b8fe MOV dword ptr [EBP + -0x10],EDI */
L_0040b901: ;
    s3_instruction(c, 0x0040b901u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0040b901 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040b905u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0040b905 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0040b908u, 5u, 0xffff6d51e8ull, 0x0ull);
    {   /* 0040b908 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x40b90du);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0040b90du);
    s3_instruction(c, 0x0040b90du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0040b90d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0040b910u, 1u, 0x5full, 0x0ull);
    {   /* 0040b910 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0040b911u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0040b911 MOV EAX,ESI */
    s3_instruction(c, 0x0040b913u, 1u, 0x5eull, 0x0ull);
    {   /* 0040b913 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040b914u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0040b914 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0040b91bu, 1u, 0x5bull, 0x0ull);
    {   /* 0040b91b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0040b91cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0040b91c LEAVE */
    s3_instruction(c, 0x0040b91du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0040b91d RET 0x8 */
}
void fn_0040b39d(X86 *RECOMP_CTX c) { body_0040b39d(c, 0u); }
void fn_0040b8f3(X86 *RECOMP_CTX c) { body_0040b39d(c, 0x40b8f3u); }
void fn_0040b439(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040b439u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0040b439 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0040b43cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0040b43c CMP EAX,EDI */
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
    s3_instruction(c, 0x0040b43eu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0040b43e MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0040b442u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040b44d; }  /* 0040b442 JE 0x40b44d */
    s3_instruction(c, 0x0040b444u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040b444 MOV ECX,EAX */
    s3_instruction(c, 0x0040b446u, 5u, 0x523e8ull, 0x0ull);
    {   /* 0040b446 CALL 0x40b96e */
        c->r[4] -= 4; wr32(c->r[4], 0x40b44bu);
        CALL_FN(0040b96e);
    }
    s3_verify_return(c, 0x0040b44bu);
    s3_instruction(c, 0x0040b44bu, 2u, 0x2ebull, 0x0ull);
    goto L_0040b44f;  /* 0040b44b JMP 0x40b44f */
L_0040b44d: ;
    s3_instruction(c, 0x0040b44du, 2u, 0xc033ull, 0x0ull);
    {   /* 0040b44d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0040b44f: ;
    s3_instruction(c, 0x0040b44fu, 1u, 0x50ull, 0x0ull);
    {   /* 0040b44f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b450u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0040b450 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0040b453u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0040b453 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0040b457u, 5u, 0x93afe8ull, 0x0ull);
    {   /* 0040b457 CALL 0x41480b */
        c->r[4] -= 4; wr32(c->r[4], 0x40b45cu);
        CALL_FN(0041480b);
    }
    s3_verify_return(c, 0x0040b45cu);
    s3_instruction(c, 0x0040b45cu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0040b45c MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0040b461u, 1u, 0x56ull, 0x0ull);
    {   /* 0040b461 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b462u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 0040b462 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x0040b468u, 5u, 0xffff7b18e8ull, 0x0ull);
    {   /* 0040b468 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b46du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0040b46du);
    s3_instruction(c, 0x0040b46du, 1u, 0x56ull, 0x0ull);
    {   /* 0040b46d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b46eu, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 0040b46e LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x0040b474u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0040b474 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0040b478u, 5u, 0xffff7b08e8ull, 0x0ull);
    {   /* 0040b478 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b47du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0040b47du);
    s3_instruction(c, 0x0040b47du, 1u, 0x57ull, 0x0ull);
    {   /* 0040b47d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b47eu, 1u, 0x57ull, 0x0ull);
    {   /* 0040b47e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b47fu, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0040b47f LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x0040b485u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b485 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b486u, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 0040b486 LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x0040b48cu, 1u, 0x50ull, 0x0ull);
    {   /* 0040b48c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b48du, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0040b48d LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0040b490u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0040b490 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0040b494u, 5u, 0x91f3e8ull, 0x0ull);
    {   /* 0040b494 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x40b499u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0040b499u);
    s3_instruction(c, 0x0040b499u, 1u, 0x51ull, 0x0ull);
    {   /* 0040b499 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b49au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0040b49a MOV ECX,ESP */
    s3_instruction(c, 0x0040b49cu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 0040b49c MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x0040b49fu, 1u, 0x50ull, 0x0ull);
    {   /* 0040b49f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b4a0u, 5u, 0xffff7edde8ull, 0x0ull);
    {   /* 0040b4a0 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b4a5u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0040b4a5u);
    s3_instruction(c, 0x0040b4a5u, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 0040b4a5 LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x0040b4abu, 1u, 0x50ull, 0x0ull);
    {   /* 0040b4ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b4acu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0040b4ac MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0040b4b0u, 5u, 0xffffafbde8ull, 0x0ull);
    {   /* 0040b4b0 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b4b5u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0040b4b5u);
    s3_instruction(c, 0x0040b4b5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040b4b5 MOV ECX,EAX */
    s3_instruction(c, 0x0040b4b7u, 5u, 0xffff71c4e8ull, 0x0ull);
    {   /* 0040b4b7 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b4bcu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0040b4bcu);
    s3_instruction(c, 0x0040b4bcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040b4bc MOV ECX,EAX */
    s3_instruction(c, 0x0040b4beu, 5u, 0xffff85d0e8ull, 0x0ull);
    {   /* 0040b4be CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b4c3u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0040b4c3u);
    s3_instruction(c, 0x0040b4c3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040b4c3 MOV ECX,EAX */
    s3_instruction(c, 0x0040b4c5u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0040b4c5 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0040b4c9u, 5u, 0xffff7de4e8ull, 0x0ull);
    {   /* 0040b4c9 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b4ceu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0040b4ceu);
    s3_instruction(c, 0x0040b4ceu, 2u, 0xc73bull, 0x0ull);
    {   /* 0040b4ce CMP EAX,EDI */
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
    s3_instruction(c, 0x0040b4d0u, 3u, 0xb04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[0]));  /* 0040b4d0 MOV dword ptr [EBP + -0x50],EAX */
    s3_instruction(c, 0x0040b4d3u, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 0040b4d3 MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x0040b4d6u, 5u, 0x80004002beull, 0x0ull);
    c->r[6] = 0x80004002u;  /* 0040b4d6 MOV ESI,0x80004002 */
    s3_instruction(c, 0x0040b4dbu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0040b4f7); return; }  /* 0040b4db JE 0x40b4f7 */
    s3_instruction(c, 0x0040b4ddu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0040b4dd LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0040b4e0u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b4e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b4e1u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0040b4e1 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0040b4e4u, 5u, 0xffff9dc4e8ull, 0x0ull);
    {   /* 0040b4e4 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x40b4e9u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0040b4e9u);
    s3_instruction(c, 0x0040b4e9u, 2u, 0xc73bull, 0x0ull);
    {   /* 0040b4e9 CMP EAX,EDI */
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
    s3_instruction(c, 0x0040b4ebu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(0040b4f7); return; }  /* 0040b4eb JGE 0x40b4f7 */
    s3_instruction(c, 0x0040b4edu, 2u, 0xc63bull, 0x0ull);
    {   /* 0040b4ed CMP EAX,ESI */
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
    s3_instruction(c, 0x0040b4efu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0040b4f7); return; }  /* 0040b4ef JE 0x40b4f7 */
    s3_instruction(c, 0x0040b4f1u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b4f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b4f2u, 5u, 0x6548ede8ull, 0x0ull);
    {   /* 0040b4f2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b4f7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040b4f7u);
    TAIL_FN(0040b4f7); return;
}
void fn_0040b4f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040b4f7u, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 0040b4f7 LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x0040b4fdu, 1u, 0x50ull, 0x0ull);
    {   /* 0040b4fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b4feu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0040b4fe MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0040b502u, 5u, 0xffff7416e8ull, 0x0ull);
    {   /* 0040b502 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x40b507u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0040b507u);
    s3_instruction(c, 0x0040b507u, 2u, 0xc73bull, 0x0ull);
    {   /* 0040b507 CMP EAX,EDI */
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
    s3_instruction(c, 0x0040b509u, 1u, 0x59ull, 0x0ull);
    {   /* 0040b509 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040b50au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040b512; }  /* 0040b50a JGE 0x40b512 */
    s3_instruction(c, 0x0040b50cu, 1u, 0x50ull, 0x0ull);
    {   /* 0040b50c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b50du, 5u, 0x6548d2e8ull, 0x0ull);
    {   /* 0040b50d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b512u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040b512u);
L_0040b512: ;
    s3_instruction(c, 0x0040b512u, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 0040b512 LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x0040b518u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b518 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b519u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0040b519 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0040b51du, 5u, 0xffff73fbe8ull, 0x0ull);
    {   /* 0040b51d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x40b522u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0040b522u);
    s3_instruction(c, 0x0040b522u, 2u, 0xc73bull, 0x0ull);
    {   /* 0040b522 CMP EAX,EDI */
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
    s3_instruction(c, 0x0040b524u, 1u, 0x59ull, 0x0ull);
    {   /* 0040b524 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040b525u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040b52d; }  /* 0040b525 JGE 0x40b52d */
    s3_instruction(c, 0x0040b527u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b527 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b528u, 5u, 0x6548b7e8ull, 0x0ull);
    {   /* 0040b528 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b52du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040b52du);
L_0040b52d: ;
    s3_instruction(c, 0x0040b52du, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0040b52d LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x0040b533u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b533 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b534u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0040b534 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0040b538u, 5u, 0xffff73e0e8ull, 0x0ull);
    {   /* 0040b538 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x40b53du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0040b53du);
    s3_instruction(c, 0x0040b53du, 2u, 0xc73bull, 0x0ull);
    {   /* 0040b53d CMP EAX,EDI */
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
    s3_instruction(c, 0x0040b53fu, 1u, 0x59ull, 0x0ull);
    {   /* 0040b53f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040b540u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040b548; }  /* 0040b540 JGE 0x40b548 */
    s3_instruction(c, 0x0040b542u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b542 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b543u, 5u, 0x65489ce8ull, 0x0ull);
    {   /* 0040b543 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b548u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040b548u);
L_0040b548: ;
    s3_instruction(c, 0x0040b548u, 1u, 0x57ull, 0x0ull);
    {   /* 0040b548 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b549u, 1u, 0x57ull, 0x0ull);
    {   /* 0040b549 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b54au, 1u, 0x51ull, 0x0ull);
    {   /* 0040b54a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b54bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0040b54b MOV EAX,ESP */
    s3_instruction(c, 0x0040b54du, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 0040b54d MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x0040b550u, 5u, 0x3c168ull, 0x0ull);
    {   /* 0040b550 PUSH 0x3c1 */
        uint32_t v_ = 0x3c1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b555u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b555 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b556u, 5u, 0x3932aae8ull, 0x0ull);
    {   /* 0040b556 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b55bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0040b55bu);
    s3_instruction(c, 0x0040b55bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040b55b MOV ECX,EAX */
    s3_instruction(c, 0x0040b55du, 5u, 0xffffad30e8ull, 0x0ull);
    {   /* 0040b55d CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b562u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0040b562u);
    s3_instruction(c, 0x0040b562u, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 0040b562 LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x0040b568u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b568 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b569u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0040b569 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0040b56cu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0040b56c MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0040b570u, 5u, 0xffff70c6e8ull, 0x0ull);
    {   /* 0040b570 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x40b575u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0040b575u);
    s3_instruction(c, 0x0040b575u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040b575 MOV ECX,EAX */
    s3_instruction(c, 0x0040b577u, 5u, 0xffff83b9e8ull, 0x0ull);
    {   /* 0040b577 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b57cu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0040b57cu);
    s3_instruction(c, 0x0040b57cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040b57c MOV ECX,EAX */
    s3_instruction(c, 0x0040b57eu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0040b57e MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0040b582u, 5u, 0xffff7d2be8ull, 0x0ull);
    {   /* 0040b582 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b587u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0040b587u);
    s3_instruction(c, 0x0040b587u, 2u, 0xc73bull, 0x0ull);
    {   /* 0040b587 CMP EAX,EDI */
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
    s3_instruction(c, 0x0040b589u, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 0040b589 MOV dword ptr [EBP + -0x48],EAX */
    s3_instruction(c, 0x0040b58cu, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 0040b58c MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x0040b58fu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040b5ab; }  /* 0040b58f JE 0x40b5ab */
    s3_instruction(c, 0x0040b591u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0040b591 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0040b594u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b594 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b595u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0040b595 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0040b598u, 5u, 0xffff9d10e8ull, 0x0ull);
    {   /* 0040b598 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x40b59du);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0040b59du);
    s3_instruction(c, 0x0040b59du, 2u, 0xc73bull, 0x0ull);
    {   /* 0040b59d CMP EAX,EDI */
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
    s3_instruction(c, 0x0040b59fu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040b5ab; }  /* 0040b59f JGE 0x40b5ab */
    s3_instruction(c, 0x0040b5a1u, 2u, 0xc63bull, 0x0ull);
    {   /* 0040b5a1 CMP EAX,ESI */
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
    s3_instruction(c, 0x0040b5a3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040b5ab; }  /* 0040b5a3 JE 0x40b5ab */
    s3_instruction(c, 0x0040b5a5u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b5a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b5a6u, 5u, 0x654839e8ull, 0x0ull);
    {   /* 0040b5a6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b5abu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040b5abu);
L_0040b5ab: ;
    s3_instruction(c, 0x0040b5abu, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 0040b5ab LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x0040b5b1u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b5b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b5b2u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0040b5b2 MOV byte ptr [EBP + -0x4],0x10 */
    TAIL_FN(0040b5b6); return;
}
static void body_0040b5b6(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x40b66bu: goto L_0040b66b;
    default: break;
    }
    s3_instruction(c, 0x0040b5b6u, 5u, 0xffff7362e8ull, 0x0ull);
    {   /* 0040b5b6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x40b5bbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0040b5bbu);
    s3_instruction(c, 0x0040b5bbu, 2u, 0xc73bull, 0x0ull);
    {   /* 0040b5bb CMP EAX,EDI */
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
    s3_instruction(c, 0x0040b5bdu, 1u, 0x59ull, 0x0ull);
    {   /* 0040b5bd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040b5beu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040b5c6; }  /* 0040b5be JGE 0x40b5c6 */
    s3_instruction(c, 0x0040b5c0u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b5c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b5c1u, 5u, 0x65481ee8ull, 0x0ull);
    {   /* 0040b5c1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b5c6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040b5c6u);
L_0040b5c6: ;
    s3_instruction(c, 0x0040b5c6u, 1u, 0x51ull, 0x0ull);
    {   /* 0040b5c6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b5c7u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0040b5c7 MOV EAX,ESP */
    s3_instruction(c, 0x0040b5c9u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 0040b5c9 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x0040b5ccu, 5u, 0x3c268ull, 0x0ull);
    {   /* 0040b5cc PUSH 0x3c2 */
        uint32_t v_ = 0x3c2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b5d1u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b5d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b5d2u, 5u, 0x39322ee8ull, 0x0ull);
    {   /* 0040b5d2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b5d7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0040b5d7u);
    s3_instruction(c, 0x0040b5d7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040b5d7 MOV ECX,EAX */
    s3_instruction(c, 0x0040b5d9u, 5u, 0xffffacb4e8ull, 0x0ull);
    {   /* 0040b5d9 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b5deu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0040b5deu);
    s3_instruction(c, 0x0040b5deu, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0040b5de LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0040b5e4u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b5e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b5e5u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0040b5e5 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0040b5e8u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0040b5e8 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0040b5ecu, 5u, 0xffff704ae8ull, 0x0ull);
    {   /* 0040b5ec CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x40b5f1u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0040b5f1u);
    s3_instruction(c, 0x0040b5f1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040b5f1 MOV ECX,EAX */
    s3_instruction(c, 0x0040b5f3u, 5u, 0xffff833de8ull, 0x0ull);
    {   /* 0040b5f3 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b5f8u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0040b5f8u);
    s3_instruction(c, 0x0040b5f8u, 8u, 0x8ffffff7cbd8366ull, 0x0ull);
    {   /* 0040b5f8 CMP word ptr [EBP + -0x84],0x8 */
        uint32_t ad_ = (c->r[5] + 0xffffff7cu);
        uint32_t a_ = rd16(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040b600u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0040b600 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0040b604u, 6u, 0x20d850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN2(0040b817); return; }  /* 0040b604 JNE 0x40b817 */
    s3_instruction(c, 0x0040b60au, 3u, 0x8475ffull, 0x0ull);
    {   /* 0040b60a PUSH dword ptr [EBP + -0x7c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff84u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b60du, 5u, 0x655e26e8ull, 0x0ull);
    {   /* 0040b60d CALL 0xa61438 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b612u);
        recomp_call(c, 0xa61438u);
    }
    s3_verify_return(c, 0x0040b612u);
    s3_instruction(c, 0x0040b612u, 1u, 0x59ull, 0x0ull);
    {   /* 0040b612 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040b613u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b613 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b614u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0040b614 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0040b617u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b617 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b618u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0040b618 MOV ECX,EBX */
    s3_instruction(c, 0x0040b61au, 5u, 0xfffffd7ee8ull, 0x0ull);
    {   /* 0040b61a CALL 0x40b39d */
        c->r[4] -= 4; wr32(c->r[4], 0x40b61fu);
        CALL_FN(0040b39d);
    }
    s3_verify_return(c, 0x0040b61fu);
    s3_instruction(c, 0x0040b61fu, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0040b61f LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0040b622u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b622 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b623u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0040b623 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x40b629u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040b629u);
    s3_instruction(c, 0x0040b629u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 0040b629 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0040b62cu, 3u, 0xc7839ull, 0x0ull);
    {   /* 0040b62c CMP dword ptr [EAX + 0xc],EDI */
        uint32_t ad_ = (c->r[0] + 0xcu);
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
    s3_instruction(c, 0x0040b62fu, 3u, 0xc708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xcu);  /* 0040b62f LEA ESI,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x0040b632u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0040b632 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0040b636u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040b642; }  /* 0040b636 JNE 0x40b642 */
    s3_instruction(c, 0x0040b638u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0040b638 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b63du, 5u, 0x6547a2e8ull, 0x0ull);
    {   /* 0040b63d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b642u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040b642u);
L_0040b642: ;
    s3_instruction(c, 0x0040b642u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 0040b642 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x0040b644u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0040b644 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0040b647u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b647 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b648u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0040b648 MOV ECX,ESI */
    s3_instruction(c, 0x0040b64au, 5u, 0xffff83a2e8ull, 0x0ull);
    {   /* 0040b64a CALL 0x4039f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b64fu);
        recomp_call(c, 0x4039f1u);
    }
    s3_verify_return(c, 0x0040b64fu);
    s3_instruction(c, 0x0040b64fu, 1u, 0x50ull, 0x0ull);
    {   /* 0040b64f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b650u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0040b650 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0040b653u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0040b653 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0040b657u, 5u, 0xffff7faae8ull, 0x0ull);
    {   /* 0040b657 CALL 0x403606 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b65cu);
        recomp_call(c, 0x403606u);
    }
    s3_verify_return(c, 0x0040b65cu);
    s3_instruction(c, 0x0040b65cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0040b65c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0040b65fu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0040b65f MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0040b663u, 5u, 0xffff7149e8ull, 0x0ull);
    {   /* 0040b663 CALL 0x4027b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b668u);
        recomp_call(c, 0x4027b1u);
    }
    s3_verify_return(c, 0x0040b668u);
    s3_instruction(c, 0x0040b668u, 3u, 0xac7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[7]));  /* 0040b668 MOV dword ptr [EBP + -0x54],EDI */
L_0040b66b: ;
    s3_instruction(c, 0x0040b66bu, 3u, 0xd47d39ull, 0x0ull);
    {   /* 0040b66b CMP dword ptr [EBP + -0x2c],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x0040b66eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN2(0040b67a); return; }  /* 0040b66e JNE 0x40b67a */
    s3_instruction(c, 0x0040b670u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0040b670 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN2(0040b675); return;
}
void fn_0040b5b6(X86 *RECOMP_CTX c) { body_0040b5b6(c, 0u); }
void fn_0040b66b(X86 *RECOMP_CTX c) { body_0040b5b6(c, 0x40b66bu); }
static void body_0040b675(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x40b67au: goto L_0040b67a;
    default: break;
    }
    s3_instruction(c, 0x0040b675u, 5u, 0x65476ae8ull, 0x0ull);
    {   /* 0040b675 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b67au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040b67au);
L_0040b67a: ;
    s3_instruction(c, 0x0040b67au, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0040b67a MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0040b67du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0040b67d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0040b67fu, 3u, 0xac558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffacu);  /* 0040b67f LEA EDX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0040b682u, 1u, 0x52ull, 0x0ull);
    {   /* 0040b682 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b683u, 3u, 0x8c558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff8cu);  /* 0040b683 LEA EDX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0040b686u, 1u, 0x52ull, 0x0ull);
    {   /* 0040b686 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b687u, 2u, 0x16aull, 0x0ull);
    {   /* 0040b687 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b689u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b689 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b68au, 3u, 0xc51ffull, 0x0ull);
    {   /* 0040b68a CALL dword ptr [ECX + 0xc] */
        uint32_t t_ = rd32((c->r[1] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x40b68du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040b68du);
    s3_instruction(c, 0x0040b68du, 2u, 0xc085ull, 0x0ull);
    {   /* 0040b68d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040b68fu, 6u, 0x147850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN2(0040b7dc); return; }  /* 0040b68f JNE 0x40b7dc */
    s3_instruction(c, 0x0040b695u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0040b695 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0040b698u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b698 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b699u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0040b699 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0040b69cu, 1u, 0x50ull, 0x0ull);
    {   /* 0040b69c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b69du, 5u, 0xffffadd6e8ull, 0x0ull);
    {   /* 0040b69d CALL 0x406478 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b6a2u);
        recomp_call(c, 0x406478u);
    }
    s3_verify_return(c, 0x0040b6a2u);
    s3_instruction(c, 0x0040b6a2u, 3u, 0x4c483ull, 0x0ull);
    {   /* 0040b6a2 ADD ESP,0x4 */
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
    s3_instruction(c, 0x0040b6a5u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0040b6a5 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0040b6a8u, 3u, 0xbc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[4]));  /* 0040b6a8 MOV dword ptr [EBP + -0x44],ESP */
    s3_instruction(c, 0x0040b6abu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0040b6ab MOV ECX,ESP */
    s3_instruction(c, 0x0040b6adu, 1u, 0x50ull, 0x0ull);
    {   /* 0040b6ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b6aeu, 5u, 0xffffe7bde8ull, 0x0ull);
    {   /* 0040b6ae CALL 0x409e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b6b3u);
        recomp_call(c, 0x409e70u);
    }
    s3_verify_return(c, 0x0040b6b3u);
    s3_instruction(c, 0x0040b6b3u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0040b6b3 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0040b6b6u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b6b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b6b7u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0040b6b7 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0040b6bau, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0040b6ba MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0040b6beu, 5u, 0x9144e8ull, 0x0ull);
    {   /* 0040b6be CALL 0x414807 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b6c3u);
        CALL_FN(00414807);
    }
    s3_verify_return(c, 0x0040b6c3u);
    s3_instruction(c, 0x0040b6c3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040b6c3 MOV ECX,EAX */
    s3_instruction(c, 0x0040b6c5u, 3u, 0xcc183ull, 0x0ull);
    {   /* 0040b6c5 ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0040b6c8u, 5u, 0xffff6f6ee8ull, 0x0ull);
    {   /* 0040b6c8 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x40b6cdu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0040b6cdu);
    s3_instruction(c, 0x0040b6cdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040b6cd MOV ECX,EAX */
    s3_instruction(c, 0x0040b6cfu, 5u, 0xffff8261e8ull, 0x0ull);
    {   /* 0040b6cf CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b6d4u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0040b6d4u);
    s3_instruction(c, 0x0040b6d4u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0040b6d4 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0040b6d7u, 5u, 0x3c168ull, 0x0ull);
    {   /* 0040b6d7 PUSH 0x3c1 */
        uint32_t v_ = 0x3c1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b6dcu, 1u, 0x50ull, 0x0ull);
    {   /* 0040b6dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b6ddu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0040b6dd MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0040b6e1u, 5u, 0x39311fe8ull, 0x0ull);
    {   /* 0040b6e1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b6e6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0040b6e6u);
    s3_instruction(c, 0x0040b6e6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040b6e6 MOV ECX,EAX */
    s3_instruction(c, 0x0040b6e8u, 5u, 0xffffaba5e8ull, 0x0ull);
    {   /* 0040b6e8 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b6edu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0040b6edu);
    s3_instruction(c, 0x0040b6edu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0040b6ed MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0040b6efu, 2u, 0xc73bull, 0x0ull);
    {   /* 0040b6ef CMP EAX,EDI */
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
    s3_instruction(c, 0x0040b6f1u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040b6f7; }  /* 0040b6f1 JE 0x40b6f7 */
    s3_instruction(c, 0x0040b6f3u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0040b6f3 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0040b6f5u, 2u, 0x2ebull, 0x0ull);
    goto L_0040b6f9;  /* 0040b6f5 JMP 0x40b6f9 */
L_0040b6f7: ;
    s3_instruction(c, 0x0040b6f7u, 2u, 0xc033ull, 0x0ull);
    {   /* 0040b6f7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0040b6f9: ;
    s3_instruction(c, 0x0040b6f9u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 0040b6f9 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0040b6fcu, 2u, 0xcf3bull, 0x0ull);
    {   /* 0040b6fc CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040b6feu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040b704; }  /* 0040b6fe JE 0x40b704 */
    s3_instruction(c, 0x0040b700u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 0040b700 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x0040b702u, 2u, 0x2ebull, 0x0ull);
    goto L_0040b706;  /* 0040b702 JMP 0x40b706 */
L_0040b704: ;
    s3_instruction(c, 0x0040b704u, 2u, 0xc933ull, 0x0ull);
    {   /* 0040b704 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0040b706: ;
    s3_instruction(c, 0x0040b706u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b706 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b707u, 1u, 0x51ull, 0x0ull);
    {   /* 0040b707 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b708u, 5u, 0x6584c0e8ull, 0x0ull);
    {   /* 0040b708 CALL 0xa63bcd */
        c->r[4] -= 4; wr32(c->r[4], 0x40b70du);
        recomp_call(c, 0xa63bcdu);
    }
    s3_verify_return(c, 0x0040b70du);
    s3_instruction(c, 0x0040b70du, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0040b70d MOV EBX,EAX */
    s3_instruction(c, 0x0040b70fu, 1u, 0x59ull, 0x0ull);
    {   /* 0040b70f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040b710u, 2u, 0xdbf7ull, 0x0ull);
    {   /* 0040b710 NEG EBX */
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
    s3_instruction(c, 0x0040b712u, 1u, 0x59ull, 0x0ull);
    {   /* 0040b712 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040b713u, 2u, 0xdb1aull, 0x0ull);
    {   /* 0040b713 SBB BL,BL */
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
    s3_instruction(c, 0x0040b715u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0040b715 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0040b718u, 2u, 0xc3feull, 0x0ull);
    {   /* 0040b718 INC BL */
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
    s3_instruction(c, 0x0040b71au, 5u, 0xffff767be8ull, 0x0ull);
    {   /* 0040b71a CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x40b71fu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x0040b71fu);
    s3_instruction(c, 0x0040b71fu, 2u, 0xdb84ull, 0x0ull);
    {   /* 0040b71f TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040b721u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(0040b74c); return; }  /* 0040b721 JE 0x40b74c */
    s3_instruction(c, 0x0040b723u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0040b723 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0040b726u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b726 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b727u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0040b727 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0040b72bu, 5u, 0xffff71ede8ull, 0x0ull);
    {   /* 0040b72b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x40b730u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0040b730u);
    s3_instruction(c, 0x0040b730u, 2u, 0xc73bull, 0x0ull);
    {   /* 0040b730 CMP EAX,EDI */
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
    s3_instruction(c, 0x0040b732u, 1u, 0x59ull, 0x0ull);
    {   /* 0040b732 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040b733u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN2(0040b73b); return; }  /* 0040b733 JGE 0x40b73b */
    TAIL_FN2(0040b735); return;
}
void fn_0040b675(X86 *RECOMP_CTX c) { body_0040b675(c, 0u); }
void fn_0040b67a(X86 *RECOMP_CTX c) { body_0040b675(c, 0x40b67au); }
static void body_0040b735(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x40b73bu: goto L_0040b73b;
    default: break;
    }
    s3_instruction(c, 0x0040b735u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b735 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b736u, 5u, 0x6546a9e8ull, 0x0ull);
    {   /* 0040b736 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b73bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040b73bu);
L_0040b73b: ;
    s3_instruction(c, 0x0040b73bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0040b73b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0040b73eu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0040b73e MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0040b742u, 5u, 0xffff7653e8ull, 0x0ull);
    {   /* 0040b742 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x40b747u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x0040b747u);
    s3_instruction(c, 0x0040b747u, 5u, 0xffffff1fe9ull, 0x0ull);
    TAIL_FN2(0040b66b); return;  /* 0040b747 JMP 0x40b66b */
}
void fn_0040b735(X86 *RECOMP_CTX c) { body_0040b735(c, 0u); }
void fn_0040b73b(X86 *RECOMP_CTX c) { body_0040b735(c, 0x40b73bu); }
void fn_0040b74c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040b74cu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0040b74c PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b751u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 0040b751 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x0040b757u, 5u, 0xffff7829e8ull, 0x0ull);
    {   /* 0040b757 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b75cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0040b75cu);
    s3_instruction(c, 0x0040b75cu, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 0040b75c LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x0040b762u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b762 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b763u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0040b763 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0040b766u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b766 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b767u, 1u, 0x51ull, 0x0ull);
    {   /* 0040b767 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b768u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0040b768 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0040b76bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0040b76b MOV ECX,ESP */
    s3_instruction(c, 0x0040b76du, 3u, 0xbc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[4]));  /* 0040b76d MOV dword ptr [EBP + -0x44],ESP */
    s3_instruction(c, 0x0040b770u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b770 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b771u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0040b771 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0040b775u, 5u, 0xffff9a96e8ull, 0x0ull);
    {   /* 0040b775 CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b77au);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x0040b77au);
    s3_instruction(c, 0x0040b77au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0040b77a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0040b77du, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0040b77d MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0040b781u, 5u, 0xffff6eb5e8ull, 0x0ull);
    {   /* 0040b781 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x40b786u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0040b786u);
    s3_instruction(c, 0x0040b786u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040b786 MOV ECX,EAX */
    s3_instruction(c, 0x0040b788u, 5u, 0xffff8296e8ull, 0x0ull);
    {   /* 0040b788 CALL 0x403a23 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b78du);
        recomp_call(c, 0x403a23u);
    }
    s3_verify_return(c, 0x0040b78du);
    s3_instruction(c, 0x0040b78du, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 0040b78d LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x0040b793u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b793 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b794u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0040b794 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0040b798u, 5u, 0xffff7180e8ull, 0x0ull);
    {   /* 0040b798 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x40b79du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0040b79du);
    s3_instruction(c, 0x0040b79du, 2u, 0xc73bull, 0x0ull);
    {   /* 0040b79d CMP EAX,EDI */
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
    s3_instruction(c, 0x0040b79fu, 1u, 0x59ull, 0x0ull);
    {   /* 0040b79f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040b7a0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040b7a8; }  /* 0040b7a0 JGE 0x40b7a8 */
    s3_instruction(c, 0x0040b7a2u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b7a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b7a3u, 5u, 0x65463ce8ull, 0x0ull);
    {   /* 0040b7a3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b7a8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040b7a8u);
L_0040b7a8: ;
    s3_instruction(c, 0x0040b7a8u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0040b7a8 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0040b7abu, 1u, 0x50ull, 0x0ull);
    {   /* 0040b7ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b7acu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0040b7ac MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0040b7b0u, 5u, 0xffff7168e8ull, 0x0ull);
    {   /* 0040b7b0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x40b7b5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0040b7b5u);
    s3_instruction(c, 0x0040b7b5u, 2u, 0xc73bull, 0x0ull);
    {   /* 0040b7b5 CMP EAX,EDI */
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
    s3_instruction(c, 0x0040b7b7u, 1u, 0x59ull, 0x0ull);
    {   /* 0040b7b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040b7b8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040b7c0; }  /* 0040b7b8 JGE 0x40b7c0 */
    s3_instruction(c, 0x0040b7bau, 1u, 0x50ull, 0x0ull);
    {   /* 0040b7ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b7bbu, 5u, 0x654624e8ull, 0x0ull);
    {   /* 0040b7bb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b7c0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040b7c0u);
L_0040b7c0: ;
    s3_instruction(c, 0x0040b7c0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 0040b7c0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0040b7c3u, 2u, 0xcf3bull, 0x0ull);
    {   /* 0040b7c3 CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040b7c5u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0040b7c5 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0040b7c9u, 6u, 0xfffffe9c840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0040b66b); return; }  /* 0040b7c9 JE 0x40b66b */
    s3_instruction(c, 0x0040b7cfu, 5u, 0xffff76d1e8ull, 0x0ull);
    {   /* 0040b7cf CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b7d4u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0040b7d4u);
    s3_instruction(c, 0x0040b7d4u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 0040b7d4 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x0040b7d7u, 5u, 0xfffffe8fe9ull, 0x0ull);
    TAIL_FN(0040b66b); return;  /* 0040b7d7 JMP 0x40b66b */
}
void fn_0040b7dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040b7dcu, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0040b7dc MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0040b7dfu, 2u, 0xc73bull, 0x0ull);
    {   /* 0040b7df CMP EAX,EDI */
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
    s3_instruction(c, 0x0040b7e1u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0040b7e1 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0040b7e5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040b7ed; }  /* 0040b7e5 JE 0x40b7ed */
    s3_instruction(c, 0x0040b7e7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0040b7e7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0040b7e9u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b7e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b7eau, 3u, 0x851ffull, 0x0ull);
    {   /* 0040b7ea CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x40b7edu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040b7edu);
L_0040b7ed: ;
    s3_instruction(c, 0x0040b7edu, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0040b7ed LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0040b7f0u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b7f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b7f1u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0040b7f1 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0040b7f5u, 5u, 0xffff7123e8ull, 0x0ull);
    {   /* 0040b7f5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x40b7fau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0040b7fau);
    s3_instruction(c, 0x0040b7fau, 2u, 0xc73bull, 0x0ull);
    {   /* 0040b7fa CMP EAX,EDI */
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
    s3_instruction(c, 0x0040b7fcu, 1u, 0x59ull, 0x0ull);
    {   /* 0040b7fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040b7fdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040b805; }  /* 0040b7fd JGE 0x40b805 */
    s3_instruction(c, 0x0040b7ffu, 1u, 0x50ull, 0x0ull);
    {   /* 0040b7ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b800u, 5u, 0x6545dfe8ull, 0x0ull);
    {   /* 0040b800 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b805u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040b805u);
L_0040b805: ;
    s3_instruction(c, 0x0040b805u, 3u, 0xcc7d39ull, 0x0ull);
    {   /* 0040b805 CMP dword ptr [EBP + -0x34],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    s3_instruction(c, 0x0040b808u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0040b808 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0040b80cu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0040b817); return; }  /* 0040b80c JE 0x40b817 */
    s3_instruction(c, 0x0040b80eu, 1u, 0x57ull, 0x0ull);
    {   /* 0040b80e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b80fu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0040b80f LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0040b812u, 5u, 0xa884e8ull, 0x0ull);
    {   /* 0040b812 CALL 0x41609b */
        c->r[4] -= 4; wr32(c->r[4], 0x40b817u);
        CALL_FN(0041609b);
    }
    s3_verify_return(c, 0x0040b817u);
    TAIL_FN(0040b817); return;
}
void fn_0040b817(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040b817u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0040b817 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0040b81au, 3u, 0xe075ffull, 0x0ull);
    {   /* 0040b81a PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b81du, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 0040b81d LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x0040b820u, 5u, 0xffff6f99e8ull, 0x0ull);
    {   /* 0040b820 CALL 0x4027be */
        c->r[4] -= 4; wr32(c->r[4], 0x40b825u);
        recomp_call(c, 0x4027beu);
    }
    s3_verify_return(c, 0x0040b825u);
    s3_instruction(c, 0x0040b825u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0040b825 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0040b828u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b828 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b829u, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 0040b829 MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0040b82cu, 3u, 0x74488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x74u);  /* 0040b82c LEA ECX,dword ptr [EAX + 0x74] */
    s3_instruction(c, 0x0040b82fu, 5u, 0x8f99e8ull, 0x0ull);
    {   /* 0040b82f CALL 0x4147cd */
        c->r[4] -= 4; wr32(c->r[4], 0x40b834u);
        CALL_FN(004147cd);
    }
    s3_verify_return(c, 0x0040b834u);
    s3_instruction(c, 0x0040b834u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0040b834 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0040b837u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 0040b837 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0040b83au, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 0040b83a MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0040b83du, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0040b83d MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x0040b840u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0040b840 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0040b843u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b843 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b844u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0040b844 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0040b847u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b847 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b848u, 5u, 0xbc8be8ull, 0x0ull);
    {   /* 0040b848 CALL 0x4174d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b84du);
        CALL_FN(004174d8);
    }
    s3_verify_return(c, 0x0040b84du);
    s3_instruction(c, 0x0040b84du, 3u, 0x144689ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 0040b84d MOV dword ptr [ESI + 0x14],EAX */
    s3_instruction(c, 0x0040b850u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 0040b850 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0040b853u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0040b853 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x40b859u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040b859u);
    s3_instruction(c, 0x0040b859u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 0040b859 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x0040b85cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0040b85c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0040b85fu, 2u, 0xc73bull, 0x0ull);
    {   /* 0040b85f CMP EAX,EDI */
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
    s3_instruction(c, 0x0040b861u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0040b861 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0040b864u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0040b864 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x0040b867u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040b873; }  /* 0040b867 JE 0x40b873 */
    s3_instruction(c, 0x0040b869u, 3u, 0x4c083ull, 0x0ull);
    {   /* 0040b869 ADD EAX,0x4 */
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
    s3_instruction(c, 0x0040b86cu, 1u, 0x50ull, 0x0ull);
    {   /* 0040b86c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b86du, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0040b86d CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x40b873u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040b873u);
L_0040b873: ;
    s3_instruction(c, 0x0040b873u, 7u, 0x1d045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x1u));  /* 0040b873 MOV dword ptr [EBP + -0x30],0x1 */
    s3_instruction(c, 0x0040b87au, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0040b87a LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0040b880u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b880 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b881u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0040b881 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0040b885u, 5u, 0xffff7093e8ull, 0x0ull);
    {   /* 0040b885 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x40b88au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0040b88au);
    s3_instruction(c, 0x0040b88au, 2u, 0xc73bull, 0x0ull);
    {   /* 0040b88a CMP EAX,EDI */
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
    s3_instruction(c, 0x0040b88cu, 1u, 0x59ull, 0x0ull);
    {   /* 0040b88c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040b88du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040b895; }  /* 0040b88d JGE 0x40b895 */
    s3_instruction(c, 0x0040b88fu, 1u, 0x50ull, 0x0ull);
    {   /* 0040b88f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b890u, 5u, 0x65454fe8ull, 0x0ull);
    {   /* 0040b890 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b895u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040b895u);
L_0040b895: ;
    s3_instruction(c, 0x0040b895u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0040b895 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0040b898u, 2u, 0xc73bull, 0x0ull);
    {   /* 0040b898 CMP EAX,EDI */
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
    s3_instruction(c, 0x0040b89au, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0040b89a MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0040b89eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040b8a6; }  /* 0040b89e JE 0x40b8a6 */
    s3_instruction(c, 0x0040b8a0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0040b8a0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0040b8a2u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b8a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b8a3u, 3u, 0x851ffull, 0x0ull);
    {   /* 0040b8a3 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x40b8a6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040b8a6u);
L_0040b8a6: ;
    s3_instruction(c, 0x0040b8a6u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0040b8a6 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0040b8a9u, 2u, 0xc73bull, 0x0ull);
    {   /* 0040b8a9 CMP EAX,EDI */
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
    s3_instruction(c, 0x0040b8abu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0040b8ab MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0040b8afu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040b8b7; }  /* 0040b8af JE 0x40b8b7 */
    s3_instruction(c, 0x0040b8b1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0040b8b1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0040b8b3u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b8b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b8b4u, 3u, 0x851ffull, 0x0ull);
    {   /* 0040b8b4 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x40b8b7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040b8b7u);
L_0040b8b7: ;
    s3_instruction(c, 0x0040b8b7u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 0040b8b7 CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0040b8bau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0040b8ba MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0040b8beu, 2u, 0x33ebull, 0x0ull);
    TAIL_FN(0040b8f3); return;  /* 0040b8be JMP 0x40b8f3 */
}
void fn_0040b96e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040b96eu, 1u, 0x56ull, 0x0ull);
    {   /* 0040b96e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b96fu, 2u, 0xc6aull, 0x0ull);
    {   /* 0040b96f PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b971u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040b971 MOV ESI,ECX */
    s3_instruction(c, 0x0040b973u, 2u, 0x6aull, 0x0ull);
    {   /* 0040b973 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b975u, 1u, 0x56ull, 0x0ull);
    {   /* 0040b975 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b976u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0040b976 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0040b97cu, 5u, 0x6556bfe8ull, 0x0ull);
    {   /* 0040b97c CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b981u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0040b981u);
    s3_instruction(c, 0x0040b981u, 4u, 0xc6683ull, 0x0ull);
    {   /* 0040b981 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040b985u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0040b985 ADD ESP,0xc */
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
    s3_instruction(c, 0x0040b988u, 6u, 0xaf069806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0698u));  /* 0040b988 MOV dword ptr [ESI],0xaf0698 */
    s3_instruction(c, 0x0040b98eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0040b98e MOV EAX,ESI */
    s3_instruction(c, 0x0040b990u, 1u, 0x5eull, 0x0ull);
    {   /* 0040b990 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040b991u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040b991 RET */
}
static void body_0040b9e7(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x40bb53u: goto L_0040bb53;
    case 0x40c137u: goto L_0040c137;
    default: break;
    }
    s3_instruction(c, 0x0040b9e7u, 5u, 0xa76534b8ull, 0x0ull);
    c->r[0] = 0xa76534u;  /* 0040b9e7 MOV EAX,0xa76534 */
    s3_instruction(c, 0x0040b9ecu, 5u, 0x6551a7e8ull, 0x0ull);
    {   /* 0040b9ec CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b9f1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0040b9f1u);
    s3_instruction(c, 0x0040b9f1u, 6u, 0xd8ec81ull, 0x0ull);
    {   /* 0040b9f1 SUB ESP,0xd8 */
        uint32_t a_ = c->r[4], b_ = 0xd8u;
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
    s3_instruction(c, 0x0040b9f7u, 1u, 0x53ull, 0x0ull);
    {   /* 0040b9f7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b9f8u, 1u, 0x56ull, 0x0ull);
    {   /* 0040b9f8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b9f9u, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 0040b9f9 MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0040b9fcu, 1u, 0x57ull, 0x0ull);
    {   /* 0040b9fc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b9fdu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0040b9fd MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0040ba00u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0040ba00 MOV EAX,EDI */
    s3_instruction(c, 0x0040ba02u, 3u, 0x8e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x8u);  /* 0040ba02 SHL EAX,0x8 */
    s3_instruction(c, 0x0040ba05u, 2u, 0xc60bull, 0x0ull);
    {   /* 0040ba05 OR EAX,ESI */
        uint32_t r_ = (c->r[0] | c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040ba07u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0040ba07 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040ba09u, 3u, 0xbc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[1]));  /* 0040ba09 MOV dword ptr [EBP + -0x44],ECX */
    s3_instruction(c, 0x0040ba0cu, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 0040ba0c MOV dword ptr [EBP + -0x48],EAX */
    s3_instruction(c, 0x0040ba0fu, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 0040ba0f MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x0040ba12u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0040ba12 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0040ba15u, 1u, 0x50ull, 0x0ull);
    {   /* 0040ba15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040ba16u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0040ba16 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0040ba19u, 6u, 0xb4c181ull, 0x0ull);
    {   /* 0040ba19 ADD ECX,0xb4 */
        uint32_t a_ = c->r[1], b_ = 0xb4u;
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
    s3_instruction(c, 0x0040ba1fu, 1u, 0x50ull, 0x0ull);
    {   /* 0040ba1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040ba20u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0040ba20 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0040ba23u, 3u, 0x984d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[1]));  /* 0040ba23 MOV dword ptr [EBP + -0x68],ECX */
    s3_instruction(c, 0x0040ba26u, 5u, 0xbc84e8ull, 0x0ull);
    {   /* 0040ba26 CALL 0x4176af */
        c->r[4] -= 4; wr32(c->r[4], 0x40ba2bu);
        CALL_FN(004176af);
    }
    s3_verify_return(c, 0x0040ba2bu);
    s3_instruction(c, 0x0040ba2bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0040ba2b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040ba2du, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040ba4f; }  /* 0040ba2d JE 0x40ba4f */
    s3_instruction(c, 0x0040ba2fu, 3u, 0xd4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd4u));  /* 0040ba2f MOV ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0040ba32u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0040ba32 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x40ba38u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040ba38u);
    s3_instruction(c, 0x0040ba38u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0040ba38 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0040ba3bu, 3u, 0x184689ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 0040ba3b MOV dword ptr [ESI + 0x18],EAX */
    s3_instruction(c, 0x0040ba3eu, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0040ba3e MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0040ba41u, 3u, 0x14c083ull, 0x0ull);
    {   /* 0040ba41 ADD EAX,0x14 */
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
    s3_instruction(c, 0x0040ba44u, 1u, 0x50ull, 0x0ull);
    {   /* 0040ba44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040ba45u, 5u, 0xafaee8ull, 0x0ull);
    {   /* 0040ba45 CALL 0x4169f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x40ba4au);
        CALL_FN(004169f8);
    }
    s3_verify_return(c, 0x0040ba4au);
    s3_instruction(c, 0x0040ba4au, 5u, 0x104e9ull, 0x0ull);
    goto L_0040bb53;  /* 0040ba4a JMP 0x40bb53 */
L_0040ba4f: ;
    s3_instruction(c, 0x0040ba4fu, 2u, 0x246aull, 0x0ull);
    {   /* 0040ba4f PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040ba51u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0040ba51 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0040ba56u, 5u, 0xffff760ae8ull, 0x0ull);
    {   /* 0040ba56 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x40ba5bu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0040ba5bu);
    TAIL_FN2(0040ba5b); return;
L_0040bb53: ;
    s3_instruction(c, 0x0040bb53u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0040bb53 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040bb57u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0040bb57 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0040bb5au, 5u, 0x9ea0e8ull, 0x0ull);
    {   /* 0040bb5a CALL 0x4159ff */
        c->r[4] -= 4; wr32(c->r[4], 0x40bb5fu);
        CALL_FN(004159ff);
    }
    s3_verify_return(c, 0x0040bb5fu);
    s3_instruction(c, 0x0040bb5fu, 5u, 0x5d3e9ull, 0x0ull);
    goto L_0040c137;  /* 0040bb5f JMP 0x40c137 */
L_0040c137: ;
    s3_instruction(c, 0x0040c137u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0040c137 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0040c13au, 1u, 0x5full, 0x0ull);
    {   /* 0040c13a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0040c13bu, 1u, 0x5eull, 0x0ull);
    {   /* 0040c13b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040c13cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0040c13c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0040c143u, 1u, 0x5bull, 0x0ull);
    {   /* 0040c143 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0040c144u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0040c144 LEAVE */
    s3_instruction(c, 0x0040c145u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0040c145 RET 0xc */
}
void fn_0040b9e7(X86 *RECOMP_CTX c) { body_0040b9e7(c, 0u); }
void fn_0040bb53(X86 *RECOMP_CTX c) { body_0040b9e7(c, 0x40bb53u); }
void fn_0040c137(X86 *RECOMP_CTX c) { body_0040b9e7(c, 0x40c137u); }
void fn_0040ba5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040ba5bu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0040ba5b MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x0040ba5eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0040ba5e CMP EAX,EBX */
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
    s3_instruction(c, 0x0040ba60u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0040ba60 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0040ba64u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040ba6f; }  /* 0040ba64 JE 0x40ba6f */
    s3_instruction(c, 0x0040ba66u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040ba66 MOV ECX,EAX */
    s3_instruction(c, 0x0040ba68u, 5u, 0x6dbe8ull, 0x0ull);
    {   /* 0040ba68 CALL 0x40c148 */
        c->r[4] -= 4; wr32(c->r[4], 0x40ba6du);
        CALL_FN(0040c148);
    }
    s3_verify_return(c, 0x0040ba6du);
    s3_instruction(c, 0x0040ba6du, 2u, 0x2ebull, 0x0ull);
    goto L_0040ba71;  /* 0040ba6d JMP 0x40ba71 */
L_0040ba6f: ;
    s3_instruction(c, 0x0040ba6fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0040ba6f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0040ba71: ;
    s3_instruction(c, 0x0040ba71u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0040ba71 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0040ba74u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0040ba74 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0040ba77u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0040ba77 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0040ba7au, 5u, 0x9f6ee8ull, 0x0ull);
    {   /* 0040ba7a CALL 0x4159ed */
        c->r[4] -= 4; wr32(c->r[4], 0x40ba7fu);
        CALL_FN(004159ed);
    }
    s3_verify_return(c, 0x0040ba7fu);
    s3_instruction(c, 0x0040ba7fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0040ba7f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0040ba82u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 0040ba82 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0040ba85u, 3u, 0xc7889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[7]));  /* 0040ba85 MOV dword ptr [EAX + 0xc],EDI */
    s3_instruction(c, 0x0040ba88u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0040ba88 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0040ba8bu, 3u, 0x107089ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[6]));  /* 0040ba8b MOV dword ptr [EAX + 0x10],ESI */
    s3_instruction(c, 0x0040ba8eu, 1u, 0x57ull, 0x0ull);
    {   /* 0040ba8e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040ba8fu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0040ba8f LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0040ba92u, 1u, 0x50ull, 0x0ull);
    {   /* 0040ba92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040ba93u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0040ba93 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0040ba97u, 5u, 0xfffff901e8ull, 0x0ull);
    {   /* 0040ba97 CALL 0x40b39d */
        c->r[4] -= 4; wr32(c->r[4], 0x40ba9cu);
        CALL_FN(0040b39d);
    }
    s3_verify_return(c, 0x0040ba9cu);
    s3_instruction(c, 0x0040ba9cu, 3u, 0xc85d39ull, 0x0ull);
    {   /* 0040ba9c CMP dword ptr [EBP + -0x38],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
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
    s3_instruction(c, 0x0040ba9fu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0040ba9f MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0040baa3u, 6u, 0x93840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0040bb3c); return; }  /* 0040baa3 JE 0x40bb3c */
    s3_instruction(c, 0x0040baa9u, 1u, 0x53ull, 0x0ull);
    {   /* 0040baa9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040baaau, 1u, 0x53ull, 0x0ull);
    {   /* 0040baaa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040baabu, 1u, 0x51ull, 0x0ull);
    {   /* 0040baab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040baacu, 7u, 0xbec568b5048dull, 0x0ull);
    c->r[0] = (c->r[6] * 4u + 0xbec568u);  /* 0040baac LEA EAX,dword ptr [ESI*0x4 + 0xbec568] */
    s3_instruction(c, 0x0040bab3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0040bab3 MOV ECX,ESP */
    s3_instruction(c, 0x0040bab5u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 0040bab5 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x0040bab8u, 1u, 0x50ull, 0x0ull);
    {   /* 0040bab8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bab9u, 5u, 0xffff9752e8ull, 0x0ull);
    {   /* 0040bab9 CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x40babeu);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x0040babeu);
    s3_instruction(c, 0x0040babeu, 6u, 0xffffff1c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff1cu);  /* 0040babe LEA EAX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x0040bac4u, 1u, 0x50ull, 0x0ull);
    {   /* 0040bac4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bac5u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0040bac5 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0040bac8u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0040bac8 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0040baccu, 5u, 0x8d36e8ull, 0x0ull);
    {   /* 0040bacc CALL 0x414807 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bad1u);
        CALL_FN(00414807);
    }
    s3_verify_return(c, 0x0040bad1u);
    s3_instruction(c, 0x0040bad1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040bad1 MOV ECX,EAX */
    s3_instruction(c, 0x0040bad3u, 3u, 0xcc183ull, 0x0ull);
    {   /* 0040bad3 ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0040bad6u, 5u, 0xffff6b60e8ull, 0x0ull);
    {   /* 0040bad6 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x40badbu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0040badbu);
    s3_instruction(c, 0x0040badbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040badb MOV ECX,EAX */
    s3_instruction(c, 0x0040baddu, 5u, 0xffff7e53e8ull, 0x0ull);
    {   /* 0040badd CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bae2u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0040bae2u);
    s3_instruction(c, 0x0040bae2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040bae2 MOV ECX,EAX */
    s3_instruction(c, 0x0040bae4u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0040bae4 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0040bae8u, 5u, 0xffff77c5e8ull, 0x0ull);
    {   /* 0040bae8 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x40baedu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0040baedu);
    s3_instruction(c, 0x0040baedu, 2u, 0xc33bull, 0x0ull);
    {   /* 0040baed CMP EAX,EBX */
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
    s3_instruction(c, 0x0040baefu, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 0040baef MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x0040baf2u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 0040baf2 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x0040baf5u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040bb14; }  /* 0040baf5 JE 0x40bb14 */
    s3_instruction(c, 0x0040baf7u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0040baf7 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0040bafau, 1u, 0x50ull, 0x0ull);
    {   /* 0040bafa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bafbu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0040bafb LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0040bafeu, 5u, 0xffff97aae8ull, 0x0ull);
    {   /* 0040bafe CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x40bb03u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0040bb03u);
    s3_instruction(c, 0x0040bb03u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040bb03 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040bb05u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040bb14; }  /* 0040bb05 JGE 0x40bb14 */
    s3_instruction(c, 0x0040bb07u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0040bb07 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0040bb0cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040bb14; }  /* 0040bb0c JE 0x40bb14 */
    s3_instruction(c, 0x0040bb0eu, 1u, 0x50ull, 0x0ull);
    {   /* 0040bb0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bb0fu, 5u, 0x6542d0e8ull, 0x0ull);
    {   /* 0040bb0f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bb14u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040bb14u);
L_0040bb14: ;
    s3_instruction(c, 0x0040bb14u, 6u, 0xffffff1c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff1cu);  /* 0040bb14 LEA EAX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x0040bb1au, 1u, 0x50ull, 0x0ull);
    {   /* 0040bb1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(0040bb1b); return;
}
static void body_0040bb1b(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x40bb3cu: goto L_0040bb3c;
    case 0x40bbadu: goto L_0040bbad;
    default: break;
    }
    s3_instruction(c, 0x0040bb1bu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0040bb1b MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0040bb1fu, 5u, 0xffff6df9e8ull, 0x0ull);
    {   /* 0040bb1f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x40bb24u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0040bb24u);
    s3_instruction(c, 0x0040bb24u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040bb24 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040bb26u, 1u, 0x59ull, 0x0ull);
    {   /* 0040bb26 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040bb27u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040bb2f; }  /* 0040bb27 JGE 0x40bb2f */
    s3_instruction(c, 0x0040bb29u, 1u, 0x50ull, 0x0ull);
    {   /* 0040bb29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bb2au, 5u, 0x6542b5e8ull, 0x0ull);
    {   /* 0040bb2a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bb2fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040bb2fu);
L_0040bb2f: ;
    s3_instruction(c, 0x0040bb2fu, 3u, 0x85d39ull, 0x0ull);
    {   /* 0040bb2f CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0040bb32u, 2u, 0x3075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040bb64; }  /* 0040bb32 JNE 0x40bb64 */
    s3_instruction(c, 0x0040bb34u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0040bb34 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0040bb37u, 5u, 0xffff6cade8ull, 0x0ull);
    {   /* 0040bb37 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bb3cu);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x0040bb3cu);
L_0040bb3c: ;
    s3_instruction(c, 0x0040bb3cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0040bb3c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0040bb3fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0040bb3f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0040bb43u, 5u, 0x9e56e8ull, 0x0ull);
    {   /* 0040bb43 CALL 0x41599e */
        c->r[4] -= 4; wr32(c->r[4], 0x40bb48u);
        CALL_FN(0041599e);
    }
    s3_verify_return(c, 0x0040bb48u);
    s3_instruction(c, 0x0040bb48u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0040bb48 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0040bb4bu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0040bb4b MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0040bb4eu, 5u, 0x9eace8ull, 0x0ull);
    {   /* 0040bb4e CALL 0x4159ff */
        c->r[4] -= 4; wr32(c->r[4], 0x40bb53u);
        CALL_FN(004159ff);
    }
    s3_verify_return(c, 0x0040bb53u);
    TAIL_FN2(0040bb53); return;
L_0040bb64: ;
    s3_instruction(c, 0x0040bb64u, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 0040bb64 LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x0040bb6au, 1u, 0x50ull, 0x0ull);
    {   /* 0040bb6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bb6bu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0040bb6b CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x40bb71u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040bb71u);
    s3_instruction(c, 0x0040bb71u, 3u, 0x85d39ull, 0x0ull);
    {   /* 0040bb71 CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0040bb74u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0040bb74 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0040bb78u, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 0040bb78 MOV EDI,0x80004003 */
    s3_instruction(c, 0x0040bb7du, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040bb85; }  /* 0040bb7d JNE 0x40bb85 */
    s3_instruction(c, 0x0040bb7fu, 1u, 0x57ull, 0x0ull);
    {   /* 0040bb7f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bb80u, 5u, 0x65425fe8ull, 0x0ull);
    {   /* 0040bb80 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bb85u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040bb85u);
L_0040bb85: ;
    s3_instruction(c, 0x0040bb85u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0040bb85 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0040bb88u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0040bb88 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0040bb8bu, 1u, 0x50ull, 0x0ull);
    {   /* 0040bb8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bb8cu, 5u, 0xffff7e60e8ull, 0x0ull);
    {   /* 0040bb8c CALL 0x4039f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bb91u);
        recomp_call(c, 0x4039f1u);
    }
    s3_verify_return(c, 0x0040bb91u);
    s3_instruction(c, 0x0040bb91u, 1u, 0x50ull, 0x0ull);
    {   /* 0040bb91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bb92u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0040bb92 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0040bb95u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0040bb95 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0040bb99u, 5u, 0xffff7a68e8ull, 0x0ull);
    {   /* 0040bb99 CALL 0x403606 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bb9eu);
        recomp_call(c, 0x403606u);
    }
    s3_verify_return(c, 0x0040bb9eu);
    s3_instruction(c, 0x0040bb9eu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0040bb9e LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0040bba1u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0040bba1 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0040bba5u, 5u, 0xffff6c07e8ull, 0x0ull);
    {   /* 0040bba5 CALL 0x4027b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bbaau);
        recomp_call(c, 0x4027b1u);
    }
    s3_verify_return(c, 0x0040bbaau);
    s3_instruction(c, 0x0040bbaau, 3u, 0xa05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[3]));  /* 0040bbaa MOV dword ptr [EBP + -0x60],EBX */
L_0040bbad: ;
    s3_instruction(c, 0x0040bbadu, 3u, 0xcc5d39ull, 0x0ull);
    {   /* 0040bbad CMP dword ptr [EBP + -0x34],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    s3_instruction(c, 0x0040bbb0u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040bbb8; }  /* 0040bbb0 JNE 0x40bbb8 */
    s3_instruction(c, 0x0040bbb2u, 1u, 0x57ull, 0x0ull);
    {   /* 0040bbb2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bbb3u, 5u, 0x65422ce8ull, 0x0ull);
    {   /* 0040bbb3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bbb8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040bbb8u);
L_0040bbb8: ;
    s3_instruction(c, 0x0040bbb8u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 0040bbb8 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0040bbbbu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0040bbbb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0040bbbdu, 3u, 0xa0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffa0u);  /* 0040bbbd LEA EDX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0040bbc0u, 1u, 0x52ull, 0x0ull);
    {   /* 0040bbc0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bbc1u, 6u, 0xffffff5c958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff5cu);  /* 0040bbc1 LEA EDX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x0040bbc7u, 1u, 0x52ull, 0x0ull);
    {   /* 0040bbc7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bbc8u, 2u, 0x16aull, 0x0ull);
    {   /* 0040bbc8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bbcau, 1u, 0x50ull, 0x0ull);
    {   /* 0040bbca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bbcbu, 3u, 0xc51ffull, 0x0ull);
    {   /* 0040bbcb CALL dword ptr [ECX + 0xc] */
        uint32_t t_ = rd32((c->r[1] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x40bbceu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040bbceu);
    s3_instruction(c, 0x0040bbceu, 2u, 0xc085ull, 0x0ull);
    {   /* 0040bbce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040bbd0u, 6u, 0x3f7850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN2(0040bfcd); return; }  /* 0040bbd0 JNE 0x40bfcd */
    TAIL_FN2(0040bbd6); return;
}
void fn_0040bb1b(X86 *RECOMP_CTX c) { body_0040bb1b(c, 0u); }
void fn_0040bb3c(X86 *RECOMP_CTX c) { body_0040bb1b(c, 0x40bb3cu); }
void fn_0040bbad(X86 *RECOMP_CTX c) { body_0040bb1b(c, 0x40bbadu); }
void fn_0040bbd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040bbd6u, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 0040bbd6 LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x0040bbdcu, 1u, 0x50ull, 0x0ull);
    {   /* 0040bbdc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bbddu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0040bbdd LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0040bbe0u, 1u, 0x50ull, 0x0ull);
    {   /* 0040bbe0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bbe1u, 5u, 0xffffa892e8ull, 0x0ull);
    {   /* 0040bbe1 CALL 0x406478 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bbe6u);
        recomp_call(c, 0x406478u);
    }
    s3_verify_return(c, 0x0040bbe6u);
    s3_instruction(c, 0x0040bbe6u, 3u, 0x4c483ull, 0x0ull);
    {   /* 0040bbe6 ADD ESP,0x4 */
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
    s3_instruction(c, 0x0040bbe9u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0040bbe9 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0040bbecu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0040bbec MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0040bbefu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0040bbef MOV ECX,ESP */
    s3_instruction(c, 0x0040bbf1u, 1u, 0x50ull, 0x0ull);
    {   /* 0040bbf1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bbf2u, 5u, 0xffffe279e8ull, 0x0ull);
    {   /* 0040bbf2 CALL 0x409e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bbf7u);
        recomp_call(c, 0x409e70u);
    }
    s3_verify_return(c, 0x0040bbf7u);
    s3_instruction(c, 0x0040bbf7u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0040bbf7 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0040bbfdu, 1u, 0x50ull, 0x0ull);
    {   /* 0040bbfd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bbfeu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0040bbfe LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0040bc01u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0040bc01 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0040bc05u, 5u, 0xffff6a31e8ull, 0x0ull);
    {   /* 0040bc05 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x40bc0au);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0040bc0au);
    s3_instruction(c, 0x0040bc0au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040bc0a MOV ECX,EAX */
    s3_instruction(c, 0x0040bc0cu, 5u, 0xffff7d24e8ull, 0x0ull);
    {   /* 0040bc0c CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bc11u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0040bc11u);
    s3_instruction(c, 0x0040bc11u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0040bc11 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0040bc17u, 1u, 0x50ull, 0x0ull);
    {   /* 0040bc17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bc18u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0040bc18 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0040bc1bu, 1u, 0x50ull, 0x0ull);
    {   /* 0040bc1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bc1cu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0040bc1c MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0040bc20u, 5u, 0x8eb5e8ull, 0x0ull);
    {   /* 0040bc20 CALL 0x414ada */
        c->r[4] -= 4; wr32(c->r[4], 0x40bc25u);
        recomp_call(c, 0x414adau);
    }
    s3_verify_return(c, 0x0040bc25u);
    s3_instruction(c, 0x0040bc25u, 1u, 0x59ull, 0x0ull);
    {   /* 0040bc25 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040bc26u, 1u, 0x59ull, 0x0ull);
    {   /* 0040bc26 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040bc27u, 1u, 0x50ull, 0x0ull);
    {   /* 0040bc27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bc28u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0040bc28 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0040bc2bu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0040bc2b MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0040bc2fu, 5u, 0xec1ee8ull, 0x0ull);
    {   /* 0040bc2f CALL 0x41a852 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bc34u);
        recomp_call(c, 0x41a852u);
    }
    s3_verify_return(c, 0x0040bc34u);
    s3_instruction(c, 0x0040bc34u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0040bc34 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0040bc37u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0040bc37 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0040bc3bu, 5u, 0xffff6b71e8ull, 0x0ull);
    {   /* 0040bc3b CALL 0x4027b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bc40u);
        recomp_call(c, 0x4027b1u);
    }
    s3_verify_return(c, 0x0040bc40u);
    s3_instruction(c, 0x0040bc40u, 3u, 0xe45d39ull, 0x0ull);
    {   /* 0040bc40 CMP dword ptr [EBP + -0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x0040bc43u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040bc52; }  /* 0040bc43 JNE 0x40bc52 */
    s3_instruction(c, 0x0040bc45u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0040bc45 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0040bc48u, 5u, 0x9a5ee8ull, 0x0ull);
    {   /* 0040bc48 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x40bc4du);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0040bc4du);
    s3_instruction(c, 0x0040bc4du, 5u, 0x34fe9ull, 0x0ull);
    TAIL_FN(0040bfa1); return;  /* 0040bc4d JMP 0x40bfa1 */
L_0040bc52: ;
    s3_instruction(c, 0x0040bc52u, 2u, 0x2c6aull, 0x0ull);
    {   /* 0040bc52 PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bc54u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0040bc54 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0040bc59u, 5u, 0xffff7407e8ull, 0x0ull);
    {   /* 0040bc59 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bc5eu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0040bc5eu);
    s3_instruction(c, 0x0040bc5eu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0040bc5e MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0040bc61u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040bc61 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040bc63u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0040bc63 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0040bc67u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040bc74; }  /* 0040bc67 JE 0x40bc74 */
    s3_instruction(c, 0x0040bc69u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040bc69 MOV ECX,EAX */
    s3_instruction(c, 0x0040bc6bu, 5u, 0x4fce8ull, 0x0ull);
    {   /* 0040bc6b CALL 0x40c16c */
        c->r[4] -= 4; wr32(c->r[4], 0x40bc70u);
        CALL_FN(0040c16c);
    }
    s3_verify_return(c, 0x0040bc70u);
    s3_instruction(c, 0x0040bc70u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0040bc70 MOV ESI,EAX */
    s3_instruction(c, 0x0040bc72u, 2u, 0x2ebull, 0x0ull);
    goto L_0040bc76;  /* 0040bc72 JMP 0x40bc76 */
L_0040bc74: ;
    s3_instruction(c, 0x0040bc74u, 2u, 0xf633ull, 0x0ull);
    {   /* 0040bc74 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0040bc76: ;
    s3_instruction(c, 0x0040bc76u, 3u, 0xe45d39ull, 0x0ull);
    {   /* 0040bc76 CMP dword ptr [EBP + -0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x0040bc79u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0040bc79 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0040bc7du, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040bc85; }  /* 0040bc7d JNE 0x40bc85 */
    s3_instruction(c, 0x0040bc7fu, 1u, 0x57ull, 0x0ull);
    {   /* 0040bc7f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bc80u, 5u, 0x65415fe8ull, 0x0ull);
    {   /* 0040bc80 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bc85u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040bc85u);
L_0040bc85: ;
    s3_instruction(c, 0x0040bc85u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 0040bc85 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0040bc88u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0040bc88 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0040bc8bu, 1u, 0x50ull, 0x0ull);
    {   /* 0040bc8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bc8cu, 5u, 0xffff8e46e8ull, 0x0ull);
    {   /* 0040bc8c CALL 0x404ad7 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bc91u);
        recomp_call(c, 0x404ad7u);
    }
    s3_verify_return(c, 0x0040bc91u);
    s3_instruction(c, 0x0040bc91u, 3u, 0xe475ffull, 0x0ull);
    {   /* 0040bc91 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(0040bc94); return;
}
void fn_0040bc94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040bc94u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0040bc94 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0040bc97u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0040bc97 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0040bc9bu, 5u, 0xffff9545e8ull, 0x0ull);
    {   /* 0040bc9b CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bca0u);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x0040bca0u);
    s3_instruction(c, 0x0040bca0u, 2u, 0x786aull, 0x0ull);
    {   /* 0040bca0 PUSH 0x78 */
        uint32_t v_ = 0x78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bca2u, 1u, 0x51ull, 0x0ull);
    {   /* 0040bca2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bca3u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0040bca3 MOV EAX,ESP */
    s3_instruction(c, 0x0040bca5u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0040bca5 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0040bca8u, 5u, 0x15f868ull, 0x0ull);
    {   /* 0040bca8 PUSH 0x15f8 */
        uint32_t v_ = 0x15f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bcadu, 1u, 0x50ull, 0x0ull);
    {   /* 0040bcad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bcaeu, 5u, 0x392b52e8ull, 0x0ull);
    {   /* 0040bcae CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bcb3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0040bcb3u);
    s3_instruction(c, 0x0040bcb3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040bcb3 MOV ECX,EAX */
    s3_instruction(c, 0x0040bcb5u, 5u, 0xffffa5d8e8ull, 0x0ull);
    {   /* 0040bcb5 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bcbau);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0040bcbau);
    s3_instruction(c, 0x0040bcbau, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 0040bcba LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x0040bcc0u, 1u, 0x50ull, 0x0ull);
    {   /* 0040bcc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bcc1u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0040bcc1 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0040bcc4u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0040bcc4 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0040bcc8u, 5u, 0xffff696ee8ull, 0x0ull);
    {   /* 0040bcc8 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x40bccdu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0040bccdu);
    s3_instruction(c, 0x0040bccdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040bccd MOV ECX,EAX */
    s3_instruction(c, 0x0040bccfu, 5u, 0xffff7c61e8ull, 0x0ull);
    {   /* 0040bccf CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bcd4u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0040bcd4u);
    s3_instruction(c, 0x0040bcd4u, 1u, 0x50ull, 0x0ull);
    {   /* 0040bcd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bcd5u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0040bcd5 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0040bcd9u, 5u, 0x9062e8ull, 0x0ull);
    {   /* 0040bcd9 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bcdeu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0040bcdeu);
    s3_instruction(c, 0x0040bcdeu, 3u, 0x284689ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 0040bcde MOV dword ptr [ESI + 0x28],EAX */
    s3_instruction(c, 0x0040bce1u, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 0040bce1 LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x0040bce7u, 1u, 0x50ull, 0x0ull);
    {   /* 0040bce7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bce8u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0040bce8 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0040bcecu, 5u, 0xffff6c2ce8ull, 0x0ull);
    {   /* 0040bcec CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x40bcf1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0040bcf1u);
    s3_instruction(c, 0x0040bcf1u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0040bcf1 ADD ESP,0xc */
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
    s3_instruction(c, 0x0040bcf4u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040bcf4 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040bcf6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040bcfe; }  /* 0040bcf6 JGE 0x40bcfe */
    s3_instruction(c, 0x0040bcf8u, 1u, 0x50ull, 0x0ull);
    {   /* 0040bcf8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bcf9u, 5u, 0x6540e6e8ull, 0x0ull);
    {   /* 0040bcf9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bcfeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040bcfeu);
L_0040bcfe: ;
    s3_instruction(c, 0x0040bcfeu, 1u, 0x53ull, 0x0ull);
    {   /* 0040bcfe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bcffu, 1u, 0x53ull, 0x0ull);
    {   /* 0040bcff PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bd00u, 1u, 0x51ull, 0x0ull);
    {   /* 0040bd00 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bd01u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0040bd01 MOV EAX,ESP */
    s3_instruction(c, 0x0040bd03u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0040bd03 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0040bd06u, 5u, 0x160468ull, 0x0ull);
    {   /* 0040bd06 PUSH 0x1604 */
        uint32_t v_ = 0x1604u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bd0bu, 1u, 0x50ull, 0x0ull);
    {   /* 0040bd0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bd0cu, 5u, 0x392af4e8ull, 0x0ull);
    {   /* 0040bd0c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bd11u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0040bd11u);
    s3_instruction(c, 0x0040bd11u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040bd11 MOV ECX,EAX */
    s3_instruction(c, 0x0040bd13u, 5u, 0xffffa57ae8ull, 0x0ull);
    {   /* 0040bd13 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bd18u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0040bd18u);
    s3_instruction(c, 0x0040bd18u, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 0040bd18 LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x0040bd1eu, 1u, 0x50ull, 0x0ull);
    {   /* 0040bd1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bd1fu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0040bd1f LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0040bd22u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0040bd22 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0040bd26u, 5u, 0xffff6910e8ull, 0x0ull);
    {   /* 0040bd26 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x40bd2bu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0040bd2bu);
    s3_instruction(c, 0x0040bd2bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040bd2b MOV ECX,EAX */
    s3_instruction(c, 0x0040bd2du, 5u, 0xffff7c03e8ull, 0x0ull);
    {   /* 0040bd2d CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bd32u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0040bd32u);
    s3_instruction(c, 0x0040bd32u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040bd32 MOV ECX,EAX */
    s3_instruction(c, 0x0040bd34u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0040bd34 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0040bd38u, 5u, 0xffff7575e8ull, 0x0ull);
    {   /* 0040bd38 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bd3du);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0040bd3du);
    s3_instruction(c, 0x0040bd3du, 2u, 0xc33bull, 0x0ull);
    {   /* 0040bd3d CMP EAX,EBX */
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
    s3_instruction(c, 0x0040bd3fu, 3u, 0xb04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[0]));  /* 0040bd3f MOV dword ptr [EBP + -0x50],EAX */
    s3_instruction(c, 0x0040bd42u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 0040bd42 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x0040bd45u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0040bd64); return; }  /* 0040bd45 JE 0x40bd64 */
    s3_instruction(c, 0x0040bd47u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0040bd47 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0040bd4au, 1u, 0x50ull, 0x0ull);
    {   /* 0040bd4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bd4bu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0040bd4b LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0040bd4eu, 5u, 0x12738e8ull, 0x0ull);
    {   /* 0040bd4e CALL 0x41e48b */
        c->r[4] -= 4; wr32(c->r[4], 0x40bd53u);
        recomp_call(c, 0x41e48bu);
    }
    s3_verify_return(c, 0x0040bd53u);
    TAIL_FN(0040bd53); return;
}
static void body_0040bd53(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x40bd64u: goto L_0040bd64;
    default: break;
    }
    s3_instruction(c, 0x0040bd53u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040bd53 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040bd55u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040bd64; }  /* 0040bd55 JGE 0x40bd64 */
    s3_instruction(c, 0x0040bd57u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0040bd57 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0040bd5cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040bd64; }  /* 0040bd5c JE 0x40bd64 */
    s3_instruction(c, 0x0040bd5eu, 1u, 0x50ull, 0x0ull);
    {   /* 0040bd5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bd5fu, 5u, 0x654080e8ull, 0x0ull);
    {   /* 0040bd5f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bd64u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040bd64u);
L_0040bd64: ;
    s3_instruction(c, 0x0040bd64u, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 0040bd64 LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x0040bd6au, 1u, 0x50ull, 0x0ull);
    {   /* 0040bd6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bd6bu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0040bd6b MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0040bd6fu, 5u, 0xffff6ba9e8ull, 0x0ull);
    {   /* 0040bd6f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x40bd74u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0040bd74u);
    s3_instruction(c, 0x0040bd74u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040bd74 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040bd76u, 1u, 0x59ull, 0x0ull);
    {   /* 0040bd76 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040bd77u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040bd7f; }  /* 0040bd77 JGE 0x40bd7f */
    s3_instruction(c, 0x0040bd79u, 1u, 0x50ull, 0x0ull);
    {   /* 0040bd79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bd7au, 5u, 0x654065e8ull, 0x0ull);
    {   /* 0040bd7a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bd7fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040bd7fu);
L_0040bd7f: ;
    s3_instruction(c, 0x0040bd7fu, 1u, 0x53ull, 0x0ull);
    {   /* 0040bd7f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bd80u, 1u, 0x53ull, 0x0ull);
    {   /* 0040bd80 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bd81u, 1u, 0x51ull, 0x0ull);
    {   /* 0040bd81 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bd82u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0040bd82 MOV EAX,ESP */
    s3_instruction(c, 0x0040bd84u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0040bd84 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0040bd87u, 5u, 0x160f68ull, 0x0ull);
    {   /* 0040bd87 PUSH 0x160f */
        uint32_t v_ = 0x160fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bd8cu, 1u, 0x50ull, 0x0ull);
    {   /* 0040bd8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bd8du, 5u, 0x392a73e8ull, 0x0ull);
    {   /* 0040bd8d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bd92u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0040bd92u);
    s3_instruction(c, 0x0040bd92u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040bd92 MOV ECX,EAX */
    s3_instruction(c, 0x0040bd94u, 5u, 0xffffa4f9e8ull, 0x0ull);
    {   /* 0040bd94 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bd99u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0040bd99u);
    s3_instruction(c, 0x0040bd99u, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 0040bd99 LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x0040bd9fu, 1u, 0x50ull, 0x0ull);
    {   /* 0040bd9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bda0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0040bda0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0040bda3u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0040bda3 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0040bda7u, 5u, 0xffff688fe8ull, 0x0ull);
    {   /* 0040bda7 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x40bdacu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0040bdacu);
    s3_instruction(c, 0x0040bdacu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040bdac MOV ECX,EAX */
    s3_instruction(c, 0x0040bdaeu, 5u, 0xffff7b82e8ull, 0x0ull);
    {   /* 0040bdae CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bdb3u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0040bdb3u);
    s3_instruction(c, 0x0040bdb3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040bdb3 MOV ECX,EAX */
    s3_instruction(c, 0x0040bdb5u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0040bdb5 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0040bdb9u, 5u, 0xffff74f4e8ull, 0x0ull);
    {   /* 0040bdb9 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bdbeu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0040bdbeu);
    s3_instruction(c, 0x0040bdbeu, 2u, 0xc33bull, 0x0ull);
    {   /* 0040bdbe CMP EAX,EBX */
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
    s3_instruction(c, 0x0040bdc0u, 3u, 0x944589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[0]));  /* 0040bdc0 MOV dword ptr [EBP + -0x6c],EAX */
    s3_instruction(c, 0x0040bdc3u, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 0040bdc3 MOV dword ptr [EBP + 0xc],EBX */
    s3_instruction(c, 0x0040bdc6u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040bde5; }  /* 0040bdc6 JE 0x40bde5 */
    s3_instruction(c, 0x0040bdc8u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0040bdc8 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0040bdcbu, 1u, 0x50ull, 0x0ull);
    {   /* 0040bdcb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bdccu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0040bdcc LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0040bdcfu, 5u, 0x126b7e8ull, 0x0ull);
    {   /* 0040bdcf CALL 0x41e48b */
        c->r[4] -= 4; wr32(c->r[4], 0x40bdd4u);
        recomp_call(c, 0x41e48bu);
    }
    s3_verify_return(c, 0x0040bdd4u);
    s3_instruction(c, 0x0040bdd4u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040bdd4 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040bdd6u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040bde5; }  /* 0040bdd6 JGE 0x40bde5 */
    s3_instruction(c, 0x0040bdd8u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0040bdd8 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0040bdddu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040bde5; }  /* 0040bddd JE 0x40bde5 */
    s3_instruction(c, 0x0040bddfu, 1u, 0x50ull, 0x0ull);
    {   /* 0040bddf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bde0u, 5u, 0x653fffe8ull, 0x0ull);
    {   /* 0040bde0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bde5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040bde5u);
L_0040bde5: ;
    s3_instruction(c, 0x0040bde5u, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 0040bde5 LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x0040bdebu, 1u, 0x50ull, 0x0ull);
    {   /* 0040bdeb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bdecu, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 0040bdec MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x0040bdf0u, 5u, 0xffff6b28e8ull, 0x0ull);
    {   /* 0040bdf0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x40bdf5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0040bdf5u);
    s3_instruction(c, 0x0040bdf5u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040bdf5 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040bdf7u, 1u, 0x59ull, 0x0ull);
    {   /* 0040bdf7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040bdf8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040be00; }  /* 0040bdf8 JGE 0x40be00 */
    s3_instruction(c, 0x0040bdfau, 1u, 0x50ull, 0x0ull);
    {   /* 0040bdfa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bdfbu, 5u, 0x653fe4e8ull, 0x0ull);
    {   /* 0040bdfb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40be00u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040be00u);
L_0040be00: ;
    s3_instruction(c, 0x0040be00u, 1u, 0x53ull, 0x0ull);
    {   /* 0040be00 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040be01u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0040be01 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0040be04u, 5u, 0x8741e8ull, 0x0ull);
    {   /* 0040be04 CALL 0x41454a */
        c->r[4] -= 4; wr32(c->r[4], 0x40be09u);
        recomp_call(c, 0x41454au);
    }
    s3_verify_return(c, 0x0040be09u);
    s3_instruction(c, 0x0040be09u, 2u, 0xc084ull, 0x0ull);
    {   /* 0040be09 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040be0bu, 2u, 0x7b75ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN2(0040be88); return; }  /* 0040be0b JNE 0x40be88 */
    s3_instruction(c, 0x0040be0du, 1u, 0x53ull, 0x0ull);
    {   /* 0040be0d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040be0eu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0040be0e LEA ECX,dword ptr [EBP + 0xc] */
    TAIL_FN2(0040be11); return;
}
void fn_0040bd53(X86 *RECOMP_CTX c) { body_0040bd53(c, 0u); }
void fn_0040bd64(X86 *RECOMP_CTX c) { body_0040bd53(c, 0x40bd64u); }
static void body_0040be11(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x40be88u: goto L_0040be88;
    default: break;
    }
    s3_instruction(c, 0x0040be11u, 5u, 0x8734e8ull, 0x0ull);
    {   /* 0040be11 CALL 0x41454a */
        c->r[4] -= 4; wr32(c->r[4], 0x40be16u);
        recomp_call(c, 0x41454au);
    }
    s3_verify_return(c, 0x0040be16u);
    s3_instruction(c, 0x0040be16u, 2u, 0xc084ull, 0x0ull);
    {   /* 0040be16 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040be18u, 2u, 0x6e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040be88; }  /* 0040be18 JNE 0x40be88 */
    s3_instruction(c, 0x0040be1au, 3u, 0xc5d39ull, 0x0ull);
    {   /* 0040be1a CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x0040be1du, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040be30; }  /* 0040be1d JNE 0x40be30 */
    s3_instruction(c, 0x0040be1fu, 1u, 0x57ull, 0x0ull);
    {   /* 0040be1f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040be20u, 5u, 0x653fbfe8ull, 0x0ull);
    {   /* 0040be20 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40be25u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040be25u);
    s3_instruction(c, 0x0040be25u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 0040be25 CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x0040be28u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040be30; }  /* 0040be28 JNE 0x40be30 */
    s3_instruction(c, 0x0040be2au, 1u, 0x57ull, 0x0ull);
    {   /* 0040be2a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040be2bu, 5u, 0x653fb4e8ull, 0x0ull);
    {   /* 0040be2b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40be30u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040be30u);
L_0040be30: ;
    s3_instruction(c, 0x0040be30u, 3u, 0xe05d39ull, 0x0ull);
    {   /* 0040be30 CMP dword ptr [EBP + -0x20],EBX */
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
    s3_instruction(c, 0x0040be33u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0040be33 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0040be36u, 3u, 0xb44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[0]));  /* 0040be36 MOV dword ptr [EBP + -0x4c],EAX */
    s3_instruction(c, 0x0040be39u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040be41; }  /* 0040be39 JNE 0x40be41 */
    s3_instruction(c, 0x0040be3bu, 1u, 0x57ull, 0x0ull);
    {   /* 0040be3b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040be3cu, 5u, 0x653fa3e8ull, 0x0ull);
    {   /* 0040be3c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40be41u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040be41u);
L_0040be41: ;
    s3_instruction(c, 0x0040be41u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0040be41 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0040be44u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040be44 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040be46u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0040be46 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0040be49u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040be51; }  /* 0040be49 JNE 0x40be51 */
    s3_instruction(c, 0x0040be4bu, 1u, 0x57ull, 0x0ull);
    {   /* 0040be4b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040be4cu, 5u, 0x653f93e8ull, 0x0ull);
    {   /* 0040be4c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40be51u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040be51u);
L_0040be51: ;
    s3_instruction(c, 0x0040be51u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0040be51 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0040be54u, 3u, 0xe07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe0u));  /* 0040be54 MOV EDI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0040be57u, 5u, 0xffff7e82e8ull, 0x0ull);
    {   /* 0040be57 CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x40be5cu);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x0040be5cu);
    s3_instruction(c, 0x0040be5cu, 3u, 0xb44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb4u));  /* 0040be5c MOV ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0040be5fu, 1u, 0x50ull, 0x0ull);
    {   /* 0040be5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040be60u, 5u, 0xffff7e52e8ull, 0x0ull);
    {   /* 0040be60 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x40be65u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x0040be65u);
    s3_instruction(c, 0x0040be65u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0040be65 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0040be68u, 1u, 0x50ull, 0x0ull);
    {   /* 0040be68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040be69u, 5u, 0xffff7e70e8ull, 0x0ull);
    {   /* 0040be69 CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x40be6eu);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x0040be6eu);
    s3_instruction(c, 0x0040be6eu, 1u, 0x50ull, 0x0ull);
    {   /* 0040be6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040be6fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0040be6f MOV ECX,EDI */
    s3_instruction(c, 0x0040be71u, 5u, 0xffff7e41e8ull, 0x0ull);
    {   /* 0040be71 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x40be76u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x0040be76u);
    s3_instruction(c, 0x0040be76u, 1u, 0x50ull, 0x0ull);
    {   /* 0040be76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040be77u, 3u, 0x10468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x10u);  /* 0040be77 LEA EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0040be7au, 1u, 0x50ull, 0x0ull);
    {   /* 0040be7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040be7bu, 6u, 0xaf029c15ffull, 0x0ull);
    {   /* 0040be7b CALL dword ptr [0xaf029c] */
        uint32_t t_ = rd32(0xaf029cu);
        c->r[4] -= 4; wr32(c->r[4], 0x40be81u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040be81u);
    s3_instruction(c, 0x0040be81u, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 0040be81 MOV EDI,0x80004003 */
    s3_instruction(c, 0x0040be86u, 2u, 0xaebull, 0x0ull);
    goto L_0040be92;  /* 0040be86 JMP 0x40be92 */
L_0040be88: ;
    s3_instruction(c, 0x0040be88u, 3u, 0x10468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x10u);  /* 0040be88 LEA EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0040be8bu, 1u, 0x50ull, 0x0ull);
    {   /* 0040be8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040be8cu, 6u, 0xaf02a015ffull, 0x0ull);
    {   /* 0040be8c CALL dword ptr [0xaf02a0] */
        uint32_t t_ = rd32(0xaf02a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x40be92u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040be92u);
L_0040be92: ;
    s3_instruction(c, 0x0040be92u, 1u, 0x53ull, 0x0ull);
    {   /* 0040be92 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040be93u, 1u, 0x53ull, 0x0ull);
    {   /* 0040be93 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040be94u, 1u, 0x51ull, 0x0ull);
    {   /* 0040be94 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040be95u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0040be95 MOV EAX,ESP */
    s3_instruction(c, 0x0040be97u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0040be97 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0040be9au, 5u, 0x15fc68ull, 0x0ull);
    {   /* 0040be9a PUSH 0x15fc */
        uint32_t v_ = 0x15fcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040be9fu, 1u, 0x50ull, 0x0ull);
    {   /* 0040be9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bea0u, 5u, 0x392960e8ull, 0x0ull);
    {   /* 0040bea0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bea5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0040bea5u);
    s3_instruction(c, 0x0040bea5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040bea5 MOV ECX,EAX */
    s3_instruction(c, 0x0040bea7u, 5u, 0xffffa3e6e8ull, 0x0ull);
    {   /* 0040bea7 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x40beacu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0040beacu);
    s3_instruction(c, 0x0040beacu, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0040beac LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x0040beb2u, 1u, 0x50ull, 0x0ull);
    {   /* 0040beb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040beb3u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0040beb3 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0040beb6u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 0040beb6 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x0040bebau, 5u, 0xffff677ce8ull, 0x0ull);
    {   /* 0040beba CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x40bebfu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0040bebfu);
    s3_instruction(c, 0x0040bebfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040bebf MOV ECX,EAX */
    s3_instruction(c, 0x0040bec1u, 5u, 0xffff7a6fe8ull, 0x0ull);
    {   /* 0040bec1 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bec6u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0040bec6u);
    s3_instruction(c, 0x0040bec6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040bec6 MOV ECX,EAX */
    s3_instruction(c, 0x0040bec8u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 0040bec8 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x0040beccu, 5u, 0xffff73e1e8ull, 0x0ull);
    {   /* 0040becc CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bed1u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0040bed1u);
    TAIL_FN2(0040bed1); return;
}
void fn_0040be11(X86 *RECOMP_CTX c) { body_0040be11(c, 0u); }
void fn_0040be88(X86 *RECOMP_CTX c) { body_0040be11(c, 0x40be88u); }
void fn_0040bed1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040bed1u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040bed1 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040bed3u, 3u, 0x904589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(c->r[0]));  /* 0040bed3 MOV dword ptr [EBP + -0x70],EAX */
    s3_instruction(c, 0x0040bed6u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 0040bed6 MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x0040bed9u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040bef8; }  /* 0040bed9 JE 0x40bef8 */
    s3_instruction(c, 0x0040bedbu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0040bedb LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0040bedeu, 1u, 0x50ull, 0x0ull);
    {   /* 0040bede PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bedfu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0040bedf LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0040bee2u, 5u, 0x125a4e8ull, 0x0ull);
    {   /* 0040bee2 CALL 0x41e48b */
        c->r[4] -= 4; wr32(c->r[4], 0x40bee7u);
        recomp_call(c, 0x41e48bu);
    }
    s3_verify_return(c, 0x0040bee7u);
    s3_instruction(c, 0x0040bee7u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040bee7 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040bee9u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040bef8; }  /* 0040bee9 JGE 0x40bef8 */
    s3_instruction(c, 0x0040beebu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0040beeb CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0040bef0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040bef8; }  /* 0040bef0 JE 0x40bef8 */
    s3_instruction(c, 0x0040bef2u, 1u, 0x50ull, 0x0ull);
    {   /* 0040bef2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bef3u, 5u, 0x653eece8ull, 0x0ull);
    {   /* 0040bef3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bef8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040bef8u);
L_0040bef8: ;
    s3_instruction(c, 0x0040bef8u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0040bef8 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x0040befeu, 1u, 0x50ull, 0x0ull);
    {   /* 0040befe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040beffu, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 0040beff MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x0040bf03u, 5u, 0xffff6a15e8ull, 0x0ull);
    {   /* 0040bf03 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x40bf08u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0040bf08u);
    s3_instruction(c, 0x0040bf08u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040bf08 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040bf0au, 1u, 0x59ull, 0x0ull);
    {   /* 0040bf0a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040bf0bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040bf13; }  /* 0040bf0b JGE 0x40bf13 */
    s3_instruction(c, 0x0040bf0du, 1u, 0x50ull, 0x0ull);
    {   /* 0040bf0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bf0eu, 5u, 0x653ed1e8ull, 0x0ull);
    {   /* 0040bf0e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bf13u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040bf13u);
L_0040bf13: ;
    s3_instruction(c, 0x0040bf13u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 0040bf13 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0040bf16u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0040bf16 CMP ECX,EBX */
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
    s3_instruction(c, 0x0040bf18u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040bf22; }  /* 0040bf18 JNE 0x40bf22 */
    s3_instruction(c, 0x0040bf1au, 3u, 0x245e89ull, 0x0ull);
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[3]));  /* 0040bf1a MOV dword ptr [ESI + 0x24],EBX */
    s3_instruction(c, 0x0040bf1du, 3u, 0x205e89ull, 0x0ull);
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[3]));  /* 0040bf1d MOV dword ptr [ESI + 0x20],EBX */
    s3_instruction(c, 0x0040bf20u, 2u, 0x1eebull, 0x0ull);
    goto L_0040bf40;  /* 0040bf20 JMP 0x40bf40 */
L_0040bf22: ;
    s3_instruction(c, 0x0040bf22u, 5u, 0xffff7d90e8ull, 0x0ull);
    {   /* 0040bf22 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bf27u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x0040bf27u);
    s3_instruction(c, 0x0040bf27u, 3u, 0x204689ull, 0x0ull);
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[0]));  /* 0040bf27 MOV dword ptr [ESI + 0x20],EAX */
    s3_instruction(c, 0x0040bf2au, 3u, 0xd85d39ull, 0x0ull);
    {   /* 0040bf2a CMP dword ptr [EBP + -0x28],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x0040bf2du, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040bf35; }  /* 0040bf2d JNE 0x40bf35 */
    s3_instruction(c, 0x0040bf2fu, 1u, 0x57ull, 0x0ull);
    {   /* 0040bf2f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bf30u, 5u, 0x653eafe8ull, 0x0ull);
    {   /* 0040bf30 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bf35u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040bf35u);
L_0040bf35: ;
    s3_instruction(c, 0x0040bf35u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 0040bf35 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0040bf38u, 5u, 0xffff7da1e8ull, 0x0ull);
    {   /* 0040bf38 CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x40bf3du);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x0040bf3du);
    s3_instruction(c, 0x0040bf3du, 3u, 0x244689ull, 0x0ull);
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[0]));  /* 0040bf3d MOV dword ptr [ESI + 0x24],EAX */
L_0040bf40: ;
    s3_instruction(c, 0x0040bf40u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0040bf40 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0040bf43u, 3u, 0xac7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[6]));  /* 0040bf43 MOV dword ptr [EBP + -0x54],ESI */
    s3_instruction(c, 0x0040bf46u, 5u, 0x9ee8e8ull, 0x0ull);
    {   /* 0040bf46 CALL 0x415e33 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bf4bu);
        CALL_FN(00415e33);
    }
    s3_verify_return(c, 0x0040bf4bu);
    s3_instruction(c, 0x0040bf4bu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0040bf4b MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0040bf4eu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0040bf4e LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0040bf51u, 1u, 0x50ull, 0x0ull);
    {   /* 0040bf51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bf52u, 2u, 0xff6aull, 0x0ull);
    {   /* 0040bf52 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bf54u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0040bf54 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0040bf58u, 5u, 0xab47e8ull, 0x0ull);
    {   /* 0040bf58 CALL 0x416aa4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bf5du);
        CALL_FN(00416aa4);
    }
    s3_verify_return(c, 0x0040bf5du);
    s3_instruction(c, 0x0040bf5du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040bf5d MOV ECX,EAX */
    s3_instruction(c, 0x0040bf5fu, 5u, 0x9e96e8ull, 0x0ull);
    {   /* 0040bf5f CALL 0x415dfa */
        c->r[4] -= 4; wr32(c->r[4], 0x40bf64u);
        CALL_FN(00415dfa);
    }
    s3_verify_return(c, 0x0040bf64u);
    s3_instruction(c, 0x0040bf64u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0040bf64 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0040bf67u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 0040bf67 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x0040bf6bu, 5u, 0x9ed5e8ull, 0x0ull);
    {   /* 0040bf6b CALL 0x415e45 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bf70u);
        recomp_call(c, 0x415e45u);
    }
    s3_verify_return(c, 0x0040bf70u);
    s3_instruction(c, 0x0040bf70u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0040bf70 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0040bf73u, 5u, 0x9726e8ull, 0x0ull);
    {   /* 0040bf73 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x40bf78u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0040bf78u);
    s3_instruction(c, 0x0040bf78u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0040bf78 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0040bf7bu, 5u, 0x971ee8ull, 0x0ull);
    {   /* 0040bf7b CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x40bf80u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0040bf80u);
    s3_instruction(c, 0x0040bf80u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0040bf80 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0040bf83u, 5u, 0x9716e8ull, 0x0ull);
    {   /* 0040bf83 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x40bf88u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0040bf88u);
    s3_instruction(c, 0x0040bf88u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0040bf88 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0040bf8bu, 5u, 0xffff6859e8ull, 0x0ull);
    {   /* 0040bf8b CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bf90u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x0040bf90u);
    TAIL_FN(0040bf90); return;
}
static void body_0040bf90(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x40bfa1u: goto L_0040bfa1;
    default: break;
    }
    s3_instruction(c, 0x0040bf90u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0040bf90 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0040bf93u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040bf93 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040bf95u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0040bf95 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0040bf99u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040bfa1; }  /* 0040bf99 JE 0x40bfa1 */
    s3_instruction(c, 0x0040bf9bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0040bf9b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0040bf9du, 1u, 0x50ull, 0x0ull);
    {   /* 0040bf9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bf9eu, 3u, 0x851ffull, 0x0ull);
    {   /* 0040bf9e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x40bfa1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040bfa1u);
L_0040bfa1: ;
    s3_instruction(c, 0x0040bfa1u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0040bfa1 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0040bfa7u, 1u, 0x50ull, 0x0ull);
    {   /* 0040bfa7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bfa8u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0040bfa8 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0040bfacu, 5u, 0xffff696ce8ull, 0x0ull);
    {   /* 0040bfac CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x40bfb1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0040bfb1u);
    s3_instruction(c, 0x0040bfb1u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040bfb1 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040bfb3u, 1u, 0x59ull, 0x0ull);
    {   /* 0040bfb3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040bfb4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040bfbc; }  /* 0040bfb4 JGE 0x40bfbc */
    s3_instruction(c, 0x0040bfb6u, 1u, 0x50ull, 0x0ull);
    {   /* 0040bfb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bfb7u, 5u, 0x653e28e8ull, 0x0ull);
    {   /* 0040bfb7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bfbcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040bfbcu);
L_0040bfbc: ;
    s3_instruction(c, 0x0040bfbcu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0040bfbc LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0040bfbfu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0040bfbf MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0040bfc3u, 5u, 0xffff6dd2e8ull, 0x0ull);
    {   /* 0040bfc3 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x40bfc8u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x0040bfc8u);
    s3_instruction(c, 0x0040bfc8u, 5u, 0xfffffbe0e9ull, 0x0ull);
    TAIL_FN2(0040bbad); return;  /* 0040bfc8 JMP 0x40bbad */
}
void fn_0040bf90(X86 *RECOMP_CTX c) { body_0040bf90(c, 0u); }
void fn_0040bfa1(X86 *RECOMP_CTX c) { body_0040bf90(c, 0x40bfa1u); }
void fn_0040bfcd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040bfcdu, 1u, 0x53ull, 0x0ull);
    {   /* 0040bfcd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bfceu, 1u, 0x51ull, 0x0ull);
    {   /* 0040bfce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bfcfu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0040bfcf MOV EAX,ESP */
    s3_instruction(c, 0x0040bfd1u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 0040bfd1 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x0040bfd4u, 5u, 0x47b68ull, 0x0ull);
    {   /* 0040bfd4 PUSH 0x47b */
        uint32_t v_ = 0x47bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bfd9u, 1u, 0x50ull, 0x0ull);
    {   /* 0040bfd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bfdau, 5u, 0x392826e8ull, 0x0ull);
    {   /* 0040bfda CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bfdfu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0040bfdfu);
    s3_instruction(c, 0x0040bfdfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040bfdf MOV ECX,EAX */
    s3_instruction(c, 0x0040bfe1u, 5u, 0xffffa2ace8ull, 0x0ull);
    {   /* 0040bfe1 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x40bfe6u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0040bfe6u);
    s3_instruction(c, 0x0040bfe6u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0040bfe6 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x0040bfecu, 1u, 0x50ull, 0x0ull);
    {   /* 0040bfec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040bfedu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0040bfed LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0040bff0u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0040bff0 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0040bff4u, 5u, 0xffff6642e8ull, 0x0ull);
    {   /* 0040bff4 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x40bff9u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0040bff9u);
    s3_instruction(c, 0x0040bff9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0040bff9 MOV ECX,EAX */
    s3_instruction(c, 0x0040bffbu, 5u, 0xffff7935e8ull, 0x0ull);
    {   /* 0040bffb CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x40c000u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0040c000u);
    s3_instruction(c, 0x0040c000u, 1u, 0x50ull, 0x0ull);
    {   /* 0040c000 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040c001u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 0040c001 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x0040c005u, 5u, 0x8d36e8ull, 0x0ull);
    {   /* 0040c005 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x40c00au);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0040c00au);
    s3_instruction(c, 0x0040c00au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0040c00a MOV ESI,EAX */
    s3_instruction(c, 0x0040c00cu, 2u, 0xdef7ull, 0x0ull);
    {   /* 0040c00c NEG ESI */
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
    s3_instruction(c, 0x0040c00eu, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0040c00e LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x0040c014u, 2u, 0xf61bull, 0x0ull);
    {   /* 0040c014 SBB ESI,ESI */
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
    s3_instruction(c, 0x0040c016u, 1u, 0x50ull, 0x0ull);
    {   /* 0040c016 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040c017u, 2u, 0xdef7ull, 0x0ull);
    {   /* 0040c017 NEG ESI */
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
    s3_instruction(c, 0x0040c019u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0040c019 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0040c01du, 5u, 0xffff68fbe8ull, 0x0ull);
    {   /* 0040c01d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x40c022u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0040c022u);
    s3_instruction(c, 0x0040c022u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0040c022 ADD ESP,0xc */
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
    s3_instruction(c, 0x0040c025u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040c025 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040c027u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040c02f; }  /* 0040c027 JGE 0x40c02f */
    s3_instruction(c, 0x0040c029u, 1u, 0x50ull, 0x0ull);
    {   /* 0040c029 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040c02au, 5u, 0x653db5e8ull, 0x0ull);
    {   /* 0040c02a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40c02fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040c02fu);
L_0040c02f: ;
    s3_instruction(c, 0x0040c02fu, 2u, 0xf33bull, 0x0ull);
    {   /* 0040c02f CMP ESI,EBX */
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
    s3_instruction(c, 0x0040c031u, 2u, 0x4474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040c077; }  /* 0040c031 JE 0x40c077 */
    s3_instruction(c, 0x0040c033u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0040c033 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0040c036u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0040c036 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0040c038u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040c038 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040c03au, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040c040; }  /* 0040c03a JNE 0x40c040 */
    s3_instruction(c, 0x0040c03cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0040c03c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040c03eu, 2u, 0x3ebull, 0x0ull);
    goto L_0040c043;  /* 0040c03e JMP 0x40c043 */
L_0040c040: ;
    s3_instruction(c, 0x0040c040u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0040c040 MOV EAX,dword ptr [EAX + -0x4] */
L_0040c043: ;
    s3_instruction(c, 0x0040c043u, 3u, 0xff788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0xffffffffu);  /* 0040c043 LEA EDI,dword ptr [EAX + -0x1] */
L_0040c046: ;
    s3_instruction(c, 0x0040c046u, 2u, 0xfb3bull, 0x0ull);
    {   /* 0040c046 CMP EDI,EBX */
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
    s3_instruction(c, 0x0040c048u, 2u, 0x2d7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0040c077; }  /* 0040c048 JLE 0x40c077 */
    s3_instruction(c, 0x0040c04au, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0040c04a MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0040c04du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0040c04d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0040c04fu, 2u, 0xff6aull, 0x0ull);
    {   /* 0040c04f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040c051u, 3u, 0xf8348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[7] * 8u);  /* 0040c051 LEA ESI,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x0040c054u, 5u, 0xaa4be8ull, 0x0ull);
    {   /* 0040c054 CALL 0x416aa4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40c059u);
        CALL_FN(00416aa4);
    }
    s3_verify_return(c, 0x0040c059u);
    s3_instruction(c, 0x0040c059u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0040c059 MOV ECX,ESI */
    s3_instruction(c, 0x0040c05bu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0040c05b MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x0040c05eu, 5u, 0x9dd0e8ull, 0x0ull);
    {   /* 0040c05e CALL 0x415e33 */
        c->r[4] -= 4; wr32(c->r[4], 0x40c063u);
        CALL_FN(00415e33);
    }
    s3_verify_return(c, 0x0040c063u);
    s3_instruction(c, 0x0040c063u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0040c063 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0040c066u, 5u, 0x9ddae8ull, 0x0ull);
    {   /* 0040c066 CALL 0x415e45 */
        c->r[4] -= 4; wr32(c->r[4], 0x40c06bu);
        recomp_call(c, 0x415e45u);
    }
    s3_verify_return(c, 0x0040c06bu);
    s3_instruction(c, 0x0040c06bu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0040c06b MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0040c06eu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0040c06e MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0040c071u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 0040c071 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x0040c074u, 1u, 0x4full, 0x0ull);
    {   /* 0040c074 DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040c075u, 2u, 0xcfebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0040c046;  /* 0040c075 JMP 0x40c046 */
L_0040c077: ;
    s3_instruction(c, 0x0040c077u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0040c077 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0040c07au, 3u, 0x1075ffull, 0x0ull);
    {   /* 0040c07a PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040c07du, 3u, 0x14488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x14u);  /* 0040c07d LEA ECX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x0040c080u, 5u, 0xa973e8ull, 0x0ull);
    {   /* 0040c080 CALL 0x4169f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x40c085u);
        CALL_FN(004169f8);
    }
    s3_verify_return(c, 0x0040c085u);
    s3_instruction(c, 0x0040c085u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 0040c085 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0040c088u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0040c088 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0040c08bu, 1u, 0x50ull, 0x0ull);
    {   /* 0040c08b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(0040c08c); return;
}
void fn_0040c08c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040c08cu, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 0040c08c MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0040c08fu, 6u, 0xa0888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xa0u);  /* 0040c08f LEA ECX,dword ptr [EAX + 0xa0] */
    s3_instruction(c, 0x0040c095u, 5u, 0x87b9e8ull, 0x0ull);
    {   /* 0040c095 CALL 0x414853 */
        c->r[4] -= 4; wr32(c->r[4], 0x40c09au);
        CALL_FN(00414853);
    }
    s3_verify_return(c, 0x0040c09au);
    s3_instruction(c, 0x0040c09au, 3u, 0x984d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff98u));  /* 0040c09a MOV ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0040c09du, 3u, 0x204689ull, 0x0ull);
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[0]));  /* 0040c09d MOV dword ptr [ESI + 0x20],EAX */
    s3_instruction(c, 0x0040c0a0u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 0040c0a0 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0040c0a3u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0040c0a3 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0040c0a6u, 1u, 0x50ull, 0x0ull);
    {   /* 0040c0a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040c0a7u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0040c0a7 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0040c0aau, 1u, 0x50ull, 0x0ull);
    {   /* 0040c0aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040c0abu, 5u, 0xb653e8ull, 0x0ull);
    {   /* 0040c0ab CALL 0x417703 */
        c->r[4] -= 4; wr32(c->r[4], 0x40c0b0u);
        CALL_FN(00417703);
    }
    s3_verify_return(c, 0x0040c0b0u);
    s3_instruction(c, 0x0040c0b0u, 3u, 0x1c4689ull, 0x0ull);
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 0040c0b0 MOV dword ptr [ESI + 0x1c],EAX */
    s3_instruction(c, 0x0040c0b3u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 0040c0b3 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0040c0b6u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0040c0b6 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x40c0bcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040c0bcu);
    s3_instruction(c, 0x0040c0bcu, 3u, 0x184689ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 0040c0bc MOV dword ptr [ESI + 0x18],EAX */
    s3_instruction(c, 0x0040c0bfu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 0040c0bf MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0040c0c2u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040c0c2 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040c0c4u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0040c0c4 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0040c0c8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040c0d0; }  /* 0040c0c8 JE 0x40c0d0 */
    s3_instruction(c, 0x0040c0cau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0040c0ca MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0040c0ccu, 1u, 0x50ull, 0x0ull);
    {   /* 0040c0cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040c0cdu, 3u, 0x851ffull, 0x0ull);
    {   /* 0040c0cd CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x40c0d0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040c0d0u);
L_0040c0d0: ;
    s3_instruction(c, 0x0040c0d0u, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 0040c0d0 LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x0040c0d6u, 1u, 0x50ull, 0x0ull);
    {   /* 0040c0d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040c0d7u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0040c0d7 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0040c0dbu, 5u, 0xffff683de8ull, 0x0ull);
    {   /* 0040c0db CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x40c0e0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0040c0e0u);
    s3_instruction(c, 0x0040c0e0u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040c0e0 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040c0e2u, 1u, 0x59ull, 0x0ull);
    {   /* 0040c0e2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040c0e3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040c0eb; }  /* 0040c0e3 JGE 0x40c0eb */
    s3_instruction(c, 0x0040c0e5u, 1u, 0x50ull, 0x0ull);
    {   /* 0040c0e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040c0e6u, 5u, 0x653cf9e8ull, 0x0ull);
    {   /* 0040c0e6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40c0ebu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040c0ebu);
L_0040c0eb: ;
    s3_instruction(c, 0x0040c0ebu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0040c0eb MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0040c0eeu, 2u, 0xc33bull, 0x0ull);
    {   /* 0040c0ee CMP EAX,EBX */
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
    s3_instruction(c, 0x0040c0f0u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0040c0f0 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0040c0f4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040c0fc; }  /* 0040c0f4 JE 0x40c0fc */
    s3_instruction(c, 0x0040c0f6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0040c0f6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0040c0f8u, 1u, 0x50ull, 0x0ull);
    {   /* 0040c0f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040c0f9u, 3u, 0x851ffull, 0x0ull);
    {   /* 0040c0f9 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x40c0fcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040c0fcu);
L_0040c0fc: ;
    s3_instruction(c, 0x0040c0fcu, 3u, 0xc85d39ull, 0x0ull);
    {   /* 0040c0fc CMP dword ptr [EBP + -0x38],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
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
    s3_instruction(c, 0x0040c0ffu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0040c0ff MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0040c103u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040c111; }  /* 0040c103 JE 0x40c111 */
    s3_instruction(c, 0x0040c105u, 1u, 0x53ull, 0x0ull);
    {   /* 0040c105 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040c106u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0040c106 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0040c109u, 5u, 0x9f8de8ull, 0x0ull);
    {   /* 0040c109 CALL 0x41609b */
        c->r[4] -= 4; wr32(c->r[4], 0x40c10eu);
        CALL_FN(0041609b);
    }
    s3_verify_return(c, 0x0040c10eu);
    s3_instruction(c, 0x0040c10eu, 3u, 0xc85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[3]));  /* 0040c10e MOV dword ptr [EBP + -0x38],EBX */
L_0040c111: ;
    s3_instruction(c, 0x0040c111u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 0040c111 CMP dword ptr [EBP + -0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0040c114u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0040c114 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0040c117u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040c125; }  /* 0040c117 JE 0x40c125 */
    s3_instruction(c, 0x0040c119u, 1u, 0x53ull, 0x0ull);
    {   /* 0040c119 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040c11au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0040c11a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0040c11du, 5u, 0x9fa7e8ull, 0x0ull);
    {   /* 0040c11d CALL 0x4160c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x40c122u);
        CALL_FN(004160c9);
    }
    s3_verify_return(c, 0x0040c122u);
    s3_instruction(c, 0x0040c122u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0040c122 MOV dword ptr [EBP + -0x14],EBX */
L_0040c125: ;
    s3_instruction(c, 0x0040c125u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0040c125 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040c129u, 3u, 0xd45d39ull, 0x0ull);
    {   /* 0040c129 CMP dword ptr [EBP + -0x2c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x0040c12cu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0040c137); return; }  /* 0040c12c JE 0x40c137 */
    s3_instruction(c, 0x0040c12eu, 1u, 0x53ull, 0x0ull);
    {   /* 0040c12e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040c12fu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0040c12f LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0040c132u, 5u, 0x9f92e8ull, 0x0ull);
    {   /* 0040c132 CALL 0x4160c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x40c137u);
        CALL_FN(004160c9);
    }
    s3_verify_return(c, 0x0040c137u);
    TAIL_FN(0040c137); return;
}
void fn_0040c148(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040c148u, 1u, 0x56ull, 0x0ull);
    {   /* 0040c148 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040c149u, 2u, 0xc6aull, 0x0ull);
    {   /* 0040c149 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040c14bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040c14b MOV ESI,ECX */
    s3_instruction(c, 0x0040c14du, 2u, 0x6aull, 0x0ull);
    {   /* 0040c14d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040c14fu, 1u, 0x56ull, 0x0ull);
    {   /* 0040c14f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040c150u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0040c150 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0040c156u, 5u, 0x654ee5e8ull, 0x0ull);
    {   /* 0040c156 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x40c15bu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0040c15bu);
    s3_instruction(c, 0x0040c15bu, 4u, 0x146683ull, 0x0ull);
    {   /* 0040c15b AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040c15fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0040c15f ADD ESP,0xc */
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
    s3_instruction(c, 0x0040c162u, 6u, 0xaf069c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf069cu));  /* 0040c162 MOV dword ptr [ESI],0xaf069c */
    s3_instruction(c, 0x0040c168u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0040c168 MOV EAX,ESI */
    s3_instruction(c, 0x0040c16au, 1u, 0x5eull, 0x0ull);
    {   /* 0040c16a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040c16bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040c16b RET */
}
void fn_0040c16c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040c16cu, 1u, 0x56ull, 0x0ull);
    {   /* 0040c16c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040c16du, 2u, 0xc6aull, 0x0ull);
    {   /* 0040c16d PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040c16fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040c16f MOV ESI,ECX */
    s3_instruction(c, 0x0040c171u, 2u, 0x6aull, 0x0ull);
    {   /* 0040c171 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040c173u, 1u, 0x56ull, 0x0ull);
    {   /* 0040c173 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040c174u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0040c174 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0040c17au, 5u, 0x654ec1e8ull, 0x0ull);
    {   /* 0040c17a CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x40c17fu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0040c17fu);
    s3_instruction(c, 0x0040c17fu, 4u, 0xc6683ull, 0x0ull);
    {   /* 0040c17f AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040c183u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0040c183 ADD ESP,0xc */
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
    s3_instruction(c, 0x0040c186u, 6u, 0xaf06a006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf06a0u));  /* 0040c186 MOV dword ptr [ESI],0xaf06a0 */
    s3_instruction(c, 0x0040c18cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0040c18c MOV EAX,ESI */
    s3_instruction(c, 0x0040c18eu, 1u, 0x5eull, 0x0ull);
    {   /* 0040c18e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040c18fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040c18f RET */
}
