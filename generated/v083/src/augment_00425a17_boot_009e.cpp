#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009e0750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009e0750u, 5u, 0xae6ce0b8ull, 0x0ull);
    c->r[0] = 0xae6ce0u;  /* 009e0750 MOV EAX,0xae6ce0 */
    s3_instruction(c, 0x009e0755u, 5u, 0x8043ee8ull, 0x0ull);
    {   /* 009e0755 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e075au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009e075au);
    s3_instruction(c, 0x009e075au, 3u, 0x30ec83ull, 0x0ull);
    {   /* 009e075a SUB ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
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
    s3_instruction(c, 0x009e075du, 1u, 0x53ull, 0x0ull);
    {   /* 009e075d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e075eu, 1u, 0x56ull, 0x0ull);
    {   /* 009e075e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e075fu, 1u, 0x57ull, 0x0ull);
    {   /* 009e075f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0760u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 009e0760 MOV EBX,ECX */
    s3_instruction(c, 0x009e0762u, 2u, 0xff33ull, 0x0ull);
    {   /* 009e0762 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e0764u, 1u, 0x57ull, 0x0ull);
    {   /* 009e0764 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0765u, 3u, 0x684b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x68u);  /* 009e0765 LEA ECX,dword ptr [EBX + 0x68] */
    s3_instruction(c, 0x009e0768u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 009e0768 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x009e076bu, 5u, 0xffa33e1ce8ull, 0x0ull);
    {   /* 009e076b CALL 0x41458c */
        c->r[4] -= 4; wr32(c->r[4], 0x9e0770u);
        recomp_call(c, 0x41458cu);
    }
    s3_verify_return(c, 0x009e0770u);
    s3_instruction(c, 0x009e0770u, 2u, 0xc084ull, 0x0ull);
    {   /* 009e0770 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e0772u, 6u, 0x321840full, 0x0ull);
    if (c->eflags_zf) { goto L_009e0a99; }  /* 009e0772 JE 0x9e0a99 */
    s3_instruction(c, 0x009e0778u, 3u, 0x187b39ull, 0x0ull);
    {   /* 009e0778 CMP dword ptr [EBX + 0x18],EDI */
        uint32_t ad_ = (c->r[3] + 0x18u);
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
    s3_instruction(c, 0x009e077bu, 3u, 0x18438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x18u);  /* 009e077b LEA EAX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x009e077eu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 009e077e MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x009e0781u, 6u, 0x312840full, 0x0ull);
    if (c->eflags_zf) { goto L_009e0a99; }  /* 009e0781 JE 0x9e0a99 */
    s3_instruction(c, 0x009e0787u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 009e0787 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009e078au, 3u, 0x404389ull, 0x0ull);
    wr32((c->r[3] + 0x40u), (uint32_t)(c->r[0]));  /* 009e078a MOV dword ptr [EBX + 0x40],EAX */
    s3_instruction(c, 0x009e078du, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 009e078d MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009e0790u, 3u, 0x1c738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x1cu);  /* 009e0790 LEA ESI,dword ptr [EBX + 0x1c] */
    s3_instruction(c, 0x009e0793u, 1u, 0x57ull, 0x0ull);
    {   /* 009e0793 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0794u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009e0794 MOV ECX,ESI */
    s3_instruction(c, 0x009e0796u, 3u, 0x444389ull, 0x0ull);
    wr32((c->r[3] + 0x44u), (uint32_t)(c->r[0]));  /* 009e0796 MOV dword ptr [EBX + 0x44],EAX */
    s3_instruction(c, 0x009e0799u, 5u, 0xffa47f74e8ull, 0x0ull);
    {   /* 009e0799 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e079eu);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x009e079eu);
    s3_instruction(c, 0x009e079eu, 3u, 0x204b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x20u);  /* 009e079e LEA ECX,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x009e07a1u, 1u, 0x57ull, 0x0ull);
    {   /* 009e07a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e07a2u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 009e07a2 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x009e07a5u, 5u, 0xffa47f68e8ull, 0x0ull);
    {   /* 009e07a5 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e07aau);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x009e07aau);
    s3_instruction(c, 0x009e07aau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 009e07aa MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009e07adu, 1u, 0x57ull, 0x0ull);
    {   /* 009e07ad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e07aeu, 5u, 0xff68ull, 0x0ull);
    {   /* 009e07ae PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e07b3u, 5u, 0xffa47a43e8ull, 0x0ull);
    {   /* 009e07b3 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x9e07b8u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x009e07b8u);
    s3_instruction(c, 0x009e07b8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009e07b8 MOV ECX,EAX */
    s3_instruction(c, 0x009e07bau, 5u, 0xffa62bbee8ull, 0x0ull);
    {   /* 009e07ba CALL 0x44337d */
        c->r[4] -= 4; wr32(c->r[4], 0x9e07bfu);
        recomp_call(c, 0x44337du);
    }
    s3_verify_return(c, 0x009e07bfu);
    s3_instruction(c, 0x009e07bfu, 1u, 0x40ull, 0x0ull);
    {   /* 009e07bf INC EAX */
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
    s3_instruction(c, 0x009e07c0u, 1u, 0x50ull, 0x0ull);
    {   /* 009e07c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e07c1u, 1u, 0x51ull, 0x0ull);
    {   /* 009e07c1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e07c2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009e07c2 MOV ECX,ESP */
    s3_instruction(c, 0x009e07c4u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 009e07c4 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x009e07c7u, 3u, 0xf075ffull, 0x0ull);
    {   /* 009e07c7 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e07cau, 5u, 0xffa33ddce8ull, 0x0ull);
    {   /* 009e07ca CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x9e07cfu);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x009e07cfu);
    s3_instruction(c, 0x009e07cfu, 3u, 0x1075ffull, 0x0ull);
    {   /* 009e07cf PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e07d2u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009e07d2 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009e07d6u, 3u, 0xc75ffull, 0x0ull);
    {   /* 009e07d6 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e07d9u, 1u, 0x51ull, 0x0ull);
    {   /* 009e07d9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e07dau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009e07da MOV ECX,ESP */
    s3_instruction(c, 0x009e07dcu, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 009e07dc MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x009e07dfu, 3u, 0xf075ffull, 0x0ull);
    {   /* 009e07df PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e07e2u, 5u, 0xffa486dde8ull, 0x0ull);
    {   /* 009e07e2 CALL 0x428ec4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e07e7u);
        recomp_call(c, 0x428ec4u);
    }
    s3_verify_return(c, 0x009e07e7u);
    s3_instruction(c, 0x009e07e7u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009e07e7 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e07ebu, 1u, 0x57ull, 0x0ull);
    {   /* 009e07eb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e07ecu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009e07ec LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009e07efu, 5u, 0xffa2ab2be8ull, 0x0ull);
    {   /* 009e07ef CALL 0x40b31f */
        c->r[4] -= 4; wr32(c->r[4], 0x9e07f4u);
        recomp_call(c, 0x40b31fu);
    }
    s3_verify_return(c, 0x009e07f4u);
    s3_instruction(c, 0x009e07f4u, 1u, 0x50ull, 0x0ull);
    {   /* 009e07f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e07f5u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009e07f5 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009e07f8u, 1u, 0x50ull, 0x0ull);
    {   /* 009e07f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e07f9u, 5u, 0xffa5e071e8ull, 0x0ull);
    {   /* 009e07f9 CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x9e07feu);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x009e07feu);
    s3_instruction(c, 0x009e07feu, 3u, 0x28c483ull, 0x0ull);
    {   /* 009e07fe ADD ESP,0x28 */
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
    s3_instruction(c, 0x009e0801u, 2u, 0x30ffull, 0x0ull);
    {   /* 009e0801 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0803u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009e0803 MOV ECX,ESI */
    s3_instruction(c, 0x009e0805u, 5u, 0xffa47f08e8ull, 0x0ull);
    {   /* 009e0805 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e080au);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x009e080au);
    s3_instruction(c, 0x009e080au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009e080a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009e080du, 5u, 0xffa34eb3e8ull, 0x0ull);
    {   /* 009e080d CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e0812u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x009e0812u);
    s3_instruction(c, 0x009e0812u, 2u, 0x3e39ull, 0x0ull);
    {   /* 009e0812 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x009e0814u, 6u, 0x27f840full, 0x0ull);
    if (c->eflags_zf) { goto L_009e0a99; }  /* 009e0814 JE 0x9e0a99 */
    s3_instruction(c, 0x009e081au, 5u, 0xbf630068ull, 0x0ull);
    {   /* 009e081a PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e081fu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 009e081f LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009e0822u, 5u, 0xffa2275ee8ull, 0x0ull);
    {   /* 009e0822 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e0827u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009e0827u);
    s3_instruction(c, 0x009e0827u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 009e0827 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e082cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 009e082c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009e082fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009e082f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009e0833u, 5u, 0xffa2274de8ull, 0x0ull);
    {   /* 009e0833 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e0838u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009e0838u);
    s3_instruction(c, 0x009e0838u, 2u, 0x3e39ull, 0x0ull);
    {   /* 009e0838 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x009e083au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009e083a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009e083eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009e084a; }  /* 009e083e JNE 0x9e084a */
    s3_instruction(c, 0x009e0840u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009e0840 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0845u, 5u, 0x7f59ae8ull, 0x0ull);
    {   /* 009e0845 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e084au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009e084au);
L_009e084a: ;
    s3_instruction(c, 0x009e084au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009e084a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009e084cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009e084c SUB ESP,0x10 */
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
    s3_instruction(c, 0x009e084fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009e084f MOV EDI,ESP */
    s3_instruction(c, 0x009e0851u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 009e0851 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009e0854u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009e0854 MOVSD */
    s3_instruction(c, 0x009e0855u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009e0855 MOVSD */
    s3_instruction(c, 0x009e0856u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009e0856 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009e0858u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009e0858 MOVSD */
    s3_instruction(c, 0x009e0859u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009e0859 MOVSD */
    s3_instruction(c, 0x009e085au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009e085a SUB ESP,0x10 */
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
    s3_instruction(c, 0x009e085du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009e085d MOV EDI,ESP */
    s3_instruction(c, 0x009e085fu, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 009e085f LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009e0862u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009e0862 MOVSD */
    s3_instruction(c, 0x009e0863u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009e0863 MOVSD */
    s3_instruction(c, 0x009e0864u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009e0864 MOVSD */
    s3_instruction(c, 0x009e0865u, 2u, 0x206aull, 0x0ull);
    {   /* 009e0865 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0867u, 1u, 0x50ull, 0x0ull);
    {   /* 009e0867 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0868u, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 009e0868 MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x009e086bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009e086b MOVSD */
    s3_instruction(c, 0x009e086cu, 6u, 0x11091ffull, 0x0ull);
    {   /* 009e086c CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x9e0872u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009e0872u);
    s3_instruction(c, 0x009e0872u, 2u, 0xc085ull, 0x0ull);
    {   /* 009e0872 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e0874u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009e0884; }  /* 009e0874 JGE 0x9e0884 */
    s3_instruction(c, 0x009e0876u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 009e0876 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e087bu, 3u, 0x1075ffull, 0x0ull);
    {   /* 009e087b PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e087eu, 1u, 0x50ull, 0x0ull);
    {   /* 009e087e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e087fu, 5u, 0x7f56ee8ull, 0x0ull);
    {   /* 009e087f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e0884u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009e0884u);
L_009e0884: ;
    s3_instruction(c, 0x009e0884u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 009e0884 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009e0887u, 1u, 0x50ull, 0x0ull);
    {   /* 009e0887 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0888u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009e0888 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009e088cu, 5u, 0xffa2208ce8ull, 0x0ull);
    {   /* 009e088c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9e0891u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009e0891u);
    s3_instruction(c, 0x009e0891u, 2u, 0xc085ull, 0x0ull);
    {   /* 009e0891 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e0893u, 1u, 0x59ull, 0x0ull);
    {   /* 009e0893 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009e0894u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009e089c; }  /* 009e0894 JGE 0x9e089c */
    s3_instruction(c, 0x009e0896u, 1u, 0x50ull, 0x0ull);
    {   /* 009e0896 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0897u, 5u, 0x7f548e8ull, 0x0ull);
    {   /* 009e0897 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e089cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009e089cu);
L_009e089c: ;
    s3_instruction(c, 0x009e089cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009e089c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e08a0u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 009e08a0 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009e08a3u, 1u, 0x50ull, 0x0ull);
    {   /* 009e08a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e08a4u, 5u, 0xffa22074e8ull, 0x0ull);
    {   /* 009e08a4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9e08a9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009e08a9u);
    s3_instruction(c, 0x009e08a9u, 2u, 0xc085ull, 0x0ull);
    {   /* 009e08a9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e08abu, 1u, 0x59ull, 0x0ull);
    {   /* 009e08ab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009e08acu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009e08b4; }  /* 009e08ac JGE 0x9e08b4 */
    s3_instruction(c, 0x009e08aeu, 1u, 0x50ull, 0x0ull);
    {   /* 009e08ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e08afu, 5u, 0x7f530e8ull, 0x0ull);
    {   /* 009e08af CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e08b4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009e08b4u);
L_009e08b4: ;
    s3_instruction(c, 0x009e08b4u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 009e08b4 MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009e08b7u, 2u, 0x6aull, 0x0ull);
    {   /* 009e08b7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e08b9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009e08b9 MOV ECX,EDI */
    s3_instruction(c, 0x009e08bbu, 5u, 0xffa47e52e8ull, 0x0ull);
    {   /* 009e08bb CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e08c0u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x009e08c0u);
    s3_instruction(c, 0x009e08c0u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 009e08c0 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x009e08c5u, 1u, 0x56ull, 0x0ull);
    {   /* 009e08c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e08c6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 009e08c6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009e08c9u, 5u, 0xffa226b7e8ull, 0x0ull);
    {   /* 009e08c9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e08ceu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009e08ceu);
    s3_instruction(c, 0x009e08ceu, 1u, 0x56ull, 0x0ull);
    {   /* 009e08ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e08cfu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 009e08cf LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009e08d2u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009e08d2 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009e08d6u, 5u, 0xffa226aae8ull, 0x0ull);
    {   /* 009e08d6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e08dbu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009e08dbu);
    s3_instruction(c, 0x009e08dbu, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 009e08db MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009e08deu, 3u, 0x3e83ull, 0x0ull);
    {   /* 009e08de CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x009e08e1u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009e08e1 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009e08e5u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009e08f1; }  /* 009e08e5 JNE 0x9e08f1 */
    s3_instruction(c, 0x009e08e7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009e08e7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e08ecu, 5u, 0x7f4f3e8ull, 0x0ull);
    {   /* 009e08ec CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e08f1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009e08f1u);
L_009e08f1: ;
    s3_instruction(c, 0x009e08f1u, 4u, 0x1c7b83ull, 0x0ull);
    {   /* 009e08f1 CMP dword ptr [EBX + 0x1c],0x0 */
        uint32_t ad_ = (c->r[3] + 0x1cu);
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
    s3_instruction(c, 0x009e08f5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009e08f5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009e08f7u, 3u, 0x1c738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x1cu);  /* 009e08f7 LEA ESI,dword ptr [EBX + 0x1c] */
    s3_instruction(c, 0x009e08fau, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 009e08fa MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x009e08fdu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009e0909; }  /* 009e08fd JNE 0x9e0909 */
    s3_instruction(c, 0x009e08ffu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009e08ff PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0904u, 5u, 0x7f4dbe8ull, 0x0ull);
    {   /* 009e0904 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e0909u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009e0909u);
L_009e0909: ;
    s3_instruction(c, 0x009e0909u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009e0909 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009e090bu, 2u, 0xc085ull, 0x0ull);
    {   /* 009e090b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e090du, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 009e090d MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x009e0910u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009e091c; }  /* 009e0910 JNE 0x9e091c */
    s3_instruction(c, 0x009e0912u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009e0912 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0917u, 5u, 0x7f4c8e8ull, 0x0ull);
    {   /* 009e0917 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e091cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009e091cu);
L_009e091c: ;
    s3_instruction(c, 0x009e091cu, 7u, 0xbf14ec3d83ull, 0x0ull);
    {   /* 009e091c CMP dword ptr [0xbf14ec],0x0 */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x009e0923u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009e0923 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009e0925u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009e0925 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009e0928u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009e0934; }  /* 009e0928 JNE 0x9e0934 */
    s3_instruction(c, 0x009e092au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009e092a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e092fu, 5u, 0x7f4b0e8ull, 0x0ull);
    {   /* 009e092f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e0934u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009e0934u);
L_009e0934: ;
    s3_instruction(c, 0x009e0934u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 009e0934 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009e0937u, 6u, 0xbf14ec358bull, 0x0ull);
    c->r[6] = rd32(0xbf14ecu);  /* 009e0937 MOV ESI,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x009e093du, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 009e093d LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009e0940u, 1u, 0x50ull, 0x0ull);
    {   /* 009e0940 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0941u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 009e0941 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009e0944u, 1u, 0x50ull, 0x0ull);
    {   /* 009e0944 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0945u, 5u, 0xffa62a33e8ull, 0x0ull);
    {   /* 009e0945 CALL 0x44337d */
        c->r[4] -= 4; wr32(c->r[4], 0x9e094au);
        recomp_call(c, 0x44337du);
    }
    s3_verify_return(c, 0x009e094au);
    s3_instruction(c, 0x009e094au, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 009e094a MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009e094du, 1u, 0x40ull, 0x0ull);
    {   /* 009e094d INC EAX */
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
    s3_instruction(c, 0x009e094eu, 1u, 0x40ull, 0x0ull);
    {   /* 009e094e INC EAX */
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
    s3_instruction(c, 0x009e094fu, 1u, 0x50ull, 0x0ull);
    {   /* 009e094f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0950u, 5u, 0xffa602d5e8ull, 0x0ull);
    {   /* 009e0950 CALL 0x440c2a */
        c->r[4] -= 4; wr32(c->r[4], 0x9e0955u);
        recomp_call(c, 0x440c2au);
    }
    s3_verify_return(c, 0x009e0955u);
    s3_instruction(c, 0x009e0955u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 009e0955 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009e0958u, 1u, 0x50ull, 0x0ull);
    {   /* 009e0958 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0959u, 5u, 0xffa602a2e8ull, 0x0ull);
    {   /* 009e0959 CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e095eu);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x009e095eu);
    s3_instruction(c, 0x009e095eu, 1u, 0x50ull, 0x0ull);
    {   /* 009e095e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e095fu, 3u, 0x4473ffull, 0x0ull);
    {   /* 009e095f PUSH dword ptr [EBX + 0x44] */
        uint32_t v_ = rd32((c->r[3] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0962u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 009e0962 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009e0965u, 3u, 0x4073ffull, 0x0ull);
    {   /* 009e0965 PUSH dword ptr [EBX + 0x40] */
        uint32_t v_ = rd32((c->r[3] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0968u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009e0968 MOV ECX,ESI */
    s3_instruction(c, 0x009e096au, 1u, 0x50ull, 0x0ull);
    {   /* 009e096a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e096bu, 5u, 0xffa4630ee8ull, 0x0ull);
    {   /* 009e096b CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x9e0970u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x009e0970u);
    s3_instruction(c, 0x009e0970u, 2u, 0x30ffull, 0x0ull);
    {   /* 009e0970 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0972u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009e0972 MOV ECX,EDI */
    s3_instruction(c, 0x009e0974u, 5u, 0xffa47d99e8ull, 0x0ull);
    {   /* 009e0974 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e0979u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x009e0979u);
    s3_instruction(c, 0x009e0979u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009e0979 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009e097cu, 5u, 0xffa34d44e8ull, 0x0ull);
    {   /* 009e097c CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e0981u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x009e0981u);
    s3_instruction(c, 0x009e0981u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 009e0981 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009e0984u, 1u, 0x50ull, 0x0ull);
    {   /* 009e0984 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0985u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009e0985 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009e0989u, 5u, 0xffa21f8fe8ull, 0x0ull);
    {   /* 009e0989 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9e098eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009e098eu);
    s3_instruction(c, 0x009e098eu, 2u, 0xc085ull, 0x0ull);
    {   /* 009e098e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e0990u, 1u, 0x59ull, 0x0ull);
    {   /* 009e0990 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009e0991u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009e0999; }  /* 009e0991 JGE 0x9e0999 */
    s3_instruction(c, 0x009e0993u, 1u, 0x50ull, 0x0ull);
    {   /* 009e0993 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0994u, 5u, 0x7f44be8ull, 0x0ull);
    {   /* 009e0994 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e0999u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009e0999u);
L_009e0999: ;
    s3_instruction(c, 0x009e0999u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009e0999 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e099du, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 009e099d LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009e09a0u, 1u, 0x50ull, 0x0ull);
    {   /* 009e09a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e09a1u, 5u, 0xffa21f77e8ull, 0x0ull);
    {   /* 009e09a1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9e09a6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009e09a6u);
    s3_instruction(c, 0x009e09a6u, 2u, 0xc085ull, 0x0ull);
    {   /* 009e09a6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e09a8u, 1u, 0x59ull, 0x0ull);
    {   /* 009e09a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009e09a9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009e09b1; }  /* 009e09a9 JGE 0x9e09b1 */
    s3_instruction(c, 0x009e09abu, 1u, 0x50ull, 0x0ull);
    {   /* 009e09ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e09acu, 5u, 0x7f433e8ull, 0x0ull);
    {   /* 009e09ac CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e09b1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009e09b1u);
L_009e09b1: ;
    s3_instruction(c, 0x009e09b1u, 3u, 0x3f83ull, 0x0ull);
    {   /* 009e09b1 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x009e09b4u, 6u, 0xdf840full, 0x0ull);
    if (c->eflags_zf) { goto L_009e0a99; }  /* 009e09b4 JE 0x9e0a99 */
    s3_instruction(c, 0x009e09bau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009e09ba MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009e09bdu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009e09bd MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009e09bfu, 2u, 0x16aull, 0x0ull);
    {   /* 009e09bf PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e09c1u, 1u, 0x50ull, 0x0ull);
    {   /* 009e09c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e09c2u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 009e09c2 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009e09c5u, 5u, 0xffa30615e8ull, 0x0ull);
    {   /* 009e09c5 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x9e09cau);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x009e09cau);
    s3_instruction(c, 0x009e09cau, 3u, 0x3f83ull, 0x0ull);
    {   /* 009e09ca CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x009e09cdu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009e09cd MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009e09d1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009e09dd; }  /* 009e09d1 JNE 0x9e09dd */
    s3_instruction(c, 0x009e09d3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009e09d3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e09d8u, 5u, 0x7f407e8ull, 0x0ull);
    {   /* 009e09d8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e09ddu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009e09ddu);
L_009e09dd: ;
    s3_instruction(c, 0x009e09ddu, 2u, 0x1f8bull, 0x0ull);
    c->r[3] = rd32(c->r[7]);  /* 009e09dd MOV EBX,dword ptr [EDI] */
    s3_instruction(c, 0x009e09dfu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009e09df MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009e09e1u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009e09e1 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009e09e4u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009e09e4 MOV EDI,ESP */
    s3_instruction(c, 0x009e09e6u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 009e09e6 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009e09e9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009e09e9 MOVSD */
    s3_instruction(c, 0x009e09eau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009e09ea MOVSD */
    s3_instruction(c, 0x009e09ebu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009e09eb MOVSD */
    s3_instruction(c, 0x009e09ecu, 1u, 0x53ull, 0x0ull);
    {   /* 009e09ec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e09edu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009e09ed MOVSD */
    s3_instruction(c, 0x009e09eeu, 3u, 0x6450ffull, 0x0ull);
    {   /* 009e09ee CALL dword ptr [EAX + 0x64] */
        uint32_t t_ = rd32((c->r[0] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x9e09f1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009e09f1u);
    s3_instruction(c, 0x009e09f1u, 2u, 0xc085ull, 0x0ull);
    {   /* 009e09f1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e09f3u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009e0a01; }  /* 009e09f3 JGE 0x9e0a01 */
    s3_instruction(c, 0x009e09f5u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 009e09f5 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e09fau, 1u, 0x53ull, 0x0ull);
    {   /* 009e09fa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e09fbu, 1u, 0x50ull, 0x0ull);
    {   /* 009e09fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e09fcu, 5u, 0x7f3f1e8ull, 0x0ull);
    {   /* 009e09fc CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e0a01u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009e0a01u);
L_009e0a01: ;
    s3_instruction(c, 0x009e0a01u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009e0a01 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e0a05u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 009e0a05 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009e0a08u, 1u, 0x50ull, 0x0ull);
    {   /* 009e0a08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0a09u, 5u, 0xffa21f0fe8ull, 0x0ull);
    {   /* 009e0a09 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9e0a0eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009e0a0eu);
    s3_instruction(c, 0x009e0a0eu, 2u, 0xc085ull, 0x0ull);
    {   /* 009e0a0e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e0a10u, 1u, 0x59ull, 0x0ull);
    {   /* 009e0a10 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009e0a11u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009e0a19; }  /* 009e0a11 JGE 0x9e0a19 */
    s3_instruction(c, 0x009e0a13u, 1u, 0x50ull, 0x0ull);
    {   /* 009e0a13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0a14u, 5u, 0x7f3cbe8ull, 0x0ull);
    {   /* 009e0a14 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e0a19u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009e0a19u);
L_009e0a19: ;
    s3_instruction(c, 0x009e0a19u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009e0a19 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009e0a1cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009e0a1c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009e0a1eu, 2u, 0x16aull, 0x0ull);
    {   /* 009e0a1e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0a20u, 1u, 0x50ull, 0x0ull);
    {   /* 009e0a20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0a21u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 009e0a21 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009e0a24u, 5u, 0xffa305b6e8ull, 0x0ull);
    {   /* 009e0a24 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x9e0a29u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x009e0a29u);
    s3_instruction(c, 0x009e0a29u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 009e0a29 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009e0a2cu, 3u, 0x3e83ull, 0x0ull);
    {   /* 009e0a2c CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x009e0a2fu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 009e0a2f MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x009e0a33u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009e0a3f; }  /* 009e0a33 JNE 0x9e0a3f */
    s3_instruction(c, 0x009e0a35u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009e0a35 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0a3au, 5u, 0x7f3a5e8ull, 0x0ull);
    {   /* 009e0a3a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e0a3fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009e0a3fu);
L_009e0a3f: ;
    s3_instruction(c, 0x009e0a3fu, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 009e0a3f MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x009e0a41u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009e0a41 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009e0a43u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009e0a43 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009e0a46u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009e0a46 MOV EDI,ESP */
    s3_instruction(c, 0x009e0a48u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 009e0a48 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009e0a4bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009e0a4b MOVSD */
    s3_instruction(c, 0x009e0a4cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009e0a4c MOVSD */
    s3_instruction(c, 0x009e0a4du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009e0a4d MOVSD */
    s3_instruction(c, 0x009e0a4eu, 1u, 0x53ull, 0x0ull);
    {   /* 009e0a4e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0a4fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009e0a4f MOVSD */
    s3_instruction(c, 0x009e0a50u, 6u, 0xfc90ffull, 0x0ull);
    {   /* 009e0a50 CALL dword ptr [EAX + 0xfc] */
        uint32_t t_ = rd32((c->r[0] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x9e0a56u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009e0a56u);
    s3_instruction(c, 0x009e0a56u, 2u, 0xc085ull, 0x0ull);
    {   /* 009e0a56 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e0a58u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009e0a66; }  /* 009e0a58 JGE 0x9e0a66 */
    s3_instruction(c, 0x009e0a5au, 5u, 0xbd835868ull, 0x0ull);
    {   /* 009e0a5a PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0a5fu, 1u, 0x53ull, 0x0ull);
    {   /* 009e0a5f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0a60u, 1u, 0x50ull, 0x0ull);
    {   /* 009e0a60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0a61u, 5u, 0x7f38ce8ull, 0x0ull);
    {   /* 009e0a61 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e0a66u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009e0a66u);
L_009e0a66: ;
    s3_instruction(c, 0x009e0a66u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009e0a66 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e0a6au, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 009e0a6a LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009e0a6du, 1u, 0x50ull, 0x0ull);
    {   /* 009e0a6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0a6eu, 5u, 0xffa21eaae8ull, 0x0ull);
    {   /* 009e0a6e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9e0a73u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009e0a73u);
    s3_instruction(c, 0x009e0a73u, 2u, 0xc085ull, 0x0ull);
    {   /* 009e0a73 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e0a75u, 1u, 0x59ull, 0x0ull);
    {   /* 009e0a75 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009e0a76u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009e0a7e; }  /* 009e0a76 JGE 0x9e0a7e */
    s3_instruction(c, 0x009e0a78u, 1u, 0x50ull, 0x0ull);
    {   /* 009e0a78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0a79u, 5u, 0x7f366e8ull, 0x0ull);
    {   /* 009e0a79 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e0a7eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009e0a7eu);
L_009e0a7e: ;
    s3_instruction(c, 0x009e0a7eu, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 009e0a7e MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009e0a81u, 3u, 0x3e83ull, 0x0ull);
    {   /* 009e0a81 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x009e0a84u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009e0a90; }  /* 009e0a84 JNE 0x9e0a90 */
    s3_instruction(c, 0x009e0a86u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009e0a86 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0a8bu, 5u, 0x7f354e8ull, 0x0ull);
    {   /* 009e0a8b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e0a90u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009e0a90u);
L_009e0a90: ;
    s3_instruction(c, 0x009e0a90u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009e0a90 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009e0a92u, 2u, 0xff6aull, 0x0ull);
    {   /* 009e0a92 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e0a94u, 5u, 0xffa709b1e8ull, 0x0ull);
    {   /* 009e0a94 CALL 0x45144a */
        c->r[4] -= 4; wr32(c->r[4], 0x9e0a99u);
        recomp_call(c, 0x45144au);
    }
    s3_verify_return(c, 0x009e0a99u);
L_009e0a99: ;
    s3_instruction(c, 0x009e0a99u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009e0a99 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009e0a9cu, 5u, 0xffa222f9e8ull, 0x0ull);
    {   /* 009e0a9c CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x9e0aa1u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x009e0aa1u);
    s3_instruction(c, 0x009e0aa1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009e0aa1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009e0aa4u, 1u, 0x5full, 0x0ull);
    {   /* 009e0aa4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009e0aa5u, 1u, 0x5eull, 0x0ull);
    {   /* 009e0aa5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009e0aa6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009e0aa6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009e0aadu, 1u, 0x5bull, 0x0ull);
    {   /* 009e0aad POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009e0aaeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009e0aae LEAVE */
    s3_instruction(c, 0x009e0aafu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 009e0aaf RET 0xc */
}
