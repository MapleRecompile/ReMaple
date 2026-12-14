#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
static void body_00740063(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x74023du: goto L_0074023d;
    default: break;
    }
    s3_instruction(c, 0x00740063u, 3u, 0x4850ffull, 0x0ull);
    {   /* 00740063 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x740066u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00740066u);
    s3_instruction(c, 0x00740066u, 6u, 0xbe79100d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7910u);  /* 00740066 MOV ECX,dword ptr [0xbe7910] */
    s3_instruction(c, 0x0074006cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0074006c NEG EAX */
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
    s3_instruction(c, 0x0074006eu, 2u, 0xc01bull, 0x0ull);
    {   /* 0074006e SBB EAX,EAX */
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
    s3_instruction(c, 0x00740070u, 2u, 0xc123ull, 0x0ull);
    {   /* 00740070 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740072u, 2u, 0xc085ull, 0x0ull);
    {   /* 00740072 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740074u, 2u, 0x2075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00740096; }  /* 00740074 JNE 0x740096 */
    s3_instruction(c, 0x00740076u, 5u, 0x21000003b8ull, 0x0ull);
    c->r[0] = 0x21000003u;  /* 00740076 MOV EAX,0x21000003 */
    s3_instruction(c, 0x0074007bu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0074007b MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0074007eu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0074007e MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00740081u, 5u, 0xb4885868ull, 0x0ull);
    {   /* 00740081 PUSH 0xb48858 */
        uint32_t v_ = 0xb48858u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740086u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00740086 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00740089u, 1u, 0x50ull, 0x0ull);
    {   /* 00740089 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074008au, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 0074008a MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00740091u, 5u, 0x320b21e8ull, 0x0ull);
    {   /* 00740091 CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x740096u);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x00740096u);
L_00740096: ;
    s3_instruction(c, 0x00740096u, 2u, 0xc985ull, 0x0ull);
    {   /* 00740096 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740098u, 6u, 0x19f840full, 0x0ull);
    if (c->eflags_zf) { goto L_0074023d; }  /* 00740098 JE 0x74023d */
    s3_instruction(c, 0x0074009eu, 5u, 0x2a000ce8ull, 0x0ull);
    {   /* 0074009e CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x7400a3u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x007400a3u);
    s3_instruction(c, 0x007400a3u, 5u, 0xbe7910a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7910u);  /* 007400a3 MOV EAX,dword ptr [0xbe7910] */
    s3_instruction(c, 0x007400a8u, 2u, 0xc085ull, 0x0ull);
    {   /* 007400a8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007400aau, 6u, 0x18d840full, 0x0ull);
    if (c->eflags_zf) { goto L_0074023d; }  /* 007400aa JE 0x74023d */
    s3_instruction(c, 0x007400b0u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 007400b0 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x007400b3u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007400b3 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007400b5u, 2u, 0x16aull, 0x0ull);
    {   /* 007400b5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007400b7u, 2u, 0x10ffull, 0x0ull);
    {   /* 007400b7 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x7400b9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007400b9u);
    s3_instruction(c, 0x007400b9u, 5u, 0x17fe9ull, 0x0ull);
    goto L_0074023d;  /* 007400b9 JMP 0x74023d */
L_0074023d: ;
    s3_instruction(c, 0x0074023du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074023d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00740240u, 1u, 0x5eull, 0x0ull);
    {   /* 00740240 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00740241u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00740241 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00740248u, 1u, 0x5bull, 0x0ull);
    {   /* 00740248 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00740249u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00740249 LEAVE */
    s3_instruction(c, 0x0074024au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074024a RET */
}
void fn_00740063(X86 *RECOMP_CTX c) { body_00740063(c, 0u); }
void fn_0074023d(X86 *RECOMP_CTX c) { body_00740063(c, 0x74023du); }
void fn_0074006f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074006fu, 3u, 0xc123c0ull, 0x0ull);
    {   /* 0074006f SHL byte ptr [EBX],0xc1 */
        uint32_t ad_ = c->r[3];
        wr8(ad_, (uint8_t)(shl8_f(c, rd8(ad_), 0xc1u)));
    }
    s3_instruction(c, 0x00740072u, 2u, 0xc085ull, 0x0ull);
    {   /* 00740072 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740074u, 2u, 0x2075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00740096; }  /* 00740074 JNE 0x740096 */
    s3_instruction(c, 0x00740076u, 5u, 0x21000003b8ull, 0x0ull);
    c->r[0] = 0x21000003u;  /* 00740076 MOV EAX,0x21000003 */
    s3_instruction(c, 0x0074007bu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0074007b MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0074007eu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0074007e MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00740081u, 5u, 0xb4885868ull, 0x0ull);
    {   /* 00740081 PUSH 0xb48858 */
        uint32_t v_ = 0xb48858u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740086u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00740086 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00740089u, 1u, 0x50ull, 0x0ull);
    {   /* 00740089 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074008au, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 0074008a MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00740091u, 5u, 0x320b21e8ull, 0x0ull);
    {   /* 00740091 CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x740096u);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x00740096u);
L_00740096: ;
    s3_instruction(c, 0x00740096u, 2u, 0xc985ull, 0x0ull);
    {   /* 00740096 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740098u, 6u, 0x19f840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0074023d); return; }  /* 00740098 JE 0x74023d */
    s3_instruction(c, 0x0074009eu, 5u, 0x2a000ce8ull, 0x0ull);
    {   /* 0074009e CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x7400a3u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x007400a3u);
    s3_instruction(c, 0x007400a3u, 5u, 0xbe7910a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7910u);  /* 007400a3 MOV EAX,dword ptr [0xbe7910] */
    s3_instruction(c, 0x007400a8u, 2u, 0xc085ull, 0x0ull);
    {   /* 007400a8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007400aau, 6u, 0x18d840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0074023d); return; }  /* 007400aa JE 0x74023d */
    s3_instruction(c, 0x007400b0u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 007400b0 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x007400b3u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007400b3 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007400b5u, 2u, 0x16aull, 0x0ull);
    {   /* 007400b5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007400b7u, 2u, 0x10ffull, 0x0ull);
    {   /* 007400b7 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x7400b9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007400b9u);
    s3_instruction(c, 0x007400b9u, 5u, 0x17fe9ull, 0x0ull);
    TAIL_FN(0074023d); return;  /* 007400b9 JMP 0x74023d */
}
void fn_007400be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007400beu, 7u, 0xbe79103d83ull, 0x0ull);
    {   /* 007400be CMP dword ptr [0xbe7910],0x0 */
        uint32_t ad_ = 0xbe7910u;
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
    s3_instruction(c, 0x007400c5u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007400e4; }  /* 007400c5 JE 0x7400e4 */
    s3_instruction(c, 0x007400c7u, 5u, 0x21000003b8ull, 0x0ull);
    c->r[0] = 0x21000003u;  /* 007400c7 MOV EAX,0x21000003 */
    s3_instruction(c, 0x007400ccu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 007400cc MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x007400cfu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007400cf AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007400d3u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007400d3 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007400d6u, 5u, 0xb4885868ull, 0x0ull);
    {   /* 007400d6 PUSH 0xb48858 */
        uint32_t v_ = 0xb48858u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007400dbu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007400db LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007400deu, 1u, 0x50ull, 0x0ull);
    {   /* 007400de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007400dfu, 5u, 0x320ad3e8ull, 0x0ull);
    {   /* 007400df CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7400e4u);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x007400e4u);
L_007400e4: ;
    s3_instruction(c, 0x007400e4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007400e4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007400e7u, 5u, 0xffcc653de8ull, 0x0ull);
    {   /* 007400e7 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x7400ecu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x007400ecu);
    s3_instruction(c, 0x007400ecu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 007400ec MOV EBX,EAX */
    s3_instruction(c, 0x007400eeu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007400ee LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007400f1u, 5u, 0xe5b68ull, 0x0ull);
    {   /* 007400f1 PUSH 0xe5b */
        uint32_t v_ = 0xe5bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007400f6u, 1u, 0x50ull, 0x0ull);
    {   /* 007400f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007400f7u, 5u, 0x5e709e8ull, 0x0ull);
    {   /* 007400f7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7400fcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007400fcu);
    s3_instruction(c, 0x007400fcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007400fc MOV ECX,EAX */
    s3_instruction(c, 0x007400feu, 5u, 0xffcc6352e8ull, 0x0ull);
    {   /* 007400fe CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x740103u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00740103u);
    s3_instruction(c, 0x00740103u, 5u, 0xbf0b00beull, 0x0ull);
    c->r[6] = 0xbf0b00u;  /* 00740103 MOV ESI,0xbf0b00 */
    s3_instruction(c, 0x00740108u, 5u, 0x6e868ull, 0x0ull);
    {   /* 00740108 PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074010du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0074010d MOV ECX,ESI */
    s3_instruction(c, 0x0074010fu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0074010f MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00740116u, 5u, 0xffcc2f4ae8ull, 0x0ull);
    {   /* 00740116 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x74011bu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0074011bu);
    s3_instruction(c, 0x0074011bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074011b MOV ECX,EAX */
    s3_instruction(c, 0x0074011du, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 0074011d MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x00740120u, 2u, 0xc985ull, 0x0ull);
    {   /* 00740120 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740122u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00740122 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00740126u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074012f; }  /* 00740126 JE 0x74012f */
    s3_instruction(c, 0x00740128u, 5u, 0x263080e8ull, 0x0ull);
    {   /* 00740128 CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0x74012du);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x0074012du);
    s3_instruction(c, 0x0074012du, 2u, 0x2ebull, 0x0ull);
    goto L_00740131;  /* 0074012d JMP 0x740131 */
L_0074012f: ;
    s3_instruction(c, 0x0074012fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0074012f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00740131: ;
    s3_instruction(c, 0x00740131u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00740131 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00740134u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00740134 NEG EAX */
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
    s3_instruction(c, 0x00740136u, 2u, 0xc01bull, 0x0ull);
    {   /* 00740136 SBB EAX,EAX */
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
    s3_instruction(c, 0x00740138u, 2u, 0xc123ull, 0x0ull);
    {   /* 00740138 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074013au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074013a MOV ECX,EAX */
    s3_instruction(c, 0x0074013cu, 3u, 0xf8c083ull, 0x0ull);
    {   /* 0074013c ADD EAX,-0x8 */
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
    s3_instruction(c, 0x0074013fu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0074013f NEG ECX */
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
    s3_instruction(c, 0x00740141u, 2u, 0xc91bull, 0x0ull);
    {   /* 00740141 SBB ECX,ECX */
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
    s3_instruction(c, 0x00740143u, 2u, 0xc823ull, 0x0ull);
    {   /* 00740143 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740145u, 3u, 0xdc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 00740145 MOV dword ptr [EBP + -0x24],ECX */
    s3_instruction(c, 0x00740148u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00740148 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0074014bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0074014b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0074014fu, 5u, 0xffce8879e8ull, 0x0ull);
    {   /* 0074014f CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0x740154u);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x00740154u);
    s3_instruction(c, 0x00740154u, 2u, 0x6aull, 0x0ull);
    {   /* 00740154 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740156u, 2u, 0x6aull, 0x0ull);
    {   /* 00740156 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740158u, 1u, 0x51ull, 0x0ull);
    {   /* 00740158 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740159u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00740159 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0074015cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0074015c MOV ECX,ESP */
    s3_instruction(c, 0x0074015eu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0074015e MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00740161u, 1u, 0x50ull, 0x0ull);
    {   /* 00740161 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740162u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00740162 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00740166u, 5u, 0xffce80a6e8ull, 0x0ull);
    {   /* 00740166 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x74016bu);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0074016bu);
    s3_instruction(c, 0x0074016bu, 1u, 0x53ull, 0x0ull);
    {   /* 0074016b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074016cu, 2u, 0x6aull, 0x0ull);
    {   /* 0074016c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074016eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0074016e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00740171u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00740171 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00740175u, 5u, 0xffce850ee8ull, 0x0ull);
    {   /* 00740175 CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x74017au);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x0074017au);
    s3_instruction(c, 0x0074017au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074017a MOV ECX,EAX */
    TAIL_FN(0074017c); return;
}
void fn_0074017c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074017cu, 5u, 0x26c3d1e8ull, 0x0ull);
    {   /* 0074017c CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0x740181u);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x00740181u);
    s3_instruction(c, 0x00740181u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00740181 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00740184u, 2u, 0x6aull, 0x0ull);
    {   /* 00740184 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740186u, 2u, 0x6aull, 0x0ull);
    {   /* 00740186 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740188u, 5u, 0x26c543e8ull, 0x0ull);
    {   /* 00740188 CALL 0x9ac6d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x74018du);
        recomp_call(c, 0x9ac6d0u);
    }
    s3_verify_return(c, 0x0074018du);
    s3_instruction(c, 0x0074018du, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 0074018d MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00740190u, 5u, 0x263ca3e8ull, 0x0ull);
    {   /* 00740190 CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x740195u);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x00740195u);
    s3_instruction(c, 0x00740195u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00740195 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00740198u, 5u, 0xffdada04e8ull, 0x0ull);
    {   /* 00740198 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x74019du);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x0074019du);
    s3_instruction(c, 0x0074019du, 5u, 0x12868ull, 0x0ull);
    {   /* 0074019d PUSH 0x128 */
        uint32_t v_ = 0x128u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007401a2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007401a2 MOV ECX,ESI */
    s3_instruction(c, 0x007401a4u, 5u, 0xffcc2ebce8ull, 0x0ull);
    {   /* 007401a4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7401a9u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007401a9u);
    s3_instruction(c, 0x007401a9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007401a9 MOV ECX,EAX */
    s3_instruction(c, 0x007401abu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 007401ab MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x007401aeu, 2u, 0xc985ull, 0x0ull);
    {   /* 007401ae TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007401b0u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007401b0 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007401b4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007401bc; }  /* 007401b4 JE 0x7401bc */
    s3_instruction(c, 0x007401b6u, 1u, 0x53ull, 0x0ull);
    {   /* 007401b6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007401b7u, 5u, 0xffffce9fe8ull, 0x0ull);
    {   /* 007401b7 CALL 0x73d05b */
        c->r[4] -= 4; wr32(c->r[4], 0x7401bcu);
        CALL_FN(0073d05b);
    }
    s3_verify_return(c, 0x007401bcu);
L_007401bc: ;
    s3_instruction(c, 0x007401bcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007401bc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007401bfu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007401bf MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007401c3u, 5u, 0xffce8822e8ull, 0x0ull);
    {   /* 007401c3 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x7401c8u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x007401c8u);
    s3_instruction(c, 0x007401c8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007401c8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007401ccu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007401cc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007401cfu, 5u, 0xffcc610be8ull, 0x0ull);
    {   /* 007401cf CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7401d4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007401d4u);
    s3_instruction(c, 0x007401d4u, 2u, 0x67ebull, 0x0ull);
    TAIL_FN(0074023d); return;  /* 007401d4 JMP 0x74023d */
}
void fn_007401d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007401d6u, 5u, 0xbe7910a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7910u);  /* 007401d6 MOV EAX,dword ptr [0xbe7910] */
    s3_instruction(c, 0x007401dbu, 2u, 0xc085ull, 0x0ull);
    {   /* 007401db TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007401ddu, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007401fb; }  /* 007401dd JNE 0x7401fb */
    s3_instruction(c, 0x007401dfu, 5u, 0x21000003b8ull, 0x0ull);
    c->r[0] = 0x21000003u;  /* 007401df MOV EAX,0x21000003 */
    s3_instruction(c, 0x007401e4u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 007401e4 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x007401e7u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007401e7 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007401eau, 5u, 0xb4885868ull, 0x0ull);
    {   /* 007401ea PUSH 0xb48858 */
        uint32_t v_ = 0xb48858u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007401efu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007401ef LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007401f2u, 1u, 0x50ull, 0x0ull);
    {   /* 007401f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007401f3u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 007401f3 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x007401f6u, 5u, 0x3209bce8ull, 0x0ull);
    {   /* 007401f6 CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7401fbu);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x007401fbu);
L_007401fb: ;
    s3_instruction(c, 0x007401fbu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 007401fb LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007401feu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007401fe MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00740200u, 5u, 0xbedd8868ull, 0x0ull);
    {   /* 00740200 PUSH 0xbedd88 */
        uint32_t v_ = 0xbedd88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740205u, 3u, 0x4850ffull, 0x0ull);
    {   /* 00740205 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x740208u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00740208u);
    s3_instruction(c, 0x00740208u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00740208 NEG EAX */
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
    s3_instruction(c, 0x0074020au, 2u, 0xc01bull, 0x0ull);
    {   /* 0074020a SBB EAX,EAX */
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
    s3_instruction(c, 0x0074020cu, 6u, 0xbe79100523ull, 0x0ull);
    {   /* 0074020c AND EAX,dword ptr [0xbe7910] */
        uint32_t r_ = (c->r[0] & rd32(0xbe7910u)) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740212u, 2u, 0xc085ull, 0x0ull);
    {   /* 00740212 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740214u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00740232; }  /* 00740214 JNE 0x740232 */
    s3_instruction(c, 0x00740216u, 5u, 0x21000003b8ull, 0x0ull);
    c->r[0] = 0x21000003u;  /* 00740216 MOV EAX,0x21000003 */
    s3_instruction(c, 0x0074021bu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0074021b MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0074021eu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0074021e MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00740221u, 5u, 0xb4885868ull, 0x0ull);
    {   /* 00740221 PUSH 0xb48858 */
        uint32_t v_ = 0xb48858u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740226u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00740226 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00740229u, 1u, 0x50ull, 0x0ull);
    {   /* 00740229 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074022au, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0074022a MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0074022du, 5u, 0x320985e8ull, 0x0ull);
    {   /* 0074022d CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x740232u);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x00740232u);
L_00740232: ;
    s3_instruction(c, 0x00740232u, 3u, 0x875ffull, 0x0ull);
    {   /* 00740232 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740235u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00740235 MOV ECX,EAX */
    s3_instruction(c, 0x00740237u, 1u, 0x56ull, 0x0ull);
    {   /* 00740237 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740238u, 5u, 0xee8ull, 0x0ull);
    {   /* 00740238 CALL 0x74024b */
        c->r[4] -= 4; wr32(c->r[4], 0x74023du);
        CALL_FN(0074024b);
    }
    s3_verify_return(c, 0x0074023du);
    TAIL_FN(0074023d); return;
}
void fn_0074024b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074024bu, 1u, 0x55ull, 0x0ull);
    {   /* 0074024b PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074024cu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0074024c MOV EBP,ESP */
    s3_instruction(c, 0x0074024eu, 1u, 0x53ull, 0x0ull);
    {   /* 0074024e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074024fu, 1u, 0x56ull, 0x0ull);
    {   /* 0074024f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740250u, 1u, 0x57ull, 0x0ull);
    {   /* 00740250 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740251u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00740251 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00740254u, 3u, 0x6ff83ull, 0x0ull);
    {   /* 00740254 CMP EDI,0x6 */
        uint32_t a_ = c->r[7], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740257u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00740257 MOV ESI,ECX */
    s3_instruction(c, 0x00740259u, 6u, 0x16a8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007403c9; }  /* 00740259 JL 0x7403c9 */
    s3_instruction(c, 0x0074025fu, 3u, 0x7ff83ull, 0x0ull);
    {   /* 0074025f CMP EDI,0x7 */
        uint32_t a_ = c->r[7], b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740262u, 6u, 0xe58e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0074034d; }  /* 00740262 JLE 0x74034d */
    s3_instruction(c, 0x00740268u, 3u, 0x9ff83ull, 0x0ull);
    {   /* 00740268 CMP EDI,0x9 */
        uint32_t a_ = c->r[7], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074026bu, 2u, 0x7c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007402e9; }  /* 0074026b JE 0x7402e9 */
    s3_instruction(c, 0x0074026du, 3u, 0xaff83ull, 0x0ull);
    {   /* 0074026d CMP EDI,0xa */
        uint32_t a_ = c->r[7], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740270u, 2u, 0x5674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007402c8; }  /* 00740270 JE 0x7402c8 */
    s3_instruction(c, 0x00740272u, 3u, 0xbff83ull, 0x0ull);
    {   /* 00740272 CMP EDI,0xb */
        uint32_t a_ = c->r[7], b_ = 0xbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740275u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074028a; }  /* 00740275 JE 0x74028a */
    s3_instruction(c, 0x00740277u, 3u, 0xcff83ull, 0x0ull);
    {   /* 00740277 CMP EDI,0xc */
        uint32_t a_ = c->r[7], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074027au, 2u, 0x6d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007402e9; }  /* 0074027a JE 0x7402e9 */
    s3_instruction(c, 0x0074027cu, 3u, 0xeff83ull, 0x0ull);
    {   /* 0074027c CMP EDI,0xe */
        uint32_t a_ = c->r[7], b_ = 0xeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074027fu, 6u, 0xc8840full, 0x0ull);
    if (c->eflags_zf) { goto L_0074034d; }  /* 0074027f JE 0x74034d */
    s3_instruction(c, 0x00740285u, 5u, 0x13fe9ull, 0x0ull);
    goto L_007403c9;  /* 00740285 JMP 0x7403c9 */
L_0074028a: ;
    s3_instruction(c, 0x0074028au, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0074028a MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0074028du, 5u, 0xffcc6361e8ull, 0x0ull);
    {   /* 0074028d CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x740292u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00740292u);
    s3_instruction(c, 0x00740292u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00740292 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00740295u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00740295 MOVZX EAX,AL */
    s3_instruction(c, 0x00740298u, 6u, 0x908689ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[0]));  /* 00740298 MOV dword ptr [ESI + 0x90],EAX */
    s3_instruction(c, 0x0074029eu, 5u, 0xffcc6350e8ull, 0x0ull);
    {   /* 0074029e CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7402a3u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x007402a3u);
    s3_instruction(c, 0x007402a3u, 3u, 0xc0be0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[0]);  /* 007402a3 MOVSX EAX,AL */
    s3_instruction(c, 0x007402a6u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007402a6 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007402a8u, 2u, 0xc33bull, 0x0ull);
    {   /* 007402a8 CMP EAX,EBX */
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
    s3_instruction(c, 0x007402aau, 2u, 0xb7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007402b7; }  /* 007402aa JGE 0x7402b7 */
    s3_instruction(c, 0x007402acu, 6u, 0xa49e39ull, 0x0ull);
    {   /* 007402ac CMP dword ptr [ESI + 0xa4],EBX */
        uint32_t ad_ = (c->r[6] + 0xa4u);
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
    s3_instruction(c, 0x007402b2u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007402b7; }  /* 007402b2 JNE 0x7402b7 */
    s3_instruction(c, 0x007402b4u, 2u, 0x16aull, 0x0ull);
    {   /* 007402b4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007402b6u, 1u, 0x5bull, 0x0ull);
    {   /* 007402b6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_007402b7: ;
    s3_instruction(c, 0x007402b7u, 6u, 0xa89e89ull, 0x0ull);
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[3]));  /* 007402b7 MOV dword ptr [ESI + 0xa8],EBX */
    s3_instruction(c, 0x007402bdu, 6u, 0xa48689ull, 0x0ull);
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[0]));  /* 007402bd MOV dword ptr [ESI + 0xa4],EAX */
    s3_instruction(c, 0x007402c3u, 5u, 0x101e9ull, 0x0ull);
    goto L_007403c9;  /* 007402c3 JMP 0x7403c9 */
L_007402c8: ;
    s3_instruction(c, 0x007402c8u, 7u, 0x9ca683ull, 0x0ull);
    {   /* 007402c8 AND dword ptr [ESI + 0x9c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x9cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007402cfu, 7u, 0xff000000908e83ull, 0x0ull);
    {   /* 007402cf OR dword ptr [ESI + 0x90],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x90u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007402d6u, 7u, 0xff000000a48e83ull, 0x0ull);
    {   /* 007402d6 OR dword ptr [ESI + 0xa4],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0xa4u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007402ddu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007402dd MOV ECX,ESI */
    s3_instruction(c, 0x007402dfu, 5u, 0xffffe8c5e8ull, 0x0ull);
    {   /* 007402df CALL 0x73eba9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7402e4u);
        CALL_FN(0073eba9);
    }
    s3_verify_return(c, 0x007402e4u);
    s3_instruction(c, 0x007402e4u, 5u, 0xe0e9ull, 0x0ull);
    goto L_007403c9;  /* 007402e4 JMP 0x7403c9 */
L_007402e9: ;
    s3_instruction(c, 0x007402e9u, 7u, 0xff000000908e83ull, 0x0ull);
    {   /* 007402e9 OR dword ptr [ESI + 0x90],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x90u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007402f0u, 10u, 0x780000009c86c7ull, 0x0ull);
    wr32((c->r[6] + 0x9cu), (uint32_t)(0x78u));  /* 007402f0 MOV dword ptr [ESI + 0x9c],0x78 */
    s3_instruction(c, 0x007402fau, 5u, 0x246f58e8ull, 0x0ull);
    {   /* 007402fa CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x7402ffu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x007402ffu);
    s3_instruction(c, 0x007402ffu, 2u, 0xdb33ull, 0x0ull);
    {   /* 007402ff XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740301u, 2u, 0xc33bull, 0x0ull);
    {   /* 00740301 CMP EAX,EBX */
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
    s3_instruction(c, 0x00740303u, 6u, 0x988689ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[0]));  /* 00740303 MOV dword ptr [ESI + 0x98],EAX */
    s3_instruction(c, 0x00740309u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0074030e; }  /* 00740309 JNE 0x74030e */
    s3_instruction(c, 0x0074030bu, 2u, 0x16aull, 0x0ull);
    {   /* 0074030b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074030du, 1u, 0x58ull, 0x0ull);
    {   /* 0074030d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_0074030e: ;
    s3_instruction(c, 0x0074030eu, 6u, 0x988689ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[0]));  /* 0074030e MOV dword ptr [ESI + 0x98],EAX */
    s3_instruction(c, 0x00740314u, 6u, 0xa0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xa0u);  /* 00740314 LEA EDI,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x0074031au, 5u, 0x246f38e8ull, 0x0ull);
    {   /* 0074031a CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x74031fu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0074031fu);
    s3_instruction(c, 0x0074031fu, 5u, 0x753005ull, 0x0ull);
    {   /* 0074031f ADD EAX,0x7530 */
        uint32_t a_ = c->r[0], b_ = 0x7530u;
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
    s3_instruction(c, 0x00740324u, 2u, 0xc33bull, 0x0ull);
    {   /* 00740324 CMP EAX,EBX */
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
    s3_instruction(c, 0x00740326u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00740326 MOV dword ptr [EDI],EAX */
    s3_instruction(c, 0x00740328u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0074032d; }  /* 00740328 JNE 0x74032d */
    s3_instruction(c, 0x0074032au, 2u, 0x16aull, 0x0ull);
    {   /* 0074032a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074032cu, 1u, 0x58ull, 0x0ull);
    {   /* 0074032c POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_0074032d: ;
    s3_instruction(c, 0x0074032du, 2u, 0x36aull, 0x0ull);
    {   /* 0074032d PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074032fu, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 0074032f MOV dword ptr [EDI],EAX */
    s3_instruction(c, 0x00740331u, 6u, 0xd0c681ull, 0x0ull);
    {   /* 00740331 ADD ESI,0xd0 */
        uint32_t a_ = c->r[6], b_ = 0xd0u;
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
    s3_instruction(c, 0x00740337u, 1u, 0x5full, 0x0ull);
    {   /* 00740337 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00740338: ;
    s3_instruction(c, 0x00740338u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00740338 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0074033au, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0074033a MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0074033du, 3u, 0x4c183ull, 0x0ull);
    {   /* 0074033d ADD ECX,0x4 */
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
    s3_instruction(c, 0x00740340u, 2u, 0x16aull, 0x0ull);
    {   /* 00740340 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740342u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00740342 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x740345u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00740345u);
    s3_instruction(c, 0x00740345u, 3u, 0x8c683ull, 0x0ull);
    {   /* 00740345 ADD ESI,0x8 */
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
    s3_instruction(c, 0x00740348u, 1u, 0x4full, 0x0ull);
    {   /* 00740348 DEC EDI */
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
    s3_instruction(c, 0x00740349u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00740338; }  /* 00740349 JNE 0x740338 */
    s3_instruction(c, 0x0074034bu, 2u, 0x7cebull, 0x0ull);
    goto L_007403c9;  /* 0074034b JMP 0x7403c9 */
L_0074034d: ;
    s3_instruction(c, 0x0074034du, 2u, 0xdb33ull, 0x0ull);
    {   /* 0074034d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074034fu, 5u, 0xbb868ull, 0x0ull);
    {   /* 0074034f PUSH 0xbb8 */
        uint32_t v_ = 0xbb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740354u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00740354 MOV ECX,ESI */
    s3_instruction(c, 0x00740356u, 6u, 0x9c9e89ull, 0x0ull);
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[3]));  /* 00740356 MOV dword ptr [ESI + 0x9c],EBX */
    s3_instruction(c, 0x0074035cu, 6u, 0xa49e89ull, 0x0ull);
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[3]));  /* 0074035c MOV dword ptr [ESI + 0xa4],EBX */
    s3_instruction(c, 0x00740362u, 6u, 0xa09e89ull, 0x0ull);
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[3]));  /* 00740362 MOV dword ptr [ESI + 0xa0],EBX */
    s3_instruction(c, 0x00740368u, 6u, 0xac9e89ull, 0x0ull);
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[3]));  /* 00740368 MOV dword ptr [ESI + 0xac],EBX */
    s3_instruction(c, 0x0074036eu, 6u, 0xb09e89ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[3]));  /* 0074036e MOV dword ptr [ESI + 0xb0],EBX */
    s3_instruction(c, 0x00740374u, 5u, 0xfffffb30e8ull, 0x0ull);
    {   /* 00740374 CALL 0x73fea9 */
        c->r[4] -= 4; wr32(c->r[4], 0x740379u);
        CALL_FN(0073fea9);
    }
    s3_verify_return(c, 0x00740379u);
    s3_instruction(c, 0x00740379u, 6u, 0xe8b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xe8u));  /* 00740379 MOV ESI,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x0074037fu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0074037f MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00740382u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00740382 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00740385u, 2u, 0x16aull, 0x0ull);
    {   /* 00740385 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740387u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00740387 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x74038au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074038au);
    s3_instruction(c, 0x0074038au, 3u, 0x7ff83ull, 0x0ull);
    {   /* 0074038a CMP EDI,0x7 */
        uint32_t a_ = c->r[7], b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074038du, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007403a0; }  /* 0074038d JNE 0x7403a0 */
    s3_instruction(c, 0x0074038fu, 1u, 0x53ull, 0x0ull);
    {   /* 0074038f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740390u, 1u, 0x53ull, 0x0ull);
    {   /* 00740390 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740391u, 1u, 0x53ull, 0x0ull);
    {   /* 00740391 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740392u, 1u, 0x53ull, 0x0ull);
    {   /* 00740392 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740393u, 1u, 0x51ull, 0x0ull);
    {   /* 00740393 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740394u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00740394 MOV EAX,ESP */
    s3_instruction(c, 0x00740396u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00740396 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00740399u, 5u, 0xe6368ull, 0x0ull);
    {   /* 00740399 PUSH 0xe63 */
        uint32_t v_ = 0xe63u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074039eu, 2u, 0x14ebull, 0x0ull);
    goto L_007403b4;  /* 0074039e JMP 0x7403b4 */
L_007403a0: ;
    s3_instruction(c, 0x007403a0u, 3u, 0x6ff83ull, 0x0ull);
    {   /* 007403a0 CMP EDI,0x6 */
        uint32_t a_ = c->r[7], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007403a3u, 2u, 0x2475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007403c9; }  /* 007403a3 JNE 0x7403c9 */
    s3_instruction(c, 0x007403a5u, 1u, 0x53ull, 0x0ull);
    {   /* 007403a5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007403a6u, 1u, 0x53ull, 0x0ull);
    {   /* 007403a6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007403a7u, 1u, 0x53ull, 0x0ull);
    {   /* 007403a7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007403a8u, 1u, 0x53ull, 0x0ull);
    {   /* 007403a8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007403a9u, 1u, 0x51ull, 0x0ull);
    {   /* 007403a9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007403aau, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007403aa MOV EAX,ESP */
    s3_instruction(c, 0x007403acu, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 007403ac MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x007403afu, 5u, 0xe6468ull, 0x0ull);
    {   /* 007403af PUSH 0xe64 */
        uint32_t v_ = 0xe64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_007403b4: ;
    s3_instruction(c, 0x007403b4u, 1u, 0x50ull, 0x0ull);
    {   /* 007403b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007403b5u, 5u, 0x5e44be8ull, 0x0ull);
    {   /* 007403b5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7403bau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007403bau);
    s3_instruction(c, 0x007403bau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007403ba MOV ECX,EAX */
    s3_instruction(c, 0x007403bcu, 5u, 0xffcc6094e8ull, 0x0ull);
    {   /* 007403bc CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7403c1u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007403c1u);
    s3_instruction(c, 0x007403c1u, 5u, 0x252617e8ull, 0x0ull);
    {   /* 007403c1 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7403c6u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x007403c6u);
    s3_instruction(c, 0x007403c6u, 3u, 0x14c483ull, 0x0ull);
    {   /* 007403c6 ADD ESP,0x14 */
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
L_007403c9: ;
    s3_instruction(c, 0x007403c9u, 1u, 0x5full, 0x0ull);
    {   /* 007403c9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007403cau, 1u, 0x5eull, 0x0ull);
    {   /* 007403ca POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007403cbu, 1u, 0x5bull, 0x0ull);
    {   /* 007403cb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007403ccu, 1u, 0x5dull, 0x0ull);
    {   /* 007403cc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x007403cdu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007403cd RET 0x8 */
}
void fn_007432ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007432eau, 5u, 0xab246fb8ull, 0x0ull);
    c->r[0] = 0xab246fu;  /* 007432ea MOV EAX,0xab246f */
    s3_instruction(c, 0x007432efu, 5u, 0x31d8a4e8ull, 0x0ull);
    {   /* 007432ef CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7432f4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007432f4u);
    s3_instruction(c, 0x007432f4u, 3u, 0x3cec83ull, 0x0ull);
    {   /* 007432f4 SUB ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    s3_instruction(c, 0x007432f7u, 4u, 0xec6583ull, 0x0ull);
    {   /* 007432f7 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007432fbu, 1u, 0x53ull, 0x0ull);
    {   /* 007432fb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007432fcu, 1u, 0x56ull, 0x0ull);
    {   /* 007432fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007432fdu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 007432fd MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00743303u, 1u, 0x57ull, 0x0ull);
    {   /* 00743303 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743304u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00743304 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00743307u, 1u, 0x50ull, 0x0ull);
    {   /* 00743307 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743308u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00743308 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x74330au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074330au);
    s3_instruction(c, 0x0074330au, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0074330a MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0074330fu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0074330f LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00743312u, 1u, 0x57ull, 0x0ull);
    {   /* 00743312 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743313u, 1u, 0x50ull, 0x0ull);
    {   /* 00743313 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743314u, 5u, 0xffcbf873e8ull, 0x0ull);
    {   /* 00743314 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x743319u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00743319u);
    s3_instruction(c, 0x00743319u, 2u, 0xc085ull, 0x0ull);
    {   /* 00743319 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074331bu, 1u, 0x59ull, 0x0ull);
    {   /* 0074331b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0074331cu, 1u, 0x59ull, 0x0ull);
    {   /* 0074331c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0074331du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00743325; }  /* 0074331d JGE 0x743325 */
    s3_instruction(c, 0x0074331fu, 1u, 0x50ull, 0x0ull);
    {   /* 0074331f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743320u, 5u, 0x31cabfe8ull, 0x0ull);
    {   /* 00743320 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x743325u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00743325u);
L_00743325: ;
    s3_instruction(c, 0x00743325u, 2u, 0x16aull, 0x0ull);
    {   /* 00743325 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743327u, 1u, 0x5bull, 0x0ull);
    {   /* 00743327 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00743328u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00743328 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0074332bu, 1u, 0x50ull, 0x0ull);
    {   /* 0074332b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074332cu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0074332c MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0074332fu, 2u, 0xd6ffull, 0x0ull);
    {   /* 0074332f CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x743331u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00743331u);
    s3_instruction(c, 0x00743331u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00743331 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00743334u, 1u, 0x57ull, 0x0ull);
    {   /* 00743334 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743335u, 1u, 0x50ull, 0x0ull);
    {   /* 00743335 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743336u, 5u, 0xffcbf851e8ull, 0x0ull);
    {   /* 00743336 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x74333bu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0074333bu);
    s3_instruction(c, 0x0074333bu, 2u, 0xf633ull, 0x0ull);
    {   /* 0074333b XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074333du, 2u, 0xc63bull, 0x0ull);
    {   /* 0074333d CMP EAX,ESI */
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
    s3_instruction(c, 0x0074333fu, 1u, 0x59ull, 0x0ull);
    {   /* 0074333f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00743340u, 1u, 0x59ull, 0x0ull);
    {   /* 00743340 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00743341u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00743349; }  /* 00743341 JGE 0x743349 */
    s3_instruction(c, 0x00743343u, 1u, 0x50ull, 0x0ull);
    {   /* 00743343 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743344u, 5u, 0x31ca9be8ull, 0x0ull);
    {   /* 00743344 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x743349u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00743349u);
L_00743349: ;
    s3_instruction(c, 0x00743349u, 1u, 0x56ull, 0x0ull);
    {   /* 00743349 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074334au, 1u, 0x56ull, 0x0ull);
    {   /* 0074334a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074334bu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0074334b LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0074334eu, 1u, 0x50ull, 0x0ull);
    {   /* 0074334e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074334fu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0074334f LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00743352u, 1u, 0x50ull, 0x0ull);
    {   /* 00743352 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743353u, 1u, 0x51ull, 0x0ull);
    {   /* 00743353 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743354u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00743354 MOV EAX,ESP */
    s3_instruction(c, 0x00743356u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00743356 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00743359u, 5u, 0x13e868ull, 0x0ull);
    {   /* 00743359 PUSH 0x13e8 */
        uint32_t v_ = 0x13e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074335eu, 1u, 0x50ull, 0x0ull);
    {   /* 0074335e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074335fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0074335f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00743363u, 5u, 0x5b49de8ull, 0x0ull);
    {   /* 00743363 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x743368u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00743368u);
    s3_instruction(c, 0x00743368u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00743368 MOV ECX,EAX */
    s3_instruction(c, 0x0074336au, 5u, 0xffcc2f23e8ull, 0x0ull);
    {   /* 0074336a CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x74336fu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0074336fu);
    s3_instruction(c, 0x0074336fu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0074336f LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00743372u, 1u, 0x50ull, 0x0ull);
    {   /* 00743372 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743373u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00743373 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00743377u, 5u, 0xffcc30f6e8ull, 0x0ull);
    {   /* 00743377 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x74337cu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0074337cu);
    s3_instruction(c, 0x0074337cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074337c MOV ECX,EAX */
    s3_instruction(c, 0x0074337eu, 5u, 0xffcbf2fde8ull, 0x0ull);
    {   /* 0074337e CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x743383u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00743383u);
    s3_instruction(c, 0x00743383u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00743383 MOV ECX,EAX */
    s3_instruction(c, 0x00743385u, 5u, 0xffcc0709e8ull, 0x0ull);
    {   /* 00743385 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x74338au);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0074338au);
    s3_instruction(c, 0x0074338au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074338a MOV ECX,EAX */
    s3_instruction(c, 0x0074338cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0074338c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00743390u, 5u, 0xffcbff1de8ull, 0x0ull);
    {   /* 00743390 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x743395u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00743395u);
    s3_instruction(c, 0x00743395u, 2u, 0xc63bull, 0x0ull);
    {   /* 00743395 CMP EAX,ESI */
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
    s3_instruction(c, 0x00743397u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00743397 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0074339au, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0074339a MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0074339du, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 0074339d MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x0074339fu, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007433bd; }  /* 0074339f JE 0x7433bd */
    s3_instruction(c, 0x007433a1u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007433a1 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007433a4u, 1u, 0x50ull, 0x0ull);
    {   /* 007433a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007433a5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007433a5 MOV ECX,EDI */
    s3_instruction(c, 0x007433a7u, 5u, 0xffcc1f01e8ull, 0x0ull);
    {   /* 007433a7 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7433acu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x007433acu);
    s3_instruction(c, 0x007433acu, 2u, 0xc63bull, 0x0ull);
    {   /* 007433ac CMP EAX,ESI */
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
    s3_instruction(c, 0x007433aeu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007433bd; }  /* 007433ae JGE 0x7433bd */
    s3_instruction(c, 0x007433b0u, 5u, 0x800040023dull, 0x0ull);
    {   /* 007433b0 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x007433b5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007433bd; }  /* 007433b5 JE 0x7433bd */
    s3_instruction(c, 0x007433b7u, 1u, 0x50ull, 0x0ull);
    {   /* 007433b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007433b8u, 5u, 0x31ca27e8ull, 0x0ull);
    {   /* 007433b8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7433bdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007433bdu);
L_007433bd: ;
    s3_instruction(c, 0x007433bdu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 007433bd MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x007433c0u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 007433c0 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007433c3u, 1u, 0x50ull, 0x0ull);
    {   /* 007433c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007433c4u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007433c4 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007433c8u, 5u, 0xffcbf550e8ull, 0x0ull);
    {   /* 007433c8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7433cdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007433cdu);
    s3_instruction(c, 0x007433cdu, 2u, 0xc63bull, 0x0ull);
    {   /* 007433cd CMP EAX,ESI */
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
    s3_instruction(c, 0x007433cfu, 1u, 0x59ull, 0x0ull);
    {   /* 007433cf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007433d0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007433d8; }  /* 007433d0 JGE 0x7433d8 */
    s3_instruction(c, 0x007433d2u, 1u, 0x50ull, 0x0ull);
    {   /* 007433d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007433d3u, 5u, 0x31ca0ce8ull, 0x0ull);
    {   /* 007433d3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7433d8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007433d8u);
L_007433d8: ;
    s3_instruction(c, 0x007433d8u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007433d8 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007433dbu, 1u, 0x50ull, 0x0ull);
    {   /* 007433db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007433dcu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007433dc MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007433dfu, 5u, 0xffcbf539e8ull, 0x0ull);
    {   /* 007433df CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7433e4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007433e4u);
    s3_instruction(c, 0x007433e4u, 2u, 0xc63bull, 0x0ull);
    {   /* 007433e4 CMP EAX,ESI */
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
    s3_instruction(c, 0x007433e6u, 1u, 0x59ull, 0x0ull);
    {   /* 007433e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007433e7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007433ef; }  /* 007433e7 JGE 0x7433ef */
    s3_instruction(c, 0x007433e9u, 1u, 0x50ull, 0x0ull);
    {   /* 007433e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007433eau, 5u, 0x31c9f5e8ull, 0x0ull);
    {   /* 007433ea CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7433efu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007433efu);
L_007433ef: ;
    s3_instruction(c, 0x007433efu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007433ef AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007433f3u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007433f3 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007433f6u, 1u, 0x50ull, 0x0ull);
    {   /* 007433f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007433f7u, 5u, 0xffcbf521e8ull, 0x0ull);
    {   /* 007433f7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7433fcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007433fcu);
    s3_instruction(c, 0x007433fcu, 2u, 0xc63bull, 0x0ull);
    {   /* 007433fc CMP EAX,ESI */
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
    s3_instruction(c, 0x007433feu, 1u, 0x59ull, 0x0ull);
    {   /* 007433fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007433ffu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00743407; }  /* 007433ff JGE 0x743407 */
    s3_instruction(c, 0x00743401u, 1u, 0x50ull, 0x0ull);
    {   /* 00743401 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743402u, 5u, 0x31c9dde8ull, 0x0ull);
    {   /* 00743402 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x743407u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00743407u);
L_00743407: ;
    s3_instruction(c, 0x00743407u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00743407 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0074340au, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0074340a MOV EAX,EDI */
    s3_instruction(c, 0x0074340cu, 1u, 0x5full, 0x0ull);
    {   /* 0074340c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0074340du, 1u, 0x5eull, 0x0ull);
    {   /* 0074340d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074340eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0074340e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00743415u, 1u, 0x5bull, 0x0ull);
    {   /* 00743415 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00743416u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00743416 LEAVE */
    s3_instruction(c, 0x00743417u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00743417 RET 0x4 */
}
void fn_0074341a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074341au, 1u, 0x56ull, 0x0ull);
    {   /* 0074341a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074341bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074341b MOV ESI,ECX */
    s3_instruction(c, 0x0074341du, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0074341d CALL 0x74343e */
        c->r[4] -= 4; wr32(c->r[4], 0x743422u);
        CALL_FN(0074343e);
    }
    s3_verify_return(c, 0x00743422u);
    s3_instruction(c, 0x00743422u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00743422 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00743427u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00743437; }  /* 00743427 JE 0x743437 */
    s3_instruction(c, 0x00743429u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00743429 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0074342cu, 1u, 0x50ull, 0x0ull);
    {   /* 0074342c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074342du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0074342d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00743432u, 5u, 0xffcbfdb6e8ull, 0x0ull);
    {   /* 00743432 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x743437u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00743437u);
L_00743437: ;
    s3_instruction(c, 0x00743437u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00743437 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0074343au, 1u, 0x5eull, 0x0ull);
    {   /* 0074343a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074343bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074343b RET 0x4 */
}
void fn_0074343e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074343eu, 5u, 0xab24aeb8ull, 0x0ull);
    c->r[0] = 0xab24aeu;  /* 0074343e MOV EAX,0xab24ae */
    s3_instruction(c, 0x00743443u, 5u, 0x31d750e8ull, 0x0ull);
    {   /* 00743443 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x743448u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00743448u);
    s3_instruction(c, 0x00743448u, 1u, 0x51ull, 0x0ull);
    {   /* 00743448 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743449u, 1u, 0x56ull, 0x0ull);
    {   /* 00743449 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074344au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074344a MOV ESI,ECX */
    s3_instruction(c, 0x0074344cu, 7u, 0xafde80f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xafde80u));  /* 0074344c MOV dword ptr [ESI + -0x8],0xafde80 */
    s3_instruction(c, 0x00743453u, 7u, 0xafde34fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xafde34u));  /* 00743453 MOV dword ptr [ESI + -0x4],0xafde34 */
    s3_instruction(c, 0x0074345au, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0074345a MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0074345du, 6u, 0xafde3006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafde30u));  /* 0074345d MOV dword ptr [ESI],0xafde30 */
    s3_instruction(c, 0x00743463u, 6u, 0xcc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xccu));  /* 00743463 MOV EAX,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x00743469u, 2u, 0xc085ull, 0x0ull);
    {   /* 00743469 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074346bu, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 0074346b MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00743472u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074347a; }  /* 00743472 JE 0x74347a */
    s3_instruction(c, 0x00743474u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00743474 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00743476u, 1u, 0x50ull, 0x0ull);
    {   /* 00743476 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743477u, 3u, 0x851ffull, 0x0ull);
    {   /* 00743477 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x74347au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074347au);
L_0074347a: ;
    s3_instruction(c, 0x0074347au, 6u, 0xc8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc8u));  /* 0074347a MOV EAX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x00743480u, 2u, 0xc085ull, 0x0ull);
    {   /* 00743480 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00743482u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00743482 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00743486u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074348e; }  /* 00743486 JE 0x74348e */
    s3_instruction(c, 0x00743488u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00743488 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0074348au, 1u, 0x50ull, 0x0ull);
    {   /* 0074348a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074348bu, 3u, 0x851ffull, 0x0ull);
    {   /* 0074348b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x74348eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074348eu);
L_0074348e: ;
    s3_instruction(c, 0x0074348eu, 6u, 0xc4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc4u));  /* 0074348e MOV EAX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x00743494u, 2u, 0xc085ull, 0x0ull);
    {   /* 00743494 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00743496u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00743496 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0074349au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007434a2; }  /* 0074349a JE 0x7434a2 */
    s3_instruction(c, 0x0074349cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0074349c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0074349eu, 1u, 0x50ull, 0x0ull);
    {   /* 0074349e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074349fu, 3u, 0x851ffull, 0x0ull);
    {   /* 0074349f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7434a2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007434a2u);
L_007434a2: ;
    s3_instruction(c, 0x007434a2u, 6u, 0xc0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc0u));  /* 007434a2 MOV EAX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x007434a8u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007434a8 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007434acu, 2u, 0xc085ull, 0x0ull);
    {   /* 007434ac TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007434aeu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007434b6; }  /* 007434ae JE 0x7434b6 */
    s3_instruction(c, 0x007434b0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007434b0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007434b2u, 1u, 0x50ull, 0x0ull);
    {   /* 007434b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007434b3u, 3u, 0x851ffull, 0x0ull);
    {   /* 007434b3 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7434b6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007434b6u);
L_007434b6: ;
    s3_instruction(c, 0x007434b6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007434b6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007434bau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007434ba MOV ECX,ESI */
    s3_instruction(c, 0x007434bcu, 5u, 0xffde8ce6e8ull, 0x0ull);
    {   /* 007434bc CALL 0x52c1a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7434c1u);
        CALL_FN(0052c1a7);
    }
    s3_verify_return(c, 0x007434c1u);
    s3_instruction(c, 0x007434c1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007434c1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007434c4u, 1u, 0x5eull, 0x0ull);
    {   /* 007434c4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007434c5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007434c5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007434ccu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007434cc LEAVE */
    s3_instruction(c, 0x007434cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007434cd RET */
}
void fn_007434ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007434ceu, 5u, 0xab2538b8ull, 0x0ull);
    c->r[0] = 0xab2538u;  /* 007434ce MOV EAX,0xab2538 */
    s3_instruction(c, 0x007434d3u, 5u, 0x31d6c0e8ull, 0x0ull);
    {   /* 007434d3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7434d8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007434d8u);
    s3_instruction(c, 0x007434d8u, 3u, 0x68ec83ull, 0x0ull);
    {   /* 007434d8 SUB ESP,0x68 */
        uint32_t a_ = c->r[4], b_ = 0x68u;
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
    s3_instruction(c, 0x007434dbu, 1u, 0x56ull, 0x0ull);
    {   /* 007434db PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007434dcu, 1u, 0x57ull, 0x0ull);
    {   /* 007434dc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007434ddu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007434dd MOV EDI,ECX */
    s3_instruction(c, 0x007434dfu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 007434df LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x007434e2u, 5u, 0xffde8a5be8ull, 0x0ull);
    {   /* 007434e2 CALL 0x52bf42 */
        c->r[4] -= 4; wr32(c->r[4], 0x7434e7u);
        CALL_FN(0052bf42);
    }
    s3_verify_return(c, 0x007434e7u);
    s3_instruction(c, 0x007434e7u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007434e7 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007434ebu, 1u, 0x50ull, 0x0ull);
    {   /* 007434eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007434ecu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007434ec MOV ECX,EDI */
    s3_instruction(c, 0x007434eeu, 5u, 0xffd56b83e8ull, 0x0ull);
    {   /* 007434ee CALL 0x49a076 */
        c->r[4] -= 4; wr32(c->r[4], 0x7434f3u);
        CALL_FN(0049a076);
    }
    s3_verify_return(c, 0x007434f3u);
    s3_instruction(c, 0x007434f3u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 007434f3 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x007434f6u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 007434f6 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007434fdu, 5u, 0xffcc2ddde8ull, 0x0ull);
    {   /* 007434fd CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x743502u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00743502u);
    s3_instruction(c, 0x00743502u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00743502 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00743506u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00743506 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00743509u, 5u, 0xffcc2dd1e8ull, 0x0ull);
    {   /* 00743509 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x74350eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0074350eu);
    s3_instruction(c, 0x0074350eu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0074350e MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00743513u, 1u, 0x56ull, 0x0ull);
    {   /* 00743513 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743514u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00743514 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00743517u, 5u, 0xffcbfa69e8ull, 0x0ull);
    {   /* 00743517 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x74351cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0074351cu);
    s3_instruction(c, 0x0074351cu, 1u, 0x56ull, 0x0ull);
    {   /* 0074351c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074351du, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0074351d LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00743520u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00743520 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00743527u, 5u, 0xffcbfa59e8ull, 0x0ull);
    {   /* 00743527 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x74352cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0074352cu);
    s3_instruction(c, 0x0074352cu, 2u, 0x6aull, 0x0ull);
    {   /* 0074352c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074352eu, 2u, 0x6aull, 0x0ull);
    {   /* 0074352e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743530u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00743530 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00743533u, 1u, 0x50ull, 0x0ull);
    {   /* 00743533 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743534u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00743534 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00743537u, 1u, 0x50ull, 0x0ull);
    {   /* 00743537 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743538u, 1u, 0x51ull, 0x0ull);
    {   /* 00743538 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743539u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00743539 MOV EAX,ESP */
    s3_instruction(c, 0x0074353bu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0074353b MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0074353eu, 5u, 0x13e568ull, 0x0ull);
    {   /* 0074353e PUSH 0x13e5 */
        uint32_t v_ = 0x13e5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743543u, 1u, 0x50ull, 0x0ull);
    {   /* 00743543 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743544u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00743544 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00743548u, 5u, 0x5b2b8e8ull, 0x0ull);
    {   /* 00743548 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x74354du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0074354du);
    s3_instruction(c, 0x0074354du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074354d MOV ECX,EAX */
    s3_instruction(c, 0x0074354fu, 5u, 0xffcc2d3ee8ull, 0x0ull);
    {   /* 0074354f CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x743554u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00743554u);
    s3_instruction(c, 0x00743554u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00743554 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00743557u, 1u, 0x50ull, 0x0ull);
    {   /* 00743557 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743558u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00743558 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0074355cu, 5u, 0xffcc2f11e8ull, 0x0ull);
    {   /* 0074355c CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x743561u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00743561u);
    s3_instruction(c, 0x00743561u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00743561 MOV ECX,EAX */
    s3_instruction(c, 0x00743563u, 5u, 0xffcbf118e8ull, 0x0ull);
    {   /* 00743563 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x743568u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00743568u);
    s3_instruction(c, 0x00743568u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00743568 MOV ECX,EAX */
    s3_instruction(c, 0x0074356au, 5u, 0xffcc0524e8ull, 0x0ull);
    {   /* 0074356a CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x74356fu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0074356fu);
    s3_instruction(c, 0x0074356fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074356f MOV ECX,EAX */
    s3_instruction(c, 0x00743571u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00743571 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00743575u, 5u, 0xffcbfd38e8ull, 0x0ull);
    {   /* 00743575 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x74357au);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0074357au);
    s3_instruction(c, 0x0074357au, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0074357a MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0074357du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0074357d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00743580u, 6u, 0xc88f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xc8u);  /* 00743580 LEA ECX,dword ptr [EDI + 0xc8] */
    s3_instruction(c, 0x00743586u, 1u, 0x50ull, 0x0ull);
    {   /* 00743586 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743587u, 5u, 0xffcdaf9be8ull, 0x0ull);
    {   /* 00743587 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x74358cu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0074358cu);
    s3_instruction(c, 0x0074358cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0074358c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074358eu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0074359d; }  /* 0074358e JGE 0x74359d */
    s3_instruction(c, 0x00743590u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00743590 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00743595u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074359d; }  /* 00743595 JE 0x74359d */
    s3_instruction(c, 0x00743597u, 1u, 0x50ull, 0x0ull);
    {   /* 00743597 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743598u, 5u, 0x31c847e8ull, 0x0ull);
    {   /* 00743598 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x74359du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0074359du);
L_0074359d: ;
    s3_instruction(c, 0x0074359du, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0074359d LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007435a0u, 1u, 0x50ull, 0x0ull);
    {   /* 007435a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007435a1u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007435a1 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007435a5u, 5u, 0xffcbf373e8ull, 0x0ull);
    {   /* 007435a5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7435aau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007435aau);
    s3_instruction(c, 0x007435aau, 2u, 0xc085ull, 0x0ull);
    {   /* 007435aa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007435acu, 1u, 0x59ull, 0x0ull);
    {   /* 007435ac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007435adu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007435b5; }  /* 007435ad JGE 0x7435b5 */
    s3_instruction(c, 0x007435afu, 1u, 0x50ull, 0x0ull);
    {   /* 007435af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007435b0u, 5u, 0x31c82fe8ull, 0x0ull);
    {   /* 007435b0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7435b5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007435b5u);
L_007435b5: ;
    s3_instruction(c, 0x007435b5u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007435b5 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007435b8u, 1u, 0x50ull, 0x0ull);
    {   /* 007435b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007435b9u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007435b9 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007435bdu, 5u, 0xffcbf35be8ull, 0x0ull);
    {   /* 007435bd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7435c2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007435c2u);
    s3_instruction(c, 0x007435c2u, 2u, 0xc085ull, 0x0ull);
    {   /* 007435c2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007435c4u, 1u, 0x59ull, 0x0ull);
    {   /* 007435c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007435c5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007435cd; }  /* 007435c5 JGE 0x7435cd */
    s3_instruction(c, 0x007435c7u, 1u, 0x50ull, 0x0ull);
    {   /* 007435c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007435c8u, 5u, 0x31c817e8ull, 0x0ull);
    {   /* 007435c8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7435cdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007435cdu);
L_007435cd: ;
    s3_instruction(c, 0x007435cdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007435cd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007435d1u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007435d1 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007435d4u, 1u, 0x50ull, 0x0ull);
    {   /* 007435d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007435d5u, 5u, 0xffcbf343e8ull, 0x0ull);
    {   /* 007435d5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7435dau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007435dau);
    s3_instruction(c, 0x007435dau, 2u, 0xc085ull, 0x0ull);
    {   /* 007435da TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007435dcu, 1u, 0x59ull, 0x0ull);
    {   /* 007435dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007435ddu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007435e5; }  /* 007435dd JGE 0x7435e5 */
    s3_instruction(c, 0x007435dfu, 1u, 0x50ull, 0x0ull);
    {   /* 007435df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007435e0u, 5u, 0x31c7ffe8ull, 0x0ull);
    {   /* 007435e0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7435e5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007435e5u);
L_007435e5: ;
    s3_instruction(c, 0x007435e5u, 1u, 0x56ull, 0x0ull);
    {   /* 007435e5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007435e6u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007435e6 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007435e9u, 5u, 0xffcbf997e8ull, 0x0ull);
    {   /* 007435e9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7435eeu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007435eeu);
    s3_instruction(c, 0x007435eeu, 1u, 0x56ull, 0x0ull);
    {   /* 007435ee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007435efu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007435ef LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007435f2u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 007435f2 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007435f9u, 5u, 0xffcbf987e8ull, 0x0ull);
    {   /* 007435f9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7435feu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007435feu);
    s3_instruction(c, 0x007435feu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007435fe LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00743601u, 1u, 0x50ull, 0x0ull);
    {   /* 00743601 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743602u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00743602 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00743605u, 1u, 0x50ull, 0x0ull);
    {   /* 00743605 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743606u, 1u, 0x51ull, 0x0ull);
    {   /* 00743606 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743607u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00743607 MOV EAX,ESP */
    s3_instruction(c, 0x00743609u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00743609 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0074360cu, 5u, 0x13e668ull, 0x0ull);
    {   /* 0074360c PUSH 0x13e6 */
        uint32_t v_ = 0x13e6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743611u, 1u, 0x50ull, 0x0ull);
    {   /* 00743611 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743612u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00743612 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00743616u, 5u, 0x5b1eae8ull, 0x0ull);
    {   /* 00743616 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x74361bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0074361bu);
    s3_instruction(c, 0x0074361bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074361b MOV ECX,EAX */
    s3_instruction(c, 0x0074361du, 5u, 0xffcc2c70e8ull, 0x0ull);
    {   /* 0074361d CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x743622u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00743622u);
    s3_instruction(c, 0x00743622u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00743622 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00743625u, 1u, 0x50ull, 0x0ull);
    {   /* 00743625 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743626u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00743626 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0074362au, 5u, 0xffcc2e43e8ull, 0x0ull);
    {   /* 0074362a CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x74362fu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0074362fu);
    s3_instruction(c, 0x0074362fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074362f MOV ECX,EAX */
    s3_instruction(c, 0x00743631u, 5u, 0xffcbf04ae8ull, 0x0ull);
    {   /* 00743631 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x743636u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00743636u);
    s3_instruction(c, 0x00743636u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00743636 MOV ECX,EAX */
    s3_instruction(c, 0x00743638u, 5u, 0xffcc0456e8ull, 0x0ull);
    {   /* 00743638 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x74363du);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0074363du);
    s3_instruction(c, 0x0074363du, 1u, 0x50ull, 0x0ull);
    {   /* 0074363d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074363eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0074363e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00743641u, 1u, 0x50ull, 0x0ull);
    {   /* 00743641 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743642u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00743642 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00743646u, 5u, 0xffcd148fe8ull, 0x0ull);
    {   /* 00743646 CALL 0x414ada */
        c->r[4] -= 4; wr32(c->r[4], 0x74364bu);
        recomp_call(c, 0x414adau);
    }
    s3_verify_return(c, 0x0074364bu);
    s3_instruction(c, 0x0074364bu, 1u, 0x59ull, 0x0ull);
    {   /* 0074364b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0074364cu, 1u, 0x59ull, 0x0ull);
    {   /* 0074364c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0074364du, 6u, 0xcc8f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xccu);  /* 0074364d LEA ECX,dword ptr [EDI + 0xcc] */
    s3_instruction(c, 0x00743653u, 1u, 0x50ull, 0x0ull);
    {   /* 00743653 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743654u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00743654 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00743658u, 5u, 0xffcdad6ee8ull, 0x0ull);
    {   /* 00743658 CALL 0x41e3cb */
        c->r[4] -= 4; wr32(c->r[4], 0x74365du);
        recomp_call(c, 0x41e3cbu);
    }
    s3_verify_return(c, 0x0074365du);
    s3_instruction(c, 0x0074365du, 2u, 0xc085ull, 0x0ull);
    {   /* 0074365d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074365fu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0074366e; }  /* 0074365f JGE 0x74366e */
    s3_instruction(c, 0x00743661u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00743661 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00743666u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074366e; }  /* 00743666 JE 0x74366e */
    s3_instruction(c, 0x00743668u, 1u, 0x50ull, 0x0ull);
    {   /* 00743668 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743669u, 5u, 0x31c776e8ull, 0x0ull);
    {   /* 00743669 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x74366eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0074366eu);
L_0074366e: ;
    s3_instruction(c, 0x0074366eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0074366e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00743671u, 2u, 0xc085ull, 0x0ull);
    {   /* 00743671 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00743673u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00743673 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00743677u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074367f; }  /* 00743677 JE 0x74367f */
    s3_instruction(c, 0x00743679u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00743679 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0074367bu, 1u, 0x50ull, 0x0ull);
    {   /* 0074367b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074367cu, 3u, 0x851ffull, 0x0ull);
    {   /* 0074367c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x74367fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074367fu);
L_0074367f: ;
    s3_instruction(c, 0x0074367fu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0074367f LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00743682u, 1u, 0x50ull, 0x0ull);
    {   /* 00743682 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743683u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00743683 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00743687u, 5u, 0xffcbf291e8ull, 0x0ull);
    {   /* 00743687 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x74368cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0074368cu);
    s3_instruction(c, 0x0074368cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0074368c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074368eu, 1u, 0x59ull, 0x0ull);
    {   /* 0074368e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0074368fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00743697; }  /* 0074368f JGE 0x743697 */
    s3_instruction(c, 0x00743691u, 1u, 0x50ull, 0x0ull);
    {   /* 00743691 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743692u, 5u, 0x31c74de8ull, 0x0ull);
    {   /* 00743692 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x743697u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00743697u);
L_00743697: ;
    s3_instruction(c, 0x00743697u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00743697 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0074369au, 1u, 0x50ull, 0x0ull);
    {   /* 0074369a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074369bu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0074369b MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0074369fu, 5u, 0xffcbf279e8ull, 0x0ull);
    {   /* 0074369f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7436a4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007436a4u);
    s3_instruction(c, 0x007436a4u, 2u, 0xc085ull, 0x0ull);
    {   /* 007436a4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007436a6u, 1u, 0x59ull, 0x0ull);
    {   /* 007436a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007436a7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007436af; }  /* 007436a7 JGE 0x7436af */
    s3_instruction(c, 0x007436a9u, 1u, 0x50ull, 0x0ull);
    {   /* 007436a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007436aau, 5u, 0x31c735e8ull, 0x0ull);
    {   /* 007436aa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7436afu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007436afu);
L_007436af: ;
    s3_instruction(c, 0x007436afu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007436af OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007436b3u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007436b3 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007436b6u, 1u, 0x50ull, 0x0ull);
    {   /* 007436b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007436b7u, 5u, 0xffcbf261e8ull, 0x0ull);
    {   /* 007436b7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7436bcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007436bcu);
    s3_instruction(c, 0x007436bcu, 2u, 0xc085ull, 0x0ull);
    {   /* 007436bc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007436beu, 1u, 0x59ull, 0x0ull);
    {   /* 007436be POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007436bfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007436c7; }  /* 007436bf JGE 0x7436c7 */
    s3_instruction(c, 0x007436c1u, 1u, 0x50ull, 0x0ull);
    {   /* 007436c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007436c2u, 5u, 0x31c71de8ull, 0x0ull);
    {   /* 007436c2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7436c7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007436c7u);
L_007436c7: ;
    s3_instruction(c, 0x007436c7u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007436c7 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007436cau, 1u, 0x50ull, 0x0ull);
    {   /* 007436ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007436cbu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 007436cb CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x7436d1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007436d1u);
    s3_instruction(c, 0x007436d1u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007436d1 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007436d4u, 1u, 0x56ull, 0x0ull);
    {   /* 007436d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007436d5u, 1u, 0x50ull, 0x0ull);
    {   /* 007436d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007436d6u, 5u, 0xffcbf4b1e8ull, 0x0ull);
    {   /* 007436d6 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7436dbu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007436dbu);
    s3_instruction(c, 0x007436dbu, 2u, 0xc085ull, 0x0ull);
    {   /* 007436db TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007436ddu, 1u, 0x59ull, 0x0ull);
    {   /* 007436dd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007436deu, 1u, 0x59ull, 0x0ull);
    {   /* 007436de POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007436dfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007436e7; }  /* 007436df JGE 0x7436e7 */
    s3_instruction(c, 0x007436e1u, 1u, 0x50ull, 0x0ull);
    {   /* 007436e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007436e2u, 5u, 0x31c6fde8ull, 0x0ull);
    {   /* 007436e2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7436e7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007436e7u);
L_007436e7: ;
    s3_instruction(c, 0x007436e7u, 1u, 0x56ull, 0x0ull);
    {   /* 007436e7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007436e8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007436e8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007436ebu, 7u, 0xbfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xbu));  /* 007436eb MOV dword ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007436f2u, 5u, 0xffcbf88ee8ull, 0x0ull);
    {   /* 007436f2 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7436f7u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007436f7u);
    s3_instruction(c, 0x007436f7u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007436f7 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007436fau, 1u, 0x50ull, 0x0ull);
    {   /* 007436fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007436fbu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007436fb LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007436feu, 1u, 0x50ull, 0x0ull);
    {   /* 007436fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007436ffu, 1u, 0x51ull, 0x0ull);
    {   /* 007436ff PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743700u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00743700 MOV EAX,ESP */
    s3_instruction(c, 0x00743702u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00743702 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00743705u, 5u, 0x13e768ull, 0x0ull);
    {   /* 00743705 PUSH 0x13e7 */
        uint32_t v_ = 0x13e7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074370au, 1u, 0x50ull, 0x0ull);
    {   /* 0074370a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074370bu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0074370b MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0074370fu, 5u, 0x5b0f1e8ull, 0x0ull);
    {   /* 0074370f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x743714u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00743714u);
    s3_instruction(c, 0x00743714u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00743714 MOV ECX,EAX */
    s3_instruction(c, 0x00743716u, 5u, 0xffcc2b77e8ull, 0x0ull);
    {   /* 00743716 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x74371bu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0074371bu);
    s3_instruction(c, 0x0074371bu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0074371b LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0074371eu, 1u, 0x50ull, 0x0ull);
    {   /* 0074371e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074371fu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0074371f MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00743723u, 5u, 0xffcc2d4ae8ull, 0x0ull);
    {   /* 00743723 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x743728u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00743728u);
    s3_instruction(c, 0x00743728u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00743728 MOV ECX,EAX */
    s3_instruction(c, 0x0074372au, 5u, 0xffcbef51e8ull, 0x0ull);
    {   /* 0074372a CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x74372fu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0074372fu);
    s3_instruction(c, 0x0074372fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074372f MOV ECX,EAX */
    s3_instruction(c, 0x00743731u, 5u, 0xffcc035de8ull, 0x0ull);
    {   /* 00743731 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x743736u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00743736u);
    s3_instruction(c, 0x00743736u, 1u, 0x50ull, 0x0ull);
    {   /* 00743736 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743737u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00743737 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0074373au, 1u, 0x50ull, 0x0ull);
    {   /* 0074373a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074373bu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0074373b MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0074373fu, 5u, 0xffcd1396e8ull, 0x0ull);
    {   /* 0074373f CALL 0x414ada */
        c->r[4] -= 4; wr32(c->r[4], 0x743744u);
        recomp_call(c, 0x414adau);
    }
    s3_verify_return(c, 0x00743744u);
    s3_instruction(c, 0x00743744u, 1u, 0x59ull, 0x0ull);
    {   /* 00743744 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00743745u, 1u, 0x59ull, 0x0ull);
    {   /* 00743745 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00743746u, 6u, 0xd08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xd0u);  /* 00743746 LEA ECX,dword ptr [EDI + 0xd0] */
    s3_instruction(c, 0x0074374cu, 1u, 0x50ull, 0x0ull);
    {   /* 0074374c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074374du, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0074374d MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00743751u, 5u, 0xffcdac75e8ull, 0x0ull);
    {   /* 00743751 CALL 0x41e3cb */
        c->r[4] -= 4; wr32(c->r[4], 0x743756u);
        recomp_call(c, 0x41e3cbu);
    }
    s3_verify_return(c, 0x00743756u);
    s3_instruction(c, 0x00743756u, 2u, 0xc085ull, 0x0ull);
    {   /* 00743756 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00743758u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00743767; }  /* 00743758 JGE 0x743767 */
    s3_instruction(c, 0x0074375au, 5u, 0x800040023dull, 0x0ull);
    {   /* 0074375a CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0074375fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00743767; }  /* 0074375f JE 0x743767 */
    s3_instruction(c, 0x00743761u, 1u, 0x50ull, 0x0ull);
    {   /* 00743761 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743762u, 5u, 0x31c67de8ull, 0x0ull);
    {   /* 00743762 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x743767u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00743767u);
L_00743767: ;
    s3_instruction(c, 0x00743767u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00743767 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0074376au, 2u, 0xc085ull, 0x0ull);
    {   /* 0074376a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074376cu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0074376c MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00743770u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00743778; }  /* 00743770 JE 0x743778 */
    s3_instruction(c, 0x00743772u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00743772 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00743774u, 1u, 0x50ull, 0x0ull);
    {   /* 00743774 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743775u, 3u, 0x851ffull, 0x0ull);
    {   /* 00743775 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x743778u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00743778u);
L_00743778: ;
    s3_instruction(c, 0x00743778u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00743778 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0074377bu, 1u, 0x50ull, 0x0ull);
    {   /* 0074377b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074377cu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0074377c MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00743780u, 5u, 0xffcbf198e8ull, 0x0ull);
    {   /* 00743780 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x743785u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00743785u);
    s3_instruction(c, 0x00743785u, 2u, 0xc085ull, 0x0ull);
    {   /* 00743785 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00743787u, 1u, 0x59ull, 0x0ull);
    {   /* 00743787 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00743788u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00743790; }  /* 00743788 JGE 0x743790 */
    s3_instruction(c, 0x0074378au, 1u, 0x50ull, 0x0ull);
    {   /* 0074378a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074378bu, 5u, 0x31c654e8ull, 0x0ull);
    {   /* 0074378b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x743790u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00743790u);
L_00743790: ;
    s3_instruction(c, 0x00743790u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00743790 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00743793u, 1u, 0x50ull, 0x0ull);
    {   /* 00743793 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743794u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00743794 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00743798u, 5u, 0xffcbf180e8ull, 0x0ull);
    {   /* 00743798 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x74379du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0074379du);
    s3_instruction(c, 0x0074379du, 2u, 0xc085ull, 0x0ull);
    {   /* 0074379d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074379fu, 1u, 0x59ull, 0x0ull);
    {   /* 0074379f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007437a0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007437a8; }  /* 007437a0 JGE 0x7437a8 */
    s3_instruction(c, 0x007437a2u, 1u, 0x50ull, 0x0ull);
    {   /* 007437a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007437a3u, 5u, 0x31c63ce8ull, 0x0ull);
    {   /* 007437a3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7437a8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007437a8u);
L_007437a8: ;
    s3_instruction(c, 0x007437a8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007437a8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007437acu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007437ac LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007437afu, 1u, 0x50ull, 0x0ull);
    {   /* 007437af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007437b0u, 5u, 0xffcbf168e8ull, 0x0ull);
    {   /* 007437b0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7437b5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007437b5u);
    s3_instruction(c, 0x007437b5u, 2u, 0xc085ull, 0x0ull);
    {   /* 007437b5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007437b7u, 1u, 0x59ull, 0x0ull);
    {   /* 007437b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007437b8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007437c0; }  /* 007437b8 JGE 0x7437c0 */
    s3_instruction(c, 0x007437bau, 1u, 0x50ull, 0x0ull);
    {   /* 007437ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007437bbu, 5u, 0x31c624e8ull, 0x0ull);
    {   /* 007437bb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7437c0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007437c0u);
L_007437c0: ;
    s3_instruction(c, 0x007437c0u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007437c0 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007437c2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007437c2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007437c5u, 1u, 0x51ull, 0x0ull);
    {   /* 007437c5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007437c6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007437c6 MOV ECX,EDI */
    s3_instruction(c, 0x007437c8u, 3u, 0x3450ffull, 0x0ull);
    {   /* 007437c8 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x7437cbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007437cbu);
    s3_instruction(c, 0x007437cbu, 2u, 0x30ffull, 0x0ull);
    {   /* 007437cb PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007437cdu, 6u, 0xd48f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xd4u);  /* 007437cd LEA ECX,dword ptr [EDI + 0xd4] */
    s3_instruction(c, 0x007437d3u, 5u, 0xffcbefe6e8ull, 0x0ull);
    {   /* 007437d3 CALL 0x4027be */
        c->r[4] -= 4; wr32(c->r[4], 0x7437d8u);
        recomp_call(c, 0x4027beu);
    }
    s3_verify_return(c, 0x007437d8u);
    s3_instruction(c, 0x007437d8u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007437d8 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007437dbu, 2u, 0xc085ull, 0x0ull);
    {   /* 007437db TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007437ddu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007437e5; }  /* 007437dd JE 0x7437e5 */
    s3_instruction(c, 0x007437dfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007437df MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007437e1u, 1u, 0x50ull, 0x0ull);
    {   /* 007437e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007437e2u, 3u, 0x851ffull, 0x0ull);
    {   /* 007437e2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7437e5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007437e5u);
L_007437e5: ;
    s3_instruction(c, 0x007437e5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007437e5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007437e8u, 1u, 0x5full, 0x0ull);
    {   /* 007437e8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007437e9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007437e9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007437f0u, 1u, 0x5eull, 0x0ull);
    {   /* 007437f0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007437f1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007437f1 LEAVE */
    s3_instruction(c, 0x007437f2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007437f2 RET 0x4 */
}
void fn_007437f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007437f5u, 5u, 0xab2594b8ull, 0x0ull);
    c->r[0] = 0xab2594u;  /* 007437f5 MOV EAX,0xab2594 */
    s3_instruction(c, 0x007437fau, 5u, 0x31d399e8ull, 0x0ull);
    {   /* 007437fa CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7437ffu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007437ffu);
    s3_instruction(c, 0x007437ffu, 3u, 0x28ec83ull, 0x0ull);
    {   /* 007437ff SUB ESP,0x28 */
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
    s3_instruction(c, 0x00743802u, 1u, 0x53ull, 0x0ull);
    {   /* 00743802 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743803u, 1u, 0x56ull, 0x0ull);
    {   /* 00743803 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743804u, 2u, 0xf633ull, 0x0ull);
    {   /* 00743804 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00743806u, 1u, 0x57ull, 0x0ull);
    {   /* 00743806 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743807u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00743807 MOV EBX,ECX */
    s3_instruction(c, 0x00743809u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00743809 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x0074380cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0074380c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0074380fu, 1u, 0x50ull, 0x0ull);
    {   /* 0074380f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743810u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00743810 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00743813u, 5u, 0xffce2434e8ull, 0x0ull);
    {   /* 00743813 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x743818u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x00743818u);
    s3_instruction(c, 0x00743818u, 3u, 0xf07539ull, 0x0ull);
    {   /* 00743818 CMP dword ptr [EBP + -0x10],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0074381bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0074381b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0074381fu, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 0074381f MOV EDI,0x80004003 */
    s3_instruction(c, 0x00743824u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00743837; }  /* 00743824 JNE 0x743837 */
    s3_instruction(c, 0x00743826u, 1u, 0x57ull, 0x0ull);
    {   /* 00743826 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743827u, 5u, 0x31c5b8e8ull, 0x0ull);
    {   /* 00743827 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x74382cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0074382cu);
    s3_instruction(c, 0x0074382cu, 3u, 0xf07539ull, 0x0ull);
    {   /* 0074382c CMP dword ptr [EBP + -0x10],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0074382fu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00743837; }  /* 0074382f JNE 0x743837 */
    s3_instruction(c, 0x00743831u, 1u, 0x57ull, 0x0ull);
    {   /* 00743831 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743832u, 5u, 0x31c5ade8ull, 0x0ull);
    {   /* 00743832 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x743837u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00743837u);
L_00743837: ;
    s3_instruction(c, 0x00743837u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00743837 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0074383au, 2u, 0xc63bull, 0x0ull);
    {   /* 0074383a CMP EAX,ESI */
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
    s3_instruction(c, 0x0074383cu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0074383c MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0074383fu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00743847; }  /* 0074383f JNE 0x743847 */
    s3_instruction(c, 0x00743841u, 1u, 0x57ull, 0x0ull);
    {   /* 00743841 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743842u, 5u, 0x31c59de8ull, 0x0ull);
    {   /* 00743842 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x743847u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00743847u);
L_00743847: ;
    s3_instruction(c, 0x00743847u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00743847 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0074384au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074384a MOV ESI,ECX */
    s3_instruction(c, 0x0074384cu, 5u, 0xffcc80f6e8ull, 0x0ull);
    {   /* 0074384c CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x743851u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00743851u);
    s3_instruction(c, 0x00743851u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00743851 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00743854u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00743854 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00743857u, 5u, 0xffcc80c4e8ull, 0x0ull);
    {   /* 00743857 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x74385cu);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x0074385cu);
    s3_instruction(c, 0x0074385cu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0074385c MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0074385eu, 5u, 0xffffff68ull, 0x0ull);
    {   /* 0074385e PUSH 0xffffff */
        uint32_t v_ = 0xffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743863u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00743863 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743866u, 1u, 0x50ull, 0x0ull);
    {   /* 00743866 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743867u, 2u, 0x6aull, 0x0ull);
    {   /* 00743867 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743869u, 2u, 0x6aull, 0x0ull);
    {   /* 00743869 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074386bu, 1u, 0x56ull, 0x0ull);
    {   /* 0074386b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074386cu, 6u, 0x8c91ffull, 0x0ull);
    {   /* 0074386c CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x743872u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00743872u);
    s3_instruction(c, 0x00743872u, 2u, 0xc085ull, 0x0ull);
    {   /* 00743872 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00743874u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00743882; }  /* 00743874 JGE 0x743882 */
    s3_instruction(c, 0x00743876u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00743876 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074387bu, 1u, 0x56ull, 0x0ull);
    {   /* 0074387b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074387cu, 1u, 0x50ull, 0x0ull);
    {   /* 0074387c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074387du, 5u, 0x31c570e8ull, 0x0ull);
    {   /* 0074387d CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x743882u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00743882u);
L_00743882: ;
    s3_instruction(c, 0x00743882u, 2u, 0x36aull, 0x0ull);
    {   /* 00743882 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743884u, 5u, 0xff68ull, 0x0ull);
    {   /* 00743884 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743889u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00743889 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0074388cu, 5u, 0xffcbf71ae8ull, 0x0ull);
    {   /* 0074388c CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x743891u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00743891u);
    s3_instruction(c, 0x00743891u, 6u, 0xc8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xc8u));  /* 00743891 MOV EAX,dword ptr [EBX + 0xc8] */
    s3_instruction(c, 0x00743897u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00743897 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0074389au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0074389a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0074389du, 2u, 0xc085ull, 0x0ull);
    {   /* 0074389d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074389fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0074389f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007438a3u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007438ae; }  /* 007438a3 JNE 0x7438ae */
    s3_instruction(c, 0x007438a5u, 1u, 0x57ull, 0x0ull);
    {   /* 007438a5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007438a6u, 5u, 0x31c539e8ull, 0x0ull);
    {   /* 007438a6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7438abu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007438abu);
    s3_instruction(c, 0x007438abu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007438ab MOV EAX,dword ptr [EBP + -0x10] */
L_007438ae: ;
    s3_instruction(c, 0x007438aeu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007438ae MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007438b0u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007438b0 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007438b3u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007438b3 MOV EDI,ESP */
    s3_instruction(c, 0x007438b5u, 3u, 0xe475ffull, 0x0ull);
    {   /* 007438b5 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007438b8u, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 007438b8 LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007438bbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007438bb MOVSD */
    s3_instruction(c, 0x007438bcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007438bc MOVSD */
    s3_instruction(c, 0x007438bdu, 2u, 0x6aull, 0x0ull);
    {   /* 007438bd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007438bfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007438bf MOVSD */
    s3_instruction(c, 0x007438c0u, 2u, 0x6aull, 0x0ull);
    {   /* 007438c0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007438c2u, 1u, 0x50ull, 0x0ull);
    {   /* 007438c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007438c3u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007438c3 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007438c6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007438c6 MOVSD */
    s3_instruction(c, 0x007438c7u, 6u, 0x8091ffull, 0x0ull);
    {   /* 007438c7 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x7438cdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007438cdu);
    s3_instruction(c, 0x007438cdu, 2u, 0xc085ull, 0x0ull);
    {   /* 007438cd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007438cfu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007438df; }  /* 007438cf JGE 0x7438df */
    s3_instruction(c, 0x007438d1u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 007438d1 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007438d6u, 3u, 0xe875ffull, 0x0ull);
    {   /* 007438d6 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007438d9u, 1u, 0x50ull, 0x0ull);
    {   /* 007438d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007438dau, 5u, 0x31c513e8ull, 0x0ull);
    {   /* 007438da CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7438dfu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007438dfu);
L_007438df: ;
    s3_instruction(c, 0x007438dfu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007438df LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007438e2u, 1u, 0x50ull, 0x0ull);
    {   /* 007438e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007438e3u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007438e3 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007438e7u, 5u, 0xffcbf031e8ull, 0x0ull);
    {   /* 007438e7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7438ecu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007438ecu);
    s3_instruction(c, 0x007438ecu, 2u, 0xc085ull, 0x0ull);
    {   /* 007438ec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007438eeu, 1u, 0x59ull, 0x0ull);
    {   /* 007438ee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007438efu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007438f7; }  /* 007438ef JGE 0x7438f7 */
    s3_instruction(c, 0x007438f1u, 1u, 0x50ull, 0x0ull);
    {   /* 007438f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007438f2u, 5u, 0x31c4ede8ull, 0x0ull);
    {   /* 007438f2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7438f7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007438f7u);
L_007438f7: ;
    s3_instruction(c, 0x007438f7u, 6u, 0x80838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x80u));  /* 007438f7 MOV EAX,dword ptr [EBX + 0x80] */
    s3_instruction(c, 0x007438fdu, 2u, 0xc933ull, 0x0ull);
    {   /* 007438fd XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007438ffu, 2u, 0xc085ull, 0x0ull);
    {   /* 007438ff TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00743901u, 2u, 0x27eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00743905; }  /* 00743901 JLE 0x743905 */
    s3_instruction(c, 0x00743903u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00743903 MOV ECX,EAX */
L_00743905: ;
    s3_instruction(c, 0x00743905u, 2u, 0x3c6aull, 0x0ull);
    {   /* 00743905 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743907u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00743907 MOV EAX,ECX */
    s3_instruction(c, 0x00743909u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00743909 CDQ */
    s3_instruction(c, 0x0074390au, 1u, 0x5eull, 0x0ull);
    {   /* 0074390a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074390bu, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x74390bu);  /* 0074390b IDIV ESI */
    s3_instruction(c, 0x0074390du, 1u, 0x56ull, 0x0ull);
    {   /* 0074390d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074390eu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0074390e MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00743911u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00743911 MOV EAX,ECX */
    s3_instruction(c, 0x00743913u, 1u, 0x59ull, 0x0ull);
    {   /* 00743913 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00743914u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00743914 CDQ */
    s3_instruction(c, 0x00743915u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x743915u);  /* 00743915 IDIV ECX */
    s3_instruction(c, 0x00743917u, 2u, 0x36aull, 0x0ull);
    {   /* 00743917 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743919u, 1u, 0x51ull, 0x0ull);
    {   /* 00743919 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074391au, 6u, 0xd4838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xd4u);  /* 0074391a LEA EAX,dword ptr [EBX + 0xd4] */
    s3_instruction(c, 0x00743920u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00743920 MOV ECX,ESP */
    s3_instruction(c, 0x00743922u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00743922 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00743925u, 1u, 0x50ull, 0x0ull);
    {   /* 00743925 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743926u, 3u, 0xdc5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 00743926 MOV dword ptr [EBP + -0x24],EDX */
    s3_instruction(c, 0x00743929u, 5u, 0xffce4894e8ull, 0x0ull);
    {   /* 00743929 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x74392eu);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x0074392eu);
    s3_instruction(c, 0x0074392eu, 1u, 0x51ull, 0x0ull);
    {   /* 0074392e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074392fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0074392f MOV ECX,ESP */
    s3_instruction(c, 0x00743931u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00743931 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00743934u, 2u, 0xff6aull, 0x0ull);
    {   /* 00743934 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743936u, 5u, 0xafdebc68ull, 0x0ull);
    {   /* 00743936 PUSH 0xafdebc */
        uint32_t v_ = 0xafdebcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074393bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0074393b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0074393fu, 5u, 0xffce546fe8ull, 0x0ull);
    {   /* 0074393f CALL 0x428db3 */
        c->r[4] -= 4; wr32(c->r[4], 0x743944u);
        recomp_call(c, 0x428db3u);
    }
    s3_verify_return(c, 0x00743944u);
    s3_instruction(c, 0x00743944u, 2u, 0x3e6aull, 0x0ull);
    {   /* 00743944 PUSH 0x3e */
        uint32_t v_ = 0x3eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743946u, 2u, 0x696aull, 0x0ull);
    {   /* 00743946 PUSH 0x69 */
        uint32_t v_ = 0x69u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743948u, 1u, 0x51ull, 0x0ull);
    {   /* 00743948 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743949u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00743949 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0074394cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0074394c MOV ECX,ESP */
    s3_instruction(c, 0x0074394eu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0074394e MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00743951u, 1u, 0x50ull, 0x0ull);
    {   /* 00743951 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743952u, 5u, 0xffce4886e8ull, 0x0ull);
    {   /* 00743952 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x743957u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x00743957u);
    s3_instruction(c, 0x00743957u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00743957 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0074395bu, 5u, 0x2447cce8ull, 0x0ull);
    {   /* 0074395b CALL 0x98812c */
        c->r[4] -= 4; wr32(c->r[4], 0x743960u);
        CALL_FN(0098812c);
    }
    s3_verify_return(c, 0x00743960u);
    s3_instruction(c, 0x00743960u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00743960 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00743963u, 2u, 0x36aull, 0x0ull);
    {   /* 00743963 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743965u, 5u, 0xff68ull, 0x0ull);
    {   /* 00743965 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074396au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0074396a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0074396du, 5u, 0xffcbf639e8ull, 0x0ull);
    {   /* 0074396d CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x743972u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00743972u);
    s3_instruction(c, 0x00743972u, 6u, 0xc4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xc4u));  /* 00743972 MOV EAX,dword ptr [EBX + 0xc4] */
    s3_instruction(c, 0x00743978u, 3u, 0x28408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x28u));  /* 00743978 MOV EAX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x0074397bu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0074397b MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0074397eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0074397e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00743981u, 2u, 0xc085ull, 0x0ull);
    {   /* 00743981 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00743983u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00743983 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00743987u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00743996; }  /* 00743987 JNE 0x743996 */
    s3_instruction(c, 0x00743989u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00743989 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074398eu, 5u, 0x31c451e8ull, 0x0ull);
    {   /* 0074398e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x743993u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00743993u);
    s3_instruction(c, 0x00743993u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00743993 MOV EAX,dword ptr [EBP + -0x10] */
L_00743996: ;
    s3_instruction(c, 0x00743996u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00743996 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00743998u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00743998 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0074399bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0074399b MOV EDI,ESP */
    s3_instruction(c, 0x0074399du, 3u, 0xe475ffull, 0x0ull);
    {   /* 0074399d PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007439a0u, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 007439a0 LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007439a3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007439a3 MOVSD */
    s3_instruction(c, 0x007439a4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007439a4 MOVSD */
    s3_instruction(c, 0x007439a5u, 2u, 0x406aull, 0x0ull);
    {   /* 007439a5 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007439a7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007439a7 MOVSD */
    s3_instruction(c, 0x007439a8u, 2u, 0x7b6aull, 0x0ull);
    {   /* 007439a8 PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007439aau, 1u, 0x50ull, 0x0ull);
    {   /* 007439aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007439abu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007439ab MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007439aeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007439ae MOVSD */
    s3_instruction(c, 0x007439afu, 6u, 0x8091ffull, 0x0ull);
    {   /* 007439af CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x7439b5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007439b5u);
    s3_instruction(c, 0x007439b5u, 2u, 0xc085ull, 0x0ull);
    {   /* 007439b5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007439b7u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007439c7; }  /* 007439b7 JGE 0x7439c7 */
    s3_instruction(c, 0x007439b9u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 007439b9 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007439beu, 3u, 0xe875ffull, 0x0ull);
    {   /* 007439be PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007439c1u, 1u, 0x50ull, 0x0ull);
    {   /* 007439c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007439c2u, 5u, 0x31c42be8ull, 0x0ull);
    {   /* 007439c2 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7439c7u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007439c7u);
L_007439c7: ;
    s3_instruction(c, 0x007439c7u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007439c7 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007439cau, 1u, 0x50ull, 0x0ull);
    {   /* 007439ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007439cbu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007439cb MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007439cfu, 5u, 0xffcbef49e8ull, 0x0ull);
    {   /* 007439cf CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7439d4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007439d4u);
    s3_instruction(c, 0x007439d4u, 2u, 0xc085ull, 0x0ull);
    {   /* 007439d4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007439d6u, 1u, 0x59ull, 0x0ull);
    {   /* 007439d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007439d7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007439df; }  /* 007439d7 JGE 0x7439df */
    s3_instruction(c, 0x007439d9u, 1u, 0x50ull, 0x0ull);
    {   /* 007439d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007439dau, 5u, 0x31c405e8ull, 0x0ull);
    {   /* 007439da CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7439dfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007439dfu);
L_007439df: ;
    s3_instruction(c, 0x007439dfu, 2u, 0x36aull, 0x0ull);
    {   /* 007439df PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007439e1u, 1u, 0x51ull, 0x0ull);
    {   /* 007439e1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007439e2u, 6u, 0xd4838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xd4u);  /* 007439e2 LEA EAX,dword ptr [EBX + 0xd4] */
    s3_instruction(c, 0x007439e8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007439e8 MOV ECX,ESP */
    s3_instruction(c, 0x007439eau, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 007439ea MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x007439edu, 1u, 0x50ull, 0x0ull);
    {   /* 007439ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007439eeu, 5u, 0xffce47cfe8ull, 0x0ull);
    {   /* 007439ee CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7439f3u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x007439f3u);
    s3_instruction(c, 0x007439f3u, 3u, 0xe075ffull, 0x0ull);
    {   /* 007439f3 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007439f6u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007439f6 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007439f9u, 5u, 0xaf4bf868ull, 0x0ull);
    {   /* 007439f9 PUSH 0xaf4bf8 */
        uint32_t v_ = 0xaf4bf8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007439feu, 1u, 0x50ull, 0x0ull);
    {   /* 007439fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007439ffu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007439ff MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00743a03u, 5u, 0xffd02143e8ull, 0x0ull);
    {   /* 00743a03 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x743a08u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00743a08u);
    s3_instruction(c, 0x00743a08u, 1u, 0x59ull, 0x0ull);
    {   /* 00743a08 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00743a09u, 1u, 0x59ull, 0x0ull);
    {   /* 00743a09 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00743a0au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00743a0a MOV ECX,ESP */
    s3_instruction(c, 0x00743a0cu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00743a0c MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00743a0fu, 1u, 0x50ull, 0x0ull);
    {   /* 00743a0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743a10u, 5u, 0xffce47fce8ull, 0x0ull);
    {   /* 00743a10 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x743a15u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00743a15u);
    s3_instruction(c, 0x00743a15u, 2u, 0x3e6aull, 0x0ull);
    {   /* 00743a15 PUSH 0x3e */
        uint32_t v_ = 0x3eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743a17u, 2u, 0x7f6aull, 0x0ull);
    {   /* 00743a17 PUSH 0x7f */
        uint32_t v_ = 0x7fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743a19u, 1u, 0x51ull, 0x0ull);
    {   /* 00743a19 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743a1au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00743a1a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00743a1du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00743a1d MOV ECX,ESP */
    s3_instruction(c, 0x00743a1fu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00743a1f MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00743a22u, 1u, 0x50ull, 0x0ull);
    {   /* 00743a22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743a23u, 5u, 0xffce47b5e8ull, 0x0ull);
    {   /* 00743a23 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x743a28u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x00743a28u);
    s3_instruction(c, 0x00743a28u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00743a28 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00743a2cu, 5u, 0x2446fbe8ull, 0x0ull);
    {   /* 00743a2c CALL 0x98812c */
        c->r[4] -= 4; wr32(c->r[4], 0x743a31u);
        CALL_FN(0098812c);
    }
    s3_verify_return(c, 0x00743a31u);
    s3_instruction(c, 0x00743a31u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00743a31 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00743a34u, 2u, 0x36aull, 0x0ull);
    {   /* 00743a34 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743a36u, 5u, 0xff68ull, 0x0ull);
    {   /* 00743a36 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743a3bu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00743a3b LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00743a3eu, 5u, 0xffcbf568e8ull, 0x0ull);
    {   /* 00743a3e CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x743a43u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00743a43u);
    s3_instruction(c, 0x00743a43u, 6u, 0xc4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xc4u));  /* 00743a43 MOV EAX,dword ptr [EBX + 0xc4] */
    s3_instruction(c, 0x00743a49u, 3u, 0x28408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x28u));  /* 00743a49 MOV EAX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x00743a4cu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00743a4c MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00743a4fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00743a4f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00743a52u, 2u, 0xc085ull, 0x0ull);
    {   /* 00743a52 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00743a54u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00743a54 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00743a58u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00743a67; }  /* 00743a58 JNE 0x743a67 */
    s3_instruction(c, 0x00743a5au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00743a5a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743a5fu, 5u, 0x31c380e8ull, 0x0ull);
    {   /* 00743a5f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x743a64u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00743a64u);
    s3_instruction(c, 0x00743a64u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00743a64 MOV EAX,dword ptr [EBP + -0x10] */
L_00743a67: ;
    s3_instruction(c, 0x00743a67u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00743a67 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00743a69u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00743a69 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00743a6cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00743a6c MOV EDI,ESP */
    s3_instruction(c, 0x00743a6eu, 3u, 0xe075ffull, 0x0ull);
    {   /* 00743a6e PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743a71u, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 00743a71 LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00743a74u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00743a74 MOVSD */
    s3_instruction(c, 0x00743a75u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00743a75 MOVSD */
    s3_instruction(c, 0x00743a76u, 2u, 0x406aull, 0x0ull);
    {   /* 00743a76 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743a78u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00743a78 MOVSD */
    s3_instruction(c, 0x00743a79u, 5u, 0x9168ull, 0x0ull);
    {   /* 00743a79 PUSH 0x91 */
        uint32_t v_ = 0x91u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743a7eu, 1u, 0x50ull, 0x0ull);
    {   /* 00743a7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743a7fu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00743a7f MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00743a82u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00743a82 MOVSD */
    s3_instruction(c, 0x00743a83u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00743a83 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x743a89u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00743a89u);
    s3_instruction(c, 0x00743a89u, 2u, 0xc085ull, 0x0ull);
    {   /* 00743a89 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00743a8bu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00743a9b; }  /* 00743a8b JGE 0x743a9b */
    s3_instruction(c, 0x00743a8du, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00743a8d PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743a92u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00743a92 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743a95u, 1u, 0x50ull, 0x0ull);
    {   /* 00743a95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743a96u, 5u, 0x31c357e8ull, 0x0ull);
    {   /* 00743a96 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x743a9bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00743a9bu);
L_00743a9b: ;
    s3_instruction(c, 0x00743a9bu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00743a9b LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00743a9eu, 1u, 0x50ull, 0x0ull);
    {   /* 00743a9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743a9fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00743a9f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00743aa3u, 5u, 0xffcbee75e8ull, 0x0ull);
    {   /* 00743aa3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x743aa8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00743aa8u);
    s3_instruction(c, 0x00743aa8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00743aa8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00743aaau, 1u, 0x59ull, 0x0ull);
    {   /* 00743aaa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00743aabu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00743ab3; }  /* 00743aab JGE 0x743ab3 */
    s3_instruction(c, 0x00743aadu, 1u, 0x50ull, 0x0ull);
    {   /* 00743aad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743aaeu, 5u, 0x31c331e8ull, 0x0ull);
    {   /* 00743aae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x743ab3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00743ab3u);
L_00743ab3: ;
    s3_instruction(c, 0x00743ab3u, 2u, 0x36aull, 0x0ull);
    {   /* 00743ab3 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743ab5u, 1u, 0x51ull, 0x0ull);
    {   /* 00743ab5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743ab6u, 6u, 0xd4838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xd4u);  /* 00743ab6 LEA EAX,dword ptr [EBX + 0xd4] */
    s3_instruction(c, 0x00743abcu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00743abc MOV ECX,ESP */
    s3_instruction(c, 0x00743abeu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00743abe MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00743ac1u, 1u, 0x50ull, 0x0ull);
    {   /* 00743ac1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743ac2u, 5u, 0xffce46fbe8ull, 0x0ull);
    {   /* 00743ac2 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x743ac7u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x00743ac7u);
    s3_instruction(c, 0x00743ac7u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00743ac7 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743acau, 5u, 0xaf4bf8beull, 0x0ull);
    c->r[6] = 0xaf4bf8u;  /* 00743aca MOV ESI,0xaf4bf8 */
    s3_instruction(c, 0x00743acfu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00743acf LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00743ad2u, 1u, 0x56ull, 0x0ull);
    {   /* 00743ad2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743ad3u, 1u, 0x50ull, 0x0ull);
    {   /* 00743ad3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743ad4u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00743ad4 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00743ad8u, 5u, 0xffd0206ee8ull, 0x0ull);
    {   /* 00743ad8 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x743addu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00743addu);
    s3_instruction(c, 0x00743addu, 1u, 0x59ull, 0x0ull);
    {   /* 00743add POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00743adeu, 1u, 0x59ull, 0x0ull);
    {   /* 00743ade POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00743adfu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00743adf MOV ECX,ESP */
    s3_instruction(c, 0x00743ae1u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00743ae1 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00743ae4u, 1u, 0x50ull, 0x0ull);
    {   /* 00743ae4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743ae5u, 5u, 0xffce4727e8ull, 0x0ull);
    {   /* 00743ae5 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x743aeau);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00743aeau);
    s3_instruction(c, 0x00743aeau, 2u, 0x3e6aull, 0x0ull);
    {   /* 00743aea PUSH 0x3e */
        uint32_t v_ = 0x3eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743aecu, 5u, 0x9468ull, 0x0ull);
    {   /* 00743aec PUSH 0x94 */
        uint32_t v_ = 0x94u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743af1u, 1u, 0x51ull, 0x0ull);
    {   /* 00743af1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743af2u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00743af2 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00743af5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00743af5 MOV ECX,ESP */
    s3_instruction(c, 0x00743af7u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00743af7 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00743afau, 1u, 0x50ull, 0x0ull);
    {   /* 00743afa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743afbu, 5u, 0xffce46dde8ull, 0x0ull);
    {   /* 00743afb CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x743b00u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x00743b00u);
    s3_instruction(c, 0x00743b00u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00743b00 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00743b04u, 5u, 0x244623e8ull, 0x0ull);
    {   /* 00743b04 CALL 0x98812c */
        c->r[4] -= 4; wr32(c->r[4], 0x743b09u);
        CALL_FN(0098812c);
    }
    s3_verify_return(c, 0x00743b09u);
    s3_instruction(c, 0x00743b09u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00743b09 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00743b0cu, 2u, 0x46aull, 0x0ull);
    {   /* 00743b0c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743b0eu, 1u, 0x51ull, 0x0ull);
    {   /* 00743b0e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743b0fu, 6u, 0xcc838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xccu);  /* 00743b0f LEA EAX,dword ptr [EBX + 0xcc] */
    s3_instruction(c, 0x00743b15u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00743b15 MOV ECX,ESP */
    s3_instruction(c, 0x00743b17u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00743b17 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00743b1au, 1u, 0x50ull, 0x0ull);
    {   /* 00743b1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743b1bu, 5u, 0xffce46a2e8ull, 0x0ull);
    {   /* 00743b1b CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x743b20u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x00743b20u);
    s3_instruction(c, 0x00743b20u, 6u, 0xd8b3ffull, 0x0ull);
    {   /* 00743b20 PUSH dword ptr [EBX + 0xd8] */
        uint32_t v_ = rd32((c->r[3] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743b26u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00743b26 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00743b29u, 1u, 0x56ull, 0x0ull);
    {   /* 00743b29 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743b2au, 1u, 0x50ull, 0x0ull);
    {   /* 00743b2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743b2bu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00743b2b MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00743b2fu, 5u, 0xffd02017e8ull, 0x0ull);
    {   /* 00743b2f CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x743b34u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00743b34u);
    s3_instruction(c, 0x00743b34u, 1u, 0x59ull, 0x0ull);
    {   /* 00743b34 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00743b35u, 1u, 0x59ull, 0x0ull);
    {   /* 00743b35 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00743b36u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00743b36 MOV ECX,ESP */
    s3_instruction(c, 0x00743b38u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00743b38 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00743b3bu, 1u, 0x50ull, 0x0ull);
    {   /* 00743b3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743b3cu, 5u, 0xffce46d0e8ull, 0x0ull);
    {   /* 00743b3c CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x743b41u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00743b41u);
    s3_instruction(c, 0x00743b41u, 2u, 0xe6aull, 0x0ull);
    {   /* 00743b41 PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743b43u, 2u, 0x376aull, 0x0ull);
    {   /* 00743b43 PUSH 0x37 */
        uint32_t v_ = 0x37u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743b45u, 1u, 0x51ull, 0x0ull);
    {   /* 00743b45 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743b46u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00743b46 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00743b49u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00743b49 MOV ECX,ESP */
    s3_instruction(c, 0x00743b4bu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00743b4b MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00743b4eu, 1u, 0x50ull, 0x0ull);
    {   /* 00743b4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743b4fu, 5u, 0xffce4689e8ull, 0x0ull);
    {   /* 00743b4f CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x743b54u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x00743b54u);
    s3_instruction(c, 0x00743b54u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00743b54 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00743b58u, 5u, 0x2445cfe8ull, 0x0ull);
    {   /* 00743b58 CALL 0x98812c */
        c->r[4] -= 4; wr32(c->r[4], 0x743b5du);
        CALL_FN(0098812c);
    }
    s3_verify_return(c, 0x00743b5du);
    s3_instruction(c, 0x00743b5du, 3u, 0x18c483ull, 0x0ull);
    {   /* 00743b5d ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00743b60u, 2u, 0x46aull, 0x0ull);
    {   /* 00743b60 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743b62u, 1u, 0x51ull, 0x0ull);
    {   /* 00743b62 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743b63u, 6u, 0xd0838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xd0u);  /* 00743b63 LEA EAX,dword ptr [EBX + 0xd0] */
    s3_instruction(c, 0x00743b69u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00743b69 MOV ECX,ESP */
    s3_instruction(c, 0x00743b6bu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00743b6b MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00743b6eu, 1u, 0x50ull, 0x0ull);
    {   /* 00743b6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743b6fu, 5u, 0xffce464ee8ull, 0x0ull);
    {   /* 00743b6f CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x743b74u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x00743b74u);
    s3_instruction(c, 0x00743b74u, 6u, 0xdcb3ffull, 0x0ull);
    {   /* 00743b74 PUSH dword ptr [EBX + 0xdc] */
        uint32_t v_ = rd32((c->r[3] + 0xdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743b7au, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00743b7a LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00743b7du, 1u, 0x56ull, 0x0ull);
    {   /* 00743b7d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743b7eu, 1u, 0x50ull, 0x0ull);
    {   /* 00743b7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743b7fu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00743b7f MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00743b83u, 5u, 0xffd01fc3e8ull, 0x0ull);
    {   /* 00743b83 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x743b88u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00743b88u);
    s3_instruction(c, 0x00743b88u, 1u, 0x59ull, 0x0ull);
    {   /* 00743b88 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00743b89u, 1u, 0x59ull, 0x0ull);
    {   /* 00743b89 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00743b8au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00743b8a MOV ECX,ESP */
    s3_instruction(c, 0x00743b8cu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00743b8c MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00743b8fu, 1u, 0x50ull, 0x0ull);
    {   /* 00743b8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743b90u, 5u, 0xffce467ce8ull, 0x0ull);
    {   /* 00743b90 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x743b95u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00743b95u);
    s3_instruction(c, 0x00743b95u, 2u, 0xe6aull, 0x0ull);
    {   /* 00743b95 PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743b97u, 2u, 0x736aull, 0x0ull);
    {   /* 00743b97 PUSH 0x73 */
        uint32_t v_ = 0x73u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743b99u, 1u, 0x51ull, 0x0ull);
    {   /* 00743b99 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743b9au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00743b9a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00743b9du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00743b9d MOV ECX,ESP */
    s3_instruction(c, 0x00743b9fu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00743b9f MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00743ba2u, 1u, 0x50ull, 0x0ull);
    {   /* 00743ba2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743ba3u, 5u, 0xffce4635e8ull, 0x0ull);
    {   /* 00743ba3 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x743ba8u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x00743ba8u);
    s3_instruction(c, 0x00743ba8u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00743ba8 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00743bacu, 5u, 0x24457be8ull, 0x0ull);
    {   /* 00743bac CALL 0x98812c */
        c->r[4] -= 4; wr32(c->r[4], 0x743bb1u);
        CALL_FN(0098812c);
    }
    s3_verify_return(c, 0x00743bb1u);
    s3_instruction(c, 0x00743bb1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00743bb1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00743bb4u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00743bb4 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00743bb8u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00743bb8 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00743bbbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00743bbb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00743bbdu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00743bc5; }  /* 00743bbd JE 0x743bc5 */
    s3_instruction(c, 0x00743bbfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00743bbf MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00743bc1u, 1u, 0x50ull, 0x0ull);
    {   /* 00743bc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743bc2u, 3u, 0x851ffull, 0x0ull);
    {   /* 00743bc2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x743bc5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00743bc5u);
L_00743bc5: ;
    s3_instruction(c, 0x00743bc5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00743bc5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00743bc9u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00743bc9 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00743bccu, 5u, 0xffcc270ee8ull, 0x0ull);
    {   /* 00743bcc CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x743bd1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00743bd1u);
    s3_instruction(c, 0x00743bd1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00743bd1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00743bd4u, 1u, 0x5full, 0x0ull);
    {   /* 00743bd4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00743bd5u, 1u, 0x5eull, 0x0ull);
    {   /* 00743bd5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00743bd6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00743bd6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00743bddu, 1u, 0x5bull, 0x0ull);
    {   /* 00743bdd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00743bdeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00743bde LEAVE */
    s3_instruction(c, 0x00743bdfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00743bdf RET 0x4 */
}
void fn_00743be2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00743be2u, 5u, 0xab25c8b8ull, 0x0ull);
    c->r[0] = 0xab25c8u;  /* 00743be2 MOV EAX,0xab25c8 */
    s3_instruction(c, 0x00743be7u, 5u, 0x31cface8ull, 0x0ull);
    {   /* 00743be7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x743becu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00743becu);
    s3_instruction(c, 0x00743becu, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00743bec SUB ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00743befu, 1u, 0x53ull, 0x0ull);
    {   /* 00743bef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743bf0u, 1u, 0x56ull, 0x0ull);
    {   /* 00743bf0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743bf1u, 1u, 0x57ull, 0x0ull);
    {   /* 00743bf1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743bf2u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00743bf2 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00743bf4u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 00743bf4 CMP dword ptr [EBP + 0xc],EBX */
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
    s3_instruction(c, 0x00743bf7u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00743bf7 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00743bfau, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00743c06; }  /* 00743bfa JNE 0x743c06 */
    s3_instruction(c, 0x00743bfcu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00743bfc PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743c01u, 5u, 0x31c1dee8ull, 0x0ull);
    {   /* 00743c01 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x743c06u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00743c06u);
L_00743c06: ;
    s3_instruction(c, 0x00743c06u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00743c06 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00743c09u, 5u, 0xffcc62e1e8ull, 0x0ull);
    {   /* 00743c09 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x743c0eu);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x00743c0eu);
    s3_instruction(c, 0x00743c0eu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00743c0e MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00743c11u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 00743c11 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x00743c14u, 1u, 0x51ull, 0x0ull);
    {   /* 00743c14 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743c15u, 1u, 0x50ull, 0x0ull);
    {   /* 00743c15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743c16u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00743c16 MOV ECX,ESI */
    s3_instruction(c, 0x00743c18u, 5u, 0xffcd6bdce8ull, 0x0ull);
    {   /* 00743c18 CALL 0x41a7f9 */
        c->r[4] -= 4; wr32(c->r[4], 0x743c1du);
        recomp_call(c, 0x41a7f9u);
    }
    s3_verify_return(c, 0x00743c1du);
    s3_instruction(c, 0x00743c1du, 2u, 0xff33ull, 0x0ull);
    {   /* 00743c1d XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00743c1f: ;
    s3_instruction(c, 0x00743c1fu, 2u, 0x206aull, 0x0ull);
    {   /* 00743c1f PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743c21u, 1u, 0x58ull, 0x0ull);
    {   /* 00743c21 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00743c22u, 5u, 0x31d569e8ull, 0x0ull);
    {   /* 00743c22 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x743c27u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00743c27u);
    s3_instruction(c, 0x00743c27u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00743c27 MOV EAX,ESP */
    s3_instruction(c, 0x00743c29u, 1u, 0x53ull, 0x0ull);
    {   /* 00743c29 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743c2au, 1u, 0x53ull, 0x0ull);
    {   /* 00743c2a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743c2bu, 1u, 0x50ull, 0x0ull);
    {   /* 00743c2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743c2cu, 1u, 0x57ull, 0x0ull);
    {   /* 00743c2c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743c2du, 5u, 0xffcd0e8ae8ull, 0x0ull);
    {   /* 00743c2d CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x743c32u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x00743c32u);
    s3_instruction(c, 0x00743c32u, 1u, 0x59ull, 0x0ull);
    {   /* 00743c32 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00743c33u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00743c33 MOV ECX,ESP */
    s3_instruction(c, 0x00743c35u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00743c35 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00743c38u, 1u, 0x50ull, 0x0ull);
    {   /* 00743c38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743c39u, 5u, 0xffcbf744e8ull, 0x0ull);
    {   /* 00743c39 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x743c3eu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00743c3eu);
    s3_instruction(c, 0x00743c3eu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00743c3e LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00743c41u, 1u, 0x50ull, 0x0ull);
    {   /* 00743c41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743c42u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00743c42 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00743c45u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00743c45 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00743c48u, 5u, 0xffcbe9eee8ull, 0x0ull);
    {   /* 00743c48 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x743c4du);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00743c4du);
    s3_instruction(c, 0x00743c4du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00743c4d MOV ECX,EAX */
    s3_instruction(c, 0x00743c4fu, 5u, 0xffcbfce1e8ull, 0x0ull);
    {   /* 00743c4f CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x743c54u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00743c54u);
    s3_instruction(c, 0x00743c54u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00743c54 MOV ECX,EAX */
    s3_instruction(c, 0x00743c56u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00743c56 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00743c5au, 5u, 0xffcbf653e8ull, 0x0ull);
    {   /* 00743c5a CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x743c5fu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00743c5fu);
    s3_instruction(c, 0x00743c5fu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00743c5f MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00743c62u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00743c62 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00743c64u, 3u, 0xb80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[7] * 4u);  /* 00743c64 LEA ECX,dword ptr [EAX + EDI*0x4] */
    s3_instruction(c, 0x00743c67u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00743c67 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00743c6au, 1u, 0x50ull, 0x0ull);
    {   /* 00743c6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743c6bu, 5u, 0xffcda8b7e8ull, 0x0ull);
    {   /* 00743c6b CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x743c70u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00743c70u);
    s3_instruction(c, 0x00743c70u, 2u, 0xc33bull, 0x0ull);
    {   /* 00743c70 CMP EAX,EBX */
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
    s3_instruction(c, 0x00743c72u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00743c81; }  /* 00743c72 JGE 0x743c81 */
    s3_instruction(c, 0x00743c74u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00743c74 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00743c79u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00743c81; }  /* 00743c79 JE 0x743c81 */
    s3_instruction(c, 0x00743c7bu, 1u, 0x50ull, 0x0ull);
    {   /* 00743c7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743c7cu, 5u, 0x31c163e8ull, 0x0ull);
    {   /* 00743c7c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x743c81u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00743c81u);
L_00743c81: ;
    s3_instruction(c, 0x00743c81u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00743c81 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00743c84u, 1u, 0x50ull, 0x0ull);
    {   /* 00743c84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743c85u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00743c85 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00743c88u, 5u, 0xffcbec90e8ull, 0x0ull);
    {   /* 00743c88 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x743c8du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00743c8du);
    s3_instruction(c, 0x00743c8du, 2u, 0xc33bull, 0x0ull);
    {   /* 00743c8d CMP EAX,EBX */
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
    s3_instruction(c, 0x00743c8fu, 1u, 0x59ull, 0x0ull);
    {   /* 00743c8f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00743c90u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00743c98; }  /* 00743c90 JGE 0x743c98 */
    s3_instruction(c, 0x00743c92u, 1u, 0x50ull, 0x0ull);
    {   /* 00743c92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743c93u, 5u, 0x31c14ce8ull, 0x0ull);
    {   /* 00743c93 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x743c98u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00743c98u);
L_00743c98: ;
    s3_instruction(c, 0x00743c98u, 1u, 0x47ull, 0x0ull);
    {   /* 00743c98 INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00743c99u, 3u, 0xaff83ull, 0x0ull);
    {   /* 00743c99 CMP EDI,0xa */
        uint32_t a_ = c->r[7], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00743c9cu, 2u, 0x817cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00743c1f; }  /* 00743c9c JL 0x743c1f */
    s3_instruction(c, 0x00743c9eu, 1u, 0x53ull, 0x0ull);
    {   /* 00743c9e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743c9fu, 1u, 0x53ull, 0x0ull);
    {   /* 00743c9f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743ca0u, 1u, 0x51ull, 0x0ull);
    {   /* 00743ca0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743ca1u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00743ca1 MOV EAX,ESP */
    s3_instruction(c, 0x00743ca3u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00743ca3 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00743ca6u, 5u, 0x59668ull, 0x0ull);
    {   /* 00743ca6 PUSH 0x596 */
        uint32_t v_ = 0x596u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743cabu, 1u, 0x50ull, 0x0ull);
    {   /* 00743cab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743cacu, 5u, 0x5ab54e8ull, 0x0ull);
    {   /* 00743cac CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x743cb1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00743cb1u);
    s3_instruction(c, 0x00743cb1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00743cb1 MOV ECX,EAX */
    s3_instruction(c, 0x00743cb3u, 5u, 0xffcc25dae8ull, 0x0ull);
    {   /* 00743cb3 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x743cb8u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00743cb8u);
    s3_instruction(c, 0x00743cb8u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00743cb8 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00743cbbu, 1u, 0x50ull, 0x0ull);
    {   /* 00743cbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743cbcu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00743cbc LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00743cbfu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00743cbf MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00743cc2u, 5u, 0xffcbe974e8ull, 0x0ull);
    {   /* 00743cc2 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x743cc7u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00743cc7u);
    s3_instruction(c, 0x00743cc7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00743cc7 MOV ECX,EAX */
    s3_instruction(c, 0x00743cc9u, 5u, 0xffcbfc67e8ull, 0x0ull);
    {   /* 00743cc9 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x743cceu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00743cceu);
    s3_instruction(c, 0x00743cceu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00743cce MOV ECX,EAX */
    s3_instruction(c, 0x00743cd0u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00743cd0 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00743cd4u, 5u, 0xffcbf5d9e8ull, 0x0ull);
    {   /* 00743cd4 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x743cd9u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00743cd9u);
    s3_instruction(c, 0x00743cd9u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00743cd9 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00743cdbu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00743cdb MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00743cdeu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00743cde LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00743ce1u, 3u, 0x28c183ull, 0x0ull);
    {   /* 00743ce1 ADD ECX,0x28 */
        uint32_t a_ = c->r[1], b_ = 0x28u;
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
    s3_instruction(c, 0x00743ce4u, 1u, 0x50ull, 0x0ull);
    {   /* 00743ce4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743ce5u, 5u, 0xffcda83de8ull, 0x0ull);
    {   /* 00743ce5 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x743ceau);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00743ceau);
    s3_instruction(c, 0x00743ceau, 2u, 0xc33bull, 0x0ull);
    {   /* 00743cea CMP EAX,EBX */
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
    s3_instruction(c, 0x00743cecu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00743cfb; }  /* 00743cec JGE 0x743cfb */
    s3_instruction(c, 0x00743ceeu, 5u, 0x800040023dull, 0x0ull);
    {   /* 00743cee CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00743cf3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00743cfb; }  /* 00743cf3 JE 0x743cfb */
    s3_instruction(c, 0x00743cf5u, 1u, 0x50ull, 0x0ull);
    {   /* 00743cf5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743cf6u, 5u, 0x31c0e9e8ull, 0x0ull);
    {   /* 00743cf6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x743cfbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00743cfbu);
L_00743cfb: ;
    s3_instruction(c, 0x00743cfbu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00743cfb LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00743cfeu, 1u, 0x50ull, 0x0ull);
    {   /* 00743cfe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743cffu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00743cff MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00743d02u, 5u, 0xffcbec16e8ull, 0x0ull);
    {   /* 00743d02 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x743d07u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00743d07u);
    s3_instruction(c, 0x00743d07u, 2u, 0xc33bull, 0x0ull);
    {   /* 00743d07 CMP EAX,EBX */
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
    s3_instruction(c, 0x00743d09u, 1u, 0x59ull, 0x0ull);
    {   /* 00743d09 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00743d0au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00743d12; }  /* 00743d0a JGE 0x743d12 */
    s3_instruction(c, 0x00743d0cu, 1u, 0x50ull, 0x0ull);
    {   /* 00743d0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743d0du, 5u, 0x31c0d2e8ull, 0x0ull);
    {   /* 00743d0d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x743d12u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00743d12u);
L_00743d12: ;
    s3_instruction(c, 0x00743d12u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00743d12 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00743d15u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00743d15 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00743d19u, 2u, 0xc33bull, 0x0ull);
    {   /* 00743d19 CMP EAX,EBX */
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
    s3_instruction(c, 0x00743d1bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00743d23; }  /* 00743d1b JE 0x743d23 */
    s3_instruction(c, 0x00743d1du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00743d1d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00743d1fu, 1u, 0x50ull, 0x0ull);
    {   /* 00743d1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00743d20u, 3u, 0x851ffull, 0x0ull);
    {   /* 00743d20 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x743d23u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00743d23u);
L_00743d23: ;
    s3_instruction(c, 0x00743d23u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00743d23 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00743d26u, 3u, 0xd0658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffd0u);  /* 00743d26 LEA ESP,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00743d29u, 1u, 0x5full, 0x0ull);
    {   /* 00743d29 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00743d2au, 1u, 0x5eull, 0x0ull);
    {   /* 00743d2a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00743d2bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00743d2b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00743d32u, 1u, 0x5bull, 0x0ull);
    {   /* 00743d32 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00743d33u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00743d33 LEAVE */
    s3_instruction(c, 0x00743d34u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00743d34 RET 0x8 */
}
void fn_007465f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007465f4u, 8u, 0x13004247c81ull, 0x0ull);
    {   /* 007465f4 CMP dword ptr [ESP + 0x4],0x130 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x130u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007465fcu, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00746607; }  /* 007465fc JNE 0x746607 */
    s3_instruction(c, 0x007465feu, 4u, 0x82474ffull, 0x0ull);
    {   /* 007465fe PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746602u, 5u, 0x3e8ull, 0x0ull);
    {   /* 00746602 CALL 0x74660a */
        c->r[4] -= 4; wr32(c->r[4], 0x746607u);
        CALL_FN(0074660a);
    }
    s3_verify_return(c, 0x00746607u);
L_00746607: ;
    s3_instruction(c, 0x00746607u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00746607 RET 0x8 */
}
void fn_0074660a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074660au, 5u, 0xab26c8b8ull, 0x0ull);
    c->r[0] = 0xab26c8u;  /* 0074660a MOV EAX,0xab26c8 */
    s3_instruction(c, 0x0074660fu, 5u, 0x31a584e8ull, 0x0ull);
    {   /* 0074660f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x746614u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00746614u);
    s3_instruction(c, 0x00746614u, 1u, 0x51ull, 0x0ull);
    {   /* 00746614 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746615u, 1u, 0x51ull, 0x0ull);
    {   /* 00746615 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746616u, 1u, 0x56ull, 0x0ull);
    {   /* 00746616 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746617u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00746617 MOV ESI,ECX */
    s3_instruction(c, 0x00746619u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00746619 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x0074661du, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074663c; }  /* 0074661d JE 0x74663c */
    s3_instruction(c, 0x0074661fu, 5u, 0x21000003b8ull, 0x0ull);
    c->r[0] = 0x21000003u;  /* 0074661f MOV EAX,0x21000003 */
    s3_instruction(c, 0x00746624u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00746624 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00746627u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00746627 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074662bu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0074662b MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0074662eu, 5u, 0xb4885868ull, 0x0ull);
    {   /* 0074662e PUSH 0xb48858 */
        uint32_t v_ = 0xb48858u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746633u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00746633 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00746636u, 1u, 0x50ull, 0x0ull);
    {   /* 00746636 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746637u, 5u, 0x31a57be8ull, 0x0ull);
    {   /* 00746637 CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x74663cu);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x0074663cu);
L_0074663c: ;
    s3_instruction(c, 0x0074663cu, 1u, 0x53ull, 0x0ull);
    {   /* 0074663c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074663du, 1u, 0x57ull, 0x0ull);
    {   /* 0074663d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074663eu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0074663e MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00746641u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00746641 MOV ECX,EDI */
    s3_instruction(c, 0x00746643u, 7u, 0x10446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 00746643 MOV dword ptr [ESI + 0x4],0x1 */
    s3_instruction(c, 0x0074664au, 5u, 0xffcbffa4e8ull, 0x0ull);
    {   /* 0074664a CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x74664fu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0074664fu);
    s3_instruction(c, 0x0074664fu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0074664f XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00746651u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00746651 MOV ECX,EDI */
    s3_instruction(c, 0x00746653u, 2u, 0xd88aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 00746653 MOV BL,AL */
    s3_instruction(c, 0x00746655u, 5u, 0xffcbffcfe8ull, 0x0ull);
    {   /* 00746655 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x74665au);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0074665au);
    s3_instruction(c, 0x0074665au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0074665a MOV ECX,EDI */
    s3_instruction(c, 0x0074665cu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0074665c MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0074665fu, 5u, 0xffcbff8fe8ull, 0x0ull);
    {   /* 0074665f CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x746664u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00746664u);
    s3_instruction(c, 0x00746664u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00746664 MOVZX EAX,AL */
    s3_instruction(c, 0x00746667u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00746667 MOV ECX,EDI */
    s3_instruction(c, 0x00746669u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00746669 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0074666cu, 5u, 0xffcbff82e8ull, 0x0ull);
    {   /* 0074666c CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x746671u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00746671u);
    s3_instruction(c, 0x00746671u, 3u, 0xf04588ull, 0x0ull);
    wr8((c->r[5] + 0xfffffff0u), (uint8_t)((uint8_t)c->r[0]));  /* 00746671 MOV byte ptr [EBP + -0x10],AL */
    s3_instruction(c, 0x00746674u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00746674 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00746677u, 3u, 0xef883ull, 0x0ull);
    {   /* 00746677 CMP EAX,0xe */
        uint32_t a_ = c->r[0], b_ = 0xeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074667au, 6u, 0xda870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0074675a; }  /* 0074667a JA 0x74675a */
    s3_instruction(c, 0x00746680u, 7u, 0x74676f8524ffull, 0x0ull);
    {   /* 00746680 JMP dword ptr [EAX*0x4 + 0x74676f] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0x74676fu));
        switch (t_) {
        case 0x746687u: goto L_00746687;
        case 0x74669bu: goto L_0074669b;
        case 0x74669fu: goto L_0074669f;
        case 0x7466b7u: goto L_007466b7;
        case 0x7466cbu: goto L_007466cb;
        case 0x7466dcu: goto L_007466dc;
        case 0x7466edu: goto L_007466ed;
        case 0x7466feu: goto L_007466fe;
        case 0x74670cu: goto L_0074670c;
        case 0x74671au: goto L_0074671a;
        case 0x746728u: goto L_00746728;
        case 0x746736u: goto L_00746736;
        case 0x746744u: goto L_00746744;
        case 0x746752u: goto L_00746752;
        case 0x74675au: goto L_0074675a;
        default: c->eip = 0x746680u; recomp_jump(c, t_); return;
        }
    }
L_00746687: ;
    s3_instruction(c, 0x00746687u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00746687 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074668au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0074668a MOV ECX,ESI */
    s3_instruction(c, 0x0074668cu, 1u, 0x57ull, 0x0ull);
    {   /* 0074668c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074668du, 3u, 0x875ffull, 0x0ull);
    {   /* 0074668d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746690u, 1u, 0x53ull, 0x0ull);
    {   /* 00746690 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746691u, 5u, 0x115e8ull, 0x0ull);
    {   /* 00746691 CALL 0x7467ab */
        c->r[4] -= 4; wr32(c->r[4], 0x746696u);
        CALL_FN(007467ab);
    }
    s3_verify_return(c, 0x00746696u);
    s3_instruction(c, 0x00746696u, 5u, 0xbfe9ull, 0x0ull);
    goto L_0074675a;  /* 00746696 JMP 0x74675a */
L_0074669b: ;
    s3_instruction(c, 0x0074669bu, 2u, 0x6aull, 0x0ull);
    {   /* 0074669b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074669du, 2u, 0x2ebull, 0x0ull);
    goto L_007466a1;  /* 0074669d JMP 0x7466a1 */
L_0074669f: ;
    s3_instruction(c, 0x0074669fu, 2u, 0x16aull, 0x0ull);
    {   /* 0074669f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_007466a1: ;
    s3_instruction(c, 0x007466a1u, 2u, 0x6aull, 0x0ull);
    {   /* 007466a1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007466a3u, 3u, 0xf075ffull, 0x0ull);
    {   /* 007466a3 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007466a6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007466a6 MOV ECX,ESI */
    s3_instruction(c, 0x007466a8u, 1u, 0x57ull, 0x0ull);
    {   /* 007466a8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007466a9u, 3u, 0x875ffull, 0x0ull);
    {   /* 007466a9 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007466acu, 1u, 0x53ull, 0x0ull);
    {   /* 007466ac PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007466adu, 5u, 0x27ae8ull, 0x0ull);
    {   /* 007466ad CALL 0x74692c */
        c->r[4] -= 4; wr32(c->r[4], 0x7466b2u);
        CALL_FN(0074692c);
    }
    s3_verify_return(c, 0x007466b2u);
    s3_instruction(c, 0x007466b2u, 5u, 0xa3e9ull, 0x0ull);
    goto L_0074675a;  /* 007466b2 JMP 0x74675a */
L_007466b7: ;
    s3_instruction(c, 0x007466b7u, 3u, 0xf075ffull, 0x0ull);
    {   /* 007466b7 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007466bau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007466ba MOV ECX,ESI */
    s3_instruction(c, 0x007466bcu, 1u, 0x57ull, 0x0ull);
    {   /* 007466bc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007466bdu, 3u, 0x875ffull, 0x0ull);
    {   /* 007466bd PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007466c0u, 1u, 0x53ull, 0x0ull);
    {   /* 007466c0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007466c1u, 5u, 0x3c5e8ull, 0x0ull);
    {   /* 007466c1 CALL 0x746a8b */
        c->r[4] -= 4; wr32(c->r[4], 0x7466c6u);
        CALL_FN(00746a8b);
    }
    s3_verify_return(c, 0x007466c6u);
    s3_instruction(c, 0x007466c6u, 5u, 0x8fe9ull, 0x0ull);
    goto L_0074675a;  /* 007466c6 JMP 0x74675a */
L_007466cb: ;
    s3_instruction(c, 0x007466cbu, 3u, 0xf075ffull, 0x0ull);
    {   /* 007466cb PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007466ceu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007466ce MOV ECX,ESI */
    s3_instruction(c, 0x007466d0u, 1u, 0x57ull, 0x0ull);
    {   /* 007466d0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007466d1u, 3u, 0x875ffull, 0x0ull);
    {   /* 007466d1 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007466d4u, 1u, 0x53ull, 0x0ull);
    {   /* 007466d4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007466d5u, 5u, 0x56ce8ull, 0x0ull);
    {   /* 007466d5 CALL 0x746c46 */
        c->r[4] -= 4; wr32(c->r[4], 0x7466dau);
        CALL_FN(00746c46);
    }
    s3_verify_return(c, 0x007466dau);
    s3_instruction(c, 0x007466dau, 2u, 0x7eebull, 0x0ull);
    goto L_0074675a;  /* 007466da JMP 0x74675a */
L_007466dc: ;
    s3_instruction(c, 0x007466dcu, 3u, 0xf075ffull, 0x0ull);
    {   /* 007466dc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007466dfu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007466df MOV ECX,ESI */
    s3_instruction(c, 0x007466e1u, 1u, 0x57ull, 0x0ull);
    {   /* 007466e1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007466e2u, 3u, 0x875ffull, 0x0ull);
    {   /* 007466e2 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007466e5u, 1u, 0x53ull, 0x0ull);
    {   /* 007466e5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007466e6u, 5u, 0x714e8ull, 0x0ull);
    {   /* 007466e6 CALL 0x746dff */
        c->r[4] -= 4; wr32(c->r[4], 0x7466ebu);
        CALL_FN(00746dff);
    }
    s3_verify_return(c, 0x007466ebu);
    s3_instruction(c, 0x007466ebu, 2u, 0x6debull, 0x0ull);
    goto L_0074675a;  /* 007466eb JMP 0x74675a */
L_007466ed: ;
    s3_instruction(c, 0x007466edu, 3u, 0xf075ffull, 0x0ull);
    {   /* 007466ed PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007466f0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007466f0 MOV ECX,ESI */
    s3_instruction(c, 0x007466f2u, 1u, 0x57ull, 0x0ull);
    {   /* 007466f2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007466f3u, 3u, 0x875ffull, 0x0ull);
    {   /* 007466f3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007466f6u, 1u, 0x53ull, 0x0ull);
    {   /* 007466f6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007466f7u, 5u, 0x8b1e8ull, 0x0ull);
    {   /* 007466f7 CALL 0x746fad */
        c->r[4] -= 4; wr32(c->r[4], 0x7466fcu);
        CALL_FN(00746fad);
    }
    s3_verify_return(c, 0x007466fcu);
    s3_instruction(c, 0x007466fcu, 2u, 0x5cebull, 0x0ull);
    goto L_0074675a;  /* 007466fc JMP 0x74675a */
L_007466fe: ;
    s3_instruction(c, 0x007466feu, 1u, 0x57ull, 0x0ull);
    {   /* 007466fe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007466ffu, 3u, 0x875ffull, 0x0ull);
    {   /* 007466ff PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746702u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00746702 MOV ECX,ESI */
    s3_instruction(c, 0x00746704u, 1u, 0x53ull, 0x0ull);
    {   /* 00746704 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746705u, 5u, 0xa33e8ull, 0x0ull);
    {   /* 00746705 CALL 0x74713d */
        c->r[4] -= 4; wr32(c->r[4], 0x74670au);
        CALL_FN(0074713d);
    }
    s3_verify_return(c, 0x0074670au);
    s3_instruction(c, 0x0074670au, 2u, 0x4eebull, 0x0ull);
    goto L_0074675a;  /* 0074670a JMP 0x74675a */
L_0074670c: ;
    s3_instruction(c, 0x0074670cu, 1u, 0x57ull, 0x0ull);
    {   /* 0074670c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074670du, 3u, 0x875ffull, 0x0ull);
    {   /* 0074670d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746710u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00746710 MOV ECX,ESI */
    s3_instruction(c, 0x00746712u, 1u, 0x53ull, 0x0ull);
    {   /* 00746712 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746713u, 5u, 0xbf3e8ull, 0x0ull);
    {   /* 00746713 CALL 0x74730b */
        c->r[4] -= 4; wr32(c->r[4], 0x746718u);
        CALL_FN(0074730b);
    }
    s3_verify_return(c, 0x00746718u);
    s3_instruction(c, 0x00746718u, 2u, 0x40ebull, 0x0ull);
    goto L_0074675a;  /* 00746718 JMP 0x74675a */
L_0074671a: ;
    s3_instruction(c, 0x0074671au, 1u, 0x57ull, 0x0ull);
    {   /* 0074671a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074671bu, 3u, 0x875ffull, 0x0ull);
    {   /* 0074671b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074671eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0074671e MOV ECX,ESI */
    s3_instruction(c, 0x00746720u, 1u, 0x53ull, 0x0ull);
    {   /* 00746720 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746721u, 5u, 0xd7ce8ull, 0x0ull);
    {   /* 00746721 CALL 0x7474a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x746726u);
        CALL_FN(007474a2);
    }
    s3_verify_return(c, 0x00746726u);
    s3_instruction(c, 0x00746726u, 2u, 0x32ebull, 0x0ull);
    goto L_0074675a;  /* 00746726 JMP 0x74675a */
L_00746728: ;
    s3_instruction(c, 0x00746728u, 1u, 0x57ull, 0x0ull);
    {   /* 00746728 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746729u, 3u, 0x875ffull, 0x0ull);
    {   /* 00746729 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074672cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0074672c MOV ECX,ESI */
    s3_instruction(c, 0x0074672eu, 1u, 0x53ull, 0x0ull);
    {   /* 0074672e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074672fu, 5u, 0x1028e8ull, 0x0ull);
    {   /* 0074672f CALL 0x74775c */
        c->r[4] -= 4; wr32(c->r[4], 0x746734u);
        CALL_FN(0074775c);
    }
    s3_verify_return(c, 0x00746734u);
    s3_instruction(c, 0x00746734u, 2u, 0x24ebull, 0x0ull);
    goto L_0074675a;  /* 00746734 JMP 0x74675a */
L_00746736: ;
    s3_instruction(c, 0x00746736u, 1u, 0x57ull, 0x0ull);
    {   /* 00746736 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746737u, 3u, 0x875ffull, 0x0ull);
    {   /* 00746737 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074673au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0074673a MOV ECX,ESI */
    s3_instruction(c, 0x0074673cu, 1u, 0x53ull, 0x0ull);
    {   /* 0074673c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074673du, 5u, 0x12e0e8ull, 0x0ull);
    {   /* 0074673d CALL 0x747a22 */
        c->r[4] -= 4; wr32(c->r[4], 0x746742u);
        CALL_FN(00747a22);
    }
    s3_verify_return(c, 0x00746742u);
    s3_instruction(c, 0x00746742u, 2u, 0x16ebull, 0x0ull);
    goto L_0074675a;  /* 00746742 JMP 0x74675a */
L_00746744: ;
    s3_instruction(c, 0x00746744u, 1u, 0x57ull, 0x0ull);
    {   /* 00746744 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746745u, 3u, 0x875ffull, 0x0ull);
    {   /* 00746745 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746748u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00746748 MOV ECX,ESI */
    s3_instruction(c, 0x0074674au, 1u, 0x53ull, 0x0ull);
    {   /* 0074674a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074674bu, 5u, 0x12e4e8ull, 0x0ull);
    {   /* 0074674b CALL 0x747a34 */
        c->r[4] -= 4; wr32(c->r[4], 0x746750u);
        CALL_FN(00747a34);
    }
    s3_verify_return(c, 0x00746750u);
    s3_instruction(c, 0x00746750u, 2u, 0x8ebull, 0x0ull);
    goto L_0074675a;  /* 00746750 JMP 0x74675a */
L_00746752: ;
    s3_instruction(c, 0x00746752u, 1u, 0x57ull, 0x0ull);
    {   /* 00746752 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746753u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00746753 MOV ECX,ESI */
    s3_instruction(c, 0x00746755u, 5u, 0x12ece8ull, 0x0ull);
    {   /* 00746755 CALL 0x747a46 */
        c->r[4] -= 4; wr32(c->r[4], 0x74675au);
        CALL_FN(00747a46);
    }
    s3_verify_return(c, 0x0074675au);
L_0074675a: ;
    s3_instruction(c, 0x0074675au, 4u, 0x46683ull, 0x0ull);
    {   /* 0074675a AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074675eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074675e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00746761u, 1u, 0x5full, 0x0ull);
    {   /* 00746761 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00746762u, 1u, 0x5bull, 0x0ull);
    {   /* 00746762 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00746763u, 1u, 0x5eull, 0x0ull);
    {   /* 00746763 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00746764u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00746764 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0074676bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0074676b LEAVE */
    s3_instruction(c, 0x0074676cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074676c RET 0x4 */
}
void fn_007467ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007467abu, 5u, 0xab26feb8ull, 0x0ull);
    c->r[0] = 0xab26feu;  /* 007467ab MOV EAX,0xab26fe */
    s3_instruction(c, 0x007467b0u, 5u, 0x31a3e3e8ull, 0x0ull);
    {   /* 007467b0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7467b5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007467b5u);
    s3_instruction(c, 0x007467b5u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 007467b5 SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x007467b8u, 4u, 0x41445f6ull, 0x0ull);
    {   /* 007467b8 TEST byte ptr [EBP + 0x14],0x4 */
        uint32_t r_ = (rd8((c->r[5] + 0x14u)) & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007467bcu, 1u, 0x53ull, 0x0ull);
    {   /* 007467bc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007467bdu, 1u, 0x56ull, 0x0ull);
    {   /* 007467bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007467beu, 1u, 0x57ull, 0x0ull);
    {   /* 007467be PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007467bfu, 3u, 0x107d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 007467bf MOV EDI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007467c2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007467c2 MOV ESI,ECX */
    s3_instruction(c, 0x007467c4u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007467d0; }  /* 007467c4 JE 0x7467d0 */
    s3_instruction(c, 0x007467c6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007467c6 MOV ECX,EDI */
    s3_instruction(c, 0x007467c8u, 5u, 0xffcbfe5ce8ull, 0x0ull);
    {   /* 007467c8 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x7467cdu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x007467cdu);
    s3_instruction(c, 0x007467cdu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 007467cd MOV dword ptr [EBP + 0xc],EAX */
L_007467d0: ;
    s3_instruction(c, 0x007467d0u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 007467d0 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007467d3u, 1u, 0x50ull, 0x0ull);
    {   /* 007467d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007467d4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007467d4 MOV ECX,EDI */
    s3_instruction(c, 0x007467d6u, 5u, 0xffd28b31e8ull, 0x0ull);
    {   /* 007467d6 CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x7467dbu);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x007467dbu);
    s3_instruction(c, 0x007467dbu, 2u, 0xdb33ull, 0x0ull);
    {   /* 007467db XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007467ddu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007467dd MOV ECX,EDI */
    s3_instruction(c, 0x007467dfu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007467df MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007467e2u, 5u, 0xffcbfe0ce8ull, 0x0ull);
    {   /* 007467e2 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7467e7u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x007467e7u);
    s3_instruction(c, 0x007467e7u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 007467e7 MOVZX EAX,AL */
    s3_instruction(c, 0x007467eau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007467ea MOV ECX,EDI */
    s3_instruction(c, 0x007467ecu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007467ec MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007467efu, 5u, 0xffcbfdffe8ull, 0x0ull);
    {   /* 007467ef CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7467f4u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x007467f4u);
    s3_instruction(c, 0x007467f4u, 5u, 0x6e868ull, 0x0ull);
    {   /* 007467f4 PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007467f9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007467f9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007467feu, 3u, 0xf8b60full, 0x0ull);
    c->r[7] = (uint32_t)((uint8_t)c->r[0]);  /* 007467fe MOVZX EDI,AL */
    s3_instruction(c, 0x00746801u, 5u, 0xffcbc85fe8ull, 0x0ull);
    {   /* 00746801 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x746806u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00746806u);
    TAIL_FN(00746806); return;
}
void fn_00746806(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00746806u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00746806 MOV ECX,EAX */
    s3_instruction(c, 0x00746808u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00746808 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x0074680bu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0074680b CMP ECX,EBX */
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
    s3_instruction(c, 0x0074680du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0074680d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00746811u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074681a; }  /* 00746811 JE 0x74681a */
    s3_instruction(c, 0x00746813u, 5u, 0x25c995e8ull, 0x0ull);
    {   /* 00746813 CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0x746818u);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x00746818u);
    s3_instruction(c, 0x00746818u, 2u, 0x2ebull, 0x0ull);
    goto L_0074681c;  /* 00746818 JMP 0x74681c */
L_0074681a: ;
    s3_instruction(c, 0x0074681au, 2u, 0xc033ull, 0x0ull);
    {   /* 0074681a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074681c: ;
    s3_instruction(c, 0x0074681cu, 3u, 0x8c683ull, 0x0ull);
    {   /* 0074681c ADD ESI,0x8 */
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
    s3_instruction(c, 0x0074681fu, 1u, 0x50ull, 0x0ull);
    {   /* 0074681f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746820u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00746820 MOV ECX,ESI */
    s3_instruction(c, 0x00746822u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00746822 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00746825u, 5u, 0xffe3b7dae8ull, 0x0ull);
    {   /* 00746825 CALL 0x582004 */
        c->r[4] -= 4; wr32(c->r[4], 0x74682au);
        CALL_FN(00582004);
    }
    s3_verify_return(c, 0x0074682au);
    s3_instruction(c, 0x0074682au, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0074682a MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0074682du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0074682d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00746830u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00746830 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00746833u, 5u, 0xffce2195e8ull, 0x0ull);
    {   /* 00746833 CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0x746838u);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x00746838u);
    s3_instruction(c, 0x00746838u, 1u, 0x53ull, 0x0ull);
    {   /* 00746838 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746839u, 1u, 0x53ull, 0x0ull);
    {   /* 00746839 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074683au, 1u, 0x51ull, 0x0ull);
    {   /* 0074683a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074683bu, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 0074683b LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0074683eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0074683e MOV ECX,ESP */
    s3_instruction(c, 0x00746840u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00746840 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00746843u, 1u, 0x50ull, 0x0ull);
    {   /* 00746843 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746844u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00746844 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00746848u, 5u, 0xffce19c4e8ull, 0x0ull);
    {   /* 00746848 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x74684du);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0074684du);
    s3_instruction(c, 0x0074684du, 3u, 0xc75ffull, 0x0ull);
    {   /* 0074684d PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746850u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00746850 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00746853u, 1u, 0x53ull, 0x0ull);
    {   /* 00746853 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746854u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00746854 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00746858u, 5u, 0xffce1e2be8ull, 0x0ull);
    {   /* 00746858 CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x74685du);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x0074685du);
    s3_instruction(c, 0x0074685du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074685d MOV ECX,EAX */
    s3_instruction(c, 0x0074685fu, 5u, 0x265ceee8ull, 0x0ull);
    {   /* 0074685f CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0x746864u);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x00746864u);
    s3_instruction(c, 0x00746864u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00746864 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00746867u, 4u, 0x1455b60full, 0x0ull);
    c->r[2] = (uint32_t)(rd8((c->r[5] + 0x14u)));  /* 00746867 MOVZX EDX,byte ptr [EBP + 0x14] */
    s3_instruction(c, 0x0074686bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074686b MOV ECX,EAX */
    s3_instruction(c, 0x0074686du, 5u, 0x6e005ull, 0x0ull);
    {   /* 0074686d ADD EAX,0x6e0 */
        uint32_t a_ = c->r[0], b_ = 0x6e0u;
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
    s3_instruction(c, 0x00746872u, 3u, 0x6c2f6ull, 0x0ull);
    {   /* 00746872 TEST DL,0x6 */
        uint32_t r_ = ((uint8_t)c->r[2] & 0x6u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00746875u, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 00746875 MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x00746877u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0074687d; }  /* 00746877 JNE 0x74687d */
    s3_instruction(c, 0x00746879u, 2u, 0xc033ull, 0x0ull);
    {   /* 00746879 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074687bu, 2u, 0x3ebull, 0x0ull);
    goto L_00746880;  /* 0074687b JMP 0x746880 */
L_0074687d: ;
    s3_instruction(c, 0x0074687du, 2u, 0x16aull, 0x0ull);
    {   /* 0074687d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074687fu, 1u, 0x58ull, 0x0ull);
    {   /* 0074687f POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00746880: ;
    s3_instruction(c, 0x00746880u, 1u, 0x57ull, 0x0ull);
    {   /* 00746880 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746881u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00746881 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746884u, 6u, 0x6e48189ull, 0x0ull);
    wr32((c->r[1] + 0x6e4u), (uint32_t)(c->r[0]));  /* 00746884 MOV dword ptr [ECX + 0x6e4],EAX */
    s3_instruction(c, 0x0074688au, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0074688a MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0074688du, 5u, 0x265e3ee8ull, 0x0ull);
    {   /* 0074688d CALL 0x9ac6d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x746892u);
        recomp_call(c, 0x9ac6d0u);
    }
    s3_verify_return(c, 0x00746892u);
    s3_instruction(c, 0x00746892u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00746892 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00746895u, 5u, 0x25d59ee8ull, 0x0ull);
    {   /* 00746895 CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x74689au);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x0074689au);
    s3_instruction(c, 0x0074689au, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0074689a MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0074689du, 5u, 0xffda72ffe8ull, 0x0ull);
    {   /* 0074689d CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7468a2u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x007468a2u);
    s3_instruction(c, 0x007468a2u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007468a2 MOV EDI,EAX */
    s3_instruction(c, 0x007468a4u, 3u, 0x3ff83ull, 0x0ull);
    {   /* 007468a4 CMP EDI,0x3 */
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
    s3_instruction(c, 0x007468a7u, 2u, 0x5b74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00746904); return; }  /* 007468a7 JE 0x746904 */
    s3_instruction(c, 0x007468a9u, 2u, 0x3c6aull, 0x0ull);
    {   /* 007468a9 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007468abu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007468ab LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007468aeu, 5u, 0xfffa611be8ull, 0x0ull);
    {   /* 007468ae CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x7468b3u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x007468b3u);
    s3_instruction(c, 0x007468b3u, 1u, 0x53ull, 0x0ull);
    {   /* 007468b3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007468b4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007468b4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007468b7u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007468b7 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007468bbu, 5u, 0xffcbfc89e8ull, 0x0ull);
    {   /* 007468bb CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7468c0u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007468c0u);
    s3_instruction(c, 0x007468c0u, 6u, 0x2001ff81ull, 0x0ull);
    {   /* 007468c0 CMP EDI,0x2001 */
        uint32_t a_ = c->r[7], b_ = 0x2001u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(007468c6); return;
}
static void body_007468c6(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x746904u: goto L_00746904;
    default: break;
    }
    s3_instruction(c, 0x007468c6u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007468cd; }  /* 007468c6 JNE 0x7468cd */
    s3_instruction(c, 0x007468c8u, 2u, 0x16aull, 0x0ull);
    {   /* 007468c8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007468cau, 1u, 0x58ull, 0x0ull);
    {   /* 007468ca POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007468cbu, 2u, 0xcebull, 0x0ull);
    goto L_007468d9;  /* 007468cb JMP 0x7468d9 */
L_007468cd: ;
    s3_instruction(c, 0x007468cdu, 2u, 0xc033ull, 0x0ull);
    {   /* 007468cd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007468cfu, 6u, 0x2000ff81ull, 0x0ull);
    {   /* 007468cf CMP EDI,0x2000 */
        uint32_t a_ = c->r[7], b_ = 0x2000u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007468d5u, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 007468d5 SETE AL */
    s3_instruction(c, 0x007468d8u, 1u, 0x48ull, 0x0ull);
    {   /* 007468d8 DEC EAX */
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
L_007468d9: ;
    s3_instruction(c, 0x007468d9u, 1u, 0x50ull, 0x0ull);
    {   /* 007468d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007468dau, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007468da LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007468ddu, 5u, 0xffcbfc67e8ull, 0x0ull);
    {   /* 007468dd CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7468e2u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007468e2u);
    s3_instruction(c, 0x007468e2u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 007468e2 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x007468e8u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007468e8 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007468ebu, 1u, 0x50ull, 0x0ull);
    {   /* 007468eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007468ecu, 5u, 0xffd4fa8ae8ull, 0x0ull);
    {   /* 007468ec CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x7468f1u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x007468f1u);
    s3_instruction(c, 0x007468f1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007468f1 MOV ECX,ESI */
    s3_instruction(c, 0x007468f3u, 5u, 0xffce20f2e8ull, 0x0ull);
    {   /* 007468f3 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x7468f8u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x007468f8u);
    s3_instruction(c, 0x007468f8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007468f8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007468fbu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007468fb MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007468ffu, 5u, 0xffce23ede8ull, 0x0ull);
    {   /* 007468ff CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x746904u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00746904u);
L_00746904: ;
    s3_instruction(c, 0x00746904u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00746904 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00746907u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00746907 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0074690au, 5u, 0xffce20dbe8ull, 0x0ull);
    {   /* 0074690a CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x74690fu);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x0074690fu);
    s3_instruction(c, 0x0074690fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074690f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00746913u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00746913 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00746916u, 5u, 0xffcbf9c4e8ull, 0x0ull);
    {   /* 00746916 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x74691bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0074691bu);
    s3_instruction(c, 0x0074691bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074691b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0074691eu, 1u, 0x5full, 0x0ull);
    {   /* 0074691e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0074691fu, 1u, 0x5eull, 0x0ull);
    {   /* 0074691f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00746920u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00746920 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00746927u, 1u, 0x5bull, 0x0ull);
    {   /* 00746927 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00746928u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00746928 LEAVE */
    s3_instruction(c, 0x00746929u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00746929 RET 0x10 */
}
void fn_007468c6(X86 *RECOMP_CTX c) { body_007468c6(c, 0u); }
void fn_00746904(X86 *RECOMP_CTX c) { body_007468c6(c, 0x746904u); }
void fn_0074692c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074692cu, 5u, 0xab2732b8ull, 0x0ull);
    c->r[0] = 0xab2732u;  /* 0074692c MOV EAX,0xab2732 */
    s3_instruction(c, 0x00746931u, 5u, 0x31a262e8ull, 0x0ull);
    {   /* 00746931 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x746936u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00746936u);
    s3_instruction(c, 0x00746936u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 00746936 SUB ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    s3_instruction(c, 0x00746939u, 1u, 0x53ull, 0x0ull);
    {   /* 00746939 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074693au, 1u, 0x56ull, 0x0ull);
    {   /* 0074693a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074693bu, 1u, 0x57ull, 0x0ull);
    {   /* 0074693b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074693cu, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 0074693c LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0074693fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074693f MOV ESI,ECX */
    s3_instruction(c, 0x00746941u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00746941 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00746944u, 1u, 0x50ull, 0x0ull);
    {   /* 00746944 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746945u, 5u, 0xffd289c2e8ull, 0x0ull);
    {   /* 00746945 CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x74694au);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x0074694au);
    s3_instruction(c, 0x0074694au, 2u, 0xdb33ull, 0x0ull);
    {   /* 0074694a XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074694cu, 5u, 0x6e868ull, 0x0ull);
    {   /* 0074694c PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746951u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00746951 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00746956u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00746956 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00746959u, 5u, 0xffcbc707e8ull, 0x0ull);
    {   /* 00746959 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x74695eu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0074695eu);
    TAIL_FN(0074695e); return;
}
void fn_0074695e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074695eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074695e MOV ECX,EAX */
    s3_instruction(c, 0x00746960u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00746960 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00746963u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00746963 CMP ECX,EBX */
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
    s3_instruction(c, 0x00746965u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00746965 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00746969u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00746972; }  /* 00746969 JE 0x746972 */
    s3_instruction(c, 0x0074696bu, 5u, 0x25c83de8ull, 0x0ull);
    {   /* 0074696b CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0x746970u);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x00746970u);
    s3_instruction(c, 0x00746970u, 2u, 0x2ebull, 0x0ull);
    goto L_00746974;  /* 00746970 JMP 0x746974 */
L_00746972: ;
    s3_instruction(c, 0x00746972u, 2u, 0xc033ull, 0x0ull);
    {   /* 00746972 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00746974: ;
    s3_instruction(c, 0x00746974u, 3u, 0x8c683ull, 0x0ull);
    {   /* 00746974 ADD ESI,0x8 */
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
    s3_instruction(c, 0x00746977u, 1u, 0x50ull, 0x0ull);
    {   /* 00746977 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746978u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00746978 MOV ECX,ESI */
    s3_instruction(c, 0x0074697au, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0074697a MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0074697du, 5u, 0xffe3b682e8ull, 0x0ull);
    {   /* 0074697d CALL 0x582004 */
        c->r[4] -= 4; wr32(c->r[4], 0x746982u);
        CALL_FN(00582004);
    }
    s3_verify_return(c, 0x00746982u);
    s3_instruction(c, 0x00746982u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00746982 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00746985u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00746985 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00746988u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00746988 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0074698bu, 5u, 0xffce203de8ull, 0x0ull);
    {   /* 0074698b CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0x746990u);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x00746990u);
    s3_instruction(c, 0x00746990u, 3u, 0x1c75ffull, 0x0ull);
    {   /* 00746990 PUSH dword ptr [EBP + 0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746993u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 00746993 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00746996u, 3u, 0x1875ffull, 0x0ull);
    {   /* 00746996 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746999u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00746999 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0074699du, 1u, 0x51ull, 0x0ull);
    {   /* 0074699d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074699eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0074699e MOV ECX,ESP */
    s3_instruction(c, 0x007469a0u, 3u, 0x186589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[4]));  /* 007469a0 MOV dword ptr [EBP + 0x18],ESP */
    s3_instruction(c, 0x007469a3u, 1u, 0x50ull, 0x0ull);
    {   /* 007469a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007469a4u, 5u, 0xffce1868e8ull, 0x0ull);
    {   /* 007469a4 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x7469a9u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x007469a9u);
    s3_instruction(c, 0x007469a9u, 3u, 0xc75ffull, 0x0ull);
    {   /* 007469a9 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007469acu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007469ac LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007469afu, 2u, 0x16aull, 0x0ull);
    {   /* 007469af PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007469b1u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007469b1 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007469b5u, 5u, 0xffce1ccee8ull, 0x0ull);
    {   /* 007469b5 CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x7469bau);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x007469bau);
    s3_instruction(c, 0x007469bau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007469ba MOV ECX,EAX */
    s3_instruction(c, 0x007469bcu, 5u, 0x265b91e8ull, 0x0ull);
    {   /* 007469bc CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0x7469c1u);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x007469c1u);
    s3_instruction(c, 0x007469c1u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007469c1 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007469c4u, 4u, 0x1455b60full, 0x0ull);
    c->r[2] = (uint32_t)(rd8((c->r[5] + 0x14u)));  /* 007469c4 MOVZX EDX,byte ptr [EBP + 0x14] */
    s3_instruction(c, 0x007469c8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007469c8 MOV ECX,EAX */
    s3_instruction(c, 0x007469cau, 5u, 0x6e005ull, 0x0ull);
    {   /* 007469ca ADD EAX,0x6e0 */
        uint32_t a_ = c->r[0], b_ = 0x6e0u;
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
    s3_instruction(c, 0x007469cfu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 007469cf MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x007469d1u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 007469d1 MOV EAX,EDX */
    s3_instruction(c, 0x007469d3u, 2u, 0x6a8ull, 0x0ull);
    {   /* 007469d3 TEST AL,0x6 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x6u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007469d5u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007469db; }  /* 007469d5 JNE 0x7469db */
    s3_instruction(c, 0x007469d7u, 2u, 0xc033ull, 0x0ull);
    {   /* 007469d7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007469d9u, 2u, 0x3ebull, 0x0ull);
    goto L_007469de;  /* 007469d9 JMP 0x7469de */
L_007469db: ;
    s3_instruction(c, 0x007469dbu, 2u, 0x16aull, 0x0ull);
    {   /* 007469db PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007469ddu, 1u, 0x58ull, 0x0ull);
    {   /* 007469dd POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_007469de: ;
    s3_instruction(c, 0x007469deu, 6u, 0x6e48189ull, 0x0ull);
    wr32((c->r[1] + 0x6e4u), (uint32_t)(c->r[0]));  /* 007469de MOV dword ptr [ECX + 0x6e4],EAX */
    s3_instruction(c, 0x007469e4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007469e4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007469e7u, 5u, 0x265d3ee8ull, 0x0ull);
    {   /* 007469e7 CALL 0x9ac72a */
        c->r[4] -= 4; wr32(c->r[4], 0x7469ecu);
        recomp_call(c, 0x9ac72au);
    }
    s3_verify_return(c, 0x007469ecu);
    s3_instruction(c, 0x007469ecu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007469ec MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007469efu, 5u, 0x25d444e8ull, 0x0ull);
    {   /* 007469ef CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x7469f4u);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x007469f4u);
    s3_instruction(c, 0x007469f4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007469f4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007469f7u, 5u, 0xffda71a5e8ull, 0x0ull);
    {   /* 007469f7 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7469fcu);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x007469fcu);
    s3_instruction(c, 0x007469fcu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007469fc MOV EDI,EAX */
    s3_instruction(c, 0x007469feu, 3u, 0x3ff83ull, 0x0ull);
    {   /* 007469fe CMP EDI,0x3 */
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
    s3_instruction(c, 0x00746a01u, 2u, 0x6074ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00746a63); return; }  /* 00746a01 JE 0x746a63 */
    s3_instruction(c, 0x00746a03u, 2u, 0x3c6aull, 0x0ull);
    {   /* 00746a03 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746a05u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00746a05 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00746a08u, 5u, 0xfffa5fc1e8ull, 0x0ull);
    {   /* 00746a08 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x746a0du);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00746a0du);
    s3_instruction(c, 0x00746a0du, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 00746a0d CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x00746a10u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00746a10 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00746a13u, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00746a13 SETE AL */
    s3_instruction(c, 0x00746a16u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00746a16 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00746a1au, 1u, 0x48ull, 0x0ull);
    {   /* 00746a1a DEC EAX */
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
    s3_instruction(c, 0x00746a1bu, 3u, 0xbe083ull, 0x0ull);
    {   /* 00746a1b AND EAX,0xb */
        uint32_t r_ = (c->r[0] & 0xbu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00746a1e); return;
}
static void body_00746a1e(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x746a63u: goto L_00746a63;
    default: break;
    }
    s3_instruction(c, 0x00746a1eu, 1u, 0x40ull, 0x0ull);
    {   /* 00746a1e INC EAX */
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
    s3_instruction(c, 0x00746a1fu, 1u, 0x50ull, 0x0ull);
    {   /* 00746a1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746a20u, 5u, 0xffcbfb24e8ull, 0x0ull);
    {   /* 00746a20 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x746a25u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00746a25u);
    s3_instruction(c, 0x00746a25u, 3u, 0x6ff83ull, 0x0ull);
    {   /* 00746a25 CMP EDI,0x6 */
        uint32_t a_ = c->r[7], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00746a28u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00746a2f; }  /* 00746a28 JNE 0x746a2f */
    s3_instruction(c, 0x00746a2au, 2u, 0x16aull, 0x0ull);
    {   /* 00746a2a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746a2cu, 1u, 0x58ull, 0x0ull);
    {   /* 00746a2c POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00746a2du, 2u, 0x9ebull, 0x0ull);
    goto L_00746a38;  /* 00746a2d JMP 0x746a38 */
L_00746a2f: ;
    s3_instruction(c, 0x00746a2fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00746a2f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00746a31u, 3u, 0x7ff83ull, 0x0ull);
    {   /* 00746a31 CMP EDI,0x7 */
        uint32_t a_ = c->r[7], b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00746a34u, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00746a34 SETE AL */
    s3_instruction(c, 0x00746a37u, 1u, 0x48ull, 0x0ull);
    {   /* 00746a37 DEC EAX */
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
L_00746a38: ;
    s3_instruction(c, 0x00746a38u, 1u, 0x50ull, 0x0ull);
    {   /* 00746a38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746a39u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00746a39 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00746a3cu, 5u, 0xffcbfb08e8ull, 0x0ull);
    {   /* 00746a3c CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x746a41u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00746a41u);
    s3_instruction(c, 0x00746a41u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00746a41 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00746a47u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00746a47 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00746a4au, 1u, 0x50ull, 0x0ull);
    {   /* 00746a4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746a4bu, 5u, 0xffd4f92be8ull, 0x0ull);
    {   /* 00746a4b CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x746a50u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00746a50u);
    s3_instruction(c, 0x00746a50u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00746a50 MOV ECX,ESI */
    s3_instruction(c, 0x00746a52u, 5u, 0xffce1f93e8ull, 0x0ull);
    {   /* 00746a52 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x746a57u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x00746a57u);
    s3_instruction(c, 0x00746a57u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00746a57 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00746a5au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00746a5a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00746a5eu, 5u, 0xffce228ee8ull, 0x0ull);
    {   /* 00746a5e CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x746a63u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00746a63u);
L_00746a63: ;
    s3_instruction(c, 0x00746a63u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00746a63 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00746a66u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00746a66 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00746a69u, 5u, 0xffce1f7ce8ull, 0x0ull);
    {   /* 00746a69 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x746a6eu);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x00746a6eu);
    s3_instruction(c, 0x00746a6eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00746a6e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00746a72u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00746a72 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00746a75u, 5u, 0xffcbf865e8ull, 0x0ull);
    {   /* 00746a75 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x746a7au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00746a7au);
    s3_instruction(c, 0x00746a7au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00746a7a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00746a7du, 1u, 0x5full, 0x0ull);
    {   /* 00746a7d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00746a7eu, 1u, 0x5eull, 0x0ull);
    {   /* 00746a7e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00746a7fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00746a7f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00746a86u, 1u, 0x5bull, 0x0ull);
    {   /* 00746a86 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00746a87u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00746a87 LEAVE */
    s3_instruction(c, 0x00746a88u, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 00746a88 RET 0x18 */
}
void fn_00746a1e(X86 *RECOMP_CTX c) { body_00746a1e(c, 0u); }
void fn_00746a63(X86 *RECOMP_CTX c) { body_00746a1e(c, 0x746a63u); }
void fn_00746a8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00746a8bu, 5u, 0xab276eb8ull, 0x0ull);
    c->r[0] = 0xab276eu;  /* 00746a8b MOV EAX,0xab276e */
    s3_instruction(c, 0x00746a90u, 5u, 0x31a103e8ull, 0x0ull);
    {   /* 00746a90 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x746a95u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00746a95u);
    s3_instruction(c, 0x00746a95u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 00746a95 SUB ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x00746a98u, 1u, 0x53ull, 0x0ull);
    {   /* 00746a98 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746a99u, 1u, 0x56ull, 0x0ull);
    {   /* 00746a99 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746a9au, 1u, 0x57ull, 0x0ull);
    {   /* 00746a9a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746a9bu, 3u, 0x107d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 00746a9b MOV EDI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00746a9eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00746a9e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00746aa1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00746aa1 MOV ESI,ECX */
    s3_instruction(c, 0x00746aa3u, 1u, 0x50ull, 0x0ull);
    {   /* 00746aa3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746aa4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00746aa4 MOV ECX,EDI */
    s3_instruction(c, 0x00746aa6u, 5u, 0xffd28861e8ull, 0x0ull);
    {   /* 00746aa6 CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x746aabu);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x00746aabu);
    s3_instruction(c, 0x00746aabu, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 00746aab LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00746aaeu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00746aae XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00746ab0u, 1u, 0x50ull, 0x0ull);
    {   /* 00746ab0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746ab1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00746ab1 MOV ECX,EDI */
    s3_instruction(c, 0x00746ab3u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00746ab3 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00746ab6u, 5u, 0xffd28851e8ull, 0x0ull);
    {   /* 00746ab6 CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x746abbu);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x00746abbu);
    s3_instruction(c, 0x00746abbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00746abb MOV ECX,EDI */
    s3_instruction(c, 0x00746abdu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00746abd MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00746ac1u, 5u, 0xffcddc46e8ull, 0x0ull);
    {   /* 00746ac1 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x746ac6u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x00746ac6u);
    s3_instruction(c, 0x00746ac6u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00746ac6 MOVSX EAX,AX */
    s3_instruction(c, 0x00746ac9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00746ac9 MOV ECX,EDI */
    s3_instruction(c, 0x00746acbu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00746acb MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00746aceu, 5u, 0xffcddc39e8ull, 0x0ull);
    {   /* 00746ace CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x746ad3u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x00746ad3u);
    s3_instruction(c, 0x00746ad3u, 5u, 0x6e868ull, 0x0ull);
    {   /* 00746ad3 PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746ad8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00746ad8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00746addu, 3u, 0xf8bf0full, 0x0ull);
    c->r[7] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00746add MOVSX EDI,AX */
    s3_instruction(c, 0x00746ae0u, 5u, 0xffcbc580e8ull, 0x0ull);
    {   /* 00746ae0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x746ae5u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00746ae5u);
    TAIL_FN(00746ae5); return;
}
void fn_00746ae5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00746ae5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00746ae5 MOV ECX,EAX */
    s3_instruction(c, 0x00746ae7u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 00746ae7 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x00746aeau, 2u, 0xcb3bull, 0x0ull);
    {   /* 00746aea CMP ECX,EBX */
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
    s3_instruction(c, 0x00746aecu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00746aec MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00746af0u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00746af9; }  /* 00746af0 JE 0x746af9 */
    s3_instruction(c, 0x00746af2u, 5u, 0x25c6b6e8ull, 0x0ull);
    {   /* 00746af2 CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0x746af7u);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x00746af7u);
    s3_instruction(c, 0x00746af7u, 2u, 0x2ebull, 0x0ull);
    goto L_00746afb;  /* 00746af7 JMP 0x746afb */
L_00746af9: ;
    s3_instruction(c, 0x00746af9u, 2u, 0xc033ull, 0x0ull);
    {   /* 00746af9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00746afb: ;
    s3_instruction(c, 0x00746afbu, 3u, 0x8c683ull, 0x0ull);
    {   /* 00746afb ADD ESI,0x8 */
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
    s3_instruction(c, 0x00746afeu, 1u, 0x50ull, 0x0ull);
    {   /* 00746afe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746affu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00746aff MOV ECX,ESI */
    s3_instruction(c, 0x00746b01u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00746b01 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00746b05u, 5u, 0xffe3b4fae8ull, 0x0ull);
    {   /* 00746b05 CALL 0x582004 */
        c->r[4] -= 4; wr32(c->r[4], 0x746b0au);
        CALL_FN(00582004);
    }
    s3_verify_return(c, 0x00746b0au);
    s3_instruction(c, 0x00746b0au, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00746b0a MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00746b0du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00746b0d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00746b10u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00746b10 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00746b13u, 5u, 0xffce1eb5e8ull, 0x0ull);
    {   /* 00746b13 CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0x746b18u);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x00746b18u);
    s3_instruction(c, 0x00746b18u, 1u, 0x53ull, 0x0ull);
    {   /* 00746b18 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746b19u, 1u, 0x53ull, 0x0ull);
    {   /* 00746b19 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746b1au, 1u, 0x51ull, 0x0ull);
    {   /* 00746b1a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746b1bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00746b1b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00746b1eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00746b1e MOV ECX,ESP */
    s3_instruction(c, 0x00746b20u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00746b20 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00746b23u, 1u, 0x50ull, 0x0ull);
    {   /* 00746b23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746b24u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00746b24 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00746b28u, 5u, 0xffce16e4e8ull, 0x0ull);
    {   /* 00746b28 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x746b2du);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00746b2du);
    s3_instruction(c, 0x00746b2du, 3u, 0xc75ffull, 0x0ull);
    {   /* 00746b2d PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746b30u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00746b30 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00746b33u, 2u, 0x36aull, 0x0ull);
    {   /* 00746b33 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746b35u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00746b35 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00746b39u, 5u, 0xffce1b4ae8ull, 0x0ull);
    {   /* 00746b39 CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x746b3eu);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x00746b3eu);
    s3_instruction(c, 0x00746b3eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00746b3e MOV ECX,EAX */
    s3_instruction(c, 0x00746b40u, 5u, 0x265a0de8ull, 0x0ull);
    {   /* 00746b40 CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0x746b45u);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x00746b45u);
    s3_instruction(c, 0x00746b45u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00746b45 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00746b48u, 4u, 0x1455b60full, 0x0ull);
    c->r[2] = (uint32_t)(rd8((c->r[5] + 0x14u)));  /* 00746b48 MOVZX EDX,byte ptr [EBP + 0x14] */
    s3_instruction(c, 0x00746b4cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00746b4c MOV ECX,EAX */
    s3_instruction(c, 0x00746b4eu, 5u, 0x6e005ull, 0x0ull);
    {   /* 00746b4e ADD EAX,0x6e0 */
        uint32_t a_ = c->r[0], b_ = 0x6e0u;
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
    s3_instruction(c, 0x00746b53u, 3u, 0x6c2f6ull, 0x0ull);
    {   /* 00746b53 TEST DL,0x6 */
        uint32_t r_ = ((uint8_t)c->r[2] & 0x6u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00746b56u, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 00746b56 MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x00746b58u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00746b5e; }  /* 00746b58 JNE 0x746b5e */
    s3_instruction(c, 0x00746b5au, 2u, 0xc033ull, 0x0ull);
    {   /* 00746b5a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00746b5cu, 2u, 0x3ebull, 0x0ull);
    goto L_00746b61;  /* 00746b5c JMP 0x746b61 */
L_00746b5e: ;
    s3_instruction(c, 0x00746b5eu, 2u, 0x16aull, 0x0ull);
    {   /* 00746b5e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746b60u, 1u, 0x58ull, 0x0ull);
    {   /* 00746b60 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00746b61: ;
    s3_instruction(c, 0x00746b61u, 1u, 0x53ull, 0x0ull);
    {   /* 00746b61 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746b62u, 1u, 0x53ull, 0x0ull);
    {   /* 00746b62 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746b63u, 1u, 0x57ull, 0x0ull);
    {   /* 00746b63 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746b64u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00746b64 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746b67u, 6u, 0x6e48189ull, 0x0ull);
    wr32((c->r[1] + 0x6e4u), (uint32_t)(c->r[0]));  /* 00746b67 MOV dword ptr [ECX + 0x6e4],EAX */
    s3_instruction(c, 0x00746b6du, 3u, 0x1075ffull, 0x0ull);
    {   /* 00746b6d PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746b70u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00746b70 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00746b73u, 5u, 0x265c53e8ull, 0x0ull);
    {   /* 00746b73 CALL 0x9ac7cb */
        c->r[4] -= 4; wr32(c->r[4], 0x746b78u);
        recomp_call(c, 0x9ac7cbu);
    }
    s3_verify_return(c, 0x00746b78u);
    s3_instruction(c, 0x00746b78u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00746b78 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00746b7bu, 5u, 0x25d2b8e8ull, 0x0ull);
    {   /* 00746b7b CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x746b80u);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x00746b80u);
    s3_instruction(c, 0x00746b80u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00746b80 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00746b83u, 5u, 0xffda7019e8ull, 0x0ull);
    {   /* 00746b83 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x746b88u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x00746b88u);
    s3_instruction(c, 0x00746b88u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00746b88 MOV EDI,EAX */
    s3_instruction(c, 0x00746b8au, 3u, 0x3ff83ull, 0x0ull);
    {   /* 00746b8a CMP EDI,0x3 */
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
    s3_instruction(c, 0x00746b8du, 2u, 0x7174ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00746c00); return; }  /* 00746b8d JE 0x746c00 */
    s3_instruction(c, 0x00746b8fu, 2u, 0x3c6aull, 0x0ull);
    {   /* 00746b8f PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746b91u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00746b91 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00746b94u, 5u, 0xfffa5e35e8ull, 0x0ull);
    {   /* 00746b94 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x746b99u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00746b99u);
    s3_instruction(c, 0x00746b99u, 2u, 0x26aull, 0x0ull);
    {   /* 00746b99 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746b9bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00746b9b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00746b9eu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00746b9e MOV byte ptr [EBP + -0x4],0x5 */
    TAIL_FN(00746ba2); return;
}
static void body_00746ba2(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x746c00u: goto L_00746c00;
    default: break;
    }
    s3_instruction(c, 0x00746ba2u, 5u, 0xffcbf9a2e8ull, 0x0ull);
    {   /* 00746ba2 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x746ba7u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00746ba7u);
    s3_instruction(c, 0x00746ba7u, 3u, 0x1ff83ull, 0x0ull);
    {   /* 00746ba7 CMP EDI,0x1 */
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
    s3_instruction(c, 0x00746baau, 2u, 0x2975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00746bd5; }  /* 00746baa JNE 0x746bd5 */
    s3_instruction(c, 0x00746bacu, 1u, 0x57ull, 0x0ull);
    {   /* 00746bac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746badu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00746bad LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00746bb0u, 5u, 0xffcbf994e8ull, 0x0ull);
    {   /* 00746bb0 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x746bb5u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00746bb5u);
    s3_instruction(c, 0x00746bb5u, 1u, 0x51ull, 0x0ull);
    {   /* 00746bb5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746bb6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00746bb6 MOV EAX,ESP */
    s3_instruction(c, 0x00746bb8u, 3u, 0x146589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[4]));  /* 00746bb8 MOV dword ptr [EBP + 0x14],ESP */
    s3_instruction(c, 0x00746bbbu, 1u, 0x50ull, 0x0ull);
    {   /* 00746bbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746bbcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00746bbc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00746bbfu, 5u, 0xffce1ac4e8ull, 0x0ull);
    {   /* 00746bbf CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x746bc4u);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x00746bc4u);
    s3_instruction(c, 0x00746bc4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00746bc4 MOV ECX,EAX */
    s3_instruction(c, 0x00746bc6u, 5u, 0xffdd326fe8ull, 0x0ull);
    {   /* 00746bc6 CALL 0x519e3a */
        c->r[4] -= 4; wr32(c->r[4], 0x746bcbu);
        recomp_call(c, 0x519e3au);
    }
    s3_verify_return(c, 0x00746bcbu);
    s3_instruction(c, 0x00746bcbu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00746bcb LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00746bceu, 5u, 0xffd287fce8ull, 0x0ull);
    {   /* 00746bce CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x746bd3u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00746bd3u);
    s3_instruction(c, 0x00746bd3u, 2u, 0x9ebull, 0x0ull);
    goto L_00746bde;  /* 00746bd3 JMP 0x746bde */
L_00746bd5: ;
    s3_instruction(c, 0x00746bd5u, 1u, 0x53ull, 0x0ull);
    {   /* 00746bd5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746bd6u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00746bd6 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00746bd9u, 5u, 0xffcbf96be8ull, 0x0ull);
    {   /* 00746bd9 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x746bdeu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00746bdeu);
L_00746bde: ;
    s3_instruction(c, 0x00746bdeu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00746bde MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00746be4u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00746be4 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00746be7u, 1u, 0x50ull, 0x0ull);
    {   /* 00746be7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746be8u, 5u, 0xffd4f78ee8ull, 0x0ull);
    {   /* 00746be8 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x746bedu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00746bedu);
    s3_instruction(c, 0x00746bedu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00746bed MOV ECX,ESI */
    s3_instruction(c, 0x00746befu, 5u, 0xffce1df6e8ull, 0x0ull);
    {   /* 00746bef CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x746bf4u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x00746bf4u);
    s3_instruction(c, 0x00746bf4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00746bf4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00746bf7u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00746bf7 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00746bfbu, 5u, 0xffce20f1e8ull, 0x0ull);
    {   /* 00746bfb CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x746c00u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00746c00u);
L_00746c00: ;
    s3_instruction(c, 0x00746c00u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00746c00 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00746c03u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00746c03 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00746c07u, 5u, 0xffce1ddee8ull, 0x0ull);
    {   /* 00746c07 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x746c0cu);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x00746c0cu);
    s3_instruction(c, 0x00746c0cu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00746c0c MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00746c0fu, 2u, 0xc33bull, 0x0ull);
    {   /* 00746c0f CMP EAX,EBX */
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
    s3_instruction(c, 0x00746c11u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00746c11 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00746c14u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00746c20; }  /* 00746c14 JE 0x746c20 */
    s3_instruction(c, 0x00746c16u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00746c16 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00746c19u, 1u, 0x50ull, 0x0ull);
    {   /* 00746c19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746c1au, 5u, 0xffce20f4e8ull, 0x0ull);
    {   /* 00746c1a CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x746c1fu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00746c1fu);
    s3_instruction(c, 0x00746c1fu, 1u, 0x59ull, 0x0ull);
    {   /* 00746c1f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00746c20: ;
    s3_instruction(c, 0x00746c20u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00746c20 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00746c23u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00746c23 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00746c27u, 2u, 0xc33bull, 0x0ull);
    {   /* 00746c27 CMP EAX,EBX */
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
    s3_instruction(c, 0x00746c29u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00746c35; }  /* 00746c29 JE 0x746c35 */
    s3_instruction(c, 0x00746c2bu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00746c2b ADD EAX,-0xc */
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
    s3_instruction(c, 0x00746c2eu, 1u, 0x50ull, 0x0ull);
    {   /* 00746c2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746c2fu, 5u, 0xffce20dfe8ull, 0x0ull);
    {   /* 00746c2f CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x746c34u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00746c34u);
    s3_instruction(c, 0x00746c34u, 1u, 0x59ull, 0x0ull);
    {   /* 00746c34 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00746c35: ;
    s3_instruction(c, 0x00746c35u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00746c35 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00746c38u, 1u, 0x5full, 0x0ull);
    {   /* 00746c38 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00746c39u, 1u, 0x5eull, 0x0ull);
    {   /* 00746c39 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00746c3au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00746c3a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00746c41u, 1u, 0x5bull, 0x0ull);
    {   /* 00746c41 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00746c42u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00746c42 LEAVE */
    s3_instruction(c, 0x00746c43u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00746c43 RET 0x10 */
}
void fn_00746ba2(X86 *RECOMP_CTX c) { body_00746ba2(c, 0u); }
void fn_00746c00(X86 *RECOMP_CTX c) { body_00746ba2(c, 0x746c00u); }
void fn_00746c46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00746c46u, 5u, 0xab27aab8ull, 0x0ull);
    c->r[0] = 0xab27aau;  /* 00746c46 MOV EAX,0xab27aa */
    s3_instruction(c, 0x00746c4bu, 5u, 0x319f48e8ull, 0x0ull);
    {   /* 00746c4b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x746c50u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00746c50u);
    s3_instruction(c, 0x00746c50u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 00746c50 SUB ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x00746c53u, 1u, 0x53ull, 0x0ull);
    {   /* 00746c53 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746c54u, 1u, 0x56ull, 0x0ull);
    {   /* 00746c54 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746c55u, 1u, 0x57ull, 0x0ull);
    {   /* 00746c55 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746c56u, 3u, 0x107d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 00746c56 MOV EDI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00746c59u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00746c59 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00746c5cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00746c5c MOV ESI,ECX */
    s3_instruction(c, 0x00746c5eu, 1u, 0x50ull, 0x0ull);
    {   /* 00746c5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746c5fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00746c5f MOV ECX,EDI */
    s3_instruction(c, 0x00746c61u, 5u, 0xffd286a6e8ull, 0x0ull);
    {   /* 00746c61 CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x746c66u);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x00746c66u);
    s3_instruction(c, 0x00746c66u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 00746c66 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00746c69u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00746c69 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00746c6bu, 1u, 0x50ull, 0x0ull);
    {   /* 00746c6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746c6cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00746c6c MOV ECX,EDI */
    s3_instruction(c, 0x00746c6eu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00746c6e MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00746c71u, 5u, 0xffd28696e8ull, 0x0ull);
    {   /* 00746c71 CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x746c76u);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x00746c76u);
    s3_instruction(c, 0x00746c76u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00746c76 MOV ECX,EDI */
    s3_instruction(c, 0x00746c78u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00746c78 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00746c7cu, 5u, 0xffcdda8be8ull, 0x0ull);
    {   /* 00746c7c CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x746c81u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x00746c81u);
    s3_instruction(c, 0x00746c81u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00746c81 MOVSX EAX,AX */
    s3_instruction(c, 0x00746c84u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00746c84 MOV ECX,EDI */
    s3_instruction(c, 0x00746c86u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00746c86 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00746c89u, 5u, 0xffcdda7ee8ull, 0x0ull);
    {   /* 00746c89 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x746c8eu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x00746c8eu);
    s3_instruction(c, 0x00746c8eu, 5u, 0x6e868ull, 0x0ull);
    {   /* 00746c8e PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746c93u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00746c93 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00746c98u, 3u, 0xf8bf0full, 0x0ull);
    c->r[7] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00746c98 MOVSX EDI,AX */
    s3_instruction(c, 0x00746c9bu, 5u, 0xffcbc3c5e8ull, 0x0ull);
    {   /* 00746c9b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x746ca0u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00746ca0u);
    TAIL_FN(00746ca0); return;
}
void fn_00746ca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00746ca0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00746ca0 MOV ECX,EAX */
    s3_instruction(c, 0x00746ca2u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 00746ca2 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x00746ca5u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00746ca5 CMP ECX,EBX */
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
    s3_instruction(c, 0x00746ca7u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00746ca7 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00746cabu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00746cb4; }  /* 00746cab JE 0x746cb4 */
    s3_instruction(c, 0x00746cadu, 5u, 0x25c4fbe8ull, 0x0ull);
    {   /* 00746cad CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0x746cb2u);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x00746cb2u);
    s3_instruction(c, 0x00746cb2u, 2u, 0x2ebull, 0x0ull);
    goto L_00746cb6;  /* 00746cb2 JMP 0x746cb6 */
L_00746cb4: ;
    s3_instruction(c, 0x00746cb4u, 2u, 0xc033ull, 0x0ull);
    {   /* 00746cb4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00746cb6: ;
    s3_instruction(c, 0x00746cb6u, 3u, 0x8c683ull, 0x0ull);
    {   /* 00746cb6 ADD ESI,0x8 */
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
    s3_instruction(c, 0x00746cb9u, 1u, 0x50ull, 0x0ull);
    {   /* 00746cb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746cbau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00746cba MOV ECX,ESI */
    s3_instruction(c, 0x00746cbcu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00746cbc MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00746cc0u, 5u, 0xffe3b33fe8ull, 0x0ull);
    {   /* 00746cc0 CALL 0x582004 */
        c->r[4] -= 4; wr32(c->r[4], 0x746cc5u);
        CALL_FN(00582004);
    }
    s3_verify_return(c, 0x00746cc5u);
    s3_instruction(c, 0x00746cc5u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00746cc5 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00746cc8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00746cc8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00746ccbu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00746ccb MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00746cceu, 5u, 0xffce1cfae8ull, 0x0ull);
    {   /* 00746cce CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0x746cd3u);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x00746cd3u);
    s3_instruction(c, 0x00746cd3u, 1u, 0x53ull, 0x0ull);
    {   /* 00746cd3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746cd4u, 1u, 0x53ull, 0x0ull);
    {   /* 00746cd4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746cd5u, 1u, 0x51ull, 0x0ull);
    {   /* 00746cd5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746cd6u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00746cd6 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00746cd9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00746cd9 MOV ECX,ESP */
    s3_instruction(c, 0x00746cdbu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00746cdb MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00746cdeu, 1u, 0x50ull, 0x0ull);
    {   /* 00746cde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746cdfu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00746cdf MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00746ce3u, 5u, 0xffce1529e8ull, 0x0ull);
    {   /* 00746ce3 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x746ce8u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00746ce8u);
    s3_instruction(c, 0x00746ce8u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00746ce8 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746cebu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00746ceb LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00746ceeu, 2u, 0x86aull, 0x0ull);
    {   /* 00746cee PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746cf0u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00746cf0 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00746cf4u, 5u, 0xffce198fe8ull, 0x0ull);
    {   /* 00746cf4 CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x746cf9u);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x00746cf9u);
    s3_instruction(c, 0x00746cf9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00746cf9 MOV ECX,EAX */
    s3_instruction(c, 0x00746cfbu, 5u, 0x265852e8ull, 0x0ull);
    {   /* 00746cfb CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0x746d00u);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x00746d00u);
    s3_instruction(c, 0x00746d00u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00746d00 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00746d03u, 4u, 0x1455b60full, 0x0ull);
    c->r[2] = (uint32_t)(rd8((c->r[5] + 0x14u)));  /* 00746d03 MOVZX EDX,byte ptr [EBP + 0x14] */
    s3_instruction(c, 0x00746d07u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00746d07 MOV ECX,EAX */
    s3_instruction(c, 0x00746d09u, 5u, 0x6e005ull, 0x0ull);
    {   /* 00746d09 ADD EAX,0x6e0 */
        uint32_t a_ = c->r[0], b_ = 0x6e0u;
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
    s3_instruction(c, 0x00746d0eu, 3u, 0x6c2f6ull, 0x0ull);
    {   /* 00746d0e TEST DL,0x6 */
        uint32_t r_ = ((uint8_t)c->r[2] & 0x6u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00746d11u, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 00746d11 MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x00746d13u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00746d19; }  /* 00746d13 JNE 0x746d19 */
    s3_instruction(c, 0x00746d15u, 2u, 0xc033ull, 0x0ull);
    {   /* 00746d15 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00746d17u, 2u, 0x3ebull, 0x0ull);
    goto L_00746d1c;  /* 00746d17 JMP 0x746d1c */
L_00746d19: ;
    s3_instruction(c, 0x00746d19u, 2u, 0x16aull, 0x0ull);
    {   /* 00746d19 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746d1bu, 1u, 0x58ull, 0x0ull);
    {   /* 00746d1b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00746d1c: ;
    s3_instruction(c, 0x00746d1cu, 1u, 0x57ull, 0x0ull);
    {   /* 00746d1c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746d1du, 3u, 0xec75ffull, 0x0ull);
    {   /* 00746d1d PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746d20u, 6u, 0x6e48189ull, 0x0ull);
    wr32((c->r[1] + 0x6e4u), (uint32_t)(c->r[0]));  /* 00746d20 MOV dword ptr [ECX + 0x6e4],EAX */
    s3_instruction(c, 0x00746d26u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00746d26 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746d29u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00746d29 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00746d2cu, 5u, 0x265ae0e8ull, 0x0ull);
    {   /* 00746d2c CALL 0x9ac811 */
        c->r[4] -= 4; wr32(c->r[4], 0x746d31u);
        CALL_FN(009ac811);
    }
    s3_verify_return(c, 0x00746d31u);
    s3_instruction(c, 0x00746d31u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00746d31 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00746d34u, 5u, 0x25d0ffe8ull, 0x0ull);
    {   /* 00746d34 CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x746d39u);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x00746d39u);
    s3_instruction(c, 0x00746d39u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00746d39 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00746d3cu, 5u, 0xffda6e60e8ull, 0x0ull);
    {   /* 00746d3c CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x746d41u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x00746d41u);
    s3_instruction(c, 0x00746d41u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00746d41 MOV EDI,EAX */
    s3_instruction(c, 0x00746d43u, 3u, 0x3ff83ull, 0x0ull);
    {   /* 00746d43 CMP EDI,0x3 */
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
    s3_instruction(c, 0x00746d46u, 2u, 0x7174ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00746db9); return; }  /* 00746d46 JE 0x746db9 */
    s3_instruction(c, 0x00746d48u, 2u, 0x3c6aull, 0x0ull);
    {   /* 00746d48 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746d4au, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00746d4a LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00746d4du, 5u, 0xfffa5c7ce8ull, 0x0ull);
    {   /* 00746d4d CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x746d52u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00746d52u);
    s3_instruction(c, 0x00746d52u, 2u, 0xd6aull, 0x0ull);
    {   /* 00746d52 PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746d54u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00746d54 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00746d57u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00746d57 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00746d5bu, 5u, 0xffcbf7e9e8ull, 0x0ull);
    {   /* 00746d5b CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x746d60u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00746d60u);
    TAIL_FN(00746d60); return;
}
static void body_00746d60(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x746db9u: goto L_00746db9;
    default: break;
    }
    s3_instruction(c, 0x00746d60u, 3u, 0x1ff83ull, 0x0ull);
    {   /* 00746d60 CMP EDI,0x1 */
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
    s3_instruction(c, 0x00746d63u, 2u, 0x2975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00746d8e; }  /* 00746d63 JNE 0x746d8e */
    s3_instruction(c, 0x00746d65u, 1u, 0x57ull, 0x0ull);
    {   /* 00746d65 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746d66u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00746d66 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00746d69u, 5u, 0xffcbf7dbe8ull, 0x0ull);
    {   /* 00746d69 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x746d6eu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00746d6eu);
    s3_instruction(c, 0x00746d6eu, 1u, 0x51ull, 0x0ull);
    {   /* 00746d6e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746d6fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00746d6f MOV EAX,ESP */
    s3_instruction(c, 0x00746d71u, 3u, 0x146589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[4]));  /* 00746d71 MOV dword ptr [EBP + 0x14],ESP */
    s3_instruction(c, 0x00746d74u, 1u, 0x50ull, 0x0ull);
    {   /* 00746d74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746d75u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00746d75 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00746d78u, 5u, 0xffce190be8ull, 0x0ull);
    {   /* 00746d78 CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x746d7du);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x00746d7du);
    s3_instruction(c, 0x00746d7du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00746d7d MOV ECX,EAX */
    s3_instruction(c, 0x00746d7fu, 5u, 0xffdd30b6e8ull, 0x0ull);
    {   /* 00746d7f CALL 0x519e3a */
        c->r[4] -= 4; wr32(c->r[4], 0x746d84u);
        recomp_call(c, 0x519e3au);
    }
    s3_verify_return(c, 0x00746d84u);
    s3_instruction(c, 0x00746d84u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00746d84 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00746d87u, 5u, 0xffd28643e8ull, 0x0ull);
    {   /* 00746d87 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x746d8cu);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00746d8cu);
    s3_instruction(c, 0x00746d8cu, 2u, 0x9ebull, 0x0ull);
    goto L_00746d97;  /* 00746d8c JMP 0x746d97 */
L_00746d8e: ;
    s3_instruction(c, 0x00746d8eu, 1u, 0x53ull, 0x0ull);
    {   /* 00746d8e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746d8fu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00746d8f LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00746d92u, 5u, 0xffcbf7b2e8ull, 0x0ull);
    {   /* 00746d92 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x746d97u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00746d97u);
L_00746d97: ;
    s3_instruction(c, 0x00746d97u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00746d97 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00746d9du, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00746d9d LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00746da0u, 1u, 0x50ull, 0x0ull);
    {   /* 00746da0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746da1u, 5u, 0xffd4f5d5e8ull, 0x0ull);
    {   /* 00746da1 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x746da6u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00746da6u);
    s3_instruction(c, 0x00746da6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00746da6 MOV ECX,ESI */
    s3_instruction(c, 0x00746da8u, 5u, 0xffce1c3de8ull, 0x0ull);
    {   /* 00746da8 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x746dadu);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x00746dadu);
    s3_instruction(c, 0x00746dadu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00746dad LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00746db0u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00746db0 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00746db4u, 5u, 0xffce1f38e8ull, 0x0ull);
    {   /* 00746db4 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x746db9u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00746db9u);
L_00746db9: ;
    s3_instruction(c, 0x00746db9u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00746db9 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00746dbcu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00746dbc MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00746dc0u, 5u, 0xffce1c25e8ull, 0x0ull);
    {   /* 00746dc0 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x746dc5u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x00746dc5u);
    s3_instruction(c, 0x00746dc5u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00746dc5 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00746dc8u, 2u, 0xc33bull, 0x0ull);
    {   /* 00746dc8 CMP EAX,EBX */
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
    s3_instruction(c, 0x00746dcau, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00746dca MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00746dcdu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00746dd9; }  /* 00746dcd JE 0x746dd9 */
    s3_instruction(c, 0x00746dcfu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00746dcf ADD EAX,-0xc */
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
    s3_instruction(c, 0x00746dd2u, 1u, 0x50ull, 0x0ull);
    {   /* 00746dd2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746dd3u, 5u, 0xffce1f3be8ull, 0x0ull);
    {   /* 00746dd3 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x746dd8u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00746dd8u);
    s3_instruction(c, 0x00746dd8u, 1u, 0x59ull, 0x0ull);
    {   /* 00746dd8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00746dd9: ;
    s3_instruction(c, 0x00746dd9u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00746dd9 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00746ddcu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00746ddc OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00746de0u, 2u, 0xc33bull, 0x0ull);
    {   /* 00746de0 CMP EAX,EBX */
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
    s3_instruction(c, 0x00746de2u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00746dee; }  /* 00746de2 JE 0x746dee */
    s3_instruction(c, 0x00746de4u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00746de4 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00746de7u, 1u, 0x50ull, 0x0ull);
    {   /* 00746de7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746de8u, 5u, 0xffce1f26e8ull, 0x0ull);
    {   /* 00746de8 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x746dedu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00746dedu);
    s3_instruction(c, 0x00746dedu, 1u, 0x59ull, 0x0ull);
    {   /* 00746ded POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00746dee: ;
    s3_instruction(c, 0x00746deeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00746dee MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00746df1u, 1u, 0x5full, 0x0ull);
    {   /* 00746df1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00746df2u, 1u, 0x5eull, 0x0ull);
    {   /* 00746df2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00746df3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00746df3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00746dfau, 1u, 0x5bull, 0x0ull);
    {   /* 00746dfa POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00746dfbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00746dfb LEAVE */
    s3_instruction(c, 0x00746dfcu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00746dfc RET 0x10 */
}
void fn_00746d60(X86 *RECOMP_CTX c) { body_00746d60(c, 0u); }
void fn_00746db9(X86 *RECOMP_CTX c) { body_00746d60(c, 0x746db9u); }
void fn_00746dff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00746dffu, 5u, 0xab27deb8ull, 0x0ull);
    c->r[0] = 0xab27deu;  /* 00746dff MOV EAX,0xab27de */
    s3_instruction(c, 0x00746e04u, 5u, 0x319d8fe8ull, 0x0ull);
    {   /* 00746e04 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x746e09u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00746e09u);
    s3_instruction(c, 0x00746e09u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 00746e09 SUB ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x00746e0cu, 1u, 0x53ull, 0x0ull);
    {   /* 00746e0c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746e0du, 1u, 0x56ull, 0x0ull);
    {   /* 00746e0d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746e0eu, 1u, 0x57ull, 0x0ull);
    {   /* 00746e0e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746e0fu, 3u, 0x107d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 00746e0f MOV EDI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00746e12u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 00746e12 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00746e15u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00746e15 MOV ESI,ECX */
    s3_instruction(c, 0x00746e17u, 1u, 0x50ull, 0x0ull);
    {   /* 00746e17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746e18u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00746e18 MOV ECX,EDI */
    s3_instruction(c, 0x00746e1au, 5u, 0xffd284ede8ull, 0x0ull);
    {   /* 00746e1a CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x746e1fu);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x00746e1fu);
    s3_instruction(c, 0x00746e1fu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00746e1f XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00746e21u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00746e21 MOV ECX,EDI */
    s3_instruction(c, 0x00746e23u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00746e23 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00746e26u, 5u, 0xffcbf7fee8ull, 0x0ull);
    {   /* 00746e26 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x746e2bu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00746e2bu);
    s3_instruction(c, 0x00746e2bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00746e2b MOV ECX,EDI */
    s3_instruction(c, 0x00746e2du, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00746e2d MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00746e30u, 5u, 0xffcbf7f4e8ull, 0x0ull);
    {   /* 00746e30 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x746e35u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00746e35u);
    s3_instruction(c, 0x00746e35u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00746e35 MOV ECX,EDI */
    s3_instruction(c, 0x00746e37u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00746e37 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00746e3au, 5u, 0xffcbf7eae8ull, 0x0ull);
    {   /* 00746e3a CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x746e3fu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00746e3fu);
    s3_instruction(c, 0x00746e3fu, 5u, 0x6e868ull, 0x0ull);
    {   /* 00746e3f PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746e44u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00746e44 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00746e49u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00746e49 MOV EDI,EAX */
    s3_instruction(c, 0x00746e4bu, 5u, 0xffcbc215e8ull, 0x0ull);
    {   /* 00746e4b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x746e50u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00746e50u);
    TAIL_FN(00746e50); return;
}
void fn_00746e50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00746e50u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00746e50 MOV ECX,EAX */
    s3_instruction(c, 0x00746e52u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 00746e52 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x00746e55u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00746e55 CMP ECX,EBX */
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
    s3_instruction(c, 0x00746e57u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00746e57 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00746e5bu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00746e64; }  /* 00746e5b JE 0x746e64 */
    s3_instruction(c, 0x00746e5du, 5u, 0x25c34be8ull, 0x0ull);
    {   /* 00746e5d CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0x746e62u);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x00746e62u);
    s3_instruction(c, 0x00746e62u, 2u, 0x2ebull, 0x0ull);
    goto L_00746e66;  /* 00746e62 JMP 0x746e66 */
L_00746e64: ;
    s3_instruction(c, 0x00746e64u, 2u, 0xc033ull, 0x0ull);
    {   /* 00746e64 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00746e66: ;
    s3_instruction(c, 0x00746e66u, 3u, 0x8c683ull, 0x0ull);
    {   /* 00746e66 ADD ESI,0x8 */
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
    s3_instruction(c, 0x00746e69u, 1u, 0x50ull, 0x0ull);
    {   /* 00746e69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746e6au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00746e6a MOV ECX,ESI */
    s3_instruction(c, 0x00746e6cu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00746e6c MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00746e6fu, 5u, 0xffe3b190e8ull, 0x0ull);
    {   /* 00746e6f CALL 0x582004 */
        c->r[4] -= 4; wr32(c->r[4], 0x746e74u);
        CALL_FN(00582004);
    }
    s3_verify_return(c, 0x00746e74u);
    s3_instruction(c, 0x00746e74u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00746e74 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00746e77u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00746e77 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00746e7au, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00746e7a MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00746e7du, 5u, 0xffce1b4be8ull, 0x0ull);
    {   /* 00746e7d CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0x746e82u);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x00746e82u);
    s3_instruction(c, 0x00746e82u, 1u, 0x53ull, 0x0ull);
    {   /* 00746e82 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746e83u, 1u, 0x53ull, 0x0ull);
    {   /* 00746e83 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746e84u, 1u, 0x51ull, 0x0ull);
    {   /* 00746e84 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746e85u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 00746e85 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00746e88u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00746e88 MOV ECX,ESP */
    s3_instruction(c, 0x00746e8au, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00746e8a MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00746e8du, 1u, 0x50ull, 0x0ull);
    {   /* 00746e8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746e8eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00746e8e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00746e92u, 5u, 0xffce137ae8ull, 0x0ull);
    {   /* 00746e92 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x746e97u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00746e97u);
    s3_instruction(c, 0x00746e97u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00746e97 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746e9au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00746e9a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00746e9du, 2u, 0x26aull, 0x0ull);
    {   /* 00746e9d PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746e9fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00746e9f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00746ea3u, 5u, 0xffce17e0e8ull, 0x0ull);
    {   /* 00746ea3 CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x746ea8u);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x00746ea8u);
    s3_instruction(c, 0x00746ea8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00746ea8 MOV ECX,EAX */
    s3_instruction(c, 0x00746eaau, 5u, 0x2656a3e8ull, 0x0ull);
    {   /* 00746eaa CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0x746eafu);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x00746eafu);
    s3_instruction(c, 0x00746eafu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00746eaf MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00746eb2u, 4u, 0x1455b60full, 0x0ull);
    c->r[2] = (uint32_t)(rd8((c->r[5] + 0x14u)));  /* 00746eb2 MOVZX EDX,byte ptr [EBP + 0x14] */
    s3_instruction(c, 0x00746eb6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00746eb6 MOV ECX,EAX */
    s3_instruction(c, 0x00746eb8u, 5u, 0x6e005ull, 0x0ull);
    {   /* 00746eb8 ADD EAX,0x6e0 */
        uint32_t a_ = c->r[0], b_ = 0x6e0u;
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
    s3_instruction(c, 0x00746ebdu, 3u, 0x6c2f6ull, 0x0ull);
    {   /* 00746ebd TEST DL,0x6 */
        uint32_t r_ = ((uint8_t)c->r[2] & 0x6u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00746ec0u, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 00746ec0 MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x00746ec2u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00746ec8; }  /* 00746ec2 JNE 0x746ec8 */
    s3_instruction(c, 0x00746ec4u, 2u, 0xc033ull, 0x0ull);
    {   /* 00746ec4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00746ec6u, 2u, 0x3ebull, 0x0ull);
    goto L_00746ecb;  /* 00746ec6 JMP 0x746ecb */
L_00746ec8: ;
    s3_instruction(c, 0x00746ec8u, 2u, 0x16aull, 0x0ull);
    {   /* 00746ec8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746ecau, 1u, 0x58ull, 0x0ull);
    {   /* 00746eca POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00746ecb: ;
    s3_instruction(c, 0x00746ecbu, 1u, 0x53ull, 0x0ull);
    {   /* 00746ecb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746eccu, 2u, 0xa6aull, 0x0ull);
    {   /* 00746ecc PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746eceu, 1u, 0x53ull, 0x0ull);
    {   /* 00746ece PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746ecfu, 1u, 0x57ull, 0x0ull);
    {   /* 00746ecf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746ed0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00746ed0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746ed3u, 6u, 0x6e48189ull, 0x0ull);
    wr32((c->r[1] + 0x6e4u), (uint32_t)(c->r[0]));  /* 00746ed3 MOV dword ptr [ECX + 0x6e4],EAX */
    s3_instruction(c, 0x00746ed9u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00746ed9 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746edcu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00746edc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00746edfu, 5u, 0x26584ee8ull, 0x0ull);
    {   /* 00746edf CALL 0x9ac732 */
        c->r[4] -= 4; wr32(c->r[4], 0x746ee4u);
        CALL_FN(009ac732);
    }
    s3_verify_return(c, 0x00746ee4u);
    s3_instruction(c, 0x00746ee4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00746ee4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00746ee7u, 5u, 0x25cf4ce8ull, 0x0ull);
    {   /* 00746ee7 CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x746eecu);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x00746eecu);
    s3_instruction(c, 0x00746eecu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00746eec MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00746eefu, 5u, 0xffda6cade8ull, 0x0ull);
    {   /* 00746eef CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x746ef4u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x00746ef4u);
    s3_instruction(c, 0x00746ef4u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00746ef4 MOV EDI,EAX */
    s3_instruction(c, 0x00746ef6u, 3u, 0x3ff83ull, 0x0ull);
    {   /* 00746ef6 CMP EDI,0x3 */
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
    s3_instruction(c, 0x00746ef9u, 2u, 0x2675ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(00746f21); return; }  /* 00746ef9 JNE 0x746f21 */
    s3_instruction(c, 0x00746efbu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00746efb LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00746efeu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00746efe MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00746f01u, 5u, 0xffce1ae4e8ull, 0x0ull);
    {   /* 00746f01 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x746f06u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x00746f06u);
    s3_instruction(c, 0x00746f06u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00746f06 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00746f09u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00746f09 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00746f0du, 2u, 0xc33bull, 0x0ull);
    {   /* 00746f0d CMP EAX,EBX */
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
    TAIL_FN(00746f0f); return;
}
static void body_00746f0f(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x746f9cu: goto L_00746f9c;
    default: break;
    }
    s3_instruction(c, 0x00746f0fu, 6u, 0x87840full, 0x0ull);
    if (c->eflags_zf) { goto L_00746f9c; }  /* 00746f0f JE 0x746f9c */
    s3_instruction(c, 0x00746f15u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00746f15 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00746f18u, 1u, 0x50ull, 0x0ull);
    {   /* 00746f18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746f19u, 5u, 0xffce1df5e8ull, 0x0ull);
    {   /* 00746f19 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x746f1eu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00746f1eu);
    s3_instruction(c, 0x00746f1eu, 1u, 0x59ull, 0x0ull);
    {   /* 00746f1e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00746f1fu, 2u, 0x7bebull, 0x0ull);
    goto L_00746f9c;  /* 00746f1f JMP 0x746f9c */
L_00746f9c: ;
    s3_instruction(c, 0x00746f9cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00746f9c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00746f9fu, 1u, 0x5full, 0x0ull);
    {   /* 00746f9f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00746fa0u, 1u, 0x5eull, 0x0ull);
    {   /* 00746fa0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00746fa1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00746fa1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00746fa8u, 1u, 0x5bull, 0x0ull);
    {   /* 00746fa8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00746fa9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00746fa9 LEAVE */
    s3_instruction(c, 0x00746faau, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00746faa RET 0x10 */
}
void fn_00746f0f(X86 *RECOMP_CTX c) { body_00746f0f(c, 0u); }
void fn_00746f9c(X86 *RECOMP_CTX c) { body_00746f0f(c, 0x746f9cu); }
void fn_00746f21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00746f21u, 2u, 0x3c6aull, 0x0ull);
    {   /* 00746f21 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746f23u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00746f23 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00746f26u, 5u, 0xfffa5aa3e8ull, 0x0ull);
    {   /* 00746f26 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x746f2bu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00746f2bu);
    s3_instruction(c, 0x00746f2bu, 2u, 0x36aull, 0x0ull);
    {   /* 00746f2b PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746f2du, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00746f2d LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00746f30u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00746f30 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00746f34u, 5u, 0xffcbf610e8ull, 0x0ull);
    {   /* 00746f34 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x746f39u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00746f39u);
    s3_instruction(c, 0x00746f39u, 3u, 0x1ff83ull, 0x0ull);
    {   /* 00746f39 CMP EDI,0x1 */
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
    s3_instruction(c, 0x00746f3cu, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00746f5a; }  /* 00746f3c JNE 0x746f5a */
    s3_instruction(c, 0x00746f3eu, 1u, 0x57ull, 0x0ull);
    {   /* 00746f3e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746f3fu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00746f3f LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00746f42u, 5u, 0xffcbf602e8ull, 0x0ull);
    {   /* 00746f42 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x746f47u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00746f47u);
    s3_instruction(c, 0x00746f47u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00746f47 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00746f4au, 6u, 0xd8b0ffull, 0x0ull);
    {   /* 00746f4a PUSH dword ptr [EAX + 0xd8] */
        uint32_t v_ = rd32((c->r[0] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746f50u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00746f50 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00746f53u, 5u, 0xffcbf64ee8ull, 0x0ull);
    {   /* 00746f53 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x746f58u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00746f58u);
    s3_instruction(c, 0x00746f58u, 2u, 0x9ebull, 0x0ull);
    goto L_00746f63;  /* 00746f58 JMP 0x746f63 */
L_00746f5a: ;
    s3_instruction(c, 0x00746f5au, 1u, 0x53ull, 0x0ull);
    {   /* 00746f5a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746f5bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00746f5b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00746f5eu, 5u, 0xffcbf5e6e8ull, 0x0ull);
    {   /* 00746f5e CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x746f63u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00746f63u);
L_00746f63: ;
    s3_instruction(c, 0x00746f63u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00746f63 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00746f69u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00746f69 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00746f6cu, 1u, 0x50ull, 0x0ull);
    {   /* 00746f6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746f6du, 5u, 0xffd4f409e8ull, 0x0ull);
    {   /* 00746f6d CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x746f72u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00746f72u);
    s3_instruction(c, 0x00746f72u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00746f72 MOV ECX,ESI */
    s3_instruction(c, 0x00746f74u, 5u, 0xffce1a71e8ull, 0x0ull);
    {   /* 00746f74 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x746f79u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x00746f79u);
    s3_instruction(c, 0x00746f79u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00746f79 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00746f7cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00746f7c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00746f80u, 5u, 0xffce1d6ce8ull, 0x0ull);
    {   /* 00746f80 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x746f85u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00746f85u);
    s3_instruction(c, 0x00746f85u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00746f85 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00746f88u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00746f88 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00746f8bu, 5u, 0xffce1a5ae8ull, 0x0ull);
    {   /* 00746f8b CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x746f90u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x00746f90u);
    s3_instruction(c, 0x00746f90u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00746f90 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00746f94u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00746f94 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00746f97u, 5u, 0xffcbf343e8ull, 0x0ull);
    {   /* 00746f97 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x746f9cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00746f9cu);
    TAIL_FN(00746f9c); return;
}
void fn_00746fad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00746fadu, 5u, 0xab2812b8ull, 0x0ull);
    c->r[0] = 0xab2812u;  /* 00746fad MOV EAX,0xab2812 */
    s3_instruction(c, 0x00746fb2u, 5u, 0x319be1e8ull, 0x0ull);
    {   /* 00746fb2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x746fb7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00746fb7u);
    s3_instruction(c, 0x00746fb7u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 00746fb7 SUB ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    s3_instruction(c, 0x00746fbau, 1u, 0x53ull, 0x0ull);
    {   /* 00746fba PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746fbbu, 1u, 0x56ull, 0x0ull);
    {   /* 00746fbb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746fbcu, 1u, 0x57ull, 0x0ull);
    {   /* 00746fbc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746fbdu, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 00746fbd LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00746fc0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00746fc0 MOV ESI,ECX */
    s3_instruction(c, 0x00746fc2u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00746fc2 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00746fc5u, 1u, 0x50ull, 0x0ull);
    {   /* 00746fc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746fc6u, 5u, 0xffd28341e8ull, 0x0ull);
    {   /* 00746fc6 CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x746fcbu);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x00746fcbu);
    s3_instruction(c, 0x00746fcbu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00746fcb XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00746fcdu, 5u, 0x6e868ull, 0x0ull);
    {   /* 00746fcd PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746fd2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00746fd2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00746fd7u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00746fd7 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00746fdau, 5u, 0xffcbc086e8ull, 0x0ull);
    {   /* 00746fda CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x746fdfu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00746fdfu);
    TAIL_FN(00746fdf); return;
}
void fn_00746fdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00746fdfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00746fdf MOV ECX,EAX */
    s3_instruction(c, 0x00746fe1u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00746fe1 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00746fe4u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00746fe4 CMP ECX,EBX */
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
    s3_instruction(c, 0x00746fe6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00746fe6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00746feau, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00746ff3; }  /* 00746fea JE 0x746ff3 */
    s3_instruction(c, 0x00746fecu, 5u, 0x25c1bce8ull, 0x0ull);
    {   /* 00746fec CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0x746ff1u);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x00746ff1u);
    s3_instruction(c, 0x00746ff1u, 2u, 0x2ebull, 0x0ull);
    goto L_00746ff5;  /* 00746ff1 JMP 0x746ff5 */
L_00746ff3: ;
    s3_instruction(c, 0x00746ff3u, 2u, 0xc033ull, 0x0ull);
    {   /* 00746ff3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00746ff5: ;
    s3_instruction(c, 0x00746ff5u, 3u, 0x8c683ull, 0x0ull);
    {   /* 00746ff5 ADD ESI,0x8 */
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
    s3_instruction(c, 0x00746ff8u, 1u, 0x50ull, 0x0ull);
    {   /* 00746ff8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746ff9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00746ff9 MOV ECX,ESI */
    s3_instruction(c, 0x00746ffbu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00746ffb MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00746ffeu, 5u, 0xffe3b001e8ull, 0x0ull);
    {   /* 00746ffe CALL 0x582004 */
        c->r[4] -= 4; wr32(c->r[4], 0x747003u);
        CALL_FN(00582004);
    }
    s3_verify_return(c, 0x00747003u);
    s3_instruction(c, 0x00747003u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00747003 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00747006u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00747006 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00747009u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00747009 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0074700cu, 5u, 0xffce19bce8ull, 0x0ull);
    {   /* 0074700c CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0x747011u);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x00747011u);
    s3_instruction(c, 0x00747011u, 1u, 0x53ull, 0x0ull);
    {   /* 00747011 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747012u, 1u, 0x53ull, 0x0ull);
    {   /* 00747012 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747013u, 1u, 0x51ull, 0x0ull);
    {   /* 00747013 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747014u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 00747014 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00747017u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00747017 MOV ECX,ESP */
    s3_instruction(c, 0x00747019u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00747019 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0074701cu, 1u, 0x50ull, 0x0ull);
    {   /* 0074701c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074701du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0074701d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00747021u, 5u, 0xffce11ebe8ull, 0x0ull);
    {   /* 00747021 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x747026u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00747026u);
    s3_instruction(c, 0x00747026u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00747026 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747029u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00747029 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0074702cu, 2u, 0x46aull, 0x0ull);
    {   /* 0074702c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074702eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0074702e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00747032u, 5u, 0xffce1651e8ull, 0x0ull);
    {   /* 00747032 CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x747037u);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x00747037u);
    s3_instruction(c, 0x00747037u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00747037 MOV ECX,EAX */
    s3_instruction(c, 0x00747039u, 5u, 0x265514e8ull, 0x0ull);
    {   /* 00747039 CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0x74703eu);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x0074703eu);
    s3_instruction(c, 0x0074703eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0074703e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00747041u, 4u, 0x1455b60full, 0x0ull);
    c->r[2] = (uint32_t)(rd8((c->r[5] + 0x14u)));  /* 00747041 MOVZX EDX,byte ptr [EBP + 0x14] */
    s3_instruction(c, 0x00747045u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00747045 MOV ECX,EAX */
    s3_instruction(c, 0x00747047u, 5u, 0x6e005ull, 0x0ull);
    {   /* 00747047 ADD EAX,0x6e0 */
        uint32_t a_ = c->r[0], b_ = 0x6e0u;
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
    s3_instruction(c, 0x0074704cu, 3u, 0x6c2f6ull, 0x0ull);
    {   /* 0074704c TEST DL,0x6 */
        uint32_t r_ = ((uint8_t)c->r[2] & 0x6u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074704fu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0074704f MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x00747051u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00747057; }  /* 00747051 JNE 0x747057 */
    s3_instruction(c, 0x00747053u, 2u, 0xc033ull, 0x0ull);
    {   /* 00747053 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00747055u, 2u, 0x3ebull, 0x0ull);
    goto L_0074705a;  /* 00747055 JMP 0x74705a */
L_00747057: ;
    s3_instruction(c, 0x00747057u, 2u, 0x16aull, 0x0ull);
    {   /* 00747057 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747059u, 1u, 0x58ull, 0x0ull);
    {   /* 00747059 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_0074705a: ;
    s3_instruction(c, 0x0074705au, 6u, 0x6e48189ull, 0x0ull);
    wr32((c->r[1] + 0x6e4u), (uint32_t)(c->r[0]));  /* 0074705a MOV dword ptr [ECX + 0x6e4],EAX */
    s3_instruction(c, 0x00747060u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00747060 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00747063u, 5u, 0x265878e8ull, 0x0ull);
    {   /* 00747063 CALL 0x9ac8e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x747068u);
        recomp_call(c, 0x9ac8e0u);
    }
    s3_verify_return(c, 0x00747068u);
    s3_instruction(c, 0x00747068u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00747068 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0074706bu, 5u, 0x25cdc8e8ull, 0x0ull);
    {   /* 0074706b CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x747070u);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x00747070u);
    s3_instruction(c, 0x00747070u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00747070 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00747073u, 5u, 0xffda6b29e8ull, 0x0ull);
    {   /* 00747073 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x747078u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x00747078u);
    s3_instruction(c, 0x00747078u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00747078 MOV EDI,EAX */
    s3_instruction(c, 0x0074707au, 3u, 0x3ff83ull, 0x0ull);
    {   /* 0074707a CMP EDI,0x3 */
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
    s3_instruction(c, 0x0074707du, 6u, 0x92840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00747115); return; }  /* 0074707d JE 0x747115 */
    s3_instruction(c, 0x00747083u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00747083 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00747086u, 6u, 0xf4808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xf4u));  /* 00747086 MOV EAX,dword ptr [EAX + 0xf4] */
    s3_instruction(c, 0x0074708cu, 2u, 0x3c6aull, 0x0ull);
    {   /* 0074708c PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074708eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0074708e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00747091u, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 00747091 MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x00747094u, 5u, 0xfffa5935e8ull, 0x0ull);
    {   /* 00747094 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x747099u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00747099u);
    s3_instruction(c, 0x00747099u, 2u, 0x46aull, 0x0ull);
    {   /* 00747099 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074709bu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0074709b LEA ECX,dword ptr [EBP + -0x28] */
    TAIL_FN(0074709e); return;
}
static void body_0074709e(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x747115u: goto L_00747115;
    default: break;
    }
    s3_instruction(c, 0x0074709eu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0074709e MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007470a2u, 5u, 0xffcbf4a2e8ull, 0x0ull);
    {   /* 007470a2 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7470a7u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007470a7u);
    s3_instruction(c, 0x007470a7u, 3u, 0x1ff83ull, 0x0ull);
    {   /* 007470a7 CMP EDI,0x1 */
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
    s3_instruction(c, 0x007470aau, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_007470bf; }  /* 007470aa JE 0x7470bf */
    s3_instruction(c, 0x007470acu, 6u, 0x2001ff81ull, 0x0ull);
    {   /* 007470ac CMP EDI,0x2001 */
        uint32_t a_ = c->r[7], b_ = 0x2001u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007470b2u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007470bf; }  /* 007470b2 JE 0x7470bf */
    s3_instruction(c, 0x007470b4u, 1u, 0x53ull, 0x0ull);
    {   /* 007470b4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007470b5u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007470b5 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007470b8u, 5u, 0xffcbf48ce8ull, 0x0ull);
    {   /* 007470b8 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7470bdu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007470bdu);
    s3_instruction(c, 0x007470bdu, 2u, 0x15ebull, 0x0ull);
    goto L_007470d4;  /* 007470bd JMP 0x7470d4 */
L_007470bf: ;
    s3_instruction(c, 0x007470bfu, 2u, 0x16aull, 0x0ull);
    {   /* 007470bf PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007470c1u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007470c1 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007470c4u, 5u, 0xffcbf480e8ull, 0x0ull);
    {   /* 007470c4 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7470c9u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007470c9u);
    s3_instruction(c, 0x007470c9u, 3u, 0x1475ffull, 0x0ull);
    {   /* 007470c9 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007470ccu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007470cc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007470cfu, 5u, 0xffcbf4d2e8ull, 0x0ull);
    {   /* 007470cf CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7470d4u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x007470d4u);
L_007470d4: ;
    s3_instruction(c, 0x007470d4u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 007470d4 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x007470dau, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007470da LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007470ddu, 1u, 0x50ull, 0x0ull);
    {   /* 007470dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007470deu, 5u, 0xffd4f298e8ull, 0x0ull);
    {   /* 007470de CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x7470e3u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x007470e3u);
    s3_instruction(c, 0x007470e3u, 3u, 0x1ff83ull, 0x0ull);
    {   /* 007470e3 CMP EDI,0x1 */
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
    s3_instruction(c, 0x007470e6u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007470f0; }  /* 007470e6 JE 0x7470f0 */
    s3_instruction(c, 0x007470e8u, 6u, 0x2001ff81ull, 0x0ull);
    {   /* 007470e8 CMP EDI,0x2001 */
        uint32_t a_ = c->r[7], b_ = 0x2001u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007470eeu, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00747102; }  /* 007470ee JNE 0x747102 */
L_007470f0: ;
    s3_instruction(c, 0x007470f0u, 4u, 0xfe147d83ull, 0x0ull);
    {   /* 007470f0 CMP dword ptr [EBP + 0x14],-0x2 */
        uint32_t ad_ = (c->r[5] + 0x14u);
        uint32_t a_ = rd32(ad_), b_ = 0xfffffffeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007470f4u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00747102; }  /* 007470f4 JNE 0x747102 */
    s3_instruction(c, 0x007470f6u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 007470f6 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x007470fcu, 1u, 0x53ull, 0x0ull);
    {   /* 007470fc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007470fdu, 5u, 0x2bdcc8e8ull, 0x0ull);
    {   /* 007470fd CALL 0xa04dca */
        c->r[4] -= 4; wr32(c->r[4], 0x747102u);
        CALL_FN(00a04dca);
    }
    s3_verify_return(c, 0x00747102u);
L_00747102: ;
    s3_instruction(c, 0x00747102u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00747102 MOV ECX,ESI */
    s3_instruction(c, 0x00747104u, 5u, 0xffce18e1e8ull, 0x0ull);
    {   /* 00747104 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x747109u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x00747109u);
    s3_instruction(c, 0x00747109u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00747109 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0074710cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0074710c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00747110u, 5u, 0xffce1bdce8ull, 0x0ull);
    {   /* 00747110 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x747115u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00747115u);
L_00747115: ;
    s3_instruction(c, 0x00747115u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00747115 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00747118u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00747118 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0074711bu, 5u, 0xffce18cae8ull, 0x0ull);
    {   /* 0074711b CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x747120u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x00747120u);
    s3_instruction(c, 0x00747120u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00747120 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00747124u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00747124 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00747127u, 5u, 0xffcbf1b3e8ull, 0x0ull);
    {   /* 00747127 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x74712cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0074712cu);
    s3_instruction(c, 0x0074712cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074712c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0074712fu, 1u, 0x5full, 0x0ull);
    {   /* 0074712f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00747130u, 1u, 0x5eull, 0x0ull);
    {   /* 00747130 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00747131u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00747131 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00747138u, 1u, 0x5bull, 0x0ull);
    {   /* 00747138 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00747139u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00747139 LEAVE */
    s3_instruction(c, 0x0074713au, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0074713a RET 0x10 */
}
void fn_0074709e(X86 *RECOMP_CTX c) { body_0074709e(c, 0u); }
void fn_00747115(X86 *RECOMP_CTX c) { body_0074709e(c, 0x747115u); }
void fn_0074713d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074713du, 5u, 0xab2856b8ull, 0x0ull);
    c->r[0] = 0xab2856u;  /* 0074713d MOV EAX,0xab2856 */
    s3_instruction(c, 0x00747142u, 5u, 0x319a51e8ull, 0x0ull);
    {   /* 00747142 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x747147u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00747147u);
    s3_instruction(c, 0x00747147u, 3u, 0x28ec83ull, 0x0ull);
    {   /* 00747147 SUB ESP,0x28 */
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
    s3_instruction(c, 0x0074714au, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 0074714a MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0074714fu, 1u, 0x53ull, 0x0ull);
    {   /* 0074714f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747150u, 1u, 0x56ull, 0x0ull);
    {   /* 00747150 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747151u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00747151 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00747154u, 1u, 0x57ull, 0x0ull);
    {   /* 00747154 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747155u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00747155 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00747158u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00747158 MOV ESI,ECX */
    s3_instruction(c, 0x0074715au, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0074715a MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0074715du, 1u, 0x50ull, 0x0ull);
    {   /* 0074715d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074715eu, 5u, 0xffd281a9e8ull, 0x0ull);
    {   /* 0074715e CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x747163u);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x00747163u);
    s3_instruction(c, 0x00747163u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00747163 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00747165u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00747165 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00747168u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00747168 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0074716bu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0074716b MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0074716eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0074716e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00747172u, 5u, 0xffcbf47ce8ull, 0x0ull);
    {   /* 00747172 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x747177u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00747177u);
    s3_instruction(c, 0x00747177u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00747177 MOVZX EAX,AL */
    s3_instruction(c, 0x0074717au, 2u, 0xc33bull, 0x0ull);
    {   /* 0074717a CMP EAX,EBX */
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
    s3_instruction(c, 0x0074717cu, 2u, 0x1e7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0074719c; }  /* 0074717c JLE 0x74719c */
    s3_instruction(c, 0x0074717eu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0074717e MOV dword ptr [EBP + -0x18],EAX */
L_00747181: ;
    s3_instruction(c, 0x00747181u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00747181 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00747184u, 5u, 0xffcbf4a0e8ull, 0x0ull);
    {   /* 00747184 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x747189u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00747189u);
    s3_instruction(c, 0x00747189u, 2u, 0xff6aull, 0x0ull);
    {   /* 00747189 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074718bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0074718b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0074718eu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0074718e MOV EDI,EAX */
    s3_instruction(c, 0x00747190u, 5u, 0xffd2da99e8ull, 0x0ull);
    {   /* 00747190 CALL 0x474c2e */
        c->r[4] -= 4; wr32(c->r[4], 0x747195u);
        recomp_call(c, 0x474c2eu);
    }
    s3_verify_return(c, 0x00747195u);
    s3_instruction(c, 0x00747195u, 3u, 0xe84dffull, 0x0ull);
    {   /* 00747195 DEC dword ptr [EBP + -0x18] */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00747198u, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 00747198 MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x0074719au, 2u, 0xe575ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00747181; }  /* 0074719a JNE 0x747181 */
L_0074719c: ;
    s3_instruction(c, 0x0074719cu, 5u, 0x6e868ull, 0x0ull);
    {   /* 0074719c PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007471a1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007471a1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007471a6u, 5u, 0xffcbbebae8ull, 0x0ull);
    {   /* 007471a6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7471abu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007471abu);
    TAIL_FN(007471ab); return;
}
void fn_007471ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007471abu, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 007471ab MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x007471aeu, 2u, 0xc33bull, 0x0ull);
    {   /* 007471ae CMP EAX,EBX */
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
    s3_instruction(c, 0x007471b0u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007471b0 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007471b4u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007471bf; }  /* 007471b4 JE 0x7471bf */
    s3_instruction(c, 0x007471b6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007471b6 MOV ECX,EAX */
    s3_instruction(c, 0x007471b8u, 5u, 0x25bff0e8ull, 0x0ull);
    {   /* 007471b8 CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7471bdu);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x007471bdu);
    s3_instruction(c, 0x007471bdu, 2u, 0x2ebull, 0x0ull);
    goto L_007471c1;  /* 007471bd JMP 0x7471c1 */
L_007471bf: ;
    s3_instruction(c, 0x007471bfu, 2u, 0xc033ull, 0x0ull);
    {   /* 007471bf XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007471c1: ;
    s3_instruction(c, 0x007471c1u, 3u, 0x8c683ull, 0x0ull);
    {   /* 007471c1 ADD ESI,0x8 */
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
    s3_instruction(c, 0x007471c4u, 1u, 0x50ull, 0x0ull);
    {   /* 007471c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007471c5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007471c5 MOV ECX,ESI */
    s3_instruction(c, 0x007471c7u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007471c7 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007471cbu, 5u, 0xffe3ae34e8ull, 0x0ull);
    {   /* 007471cb CALL 0x582004 */
        c->r[4] -= 4; wr32(c->r[4], 0x7471d0u);
        CALL_FN(00582004);
    }
    s3_verify_return(c, 0x007471d0u);
    s3_instruction(c, 0x007471d0u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007471d0 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007471d3u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007471d3 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007471d6u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 007471d6 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x007471d9u, 5u, 0xffce17efe8ull, 0x0ull);
    {   /* 007471d9 CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0x7471deu);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x007471deu);
    s3_instruction(c, 0x007471deu, 1u, 0x53ull, 0x0ull);
    {   /* 007471de PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007471dfu, 1u, 0x53ull, 0x0ull);
    {   /* 007471df PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007471e0u, 1u, 0x51ull, 0x0ull);
    {   /* 007471e0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007471e1u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007471e1 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007471e4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007471e4 MOV ECX,ESP */
    s3_instruction(c, 0x007471e6u, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 007471e6 MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x007471e9u, 1u, 0x50ull, 0x0ull);
    {   /* 007471e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007471eau, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007471ea MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007471eeu, 5u, 0xffce101ee8ull, 0x0ull);
    {   /* 007471ee CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x7471f3u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x007471f3u);
    s3_instruction(c, 0x007471f3u, 3u, 0xc75ffull, 0x0ull);
    {   /* 007471f3 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007471f6u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007471f6 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007471f9u, 2u, 0x56aull, 0x0ull);
    {   /* 007471f9 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007471fbu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007471fb MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007471ffu, 5u, 0xffce1484e8ull, 0x0ull);
    {   /* 007471ff CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x747204u);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x00747204u);
    s3_instruction(c, 0x00747204u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00747204 MOV ECX,EAX */
    s3_instruction(c, 0x00747206u, 5u, 0x265347e8ull, 0x0ull);
    {   /* 00747206 CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0x74720bu);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x0074720bu);
    s3_instruction(c, 0x0074720bu, 1u, 0x51ull, 0x0ull);
    {   /* 0074720b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074720cu, 1u, 0x51ull, 0x0ull);
    {   /* 0074720c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074720du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 0074720d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00747210u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00747210 MOV EAX,ESP */
    s3_instruction(c, 0x00747212u, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 00747212 MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x00747215u, 1u, 0x50ull, 0x0ull);
    {   /* 00747215 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747216u, 5u, 0xffcdeaf0e8ull, 0x0ull);
    {   /* 00747216 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x74721bu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0074721bu);
    s3_instruction(c, 0x0074721bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0074721b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0074721eu, 1u, 0x50ull, 0x0ull);
    {   /* 0074721e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074721fu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0074721f LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00747222u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00747222 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00747226u, 5u, 0xffce145de8ull, 0x0ull);
    {   /* 00747226 CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x74722bu);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x0074722bu);
    s3_instruction(c, 0x0074722bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074722b MOV ECX,EAX */
    s3_instruction(c, 0x0074722du, 5u, 0x2656fae8ull, 0x0ull);
    {   /* 0074722d CALL 0x9ac92c */
        c->r[4] -= 4; wr32(c->r[4], 0x747232u);
        CALL_FN(009ac92c);
    }
    s3_verify_return(c, 0x00747232u);
    s3_instruction(c, 0x00747232u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00747232 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00747235u, 5u, 0x25cbfee8ull, 0x0ull);
    {   /* 00747235 CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x74723au);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x0074723au);
    s3_instruction(c, 0x0074723au, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 0074723a MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0074723du, 5u, 0xffda695fe8ull, 0x0ull);
    {   /* 0074723d CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x747242u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x00747242u);
    s3_instruction(c, 0x00747242u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00747242 MOV EDI,EAX */
    s3_instruction(c, 0x00747244u, 3u, 0x3ff83ull, 0x0ull);
    {   /* 00747244 CMP EDI,0x3 */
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
    s3_instruction(c, 0x00747247u, 2u, 0x3275ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(0074727b); return; }  /* 00747247 JNE 0x74727b */
    s3_instruction(c, 0x00747249u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00747249 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0074724cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0074724c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00747250u, 5u, 0xffce1795e8ull, 0x0ull);
    {   /* 00747250 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x747255u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x00747255u);
    s3_instruction(c, 0x00747255u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00747255 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00747258u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00747258 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0074725bu, 5u, 0xffd0ffe5e8ull, 0x0ull);
    {   /* 0074725b CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x747260u);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x00747260u);
    s3_instruction(c, 0x00747260u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00747260 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00747263u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00747263 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00747267u, 2u, 0xc33bull, 0x0ull);
    {   /* 00747267 CMP EAX,EBX */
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
    TAIL_FN(00747269); return;
}
static void body_00747269(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x7472fau: goto L_007472fa;
    default: break;
    }
    s3_instruction(c, 0x00747269u, 6u, 0x8b840full, 0x0ull);
    if (c->eflags_zf) { goto L_007472fa; }  /* 00747269 JE 0x7472fa */
    s3_instruction(c, 0x0074726fu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0074726f ADD EAX,-0xc */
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
    s3_instruction(c, 0x00747272u, 1u, 0x50ull, 0x0ull);
    {   /* 00747272 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747273u, 5u, 0xffce1a9be8ull, 0x0ull);
    {   /* 00747273 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x747278u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00747278u);
    s3_instruction(c, 0x00747278u, 1u, 0x59ull, 0x0ull);
    {   /* 00747278 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00747279u, 2u, 0x7febull, 0x0ull);
    goto L_007472fa;  /* 00747279 JMP 0x7472fa */
L_007472fa: ;
    s3_instruction(c, 0x007472fau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007472fa MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007472fdu, 1u, 0x5full, 0x0ull);
    {   /* 007472fd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007472feu, 1u, 0x5eull, 0x0ull);
    {   /* 007472fe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007472ffu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007472ff MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00747306u, 1u, 0x5bull, 0x0ull);
    {   /* 00747306 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00747307u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00747307 LEAVE */
    s3_instruction(c, 0x00747308u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00747308 RET 0xc */
}
void fn_00747269(X86 *RECOMP_CTX c) { body_00747269(c, 0u); }
void fn_007472fa(X86 *RECOMP_CTX c) { body_00747269(c, 0x7472fau); }
void fn_0074727b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074727bu, 2u, 0x3c6aull, 0x0ull);
    {   /* 0074727b PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074727du, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0074727d LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00747280u, 5u, 0xfffa5749e8ull, 0x0ull);
    {   /* 00747280 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x747285u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00747285u);
    s3_instruction(c, 0x00747285u, 2u, 0x76aull, 0x0ull);
    {   /* 00747285 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747287u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00747287 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0074728au, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0074728a MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0074728eu, 5u, 0xffcbf2b6e8ull, 0x0ull);
    {   /* 0074728e CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x747293u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00747293u);
    s3_instruction(c, 0x00747293u, 3u, 0x1ff83ull, 0x0ull);
    {   /* 00747293 CMP EDI,0x1 */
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
    s3_instruction(c, 0x00747296u, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007472ac; }  /* 00747296 JNE 0x7472ac */
    s3_instruction(c, 0x00747298u, 1u, 0x57ull, 0x0ull);
    {   /* 00747298 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747299u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00747299 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0074729cu, 5u, 0xffcbf2a8e8ull, 0x0ull);
    {   /* 0074729c CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7472a1u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007472a1u);
    s3_instruction(c, 0x007472a1u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 007472a1 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007472a4u, 6u, 0x108b0ffull, 0x0ull);
    {   /* 007472a4 PUSH dword ptr [EAX + 0x108] */
        uint32_t v_ = rd32((c->r[0] + 0x108u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007472aau, 2u, 0x1ebull, 0x0ull);
    goto L_007472ad;  /* 007472aa JMP 0x7472ad */
L_007472ac: ;
    s3_instruction(c, 0x007472acu, 1u, 0x53ull, 0x0ull);
    {   /* 007472ac PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_007472ad: ;
    s3_instruction(c, 0x007472adu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007472ad LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007472b0u, 5u, 0xffcbf294e8ull, 0x0ull);
    {   /* 007472b0 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7472b5u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007472b5u);
    s3_instruction(c, 0x007472b5u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 007472b5 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x007472bbu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007472bb LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007472beu, 1u, 0x50ull, 0x0ull);
    {   /* 007472be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007472bfu, 5u, 0xffd4f0b7e8ull, 0x0ull);
    {   /* 007472bf CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x7472c4u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x007472c4u);
    s3_instruction(c, 0x007472c4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007472c4 MOV ECX,ESI */
    s3_instruction(c, 0x007472c6u, 5u, 0xffce171fe8ull, 0x0ull);
    {   /* 007472c6 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x7472cbu);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x007472cbu);
    s3_instruction(c, 0x007472cbu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007472cb LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007472ceu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007472ce MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007472d2u, 5u, 0xffce1a1ae8ull, 0x0ull);
    {   /* 007472d2 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7472d7u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x007472d7u);
    s3_instruction(c, 0x007472d7u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007472d7 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007472dau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007472da MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007472deu, 5u, 0xffce1707e8ull, 0x0ull);
    {   /* 007472de CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x7472e3u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x007472e3u);
    s3_instruction(c, 0x007472e3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007472e3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007472e6u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007472e6 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007472e9u, 5u, 0xffd0ff57e8ull, 0x0ull);
    {   /* 007472e9 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x7472eeu);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x007472eeu);
    s3_instruction(c, 0x007472eeu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007472ee OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007472f2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007472f2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007472f5u, 5u, 0xffcbefe5e8ull, 0x0ull);
    {   /* 007472f5 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7472fau);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007472fau);
    TAIL_FN(007472fa); return;
}
void fn_0074730b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074730bu, 5u, 0xab289ab8ull, 0x0ull);
    c->r[0] = 0xab289au;  /* 0074730b MOV EAX,0xab289a */
    s3_instruction(c, 0x00747310u, 5u, 0x319883e8ull, 0x0ull);
    {   /* 00747310 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x747315u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00747315u);
    s3_instruction(c, 0x00747315u, 3u, 0x28ec83ull, 0x0ull);
    {   /* 00747315 SUB ESP,0x28 */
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
    s3_instruction(c, 0x00747318u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00747318 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0074731du, 1u, 0x53ull, 0x0ull);
    {   /* 0074731d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074731eu, 1u, 0x56ull, 0x0ull);
    {   /* 0074731e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074731fu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0074731f MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00747322u, 1u, 0x57ull, 0x0ull);
    {   /* 00747322 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747323u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00747323 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00747326u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00747326 MOV ESI,ECX */
    s3_instruction(c, 0x00747328u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00747328 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0074732bu, 1u, 0x50ull, 0x0ull);
    {   /* 0074732b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074732cu, 5u, 0xffd27fdbe8ull, 0x0ull);
    {   /* 0074732c CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x747331u);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x00747331u);
    s3_instruction(c, 0x00747331u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00747331 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00747333u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00747333 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00747336u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00747336 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00747339u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00747339 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0074733cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0074733c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00747340u, 5u, 0xffcbf2aee8ull, 0x0ull);
    {   /* 00747340 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x747345u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00747345u);
    s3_instruction(c, 0x00747345u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00747345 MOVZX EAX,AL */
    s3_instruction(c, 0x00747348u, 2u, 0xc33bull, 0x0ull);
    {   /* 00747348 CMP EAX,EBX */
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
    s3_instruction(c, 0x0074734au, 2u, 0x1e7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0074736a; }  /* 0074734a JLE 0x74736a */
    s3_instruction(c, 0x0074734cu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0074734c MOV dword ptr [EBP + -0x14],EAX */
L_0074734f: ;
    s3_instruction(c, 0x0074734fu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0074734f MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00747352u, 5u, 0xffcbf2d2e8ull, 0x0ull);
    {   /* 00747352 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x747357u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00747357u);
    s3_instruction(c, 0x00747357u, 2u, 0xff6aull, 0x0ull);
    {   /* 00747357 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747359u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00747359 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0074735cu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0074735c MOV EDI,EAX */
    s3_instruction(c, 0x0074735eu, 5u, 0xffd2d8cbe8ull, 0x0ull);
    {   /* 0074735e CALL 0x474c2e */
        c->r[4] -= 4; wr32(c->r[4], 0x747363u);
        recomp_call(c, 0x474c2eu);
    }
    s3_verify_return(c, 0x00747363u);
    s3_instruction(c, 0x00747363u, 3u, 0xec4dffull, 0x0ull);
    {   /* 00747363 DEC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00747366u, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 00747366 MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x00747368u, 2u, 0xe575ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0074734f; }  /* 00747368 JNE 0x74734f */
L_0074736a: ;
    s3_instruction(c, 0x0074736au, 5u, 0x6e868ull, 0x0ull);
    {   /* 0074736a PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074736fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0074736f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00747374u, 5u, 0xffcbbcece8ull, 0x0ull);
    {   /* 00747374 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x747379u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00747379u);
    TAIL_FN(00747379); return;
}
void fn_00747379(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00747379u, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 00747379 MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x0074737cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0074737c CMP EAX,EBX */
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
    s3_instruction(c, 0x0074737eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0074737e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00747382u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074738d; }  /* 00747382 JE 0x74738d */
    s3_instruction(c, 0x00747384u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00747384 MOV ECX,EAX */
    s3_instruction(c, 0x00747386u, 5u, 0x25be22e8ull, 0x0ull);
    {   /* 00747386 CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0x74738bu);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x0074738bu);
    s3_instruction(c, 0x0074738bu, 2u, 0x2ebull, 0x0ull);
    goto L_0074738f;  /* 0074738b JMP 0x74738f */
L_0074738d: ;
    s3_instruction(c, 0x0074738du, 2u, 0xc033ull, 0x0ull);
    {   /* 0074738d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074738f: ;
    s3_instruction(c, 0x0074738fu, 3u, 0x8c683ull, 0x0ull);
    {   /* 0074738f ADD ESI,0x8 */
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
    s3_instruction(c, 0x00747392u, 1u, 0x50ull, 0x0ull);
    {   /* 00747392 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747393u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00747393 MOV ECX,ESI */
    s3_instruction(c, 0x00747395u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00747395 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00747399u, 5u, 0xffe3ac66e8ull, 0x0ull);
    {   /* 00747399 CALL 0x582004 */
        c->r[4] -= 4; wr32(c->r[4], 0x74739eu);
        CALL_FN(00582004);
    }
    s3_verify_return(c, 0x0074739eu);
    s3_instruction(c, 0x0074739eu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0074739e MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007473a1u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007473a1 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007473a4u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 007473a4 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x007473a7u, 5u, 0xffce1621e8ull, 0x0ull);
    {   /* 007473a7 CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0x7473acu);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x007473acu);
    s3_instruction(c, 0x007473acu, 1u, 0x53ull, 0x0ull);
    {   /* 007473ac PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007473adu, 1u, 0x53ull, 0x0ull);
    {   /* 007473ad PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007473aeu, 1u, 0x51ull, 0x0ull);
    {   /* 007473ae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007473afu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007473af LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007473b2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007473b2 MOV ECX,ESP */
    s3_instruction(c, 0x007473b4u, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 007473b4 MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x007473b7u, 1u, 0x50ull, 0x0ull);
    {   /* 007473b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007473b8u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007473b8 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007473bcu, 5u, 0xffce0e50e8ull, 0x0ull);
    {   /* 007473bc CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x7473c1u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x007473c1u);
    s3_instruction(c, 0x007473c1u, 3u, 0xc75ffull, 0x0ull);
    {   /* 007473c1 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007473c4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007473c4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007473c7u, 2u, 0x56aull, 0x0ull);
    {   /* 007473c7 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007473c9u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007473c9 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007473cdu, 5u, 0xffce12b6e8ull, 0x0ull);
    {   /* 007473cd CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x7473d2u);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x007473d2u);
    s3_instruction(c, 0x007473d2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007473d2 MOV ECX,EAX */
    s3_instruction(c, 0x007473d4u, 5u, 0x265179e8ull, 0x0ull);
    {   /* 007473d4 CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0x7473d9u);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x007473d9u);
    s3_instruction(c, 0x007473d9u, 1u, 0x51ull, 0x0ull);
    {   /* 007473d9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007473dau, 1u, 0x51ull, 0x0ull);
    {   /* 007473da PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007473dbu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 007473db MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007473deu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007473de MOV EAX,ESP */
    s3_instruction(c, 0x007473e0u, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 007473e0 MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x007473e3u, 1u, 0x50ull, 0x0ull);
    {   /* 007473e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007473e4u, 5u, 0xffcde922e8ull, 0x0ull);
    {   /* 007473e4 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x7473e9u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x007473e9u);
    s3_instruction(c, 0x007473e9u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007473e9 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007473ecu, 1u, 0x50ull, 0x0ull);
    {   /* 007473ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007473edu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007473ed LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007473f0u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007473f0 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007473f4u, 5u, 0xffce128fe8ull, 0x0ull);
    {   /* 007473f4 CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x7473f9u);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x007473f9u);
    s3_instruction(c, 0x007473f9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007473f9 MOV ECX,EAX */
    s3_instruction(c, 0x007473fbu, 5u, 0x26552ce8ull, 0x0ull);
    {   /* 007473fb CALL 0x9ac92c */
        c->r[4] -= 4; wr32(c->r[4], 0x747400u);
        CALL_FN(009ac92c);
    }
    s3_verify_return(c, 0x00747400u);
    s3_instruction(c, 0x00747400u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00747400 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00747403u, 5u, 0x25ca30e8ull, 0x0ull);
    {   /* 00747403 CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x747408u);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x00747408u);
    s3_instruction(c, 0x00747408u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00747408 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0074740bu, 5u, 0xffda6791e8ull, 0x0ull);
    {   /* 0074740b CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x747410u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x00747410u);
    s3_instruction(c, 0x00747410u, 2u, 0x3c6aull, 0x0ull);
    {   /* 00747410 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747412u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00747412 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00747415u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00747415 MOV EDI,EAX */
    s3_instruction(c, 0x00747417u, 5u, 0xfffa55b2e8ull, 0x0ull);
    {   /* 00747417 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x74741cu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0074741cu);
    s3_instruction(c, 0x0074741cu, 2u, 0x86aull, 0x0ull);
    {   /* 0074741c PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074741eu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0074741e LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00747421u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00747421 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00747425u, 5u, 0xffcbf11fe8ull, 0x0ull);
    {   /* 00747425 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x74742au);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0074742au);
    s3_instruction(c, 0x0074742au, 3u, 0x1ff83ull, 0x0ull);
    {   /* 0074742a CMP EDI,0x1 */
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
    s3_instruction(c, 0x0074742du, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(00747443); return; }  /* 0074742d JNE 0x747443 */
    s3_instruction(c, 0x0074742fu, 1u, 0x57ull, 0x0ull);
    {   /* 0074742f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747430u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00747430 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00747433u, 5u, 0xffcbf111e8ull, 0x0ull);
    {   /* 00747433 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x747438u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00747438u);
    TAIL_FN(00747438); return;
}
static void body_00747438(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x747444u: goto L_00747444;
    default: break;
    }
    s3_instruction(c, 0x00747438u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00747438 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0074743bu, 6u, 0x108b0ffull, 0x0ull);
    {   /* 0074743b PUSH dword ptr [EAX + 0x108] */
        uint32_t v_ = rd32((c->r[0] + 0x108u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747441u, 2u, 0x1ebull, 0x0ull);
    goto L_00747444;  /* 00747441 JMP 0x747444 */
L_00747444: ;
    s3_instruction(c, 0x00747444u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00747444 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00747447u, 5u, 0xffcbf0fde8ull, 0x0ull);
    {   /* 00747447 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x74744cu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0074744cu);
    s3_instruction(c, 0x0074744cu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0074744c MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00747452u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00747452 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00747455u, 1u, 0x50ull, 0x0ull);
    {   /* 00747455 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747456u, 5u, 0xffd4ef20e8ull, 0x0ull);
    {   /* 00747456 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x74745bu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0074745bu);
    s3_instruction(c, 0x0074745bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0074745b MOV ECX,ESI */
    s3_instruction(c, 0x0074745du, 5u, 0xffce1588e8ull, 0x0ull);
    {   /* 0074745d CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x747462u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x00747462u);
    s3_instruction(c, 0x00747462u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00747462 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00747465u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00747465 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00747469u, 5u, 0xffce1883e8ull, 0x0ull);
    {   /* 00747469 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x74746eu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0074746eu);
    s3_instruction(c, 0x0074746eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0074746e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00747471u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00747471 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00747475u, 5u, 0xffce1570e8ull, 0x0ull);
    {   /* 00747475 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x74747au);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x0074747au);
    s3_instruction(c, 0x0074747au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0074747a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0074747du, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0074747d MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00747480u, 5u, 0xffd0fdc0e8ull, 0x0ull);
    {   /* 00747480 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x747485u);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x00747485u);
    s3_instruction(c, 0x00747485u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00747485 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00747489u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00747489 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0074748cu, 5u, 0xffcbee4ee8ull, 0x0ull);
    {   /* 0074748c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x747491u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00747491u);
    s3_instruction(c, 0x00747491u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00747491 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00747494u, 1u, 0x5full, 0x0ull);
    {   /* 00747494 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00747495u, 1u, 0x5eull, 0x0ull);
    {   /* 00747495 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00747496u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00747496 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0074749du, 1u, 0x5bull, 0x0ull);
    {   /* 0074749d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0074749eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0074749e LEAVE */
    s3_instruction(c, 0x0074749fu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0074749f RET 0xc */
}
void fn_00747438(X86 *RECOMP_CTX c) { body_00747438(c, 0u); }
void fn_00747444(X86 *RECOMP_CTX c) { body_00747438(c, 0x747444u); }
void fn_00747443(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00747443u, 1u, 0x53ull, 0x0ull);
    {   /* 00747443 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00747444); return;
}
static void body_007474a2(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x74770du: goto L_0074770d;
    case 0x74774bu: goto L_0074774b;
    default: break;
    }
    s3_instruction(c, 0x007474a2u, 5u, 0xab28e6b8ull, 0x0ull);
    c->r[0] = 0xab28e6u;  /* 007474a2 MOV EAX,0xab28e6 */
    s3_instruction(c, 0x007474a7u, 5u, 0x3196ece8ull, 0x0ull);
    {   /* 007474a7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7474acu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007474acu);
    s3_instruction(c, 0x007474acu, 3u, 0x3cec83ull, 0x0ull);
    {   /* 007474ac SUB ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    s3_instruction(c, 0x007474afu, 1u, 0x53ull, 0x0ull);
    {   /* 007474af PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007474b0u, 1u, 0x56ull, 0x0ull);
    {   /* 007474b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007474b1u, 1u, 0x57ull, 0x0ull);
    {   /* 007474b1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007474b2u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007474b2 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007474b5u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 007474b5 MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x007474b8u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 007474b8 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007474bbu, 1u, 0x50ull, 0x0ull);
    {   /* 007474bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007474bcu, 5u, 0xffd27e4be8ull, 0x0ull);
    {   /* 007474bc CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x7474c1u);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x007474c1u);
    s3_instruction(c, 0x007474c1u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 007474c1 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007474c4u, 2u, 0xf633ull, 0x0ull);
    {   /* 007474c4 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007474c6u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 007474c6 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x007474c9u, 5u, 0xffcbf125e8ull, 0x0ull);
    {   /* 007474c9 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7474ceu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x007474ceu);
    s3_instruction(c, 0x007474ceu, 2u, 0xdb33ull, 0x0ull);
    {   /* 007474ce XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007474d0u, 2u, 0x3c6aull, 0x0ull);
    {   /* 007474d0 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007474d2u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007474d2 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007474d5u, 2u, 0xd88aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 007474d5 MOV BL,AL */
    s3_instruction(c, 0x007474d7u, 5u, 0xfffa54f2e8ull, 0x0ull);
    {   /* 007474d7 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x7474dcu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x007474dcu);
    s3_instruction(c, 0x007474dcu, 2u, 0x96aull, 0x0ull);
    {   /* 007474dc PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007474deu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007474de LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007474e1u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007474e1 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007474e5u, 5u, 0xffcbf05fe8ull, 0x0ull);
    {   /* 007474e5 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7474eau);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007474eau);
    s3_instruction(c, 0x007474eau, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 007474ea MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x007474f0u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 007474f0 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007474f3u, 1u, 0x50ull, 0x0ull);
    {   /* 007474f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007474f4u, 5u, 0xffcde812e8ull, 0x0ull);
    {   /* 007474f4 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x7474f9u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x007474f9u);
    s3_instruction(c, 0x007474f9u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 007474f9 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007474fcu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007474fc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007474ffu, 5u, 0xffce14b3e8ull, 0x0ull);
    {   /* 007474ff CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x747504u);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x00747504u);
    s3_instruction(c, 0x00747504u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00747504 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00747507u, 2u, 0xde3bull, 0x0ull);
    {   /* 00747507 CMP EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00747509u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00747509 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0074750du, 6u, 0x1f08e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00747703; }  /* 0074750d JLE 0x747703 */
    s3_instruction(c, 0x00747513u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00747513 MOV dword ptr [EBP + -0x18],EBX */
L_00747516: ;
    s3_instruction(c, 0x00747516u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00747516 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00747519u, 2u, 0x86aull, 0x0ull);
    {   /* 00747519 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074751bu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0074751b LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0074751eu, 1u, 0x50ull, 0x0ull);
    {   /* 0074751e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074751fu, 5u, 0xffcead33e8ull, 0x0ull);
    {   /* 0074751f CALL 0x432257 */
        c->r[4] -= 4; wr32(c->r[4], 0x747524u);
        recomp_call(c, 0x432257u);
    }
    s3_verify_return(c, 0x00747524u);
    s3_instruction(c, 0x00747524u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00747524 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00747527u, 5u, 0xffcbf0c7e8ull, 0x0ull);
    {   /* 00747527 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x74752cu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0074752cu);
    s3_instruction(c, 0x0074752cu, 3u, 0xd475ffull, 0x0ull);
    {   /* 0074752c PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074752fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0074752f MOV ECX,EDI */
    s3_instruction(c, 0x00747531u, 3u, 0xd075ffull, 0x0ull);
    {   /* 00747531 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747534u, 2u, 0x56aull, 0x0ull);
    {   /* 00747534 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747536u, 5u, 0xffd25dc6e8ull, 0x0ull);
    {   /* 00747536 CALL 0x46d301 */
        c->r[4] -= 4; wr32(c->r[4], 0x74753bu);
        recomp_call(c, 0x46d301u);
    }
    s3_verify_return(c, 0x0074753bu);
    s3_instruction(c, 0x0074753bu, 2u, 0xc63bull, 0x0ull);
    {   /* 0074753b CMP EAX,ESI */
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
    s3_instruction(c, 0x0074753du, 2u, 0x4b7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0074758a; }  /* 0074753d JLE 0x74758a */
    s3_instruction(c, 0x0074753fu, 1u, 0x50ull, 0x0ull);
    {   /* 0074753f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747540u, 2u, 0x56aull, 0x0ull);
    {   /* 00747540 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747542u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00747542 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00747545u, 1u, 0x50ull, 0x0ull);
    {   /* 00747545 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747546u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00747546 MOV ECX,EDI */
    s3_instruction(c, 0x00747548u, 5u, 0xffce0daae8ull, 0x0ull);
    {   /* 00747548 CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x74754du);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x0074754du);
    s3_instruction(c, 0x0074754du, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 0074754d MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00747550u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00747550 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00747553u, 5u, 0xffce1369e8ull, 0x0ull);
    {   /* 00747553 CALL 0x4288c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x747558u);
        recomp_call(c, 0x4288c1u);
    }
    s3_verify_return(c, 0x00747558u);
    s3_instruction(c, 0x00747558u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00747558 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0074755bu, 3u, 0xdc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[6]));  /* 0074755b MOV dword ptr [EBP + -0x24],ESI */
    s3_instruction(c, 0x0074755eu, 5u, 0x628e8ull, 0x0ull);
    {   /* 0074755e CALL 0x747b8b */
        c->r[4] -= 4; wr32(c->r[4], 0x747563u);
        CALL_FN(00747b8b);
    }
    s3_verify_return(c, 0x00747563u);
    s3_instruction(c, 0x00747563u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00747563 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00747566u, 1u, 0x50ull, 0x0ull);
    {   /* 00747566 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747567u, 2u, 0xff6aull, 0x0ull);
    {   /* 00747567 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747569u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00747569 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0074756cu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0074756c MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00747570u, 5u, 0xffdae463e8ull, 0x0ull);
    {   /* 00747570 CALL 0x4f59d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x747575u);
        CALL_FN(004f59d8);
    }
    s3_verify_return(c, 0x00747575u);
    s3_instruction(c, 0x00747575u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00747575 MOV ECX,EAX */
    s3_instruction(c, 0x00747577u, 5u, 0xffdae1e4e8ull, 0x0ull);
    {   /* 00747577 CALL 0x4f5760 */
        c->r[4] -= 4; wr32(c->r[4], 0x74757cu);
        recomp_call(c, 0x4f5760u);
    }
    s3_verify_return(c, 0x0074757cu);
    s3_instruction(c, 0x0074757cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0074757c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0074757fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0074757f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00747583u, 5u, 0xffdae247e8ull, 0x0ull);
    {   /* 00747583 CALL 0x4f57cf */
        c->r[4] -= 4; wr32(c->r[4], 0x747588u);
        recomp_call(c, 0x4f57cfu);
    }
    s3_verify_return(c, 0x00747588u);
    s3_instruction(c, 0x00747588u, 2u, 0xf633ull, 0x0ull);
    {   /* 00747588 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074758a: ;
    s3_instruction(c, 0x0074758au, 3u, 0xe84dffull, 0x0ull);
    {   /* 0074758a DEC dword ptr [EBP + -0x18] */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x0074758du, 2u, 0x8775ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00747516; }  /* 0074758d JNE 0x747516 */
    s3_instruction(c, 0x0074758fu, 2u, 0xde3bull, 0x0ull);
    {   /* 0074758f CMP EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00747591u, 6u, 0x16c8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00747703; }  /* 00747591 JLE 0x747703 */
    s3_instruction(c, 0x00747597u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00747597 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0074759au, 2u, 0xc63bull, 0x0ull);
    {   /* 0074759a CMP EAX,ESI */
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
    s3_instruction(c, 0x0074759cu, 6u, 0x148840full, 0x0ull);
    if (c->eflags_zf) { goto L_007476ea; }  /* 0074759c JE 0x7476ea */
    s3_instruction(c, 0x007475a2u, 3u, 0x3880ull, 0x0ull);
    {   /* 007475a2 CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007475a5u, 6u, 0x13f840full, 0x0ull);
    if (c->eflags_zf) { goto L_007476ea; }  /* 007475a5 JE 0x7476ea */
    s3_instruction(c, 0x007475abu, 5u, 0x6e868ull, 0x0ull);
    {   /* 007475ab PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007475b0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007475b0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007475b5u, 5u, 0xffcbbaabe8ull, 0x0ull);
    {   /* 007475b5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7475bau);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007475bau);
    TAIL_FN2(007475ba); return;
L_007476ea: ;
    s3_instruction(c, 0x007476eau, 2u, 0x16aull, 0x0ull);
    {   /* 007476ea PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007476ecu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007476ec LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007476efu, 5u, 0xffcbee55e8ull, 0x0ull);
    {   /* 007476ef CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7476f4u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007476f4u);
    s3_instruction(c, 0x007476f4u, 2u, 0x86aull, 0x0ull);
    {   /* 007476f4 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007476f6u, 3u, 0xf075ffull, 0x0ull);
    {   /* 007476f6 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007476f9u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007476f9 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007476fcu, 5u, 0xffd2490be8ull, 0x0ull);
    {   /* 007476fc CALL 0x46c00c */
        c->r[4] -= 4; wr32(c->r[4], 0x747701u);
        recomp_call(c, 0x46c00cu);
    }
    s3_verify_return(c, 0x00747701u);
    s3_instruction(c, 0x00747701u, 2u, 0xaebull, 0x0ull);
    goto L_0074770d;  /* 00747701 JMP 0x74770d */
L_00747703: ;
    s3_instruction(c, 0x00747703u, 2u, 0x26aull, 0x0ull);
    {   /* 00747703 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747705u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00747705 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00747708u, 5u, 0xffcbee3ce8ull, 0x0ull);
    {   /* 00747708 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x74770du);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0074770du);
L_0074770d: ;
    s3_instruction(c, 0x0074770du, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0074770d MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00747713u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00747713 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00747716u, 1u, 0x50ull, 0x0ull);
    {   /* 00747716 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747717u, 5u, 0xffd4ec5fe8ull, 0x0ull);
    {   /* 00747717 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x74771cu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0074771cu);
    s3_instruction(c, 0x0074771cu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0074771c MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0074771fu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 0074771f LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00747722u, 5u, 0xffce12c3e8ull, 0x0ull);
    {   /* 00747722 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x747727u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x00747727u);
    s3_instruction(c, 0x00747727u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00747727 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0074772au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0074772a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0074772eu, 5u, 0xffdae269e8ull, 0x0ull);
    {   /* 0074772e CALL 0x4f599c */
        c->r[4] -= 4; wr32(c->r[4], 0x747733u);
        CALL_FN(004f599c);
    }
    s3_verify_return(c, 0x00747733u);
    s3_instruction(c, 0x00747733u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00747733 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00747737u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00747737 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0074773au, 5u, 0xffce15b2e8ull, 0x0ull);
    {   /* 0074773a CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x74773fu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0074773fu);
    s3_instruction(c, 0x0074773fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074773f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00747743u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00747743 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00747746u, 5u, 0xffcbeb94e8ull, 0x0ull);
    {   /* 00747746 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x74774bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0074774bu);
L_0074774b: ;
    s3_instruction(c, 0x0074774bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074774b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0074774eu, 1u, 0x5full, 0x0ull);
    {   /* 0074774e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0074774fu, 1u, 0x5eull, 0x0ull);
    {   /* 0074774f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00747750u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00747750 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00747757u, 1u, 0x5bull, 0x0ull);
    {   /* 00747757 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00747758u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00747758 LEAVE */
    s3_instruction(c, 0x00747759u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00747759 RET 0xc */
}
void fn_007474a2(X86 *RECOMP_CTX c) { body_007474a2(c, 0u); }
void fn_0074770d(X86 *RECOMP_CTX c) { body_007474a2(c, 0x74770du); }
void fn_0074774b(X86 *RECOMP_CTX c) { body_007474a2(c, 0x74774bu); }
void fn_007475ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007475bau, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 007475ba MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x007475bdu, 2u, 0xc63bull, 0x0ull);
    {   /* 007475bd CMP EAX,ESI */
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
    s3_instruction(c, 0x007475bfu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007475bf MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007475c3u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007475ce; }  /* 007475c3 JE 0x7475ce */
    s3_instruction(c, 0x007475c5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007475c5 MOV ECX,EAX */
    s3_instruction(c, 0x007475c7u, 5u, 0x25bbe1e8ull, 0x0ull);
    {   /* 007475c7 CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7475ccu);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x007475ccu);
    s3_instruction(c, 0x007475ccu, 2u, 0x2ebull, 0x0ull);
    goto L_007475d0;  /* 007475cc JMP 0x7475d0 */
L_007475ce: ;
    s3_instruction(c, 0x007475ceu, 2u, 0xc033ull, 0x0ull);
    {   /* 007475ce XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007475d0: ;
    s3_instruction(c, 0x007475d0u, 1u, 0x50ull, 0x0ull);
    {   /* 007475d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007475d1u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 007475d1 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007475d4u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 007475d4 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x007475d7u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007475d7 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007475dbu, 5u, 0xffe3aa24e8ull, 0x0ull);
    {   /* 007475db CALL 0x582004 */
        c->r[4] -= 4; wr32(c->r[4], 0x7475e0u);
        CALL_FN(00582004);
    }
    s3_verify_return(c, 0x007475e0u);
    s3_instruction(c, 0x007475e0u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007475e0 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007475e3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007475e3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007475e6u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007475e6 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007475e9u, 5u, 0xffce13dfe8ull, 0x0ull);
    {   /* 007475e9 CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0x7475eeu);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x007475eeu);
    s3_instruction(c, 0x007475eeu, 1u, 0x56ull, 0x0ull);
    {   /* 007475ee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007475efu, 1u, 0x56ull, 0x0ull);
    {   /* 007475ef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007475f0u, 1u, 0x51ull, 0x0ull);
    {   /* 007475f0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007475f1u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007475f1 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007475f4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007475f4 MOV ECX,ESP */
    s3_instruction(c, 0x007475f6u, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 007475f6 MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x007475f9u, 1u, 0x50ull, 0x0ull);
    {   /* 007475f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007475fau, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007475fa MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007475feu, 5u, 0xffce0c0ee8ull, 0x0ull);
    {   /* 007475fe CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x747603u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00747603u);
    s3_instruction(c, 0x00747603u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00747603 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747606u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00747606 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00747609u, 2u, 0x66aull, 0x0ull);
    {   /* 00747609 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074760bu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0074760b MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0074760fu, 5u, 0xffce1074e8ull, 0x0ull);
    {   /* 0074760f CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x747614u);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x00747614u);
    s3_instruction(c, 0x00747614u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00747614 MOV ECX,EAX */
    s3_instruction(c, 0x00747616u, 5u, 0x264f37e8ull, 0x0ull);
    {   /* 00747616 CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0x74761bu);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x0074761bu);
    s3_instruction(c, 0x0074761bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0074761b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0074761eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0074761e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00747621u, 1u, 0x50ull, 0x0ull);
    {   /* 00747621 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747622u, 5u, 0x265500e8ull, 0x0ull);
    {   /* 00747622 CALL 0x9acb27 */
        c->r[4] -= 4; wr32(c->r[4], 0x747627u);
        CALL_FN(009acb27);
    }
    s3_verify_return(c, 0x00747627u);
    s3_instruction(c, 0x00747627u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00747627 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0074762au, 5u, 0x25c809e8ull, 0x0ull);
    {   /* 0074762a CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x74762fu);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x0074762fu);
    s3_instruction(c, 0x0074762fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0074762f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00747632u, 5u, 0xffda656ae8ull, 0x0ull);
    {   /* 00747632 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x747637u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x00747637u);
    s3_instruction(c, 0x00747637u, 3u, 0x3f883ull, 0x0ull);
    {   /* 00747637 CMP EAX,0x3 */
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
    s3_instruction(c, 0x0074763au, 2u, 0x4275ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(0074767e); return; }  /* 0074763a JNE 0x74767e */
    s3_instruction(c, 0x0074763cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0074763c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0074763fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0074763f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00747643u, 5u, 0xffce13a2e8ull, 0x0ull);
    {   /* 00747643 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x747648u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x00747648u);
    s3_instruction(c, 0x00747648u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00747648 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0074764bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0074764b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0074764fu, 5u, 0xffdae348e8ull, 0x0ull);
    {   /* 0074764f CALL 0x4f599c */
        c->r[4] -= 4; wr32(c->r[4], 0x747654u);
        CALL_FN(004f599c);
    }
    s3_verify_return(c, 0x00747654u);
    s3_instruction(c, 0x00747654u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00747654 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00747658u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00747658 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0074765bu, 5u, 0xffce1691e8ull, 0x0ull);
    {   /* 0074765b CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x747660u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00747660u);
    s3_instruction(c, 0x00747660u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00747660 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00747663u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00747663 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00747667u, 2u, 0xc63bull, 0x0ull);
    {   /* 00747667 CMP EAX,ESI */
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
    s3_instruction(c, 0x00747669u, 6u, 0xdc840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0074774b); return; }  /* 00747669 JE 0x74774b */
    s3_instruction(c, 0x0074766fu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0074766f ADD EAX,-0xc */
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
    s3_instruction(c, 0x00747672u, 1u, 0x50ull, 0x0ull);
    {   /* 00747672 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747673u, 5u, 0xffce169be8ull, 0x0ull);
    {   /* 00747673 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x747678u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00747678u);
    s3_instruction(c, 0x00747678u, 1u, 0x59ull, 0x0ull);
    {   /* 00747678 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    TAIL_FN(00747679); return;
}
void fn_00747679(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00747679u, 5u, 0xcde9ull, 0x0ull);
    TAIL_FN(0074774b); return;  /* 00747679 JMP 0x74774b */
}
void fn_0074767e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074767eu, 3u, 0x1f883ull, 0x0ull);
    {   /* 0074767e CMP EAX,0x1 */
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
    s3_instruction(c, 0x00747681u, 2u, 0x5075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007476d3; }  /* 00747681 JNE 0x7476d3 */
    s3_instruction(c, 0x00747683u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00747683 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00747686u, 6u, 0x140808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x140u));  /* 00747686 MOV EAX,dword ptr [EAX + 0x140] */
    s3_instruction(c, 0x0074768cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0074768c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0074768fu, 3u, 0xc1048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 8u);  /* 0074768f LEA EAX,dword ptr [ECX + EAX*0x8] */
    s3_instruction(c, 0x00747692u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00747692 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00747695u, 2u, 0xc63bull, 0x0ull);
    {   /* 00747695 CMP EAX,ESI */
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
    s3_instruction(c, 0x00747697u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00747697 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x0074769au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007476a6; }  /* 0074769a JE 0x7476a6 */
    s3_instruction(c, 0x0074769cu, 3u, 0x4c083ull, 0x0ull);
    {   /* 0074769c ADD EAX,0x4 */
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
    s3_instruction(c, 0x0074769fu, 1u, 0x50ull, 0x0ull);
    {   /* 0074769f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007476a0u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 007476a0 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x7476a6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007476a6u);
L_007476a6: ;
    s3_instruction(c, 0x007476a6u, 2u, 0x16aull, 0x0ull);
    {   /* 007476a6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007476a8u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007476a8 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007476abu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007476ab MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007476afu, 5u, 0xffcbee95e8ull, 0x0ull);
    {   /* 007476af CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7476b4u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007476b4u);
    s3_instruction(c, 0x007476b4u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 007476b4 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007476b7u, 2u, 0x86aull, 0x0ull);
    {   /* 007476b7 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007476b9u, 3u, 0x18c083ull, 0x0ull);
    {   /* 007476b9 ADD EAX,0x18 */
        uint32_t a_ = c->r[0], b_ = 0x18u;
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
    s3_instruction(c, 0x007476bcu, 1u, 0x50ull, 0x0ull);
    {   /* 007476bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007476bdu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007476bd LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007476c0u, 5u, 0xffd24947e8ull, 0x0ull);
    {   /* 007476c0 CALL 0x46c00c */
        c->r[4] -= 4; wr32(c->r[4], 0x7476c5u);
        recomp_call(c, 0x46c00cu);
    }
    s3_verify_return(c, 0x007476c5u);
    s3_instruction(c, 0x007476c5u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007476c5 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007476c8u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007476c8 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007476ccu, 5u, 0xffdae0fee8ull, 0x0ull);
    {   /* 007476cc CALL 0x4f57cf */
        c->r[4] -= 4; wr32(c->r[4], 0x7476d1u);
        recomp_call(c, 0x4f57cfu);
    }
    s3_verify_return(c, 0x007476d1u);
    s3_instruction(c, 0x007476d1u, 2u, 0x9ebull, 0x0ull);
    goto L_007476dc;  /* 007476d1 JMP 0x7476dc */
L_007476d3: ;
    s3_instruction(c, 0x007476d3u, 1u, 0x56ull, 0x0ull);
    {   /* 007476d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007476d4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007476d4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007476d7u, 5u, 0xffcbee6de8ull, 0x0ull);
    {   /* 007476d7 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7476dcu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007476dcu);
L_007476dc: ;
    s3_instruction(c, 0x007476dcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007476dc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007476dfu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007476df MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007476e3u, 5u, 0xffce1302e8ull, 0x0ull);
    {   /* 007476e3 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x7476e8u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x007476e8u);
    s3_instruction(c, 0x007476e8u, 2u, 0x23ebull, 0x0ull);
    TAIL_FN(0074770d); return;  /* 007476e8 JMP 0x74770d */
}
static void body_0074775c(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x7479d3u: goto L_007479d3;
    case 0x747a11u: goto L_00747a11;
    default: break;
    }
    s3_instruction(c, 0x0074775cu, 5u, 0xab2932b8ull, 0x0ull);
    c->r[0] = 0xab2932u;  /* 0074775c MOV EAX,0xab2932 */
    s3_instruction(c, 0x00747761u, 5u, 0x319432e8ull, 0x0ull);
    {   /* 00747761 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x747766u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00747766u);
    s3_instruction(c, 0x00747766u, 3u, 0x40ec83ull, 0x0ull);
    {   /* 00747766 SUB ESP,0x40 */
        uint32_t a_ = c->r[4], b_ = 0x40u;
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
    s3_instruction(c, 0x00747769u, 1u, 0x53ull, 0x0ull);
    {   /* 00747769 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074776au, 1u, 0x56ull, 0x0ull);
    {   /* 0074776a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074776bu, 1u, 0x57ull, 0x0ull);
    {   /* 0074776b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074776cu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0074776c LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0074776fu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 0074776f MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x00747772u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00747772 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00747775u, 1u, 0x50ull, 0x0ull);
    {   /* 00747775 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747776u, 5u, 0xffd27b91e8ull, 0x0ull);
    {   /* 00747776 CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x74777bu);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x0074777bu);
    s3_instruction(c, 0x0074777bu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0074777b MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0074777eu, 2u, 0xff33ull, 0x0ull);
    {   /* 0074777e XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00747780u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00747780 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00747783u, 5u, 0xffcbee6be8ull, 0x0ull);
    {   /* 00747783 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x747788u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00747788u);
    s3_instruction(c, 0x00747788u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00747788 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0074778bu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0074778b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074778du, 2u, 0xd88aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 0074778d MOV BL,AL */
    s3_instruction(c, 0x0074778fu, 5u, 0xffcbee5fe8ull, 0x0ull);
    {   /* 0074778f CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x747794u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00747794u);
    s3_instruction(c, 0x00747794u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00747794 MOVZX EAX,AL */
    s3_instruction(c, 0x00747797u, 2u, 0x3c6aull, 0x0ull);
    {   /* 00747797 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747799u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00747799 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0074779cu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0074779c MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0074779fu, 5u, 0xfffa522ae8ull, 0x0ull);
    {   /* 0074779f CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x7477a4u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x007477a4u);
    s3_instruction(c, 0x007477a4u, 2u, 0xa6aull, 0x0ull);
    {   /* 007477a4 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007477a6u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 007477a6 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x007477a9u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007477a9 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007477adu, 5u, 0xffcbed97e8ull, 0x0ull);
    {   /* 007477ad CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7477b2u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007477b2u);
    s3_instruction(c, 0x007477b2u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 007477b2 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x007477b8u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007477b8 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007477bbu, 1u, 0x50ull, 0x0ull);
    {   /* 007477bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007477bcu, 5u, 0xffcde54ae8ull, 0x0ull);
    {   /* 007477bc CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x7477c1u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x007477c1u);
    s3_instruction(c, 0x007477c1u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 007477c1 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007477c4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007477c4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007477c7u, 5u, 0xffce11ebe8ull, 0x0ull);
    {   /* 007477c7 CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7477ccu);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x007477ccu);
    s3_instruction(c, 0x007477ccu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 007477cc MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x007477cfu, 2u, 0xdf3bull, 0x0ull);
    {   /* 007477cf CMP EBX,EDI */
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
    s3_instruction(c, 0x007477d1u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007477d1 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007477d5u, 2u, 0x7c7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00747853; }  /* 007477d5 JLE 0x747853 */
    s3_instruction(c, 0x007477d7u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 007477d7 MOV dword ptr [EBP + -0x18],EBX */
L_007477da: ;
    s3_instruction(c, 0x007477dau, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 007477da MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007477ddu, 2u, 0x86aull, 0x0ull);
    {   /* 007477dd PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007477dfu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007477df LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007477e2u, 1u, 0x50ull, 0x0ull);
    {   /* 007477e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007477e3u, 5u, 0xffceaa6fe8ull, 0x0ull);
    {   /* 007477e3 CALL 0x432257 */
        c->r[4] -= 4; wr32(c->r[4], 0x7477e8u);
        recomp_call(c, 0x432257u);
    }
    s3_verify_return(c, 0x007477e8u);
    s3_instruction(c, 0x007477e8u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 007477e8 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007477ebu, 5u, 0xffcbee03e8ull, 0x0ull);
    {   /* 007477eb CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7477f0u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x007477f0u);
    s3_instruction(c, 0x007477f0u, 3u, 0xd075ffull, 0x0ull);
    {   /* 007477f0 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007477f3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007477f3 MOV ECX,ESI */
    s3_instruction(c, 0x007477f5u, 3u, 0xcc75ffull, 0x0ull);
    {   /* 007477f5 PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007477f8u, 2u, 0x56aull, 0x0ull);
    {   /* 007477f8 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007477fau, 5u, 0xffd25b02e8ull, 0x0ull);
    {   /* 007477fa CALL 0x46d301 */
        c->r[4] -= 4; wr32(c->r[4], 0x7477ffu);
        recomp_call(c, 0x46d301u);
    }
    s3_verify_return(c, 0x007477ffu);
    s3_instruction(c, 0x007477ffu, 2u, 0xc73bull, 0x0ull);
    {   /* 007477ff CMP EAX,EDI */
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
    s3_instruction(c, 0x00747801u, 2u, 0x4b7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0074784e; }  /* 00747801 JLE 0x74784e */
    s3_instruction(c, 0x00747803u, 1u, 0x50ull, 0x0ull);
    {   /* 00747803 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747804u, 2u, 0x56aull, 0x0ull);
    {   /* 00747804 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747806u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00747806 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00747809u, 1u, 0x50ull, 0x0ull);
    {   /* 00747809 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074780au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0074780a MOV ECX,ESI */
    s3_instruction(c, 0x0074780cu, 5u, 0xffce0ae6e8ull, 0x0ull);
    {   /* 0074780c CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x747811u);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x00747811u);
    s3_instruction(c, 0x00747811u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00747811 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00747814u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00747814 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00747817u, 5u, 0xffce10a5e8ull, 0x0ull);
    {   /* 00747817 CALL 0x4288c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x74781cu);
        recomp_call(c, 0x4288c1u);
    }
    s3_verify_return(c, 0x0074781cu);
    s3_instruction(c, 0x0074781cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0074781c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0074781fu, 3u, 0xd87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[7]));  /* 0074781f MOV dword ptr [EBP + -0x28],EDI */
    s3_instruction(c, 0x00747822u, 5u, 0x364e8ull, 0x0ull);
    {   /* 00747822 CALL 0x747b8b */
        c->r[4] -= 4; wr32(c->r[4], 0x747827u);
        CALL_FN(00747b8b);
    }
    s3_verify_return(c, 0x00747827u);
    s3_instruction(c, 0x00747827u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00747827 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0074782au, 1u, 0x50ull, 0x0ull);
    {   /* 0074782a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074782bu, 2u, 0xff6aull, 0x0ull);
    {   /* 0074782b PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074782du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0074782d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00747830u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00747830 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00747834u, 5u, 0xffdae19fe8ull, 0x0ull);
    {   /* 00747834 CALL 0x4f59d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x747839u);
        CALL_FN(004f59d8);
    }
    s3_verify_return(c, 0x00747839u);
    s3_instruction(c, 0x00747839u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00747839 MOV ECX,EAX */
    s3_instruction(c, 0x0074783bu, 5u, 0xffdadf20e8ull, 0x0ull);
    {   /* 0074783b CALL 0x4f5760 */
        c->r[4] -= 4; wr32(c->r[4], 0x747840u);
        recomp_call(c, 0x4f5760u);
    }
    s3_verify_return(c, 0x00747840u);
    s3_instruction(c, 0x00747840u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00747840 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00747843u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00747843 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00747847u, 5u, 0xffdadf83e8ull, 0x0ull);
    {   /* 00747847 CALL 0x4f57cf */
        c->r[4] -= 4; wr32(c->r[4], 0x74784cu);
        recomp_call(c, 0x4f57cfu);
    }
    s3_verify_return(c, 0x0074784cu);
    s3_instruction(c, 0x0074784cu, 2u, 0xff33ull, 0x0ull);
    {   /* 0074784c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074784e: ;
    s3_instruction(c, 0x0074784eu, 3u, 0xe84dffull, 0x0ull);
    {   /* 0074784e DEC dword ptr [EBP + -0x18] */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00747851u, 2u, 0x8775ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_007477da; }  /* 00747851 JNE 0x7477da */
L_00747853: ;
    s3_instruction(c, 0x00747853u, 2u, 0xc033ull, 0x0ull);
    {   /* 00747853 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00747855u, 3u, 0xe07d39ull, 0x0ull);
    {   /* 00747855 CMP dword ptr [EBP + -0x20],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x00747858u, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00747858 SETE AL */
    s3_instruction(c, 0x0074785bu, 2u, 0xd83bull, 0x0ull);
    {   /* 0074785b CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074785du, 6u, 0x1668e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007479c9; }  /* 0074785d JLE 0x7479c9 */
    s3_instruction(c, 0x00747863u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00747863 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00747866u, 2u, 0xc73bull, 0x0ull);
    {   /* 00747866 CMP EAX,EDI */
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
    s3_instruction(c, 0x00747868u, 6u, 0x142840full, 0x0ull);
    if (c->eflags_zf) { goto L_007479b0; }  /* 00747868 JE 0x7479b0 */
    s3_instruction(c, 0x0074786eu, 3u, 0x3880ull, 0x0ull);
    {   /* 0074786e CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00747871u, 6u, 0x139840full, 0x0ull);
    if (c->eflags_zf) { goto L_007479b0; }  /* 00747871 JE 0x7479b0 */
    s3_instruction(c, 0x00747877u, 5u, 0x6e868ull, 0x0ull);
    {   /* 00747877 PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074787cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0074787c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00747881u, 5u, 0xffcbb7dfe8ull, 0x0ull);
    {   /* 00747881 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x747886u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00747886u);
    TAIL_FN2(00747886); return;
L_007479b0: ;
    s3_instruction(c, 0x007479b0u, 2u, 0x16aull, 0x0ull);
    {   /* 007479b0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007479b2u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 007479b2 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x007479b5u, 5u, 0xffcbeb8fe8ull, 0x0ull);
    {   /* 007479b5 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7479bau);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007479bau);
    s3_instruction(c, 0x007479bau, 2u, 0x86aull, 0x0ull);
    {   /* 007479ba PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007479bcu, 3u, 0xf075ffull, 0x0ull);
    {   /* 007479bc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007479bfu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 007479bf LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x007479c2u, 5u, 0xffd24645e8ull, 0x0ull);
    {   /* 007479c2 CALL 0x46c00c */
        c->r[4] -= 4; wr32(c->r[4], 0x7479c7u);
        recomp_call(c, 0x46c00cu);
    }
    s3_verify_return(c, 0x007479c7u);
    s3_instruction(c, 0x007479c7u, 2u, 0xaebull, 0x0ull);
    goto L_007479d3;  /* 007479c7 JMP 0x7479d3 */
L_007479c9: ;
    s3_instruction(c, 0x007479c9u, 2u, 0x26aull, 0x0ull);
    {   /* 007479c9 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007479cbu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 007479cb LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x007479ceu, 5u, 0xffcbeb76e8ull, 0x0ull);
    {   /* 007479ce CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7479d3u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007479d3u);
L_007479d3: ;
    s3_instruction(c, 0x007479d3u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 007479d3 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x007479d9u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 007479d9 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x007479dcu, 1u, 0x50ull, 0x0ull);
    {   /* 007479dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007479ddu, 5u, 0xffd4e999e8ull, 0x0ull);
    {   /* 007479dd CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x7479e2u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x007479e2u);
    s3_instruction(c, 0x007479e2u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 007479e2 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007479e5u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 007479e5 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x007479e8u, 5u, 0xffce0ffde8ull, 0x0ull);
    {   /* 007479e8 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x7479edu);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x007479edu);
    s3_instruction(c, 0x007479edu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007479ed LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007479f0u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007479f0 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007479f4u, 5u, 0xffdadfa3e8ull, 0x0ull);
    {   /* 007479f4 CALL 0x4f599c */
        c->r[4] -= 4; wr32(c->r[4], 0x7479f9u);
        CALL_FN(004f599c);
    }
    s3_verify_return(c, 0x007479f9u);
    s3_instruction(c, 0x007479f9u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007479f9 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007479fdu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007479fd LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00747a00u, 5u, 0xffce12ece8ull, 0x0ull);
    {   /* 00747a00 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x747a05u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00747a05u);
    s3_instruction(c, 0x00747a05u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00747a05 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00747a09u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00747a09 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00747a0cu, 5u, 0xffcbe8cee8ull, 0x0ull);
    {   /* 00747a0c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x747a11u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00747a11u);
L_00747a11: ;
    s3_instruction(c, 0x00747a11u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00747a11 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00747a14u, 1u, 0x5full, 0x0ull);
    {   /* 00747a14 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00747a15u, 1u, 0x5eull, 0x0ull);
    {   /* 00747a15 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00747a16u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00747a16 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00747a1du, 1u, 0x5bull, 0x0ull);
    {   /* 00747a1d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00747a1eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00747a1e LEAVE */
    s3_instruction(c, 0x00747a1fu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00747a1f RET 0xc */
}
void fn_0074775c(X86 *RECOMP_CTX c) { body_0074775c(c, 0u); }
void fn_007479d3(X86 *RECOMP_CTX c) { body_0074775c(c, 0x7479d3u); }
void fn_00747a11(X86 *RECOMP_CTX c) { body_0074775c(c, 0x747a11u); }
void fn_00747886(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00747886u, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 00747886 MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x00747889u, 2u, 0xc73bull, 0x0ull);
    {   /* 00747889 CMP EAX,EDI */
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
    s3_instruction(c, 0x0074788bu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0074788b MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0074788fu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074789a; }  /* 0074788f JE 0x74789a */
    s3_instruction(c, 0x00747891u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00747891 MOV ECX,EAX */
    s3_instruction(c, 0x00747893u, 5u, 0x25b915e8ull, 0x0ull);
    {   /* 00747893 CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0x747898u);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x00747898u);
    s3_instruction(c, 0x00747898u, 2u, 0x2ebull, 0x0ull);
    goto L_0074789c;  /* 00747898 JMP 0x74789c */
L_0074789a: ;
    s3_instruction(c, 0x0074789au, 2u, 0xc033ull, 0x0ull);
    {   /* 0074789a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074789c: ;
    s3_instruction(c, 0x0074789cu, 1u, 0x50ull, 0x0ull);
    {   /* 0074789c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074789du, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0074789d MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007478a0u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 007478a0 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x007478a3u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007478a3 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007478a7u, 5u, 0xffe3a758e8ull, 0x0ull);
    {   /* 007478a7 CALL 0x582004 */
        c->r[4] -= 4; wr32(c->r[4], 0x7478acu);
        CALL_FN(00582004);
    }
    s3_verify_return(c, 0x007478acu);
    s3_instruction(c, 0x007478acu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007478ac MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007478afu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007478af LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007478b2u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 007478b2 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x007478b5u, 5u, 0xffce1113e8ull, 0x0ull);
    {   /* 007478b5 CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0x7478bau);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x007478bau);
    s3_instruction(c, 0x007478bau, 1u, 0x57ull, 0x0ull);
    {   /* 007478ba PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007478bbu, 1u, 0x57ull, 0x0ull);
    {   /* 007478bb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007478bcu, 1u, 0x51ull, 0x0ull);
    {   /* 007478bc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007478bdu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007478bd LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007478c0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007478c0 MOV ECX,ESP */
    s3_instruction(c, 0x007478c2u, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 007478c2 MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x007478c5u, 1u, 0x50ull, 0x0ull);
    {   /* 007478c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007478c6u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007478c6 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007478cau, 5u, 0xffce0942e8ull, 0x0ull);
    {   /* 007478ca CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x7478cfu);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x007478cfu);
    s3_instruction(c, 0x007478cfu, 3u, 0xc75ffull, 0x0ull);
    {   /* 007478cf PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007478d2u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007478d2 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007478d5u, 2u, 0x66aull, 0x0ull);
    {   /* 007478d5 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007478d7u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007478d7 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007478dbu, 5u, 0xffce0da8e8ull, 0x0ull);
    {   /* 007478db CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x7478e0u);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x007478e0u);
    s3_instruction(c, 0x007478e0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007478e0 MOV ECX,EAX */
    s3_instruction(c, 0x007478e2u, 5u, 0x264c6be8ull, 0x0ull);
    {   /* 007478e2 CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0x7478e7u);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x007478e7u);
    s3_instruction(c, 0x007478e7u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 007478e7 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007478eau, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007478ea LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007478edu, 1u, 0x50ull, 0x0ull);
    {   /* 007478ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007478eeu, 5u, 0x265234e8ull, 0x0ull);
    {   /* 007478ee CALL 0x9acb27 */
        c->r[4] -= 4; wr32(c->r[4], 0x7478f3u);
        CALL_FN(009acb27);
    }
    s3_verify_return(c, 0x007478f3u);
    s3_instruction(c, 0x007478f3u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 007478f3 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007478f6u, 5u, 0x25c53de8ull, 0x0ull);
    {   /* 007478f6 CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x7478fbu);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x007478fbu);
    s3_instruction(c, 0x007478fbu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 007478fb MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007478feu, 5u, 0xffda629ee8ull, 0x0ull);
    {   /* 007478fe CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x747903u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x00747903u);
    s3_instruction(c, 0x00747903u, 3u, 0x3f883ull, 0x0ull);
    {   /* 00747903 CMP EAX,0x3 */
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
    s3_instruction(c, 0x00747906u, 2u, 0x4275ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(0074794a); return; }  /* 00747906 JNE 0x74794a */
    s3_instruction(c, 0x00747908u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00747908 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0074790bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0074790b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0074790fu, 5u, 0xffce10d6e8ull, 0x0ull);
    {   /* 0074790f CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x747914u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x00747914u);
    s3_instruction(c, 0x00747914u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00747914 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00747917u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00747917 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0074791bu, 5u, 0xffdae07ce8ull, 0x0ull);
    {   /* 0074791b CALL 0x4f599c */
        c->r[4] -= 4; wr32(c->r[4], 0x747920u);
        CALL_FN(004f599c);
    }
    s3_verify_return(c, 0x00747920u);
    s3_instruction(c, 0x00747920u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00747920 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00747924u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00747924 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00747927u, 5u, 0xffce13c5e8ull, 0x0ull);
    {   /* 00747927 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x74792cu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0074792cu);
    s3_instruction(c, 0x0074792cu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0074792c MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0074792fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074792f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00747933u, 2u, 0xc73bull, 0x0ull);
    {   /* 00747933 CMP EAX,EDI */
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
    s3_instruction(c, 0x00747935u, 6u, 0xd6840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00747a11); return; }  /* 00747935 JE 0x747a11 */
    s3_instruction(c, 0x0074793bu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0074793b ADD EAX,-0xc */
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
    s3_instruction(c, 0x0074793eu, 1u, 0x50ull, 0x0ull);
    {   /* 0074793e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074793fu, 5u, 0xffce13cfe8ull, 0x0ull);
    {   /* 0074793f CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x747944u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00747944u);
    s3_instruction(c, 0x00747944u, 1u, 0x59ull, 0x0ull);
    {   /* 00747944 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    TAIL_FN(00747945); return;
}
void fn_00747945(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00747945u, 5u, 0xc7e9ull, 0x0ull);
    TAIL_FN(00747a11); return;  /* 00747945 JMP 0x747a11 */
}
void fn_0074794a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074794au, 3u, 0x1f883ull, 0x0ull);
    {   /* 0074794a CMP EAX,0x1 */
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
    s3_instruction(c, 0x0074794du, 2u, 0x4a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00747999; }  /* 0074794d JNE 0x747999 */
    s3_instruction(c, 0x0074794fu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0074794f MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00747952u, 6u, 0x140808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x140u));  /* 00747952 MOV EAX,dword ptr [EAX + 0x140] */
    s3_instruction(c, 0x00747958u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00747958 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0074795bu, 3u, 0xc1048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 8u);  /* 0074795b LEA EAX,dword ptr [ECX + EAX*0x8] */
    s3_instruction(c, 0x0074795eu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0074795e MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00747961u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00747961 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00747964u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00747964 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00747967u, 5u, 0x21fe8ull, 0x0ull);
    {   /* 00747967 CALL 0x747b8b */
        c->r[4] -= 4; wr32(c->r[4], 0x74796cu);
        CALL_FN(00747b8b);
    }
    s3_verify_return(c, 0x0074796cu);
    s3_instruction(c, 0x0074796cu, 2u, 0x16aull, 0x0ull);
    {   /* 0074796c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074796eu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0074796e LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00747971u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00747971 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00747975u, 5u, 0xffcbebcfe8ull, 0x0ull);
    {   /* 00747975 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x74797au);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0074797au);
    s3_instruction(c, 0x0074797au, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0074797a MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0074797du, 2u, 0x86aull, 0x0ull);
    {   /* 0074797d PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074797fu, 3u, 0x18c083ull, 0x0ull);
    {   /* 0074797f ADD EAX,0x18 */
        uint32_t a_ = c->r[0], b_ = 0x18u;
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
    s3_instruction(c, 0x00747982u, 1u, 0x50ull, 0x0ull);
    {   /* 00747982 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747983u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00747983 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00747986u, 5u, 0xffd24681e8ull, 0x0ull);
    {   /* 00747986 CALL 0x46c00c */
        c->r[4] -= 4; wr32(c->r[4], 0x74798bu);
        recomp_call(c, 0x46c00cu);
    }
    s3_verify_return(c, 0x0074798bu);
    s3_instruction(c, 0x0074798bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0074798b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0074798eu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0074798e MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00747992u, 5u, 0xffdade38e8ull, 0x0ull);
    {   /* 00747992 CALL 0x4f57cf */
        c->r[4] -= 4; wr32(c->r[4], 0x747997u);
        recomp_call(c, 0x4f57cfu);
    }
    s3_verify_return(c, 0x00747997u);
    s3_instruction(c, 0x00747997u, 2u, 0x9ebull, 0x0ull);
    goto L_007479a2;  /* 00747997 JMP 0x7479a2 */
L_00747999: ;
    s3_instruction(c, 0x00747999u, 1u, 0x57ull, 0x0ull);
    {   /* 00747999 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074799au, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0074799a LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0074799du, 5u, 0xffcbeba7e8ull, 0x0ull);
    {   /* 0074799d CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7479a2u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007479a2u);
L_007479a2: ;
    s3_instruction(c, 0x007479a2u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007479a2 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007479a5u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007479a5 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007479a9u, 5u, 0xffce103ce8ull, 0x0ull);
    {   /* 007479a9 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x7479aeu);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x007479aeu);
    s3_instruction(c, 0x007479aeu, 2u, 0x23ebull, 0x0ull);
    TAIL_FN(007479d3); return;  /* 007479ae JMP 0x7479d3 */
}
void fn_00747a22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00747a22u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 00747a22 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747a26u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00747a26 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00747a2cu, 5u, 0x2df0d8e8ull, 0x0ull);
    {   /* 00747a2c CALL 0xa26b09 */
        c->r[4] -= 4; wr32(c->r[4], 0x747a31u);
        CALL_FN(00a26b09);
    }
    s3_verify_return(c, 0x00747a31u);
    s3_instruction(c, 0x00747a31u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00747a31 RET 0xc */
}
void fn_00747a34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00747a34u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 00747a34 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747a38u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00747a38 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00747a3eu, 5u, 0x2df223e8ull, 0x0ull);
    {   /* 00747a3e CALL 0xa26c66 */
        c->r[4] -= 4; wr32(c->r[4], 0x747a43u);
        CALL_FN(00a26c66);
    }
    s3_verify_return(c, 0x00747a43u);
    s3_instruction(c, 0x00747a43u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00747a43 RET 0xc */
}
void fn_00747a46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00747a46u, 5u, 0xab2956b8ull, 0x0ull);
    c->r[0] = 0xab2956u;  /* 00747a46 MOV EAX,0xab2956 */
    s3_instruction(c, 0x00747a4bu, 5u, 0x319148e8ull, 0x0ull);
    {   /* 00747a4b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x747a50u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00747a50u);
    s3_instruction(c, 0x00747a50u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 00747a50 SUB ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    s3_instruction(c, 0x00747a53u, 1u, 0x56ull, 0x0ull);
    {   /* 00747a53 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747a54u, 1u, 0x57ull, 0x0ull);
    {   /* 00747a54 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747a55u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00747a55 MOV ESI,ECX */
    s3_instruction(c, 0x00747a57u, 5u, 0xcc68ull, 0x0ull);
    {   /* 00747a57 PUSH 0xcc */
        uint32_t v_ = 0xccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747a5cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00747a5c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00747a61u, 5u, 0xffcbb5ffe8ull, 0x0ull);
    {   /* 00747a61 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x747a66u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00747a66u);
    TAIL_FN(00747a66); return;
}
void fn_00747a66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00747a66u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00747a66 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00747a69u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00747a69 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00747a6du, 2u, 0xc085ull, 0x0ull);
    {   /* 00747a6d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00747a6fu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00747a7d; }  /* 00747a6f JE 0x747a7d */
    s3_instruction(c, 0x00747a71u, 3u, 0x875ffull, 0x0ull);
    {   /* 00747a71 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747a74u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00747a74 MOV ECX,EAX */
    s3_instruction(c, 0x00747a76u, 5u, 0x23975e8ull, 0x0ull);
    {   /* 00747a76 CALL 0x76b3f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x747a7bu);
        CALL_FN(0076b3f0);
    }
    s3_verify_return(c, 0x00747a7bu);
    s3_instruction(c, 0x00747a7bu, 2u, 0x2ebull, 0x0ull);
    goto L_00747a7f;  /* 00747a7b JMP 0x747a7f */
L_00747a7d: ;
    s3_instruction(c, 0x00747a7du, 2u, 0xc033ull, 0x0ull);
    {   /* 00747a7d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00747a7f: ;
    s3_instruction(c, 0x00747a7fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00747a7f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00747a83u, 3u, 0x10c683ull, 0x0ull);
    {   /* 00747a83 ADD ESI,0x10 */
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
    s3_instruction(c, 0x00747a86u, 1u, 0x50ull, 0x0ull);
    {   /* 00747a86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747a87u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00747a87 MOV ECX,ESI */
    s3_instruction(c, 0x00747a89u, 5u, 0xb8e8ull, 0x0ull);
    {   /* 00747a89 CALL 0x747b46 */
        c->r[4] -= 4; wr32(c->r[4], 0x747a8eu);
        CALL_FN(00747b46);
    }
    s3_verify_return(c, 0x00747a8eu);
    s3_instruction(c, 0x00747a8eu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00747a8e MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00747a91u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00747a91 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00747a94u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00747a94 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00747a97u, 5u, 0x101e8ull, 0x0ull);
    {   /* 00747a97 CALL 0x747b9d */
        c->r[4] -= 4; wr32(c->r[4], 0x747a9cu);
        CALL_FN(00747b9d);
    }
    s3_verify_return(c, 0x00747a9cu);
    s3_instruction(c, 0x00747a9cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00747a9c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00747a9fu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00747a9f MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00747aa6u, 5u, 0xffda60f6e8ull, 0x0ull);
    {   /* 00747aa6 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x747aabu);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x00747aabu);
    s3_instruction(c, 0x00747aabu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00747aab MOV EDI,EAX */
    s3_instruction(c, 0x00747aadu, 3u, 0x3ff83ull, 0x0ull);
    {   /* 00747aad CMP EDI,0x3 */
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
    s3_instruction(c, 0x00747ab0u, 2u, 0x6b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00747b1d; }  /* 00747ab0 JE 0x747b1d */
    s3_instruction(c, 0x00747ab2u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00747ab2 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00747ab5u, 6u, 0x88808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x88u));  /* 00747ab5 MOV EAX,dword ptr [EAX + 0x88] */
    s3_instruction(c, 0x00747abbu, 2u, 0x3c6aull, 0x0ull);
    {   /* 00747abb PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747abdu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00747abd LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00747ac0u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00747ac0 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00747ac3u, 5u, 0xfffa4f06e8ull, 0x0ull);
    {   /* 00747ac3 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x747ac8u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00747ac8u);
    s3_instruction(c, 0x00747ac8u, 2u, 0xe6aull, 0x0ull);
    {   /* 00747ac8 PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747acau, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00747aca LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00747acdu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00747acd MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00747ad1u, 5u, 0xffcbea73e8ull, 0x0ull);
    {   /* 00747ad1 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x747ad6u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00747ad6u);
    s3_instruction(c, 0x00747ad6u, 3u, 0x1ff83ull, 0x0ull);
    {   /* 00747ad6 CMP EDI,0x1 */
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
    s3_instruction(c, 0x00747ad9u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00747af1; }  /* 00747ad9 JNE 0x747af1 */
    s3_instruction(c, 0x00747adbu, 1u, 0x57ull, 0x0ull);
    {   /* 00747adb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747adcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00747adc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00747adfu, 5u, 0xffcbea65e8ull, 0x0ull);
    {   /* 00747adf CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x747ae4u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00747ae4u);
    s3_instruction(c, 0x00747ae4u, 3u, 0x875ffull, 0x0ull);
    {   /* 00747ae4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747ae7u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00747ae7 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00747aeau, 5u, 0xffcbeab7e8ull, 0x0ull);
    {   /* 00747aea CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x747aefu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00747aefu);
    s3_instruction(c, 0x00747aefu, 2u, 0xaebull, 0x0ull);
    goto L_00747afb;  /* 00747aef JMP 0x747afb */
L_00747af1: ;
    s3_instruction(c, 0x00747af1u, 2u, 0x6aull, 0x0ull);
    {   /* 00747af1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747af3u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00747af3 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00747af6u, 5u, 0xffcbea4ee8ull, 0x0ull);
    {   /* 00747af6 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x747afbu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00747afbu);
L_00747afb: ;
    s3_instruction(c, 0x00747afbu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00747afb MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00747b01u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00747b01 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00747b04u, 1u, 0x50ull, 0x0ull);
    {   /* 00747b04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747b05u, 5u, 0xffd4e871e8ull, 0x0ull);
    {   /* 00747b05 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x747b0au);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00747b0au);
    s3_instruction(c, 0x00747b0au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00747b0a MOV ECX,ESI */
    s3_instruction(c, 0x00747b0cu, 5u, 0xa9e8ull, 0x0ull);
    {   /* 00747b0c CALL 0x747bba */
        c->r[4] -= 4; wr32(c->r[4], 0x747b11u);
        recomp_call(c, 0x747bbau);
    }
    s3_verify_return(c, 0x00747b11u);
    s3_instruction(c, 0x00747b11u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00747b11 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00747b14u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00747b14 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00747b18u, 5u, 0xffce11d4e8ull, 0x0ull);
    {   /* 00747b18 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x747b1du);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00747b1du);
L_00747b1d: ;
    s3_instruction(c, 0x00747b1du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00747b1d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00747b21u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00747b21 LEA ECX,dword ptr [EBP + -0x18] */
    TAIL_FN(00747b24); return;
}
void fn_00747b24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00747b24u, 5u, 0x91e8ull, 0x0ull);
    {   /* 00747b24 CALL 0x747bba */
        c->r[4] -= 4; wr32(c->r[4], 0x747b29u);
        recomp_call(c, 0x747bbau);
    }
    s3_verify_return(c, 0x00747b29u);
    s3_instruction(c, 0x00747b29u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00747b29 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00747b2cu, 1u, 0x5full, 0x0ull);
    {   /* 00747b2c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00747b2du, 1u, 0x5eull, 0x0ull);
    {   /* 00747b2d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00747b2eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00747b2e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00747b35u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00747b35 LEAVE */
    s3_instruction(c, 0x00747b36u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00747b36 RET 0x4 */
}
void fn_00747b46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00747b46u, 1u, 0x55ull, 0x0ull);
    {   /* 00747b46 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747b47u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00747b47 MOV EBP,ESP */
    s3_instruction(c, 0x00747b49u, 1u, 0x51ull, 0x0ull);
    {   /* 00747b49 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747b4au, 1u, 0x51ull, 0x0ull);
    {   /* 00747b4a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747b4bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00747b4b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00747b4eu, 1u, 0x56ull, 0x0ull);
    {   /* 00747b4e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747b4fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00747b4f MOV ESI,ECX */
    s3_instruction(c, 0x00747b51u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00747b51 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00747b54u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00747b54 NEG EAX */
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
    s3_instruction(c, 0x00747b56u, 2u, 0xc01bull, 0x0ull);
    {   /* 00747b56 SBB EAX,EAX */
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
    s3_instruction(c, 0x00747b58u, 2u, 0xc123ull, 0x0ull);
    {   /* 00747b58 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00747b5au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00747b5a MOV ECX,EAX */
    s3_instruction(c, 0x00747b5cu, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00747b5c ADD EAX,-0x8 */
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
    s3_instruction(c, 0x00747b5fu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00747b5f NEG ECX */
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
    s3_instruction(c, 0x00747b61u, 2u, 0xc91bull, 0x0ull);
    {   /* 00747b61 SBB ECX,ECX */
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
    s3_instruction(c, 0x00747b63u, 2u, 0xc823ull, 0x0ull);
    {   /* 00747b63 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00747b65u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00747b65 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00747b68u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00747b68 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00747b6bu, 5u, 0x2de8ull, 0x0ull);
    {   /* 00747b6b CALL 0x747b9d */
        c->r[4] -= 4; wr32(c->r[4], 0x747b70u);
        CALL_FN(00747b9d);
    }
    s3_verify_return(c, 0x00747b70u);
    s3_instruction(c, 0x00747b70u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00747b70 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00747b73u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00747b73 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00747b76u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 00747b76 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x00747b79u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00747b79 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00747b7cu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00747b7c MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00747b7fu, 5u, 0x36e8ull, 0x0ull);
    {   /* 00747b7f CALL 0x747bba */
        c->r[4] -= 4; wr32(c->r[4], 0x747b84u);
        recomp_call(c, 0x747bbau);
    }
    s3_verify_return(c, 0x00747b84u);
    s3_instruction(c, 0x00747b84u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00747b84 MOV EAX,ESI */
    s3_instruction(c, 0x00747b86u, 1u, 0x5eull, 0x0ull);
    {   /* 00747b86 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00747b87u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00747b87 LEAVE */
    s3_instruction(c, 0x00747b88u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00747b88 RET 0x4 */
}
void fn_00747b8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00747b8bu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00747b8b MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00747b8eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00747b8e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00747b90u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00747b9c; }  /* 00747b90 JE 0x747b9c */
    s3_instruction(c, 0x00747b92u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00747b92 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00747b95u, 1u, 0x50ull, 0x0ull);
    {   /* 00747b95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747b96u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00747b96 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x747b9cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00747b9cu);
L_00747b9c: ;
    s3_instruction(c, 0x00747b9cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00747b9c RET */
}
void fn_00747b9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00747b9du, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00747b9d MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00747ba0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00747ba0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00747ba2u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00747bb9; }  /* 00747ba2 JE 0x747bb9 */
    s3_instruction(c, 0x00747ba4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00747ba4 MOV ECX,EAX */
    s3_instruction(c, 0x00747ba6u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00747ba6 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x00747ba9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00747ba9 NEG ECX */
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
    s3_instruction(c, 0x00747babu, 2u, 0xc91bull, 0x0ull);
    {   /* 00747bab SBB ECX,ECX */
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
    s3_instruction(c, 0x00747badu, 2u, 0xc823ull, 0x0ull);
    {   /* 00747bad AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00747bafu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00747baf ADD ECX,0x4 */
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
    s3_instruction(c, 0x00747bb2u, 1u, 0x51ull, 0x0ull);
    {   /* 00747bb2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747bb3u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00747bb3 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x747bb9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00747bb9u);
L_00747bb9: ;
    s3_instruction(c, 0x00747bb9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00747bb9 RET */
}
void fn_0074d993(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074d993u, 5u, 0xab3040b8ull, 0x0ull);
    c->r[0] = 0xab3040u;  /* 0074d993 MOV EAX,0xab3040 */
    s3_instruction(c, 0x0074d998u, 5u, 0x3131fbe8ull, 0x0ull);
    {   /* 0074d998 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d99du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0074d99du);
    s3_instruction(c, 0x0074d99du, 3u, 0x48ec83ull, 0x0ull);
    {   /* 0074d99d SUB ESP,0x48 */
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
    s3_instruction(c, 0x0074d9a0u, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 0074d9a0 MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x0074d9a5u, 1u, 0x53ull, 0x0ull);
    {   /* 0074d9a5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d9a6u, 1u, 0x57ull, 0x0ull);
    {   /* 0074d9a6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d9a7u, 2u, 0xff33ull, 0x0ull);
    {   /* 0074d9a7 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d9a9u, 2u, 0xc73bull, 0x0ull);
    {   /* 0074d9a9 CMP EAX,EDI */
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
    s3_instruction(c, 0x0074d9abu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0074d9ab MOV EBX,ECX */
    s3_instruction(c, 0x0074d9adu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0074d9ad MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0074d9b0u, 6u, 0x3a1840full, 0x0ull);
    if (c->eflags_zf) { goto L_0074dd57; }  /* 0074d9b0 JE 0x74dd57 */
    s3_instruction(c, 0x0074d9b6u, 6u, 0x570808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x570u));  /* 0074d9b6 MOV EAX,dword ptr [EAX + 0x570] */
    s3_instruction(c, 0x0074d9bcu, 3u, 0xfee083ull, 0x0ull);
    {   /* 0074d9bc AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d9bfu, 3u, 0x12f883ull, 0x0ull);
    {   /* 0074d9bf CMP EAX,0x12 */
        uint32_t a_ = c->r[0], b_ = 0x12u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d9c2u, 6u, 0x38f840full, 0x0ull);
    if (c->eflags_zf) { goto L_0074dd57; }  /* 0074d9c2 JE 0x74dd57 */
    s3_instruction(c, 0x0074d9c8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0074d9c8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0074d9cbu, 3u, 0x2af883ull, 0x0ull);
    {   /* 0074d9cb CMP EAX,0x2a */
        uint32_t a_ = c->r[0], b_ = 0x2au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d9ceu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0074d9da; }  /* 0074d9ce JNE 0x74d9da */
    s3_instruction(c, 0x0074d9d0u, 7u, 0x360845c7ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(0x36u));  /* 0074d9d0 MOV dword ptr [EBP + 0x8],0x36 */
    s3_instruction(c, 0x0074d9d7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0074d9d7 MOV EAX,dword ptr [EBP + 0x8] */
L_0074d9da: ;
    s3_instruction(c, 0x0074d9dau, 3u, 0x484339ull, 0x0ull);
    {   /* 0074d9da CMP dword ptr [EBX + 0x48],EAX */
        uint32_t ad_ = (c->r[3] + 0x48u);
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
    s3_instruction(c, 0x0074d9ddu, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0074d9eb; }  /* 0074d9dd JNE 0x74d9eb */
    s3_instruction(c, 0x0074d9dfu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0074d9df MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0074d9e2u, 3u, 0x4c4b3bull, 0x0ull);
    {   /* 0074d9e2 CMP ECX,dword ptr [EBX + 0x4c] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[3] + 0x4cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d9e5u, 6u, 0x374840full, 0x0ull);
    if (c->eflags_zf) { goto L_0074dd5f; }  /* 0074d9e5 JE 0x74dd5f */
L_0074d9eb: ;
    s3_instruction(c, 0x0074d9ebu, 3u, 0x484389ull, 0x0ull);
    wr32((c->r[3] + 0x48u), (uint32_t)(c->r[0]));  /* 0074d9eb MOV dword ptr [EBX + 0x48],EAX */
    s3_instruction(c, 0x0074d9eeu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0074d9ee MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0074d9f1u, 1u, 0x56ull, 0x0ull);
    {   /* 0074d9f1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d9f2u, 3u, 0x4c4389ull, 0x0ull);
    wr32((c->r[3] + 0x4cu), (uint32_t)(c->r[0]));  /* 0074d9f2 MOV dword ptr [EBX + 0x4c],EAX */
    s3_instruction(c, 0x0074d9f5u, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 0074d9f5 MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x0074d9f8u, 3u, 0xb47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[7]));  /* 0074d9f8 MOV dword ptr [EBP + -0x4c],EDI */
    s3_instruction(c, 0x0074d9fbu, 3u, 0xb87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[7]));  /* 0074d9fb MOV dword ptr [EBP + -0x48],EDI */
    s3_instruction(c, 0x0074d9feu, 3u, 0xbc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[7]));  /* 0074d9fe MOV dword ptr [EBP + -0x44],EDI */
    s3_instruction(c, 0x0074da01u, 7u, 0xafdef0ac45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(0xafdef0u));  /* 0074da01 MOV dword ptr [EBP + -0x54],0xafdef0 */
    s3_instruction(c, 0x0074da08u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0074da08 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0074da0bu, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 0074da0b MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x0074da0eu, 3u, 0x2c738bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x2cu));  /* 0074da0e MOV ESI,dword ptr [EBX + 0x2c] */
    s3_instruction(c, 0x0074da11u, 2u, 0xf73bull, 0x0ull);
    {   /* 0074da11 CMP ESI,EDI */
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
    s3_instruction(c, 0x0074da13u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0074da13 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0074da17u, 6u, 0x214840full, 0x0ull);
    if (c->eflags_zf) { goto L_0074dc31; }  /* 0074da17 JE 0x74dc31 */
    s3_instruction(c, 0x0074da1du, 2u, 0x5ebull, 0x0ull);
    goto L_0074da24;  /* 0074da1d JMP 0x74da24 */
L_0074da1f: ;
    s3_instruction(c, 0x0074da1fu, 3u, 0xe0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe0u));  /* 0074da1f MOV ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0074da22u, 2u, 0xff33ull, 0x0ull);
    {   /* 0074da22 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074da24: ;
    s3_instruction(c, 0x0074da24u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0074da24 MOV EAX,ESI */
    s3_instruction(c, 0x0074da26u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0074da26 NEG EAX */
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
    s3_instruction(c, 0x0074da28u, 2u, 0xc01bull, 0x0ull);
    {   /* 0074da28 SBB EAX,EAX */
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
    s3_instruction(c, 0x0074da2au, 3u, 0xf04e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffff0u);  /* 0074da2a LEA ECX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x0074da2du, 2u, 0xc123ull, 0x0ull);
    {   /* 0074da2d AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074da2fu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0074da2f MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0074da32u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074da32 MOV ECX,EAX */
    s3_instruction(c, 0x0074da34u, 3u, 0x10c083ull, 0x0ull);
    {   /* 0074da34 ADD EAX,0x10 */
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
    s3_instruction(c, 0x0074da37u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0074da37 NEG ECX */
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
    s3_instruction(c, 0x0074da39u, 2u, 0xc91bull, 0x0ull);
    {   /* 0074da39 SBB ECX,ECX */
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
    s3_instruction(c, 0x0074da3bu, 2u, 0xc823ull, 0x0ull);
    {   /* 0074da3b AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074da3du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0074da3d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0074da3fu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0074da3f MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0074da42u, 1u, 0x57ull, 0x0ull);
    {   /* 0074da42 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074da43u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0074da43 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0074da46u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 0074da46 MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x0074da49u, 1u, 0x50ull, 0x0ull);
    {   /* 0074da49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074da4au, 3u, 0x44b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x4u);  /* 0074da4a LEA ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x0074da4du, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 0074da4d MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x0074da50u, 5u, 0x72fe8ull, 0x0ull);
    {   /* 0074da50 CALL 0x74e184 */
        c->r[4] -= 4; wr32(c->r[4], 0x74da55u);
        recomp_call(c, 0x74e184u);
    }
    s3_verify_return(c, 0x0074da55u);
    s3_instruction(c, 0x0074da55u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0074da55 MOV EDI,EAX */
    s3_instruction(c, 0x0074da57u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0074da57 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0074da5au, 3u, 0xcc783ull, 0x0ull);
    {   /* 0074da5a ADD EDI,0xc */
        uint32_t a_ = c->r[7], b_ = 0xcu;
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
    s3_instruction(c, 0x0074da5du, 2u, 0xc085ull, 0x0ull);
    {   /* 0074da5d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074da5fu, 2u, 0x77cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0074da68; }  /* 0074da5f JL 0x74da68 */
    s3_instruction(c, 0x0074da61u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 0074da61 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x0074da63u, 3u, 0xc1048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 8u);  /* 0074da63 LEA EAX,dword ptr [ECX + EAX*0x8] */
    s3_instruction(c, 0x0074da66u, 2u, 0xbebull, 0x0ull);
    goto L_0074da73;  /* 0074da66 JMP 0x74da73 */
L_0074da68: ;
    s3_instruction(c, 0x0074da68u, 4u, 0xcc6583ull, 0x0ull);
    {   /* 0074da68 AND dword ptr [EBP + -0x34],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074da6cu, 4u, 0x1f04d83ull, 0x0ull);
    {   /* 0074da6c OR dword ptr [EBP + -0x10],0x1 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x1u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074da70u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0074da70 LEA EAX,dword ptr [EBP + -0x38] */
L_0074da73: ;
    s3_instruction(c, 0x0074da73u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0074da73 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0074da76u, 2u, 0xc085ull, 0x0ull);
    {   /* 0074da76 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074da78u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 0074da78 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x0074da7bu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074da87; }  /* 0074da7b JE 0x74da87 */
    s3_instruction(c, 0x0074da7du, 3u, 0x4c083ull, 0x0ull);
    {   /* 0074da7d ADD EAX,0x4 */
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
    s3_instruction(c, 0x0074da80u, 1u, 0x50ull, 0x0ull);
    {   /* 0074da80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074da81u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0074da81 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x74da87u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074da87u);
L_0074da87: ;
    s3_instruction(c, 0x0074da87u, 4u, 0x1f045f6ull, 0x0ull);
    {   /* 0074da87 TEST byte ptr [EBP + -0x10],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074da8bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0074da8b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0074da8fu, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074daa9; }  /* 0074da8f JE 0x74daa9 */
    s3_instruction(c, 0x0074da91u, 4u, 0xfef06583ull, 0x0ull);
    {   /* 0074da91 AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074da95u, 4u, 0xcc7d83ull, 0x0ull);
    {   /* 0074da95 CMP dword ptr [EBP + -0x34],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    s3_instruction(c, 0x0074da99u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074daa9; }  /* 0074da99 JE 0x74daa9 */
    s3_instruction(c, 0x0074da9bu, 2u, 0x6aull, 0x0ull);
    {   /* 0074da9b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074da9du, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0074da9d LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0074daa0u, 5u, 0x621e8ull, 0x0ull);
    {   /* 0074daa0 CALL 0x74e0c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x74daa5u);
        recomp_call(c, 0x74e0c6u);
    }
    s3_verify_return(c, 0x0074daa5u);
    s3_instruction(c, 0x0074daa5u, 4u, 0xcc6583ull, 0x0ull);
    {   /* 0074daa5 AND dword ptr [EBP + -0x34],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074daa9: ;
    s3_instruction(c, 0x0074daa9u, 4u, 0xec6583ull, 0x0ull);
    {   /* 0074daa9 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074daadu, 4u, 0x47e83ull, 0x0ull);
    {   /* 0074daad CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x0074dab1u, 2u, 0x277cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0074dada; }  /* 0074dab1 JL 0x74dada */
    s3_instruction(c, 0x0074dab3u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0074dab3 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074dab6u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 0074dab6 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0074dab9u, 3u, 0x875ffull, 0x0ull);
    {   /* 0074dab9 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074dabcu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0074dabc MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0074dabeu, 3u, 0xc50ffull, 0x0ull);
    {   /* 0074dabe CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x74dac1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074dac1u);
    s3_instruction(c, 0x0074dac1u, 2u, 0xc085ull, 0x0ull);
    {   /* 0074dac1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074dac3u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074dada; }  /* 0074dac3 JE 0x74dada */
    s3_instruction(c, 0x0074dac5u, 2u, 0xff6aull, 0x0ull);
    {   /* 0074dac5 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074dac7u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0074dac7 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0074dacau, 7u, 0x1ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x1u));  /* 0074daca MOV dword ptr [EBP + -0x14],0x1 */
    s3_instruction(c, 0x0074dad1u, 5u, 0xffd27158e8ull, 0x0ull);
    {   /* 0074dad1 CALL 0x474c2e */
        c->r[4] -= 4; wr32(c->r[4], 0x74dad6u);
        recomp_call(c, 0x474c2eu);
    }
    s3_verify_return(c, 0x0074dad6u);
    s3_instruction(c, 0x0074dad6u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0074dad6 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0074dad8u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0074dad8 MOV dword ptr [EAX],ECX */
L_0074dada: ;
    s3_instruction(c, 0x0074dadau, 4u, 0xc7e83ull, 0x0ull);
    {   /* 0074dada CMP dword ptr [ESI + 0xc],0x0 */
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
    s3_instruction(c, 0x0074dadeu, 2u, 0x1076ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_0074daf0; }  /* 0074dade JBE 0x74daf0 */
    s3_instruction(c, 0x0074dae0u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0074dae0 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x74dae6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074dae6u);
    s3_instruction(c, 0x0074dae6u, 3u, 0x84e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0074dae6 MOV ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0074dae9u, 3u, 0xc4e03ull, 0x0ull);
    {   /* 0074dae9 ADD ECX,dword ptr [ESI + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0xcu));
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
    s3_instruction(c, 0x0074daecu, 2u, 0xc83bull, 0x0ull);
    {   /* 0074daec CMP ECX,EAX */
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
    s3_instruction(c, 0x0074daeeu, 2u, 0x3072ull, 0x0ull);
    if (c->eflags_cf) { goto L_0074db20; }  /* 0074daee JB 0x74db20 */
L_0074daf0: ;
    s3_instruction(c, 0x0074daf0u, 2u, 0xd233ull, 0x0ull);
    {   /* 0074daf0 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074daf2u, 3u, 0xec5539ull, 0x0ull);
    {   /* 0074daf2 CMP dword ptr [EBP + -0x14],EDX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0074daf5u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074db0a; }  /* 0074daf5 JE 0x74db0a */
    s3_instruction(c, 0x0074daf7u, 3u, 0xd45539ull, 0x0ull);
    {   /* 0074daf7 CMP dword ptr [EBP + -0x2c],EDX */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x0074dafau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0074dafa MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0074dafeu, 6u, 0x121840full, 0x0ull);
    if (c->eflags_zf) { goto L_0074dc25; }  /* 0074dafe JE 0x74dc25 */
    s3_instruction(c, 0x0074db04u, 1u, 0x52ull, 0x0ull);
    {   /* 0074db04 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074db05u, 5u, 0x10fe9ull, 0x0ull);
    goto L_0074dc19;  /* 0074db05 JMP 0x74dc19 */
L_0074db0a: ;
    s3_instruction(c, 0x0074db0au, 3u, 0x446ffull, 0x0ull);
    {   /* 0074db0a INC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0074db0du, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0074db0d MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0074db0fu, 2u, 0xc23bull, 0x0ull);
    {   /* 0074db0f CMP EAX,EDX */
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
    s3_instruction(c, 0x0074db11u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 0074db11 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0074db14u, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 0074db14 MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x0074db17u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074db20; }  /* 0074db17 JE 0x74db20 */
    s3_instruction(c, 0x0074db19u, 3u, 0xfc508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0xfffffffcu));  /* 0074db19 MOV EDX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0074db1cu, 2u, 0xd13bull, 0x0ull);
    {   /* 0074db1c CMP EDX,ECX */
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
    s3_instruction(c, 0x0074db1eu, 2u, 0x1877ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0074db38; }  /* 0074db1e JA 0x74db38 */
L_0074db20: ;
    s3_instruction(c, 0x0074db20u, 3u, 0xe475ffull, 0x0ull);
    {   /* 0074db20 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074db23u, 3u, 0x204b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x20u);  /* 0074db23 LEA ECX,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x0074db26u, 5u, 0x836e8ull, 0x0ull);
    {   /* 0074db26 CALL 0x74e361 */
        c->r[4] -= 4; wr32(c->r[4], 0x74db2bu);
        CALL_FN(0074e361);
    }
    s3_verify_return(c, 0x0074db2bu);
    s3_instruction(c, 0x0074db2bu, 4u, 0xd47d83ull, 0x0ull);
    {   /* 0074db2b CMP dword ptr [EBP + -0x2c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x0074db2fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0074db2f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0074db33u, 5u, 0xdde9ull, 0x0ull);
    goto L_0074dc15;  /* 0074db33 JMP 0x74dc15 */
L_0074db38: ;
    s3_instruction(c, 0x0074db38u, 1u, 0x4aull, 0x0ull);
    {   /* 0074db38 DEC EDX */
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
    s3_instruction(c, 0x0074db39u, 3u, 0xc8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 8u);  /* 0074db39 LEA EAX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x0074db3cu, 2u, 0xd13bull, 0x0ull);
    {   /* 0074db3c CMP EDX,ECX */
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
    s3_instruction(c, 0x0074db3eu, 1u, 0x50ull, 0x0ull);
    {   /* 0074db3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074db3fu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0074db3f LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0074db42u, 2u, 0x6175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0074dba5; }  /* 0074db42 JNE 0x74dba5 */
    s3_instruction(c, 0x0074db44u, 5u, 0x43be8ull, 0x0ull);
    {   /* 0074db44 CALL 0x74df84 */
        c->r[4] -= 4; wr32(c->r[4], 0x74db49u);
        recomp_call(c, 0x74df84u);
    }
    s3_verify_return(c, 0x0074db49u);
    s3_instruction(c, 0x0074db49u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0074db49 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0074db4cu, 2u, 0xc933ull, 0x0ull);
    {   /* 0074db4c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074db4eu, 2u, 0xc13bull, 0x0ull);
    {   /* 0074db4e CMP EAX,ECX */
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
    s3_instruction(c, 0x0074db50u, 2u, 0x5874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074dbaa; }  /* 0074db50 JE 0x74dbaa */
    s3_instruction(c, 0x0074db52u, 3u, 0xfc4839ull, 0x0ull);
    {   /* 0074db52 CMP dword ptr [EAX + -0x4],ECX */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x0074db55u, 2u, 0x5374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074dbaa; }  /* 0074db55 JE 0x74dbaa */
    s3_instruction(c, 0x0074db57u, 3u, 0xb44d39ull, 0x0ull);
    {   /* 0074db57 CMP dword ptr [EBP + -0x4c],ECX */
        uint32_t ad_ = (c->r[5] + 0xffffffb4u);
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
    s3_instruction(c, 0x0074db5au, 2u, 0x4e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0074dbaa; }  /* 0074db5a JNE 0x74dbaa */
    s3_instruction(c, 0x0074db5cu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 0074db5c MOV dword ptr [EBP + -0x14],ECX */
L_0074db5f: ;
    s3_instruction(c, 0x0074db5fu, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0074db5f MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0074db62u, 2u, 0xc085ull, 0x0ull);
    {   /* 0074db62 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074db64u, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074db9c; }  /* 0074db64 JE 0x74db9c */
    s3_instruction(c, 0x0074db66u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0074db66 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0074db69u, 3u, 0xfc483bull, 0x0ull);
    {   /* 0074db69 CMP ECX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074db6cu, 2u, 0x2e73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0074db9c; }  /* 0074db6c JAE 0x74db9c */
    s3_instruction(c, 0x0074db6eu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0074db6e LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0074db71u, 5u, 0x76ae8ull, 0x0ull);
    {   /* 0074db71 CALL 0x74e2e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x74db76u);
        CALL_FN(0074e2e0);
    }
    s3_verify_return(c, 0x0074db76u);
    s3_instruction(c, 0x0074db76u, 4u, 0xff044883ull, 0x0ull);
    {   /* 0074db76 OR dword ptr [EAX + 0x4],0xffffffff */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074db7au, 3u, 0x84e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0074db7a MOV ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0074db7du, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 0074db7d MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0074db80u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0074db80 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0074db83u, 3u, 0x44f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 0074db83 MOV ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0074db86u, 3u, 0x910c8bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + c->r[2] * 4u));  /* 0074db86 MOV ECX,dword ptr [ECX + EDX*0x4] */
    s3_instruction(c, 0x0074db89u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0074db89 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0074db8bu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 0074db8b MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0074db8eu, 3u, 0x14498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x14u));  /* 0074db8e MOV ECX,dword ptr [ECX + 0x14] */
    s3_instruction(c, 0x0074db91u, 3u, 0xc4e03ull, 0x0ull);
    {   /* 0074db91 ADD ECX,dword ptr [ESI + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0xcu));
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
    s3_instruction(c, 0x0074db94u, 3u, 0xec45ffull, 0x0ull);
    {   /* 0074db94 INC dword ptr [EBP + -0x14] */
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
    s3_instruction(c, 0x0074db97u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0074db97 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0074db9au, 2u, 0xc3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0074db5f;  /* 0074db9a JMP 0x74db5f */
L_0074db9c: ;
    s3_instruction(c, 0x0074db9cu, 7u, 0x1ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x1u));  /* 0074db9c MOV dword ptr [EBP + -0x14],0x1 */
    s3_instruction(c, 0x0074dba3u, 2u, 0x5ebull, 0x0ull);
    goto L_0074dbaa;  /* 0074dba3 JMP 0x74dbaa */
L_0074dba5: ;
    s3_instruction(c, 0x0074dba5u, 5u, 0x3dae8ull, 0x0ull);
    {   /* 0074dba5 CALL 0x74df84 */
        c->r[4] -= 4; wr32(c->r[4], 0x74dbaau);
        recomp_call(c, 0x74df84u);
    }
    s3_verify_return(c, 0x0074dbaau);
L_0074dbaa: ;
    s3_instruction(c, 0x0074dbaau, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 0074dbaa MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x0074dbacu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0074dbac MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0074dbafu, 3u, 0xc1048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 8u);  /* 0074dbaf LEA EAX,dword ptr [ECX + EAX*0x8] */
    s3_instruction(c, 0x0074dbb2u, 1u, 0x50ull, 0x0ull);
    {   /* 0074dbb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074dbb3u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0074dbb3 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0074dbb6u, 5u, 0x3c9e8ull, 0x0ull);
    {   /* 0074dbb6 CALL 0x74df84 */
        c->r[4] -= 4; wr32(c->r[4], 0x74dbbbu);
        recomp_call(c, 0x74df84u);
    }
    s3_verify_return(c, 0x0074dbbbu);
    s3_instruction(c, 0x0074dbbbu, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0074dbbb MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0074dbbeu, 3u, 0x14408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x14u));  /* 0074dbbe MOV EAX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x0074dbc1u, 2u, 0xff33ull, 0x0ull);
    {   /* 0074dbc1 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074dbc3u, 2u, 0xc73bull, 0x0ull);
    {   /* 0074dbc3 CMP EAX,EDI */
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
    s3_instruction(c, 0x0074dbc5u, 2u, 0x57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0074dbcc; }  /* 0074dbc5 JL 0x74dbcc */
    s3_instruction(c, 0x0074dbc7u, 3u, 0xc4601ull, 0x0ull);
    {   /* 0074dbc7 ADD dword ptr [ESI + 0xc],EAX */
        uint32_t ad_ = (c->r[6] + 0xcu);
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
    s3_instruction(c, 0x0074dbcau, 2u, 0x3ebull, 0x0ull);
    goto L_0074dbcf;  /* 0074dbca JMP 0x74dbcf */
L_0074dbcc: ;
    s3_instruction(c, 0x0074dbccu, 3u, 0xc7e89ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[7]));  /* 0074dbcc MOV dword ptr [ESI + 0xc],EDI */
L_0074dbcf: ;
    s3_instruction(c, 0x0074dbcfu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0074dbcf PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074dbd2u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 0074dbd2 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0074dbd5u, 3u, 0x875ffull, 0x0ull);
    {   /* 0074dbd5 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074dbd8u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0074dbd8 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0074dbdau, 3u, 0x450ffull, 0x0ull);
    {   /* 0074dbda CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x74dbddu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074dbddu);
    s3_instruction(c, 0x0074dbddu, 2u, 0xc085ull, 0x0ull);
    {   /* 0074dbdd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074dbdfu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074dbf7; }  /* 0074dbdf JE 0x74dbf7 */
    s3_instruction(c, 0x0074dbe1u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 0074dbe1 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0074dbe4u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0074dbe4 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0074dbe6u, 1u, 0x57ull, 0x0ull);
    {   /* 0074dbe6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074dbe7u, 3u, 0x850ffull, 0x0ull);
    {   /* 0074dbe7 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x74dbeau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074dbeau);
    s3_instruction(c, 0x0074dbeau, 2u, 0xc085ull, 0x0ull);
    {   /* 0074dbea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074dbecu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074dbfe; }  /* 0074dbec JE 0x74dbfe */
    s3_instruction(c, 0x0074dbeeu, 7u, 0x1dc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x1u));  /* 0074dbee MOV dword ptr [EBP + -0x24],0x1 */
    s3_instruction(c, 0x0074dbf5u, 2u, 0x7ebull, 0x0ull);
    goto L_0074dbfe;  /* 0074dbf5 JMP 0x74dbfe */
L_0074dbf7: ;
    s3_instruction(c, 0x0074dbf7u, 7u, 0x1ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x1u));  /* 0074dbf7 MOV dword ptr [EBP + -0x14],0x1 */
L_0074dbfe: ;
    s3_instruction(c, 0x0074dbfeu, 3u, 0xec7d39ull, 0x0ull);
    {   /* 0074dbfe CMP dword ptr [EBP + -0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0074dc01u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074dc0e; }  /* 0074dc01 JE 0x74dc0e */
    s3_instruction(c, 0x0074dc03u, 3u, 0xe475ffull, 0x0ull);
    {   /* 0074dc03 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074dc06u, 3u, 0x204b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x20u);  /* 0074dc06 LEA ECX,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x0074dc09u, 5u, 0x753e8ull, 0x0ull);
    {   /* 0074dc09 CALL 0x74e361 */
        c->r[4] -= 4; wr32(c->r[4], 0x74dc0eu);
        CALL_FN(0074e361);
    }
    s3_verify_return(c, 0x0074dc0eu);
L_0074dc0e: ;
    s3_instruction(c, 0x0074dc0eu, 3u, 0xd47d39ull, 0x0ull);
    {   /* 0074dc0e CMP dword ptr [EBP + -0x2c],EDI */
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
    s3_instruction(c, 0x0074dc11u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0074dc11 MOV byte ptr [EBP + -0x4],0x1 */
L_0074dc15: ;
    s3_instruction(c, 0x0074dc15u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074dc25; }  /* 0074dc15 JE 0x74dc25 */
    s3_instruction(c, 0x0074dc17u, 2u, 0x6aull, 0x0ull);
    {   /* 0074dc17 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0074dc19: ;
    s3_instruction(c, 0x0074dc19u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0074dc19 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0074dc1cu, 5u, 0x4a5e8ull, 0x0ull);
    {   /* 0074dc1c CALL 0x74e0c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x74dc21u);
        recomp_call(c, 0x74e0c6u);
    }
    s3_verify_return(c, 0x0074dc21u);
    s3_instruction(c, 0x0074dc21u, 4u, 0xd46583ull, 0x0ull);
    {   /* 0074dc21 AND dword ptr [EBP + -0x2c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074dc25: ;
    s3_instruction(c, 0x0074dc25u, 4u, 0xe07d83ull, 0x0ull);
    {   /* 0074dc25 CMP dword ptr [EBP + -0x20],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x0074dc29u, 6u, 0xfffffdf0850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0074da1f; }  /* 0074dc29 JNE 0x74da1f */
    s3_instruction(c, 0x0074dc2fu, 2u, 0xff33ull, 0x0ull);
    {   /* 0074dc2f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074dc31: ;
    s3_instruction(c, 0x0074dc31u, 3u, 0xb47d39ull, 0x0ull);
    {   /* 0074dc31 CMP dword ptr [EBP + -0x4c],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffb4u);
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
    s3_instruction(c, 0x0074dc34u, 6u, 0xbebf980d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf98u);  /* 0074dc34 MOV ECX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x0074dc3au, 2u, 0x3d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074dc79; }  /* 0074dc3a JE 0x74dc79 */
    s3_instruction(c, 0x0074dc3cu, 3u, 0x20c383ull, 0x0ull);
    {   /* 0074dc3c ADD EBX,0x20 */
        uint32_t a_ = c->r[3], b_ = 0x20u;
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
    s3_instruction(c, 0x0074dc3fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0074dc3f MOV ECX,EBX */
    s3_instruction(c, 0x0074dc41u, 5u, 0x82de8ull, 0x0ull);
    {   /* 0074dc41 CALL 0x74e473 */
        c->r[4] -= 4; wr32(c->r[4], 0x74dc46u);
        recomp_call(c, 0x74e473u);
    }
    s3_verify_return(c, 0x0074dc46u);
    s3_instruction(c, 0x0074dc46u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0074dc46 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0074dc49u, 1u, 0x50ull, 0x0ull);
    {   /* 0074dc49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074dc4au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0074dc4a MOV ECX,EBX */
    s3_instruction(c, 0x0074dc4cu, 5u, 0x382e8ull, 0x0ull);
    {   /* 0074dc4c CALL 0x74dfd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x74dc51u);
        CALL_FN(0074dfd3);
    }
    s3_verify_return(c, 0x0074dc51u);
L_0074dc51: ;
    s3_instruction(c, 0x0074dc51u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0074dc51 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074dc55u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0074dc55 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0074dc58u, 5u, 0xffd095e8e8ull, 0x0ull);
    {   /* 0074dc58 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x74dc5du);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x0074dc5du);
    s3_instruction(c, 0x0074dc5du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074dc5d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074dc61u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0074dc61 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0074dc64u, 7u, 0xafdef0ac45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(0xafdef0u));  /* 0074dc64 MOV dword ptr [EBP + -0x54],0xafdef0 */
    s3_instruction(c, 0x0074dc6bu, 5u, 0x803e8ull, 0x0ull);
    {   /* 0074dc6b CALL 0x74e473 */
        c->r[4] -= 4; wr32(c->r[4], 0x74dc70u);
        recomp_call(c, 0x74e473u);
    }
    s3_verify_return(c, 0x0074dc70u);
    s3_instruction(c, 0x0074dc70u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0074dc70 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0074dc73u, 1u, 0x5eull, 0x0ull);
    {   /* 0074dc73 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074dc74u, 5u, 0xe8e9ull, 0x0ull);
    goto L_0074dd61;  /* 0074dc74 JMP 0x74dd61 */
L_0074dc79: ;
    s3_instruction(c, 0x0074dc79u, 5u, 0x211c82e8ull, 0x0ull);
    {   /* 0074dc79 CALL 0x95f900 */
        c->r[4] -= 4; wr32(c->r[4], 0x74dc7eu);
        CALL_FN(0095f900);
    }
    s3_verify_return(c, 0x0074dc7eu);
    s3_instruction(c, 0x0074dc7eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0074dc7e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074dc80u, 2u, 0xcf75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0074dc51; }  /* 0074dc80 JNE 0x74dc51 */
    s3_instruction(c, 0x0074dc82u, 2u, 0xc933ull, 0x0ull);
    {   /* 0074dc82 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074dc84: ;
    s3_instruction(c, 0x0074dc84u, 3u, 0x1c438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x1cu));  /* 0074dc84 MOV EAX,dword ptr [EBX + 0x1c] */
    s3_instruction(c, 0x0074dc87u, 2u, 0xc73bull, 0x0ull);
    {   /* 0074dc87 CMP EAX,EDI */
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
    s3_instruction(c, 0x0074dc89u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 0074dc89 MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x0074dc8cu, 2u, 0xc374ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0074dc51; }  /* 0074dc8c JE 0x74dc51 */
    s3_instruction(c, 0x0074dc8eu, 3u, 0xfc483bull, 0x0ull);
    {   /* 0074dc8e CMP ECX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074dc91u, 2u, 0xbe73ull, 0x0ull);
    if (!c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0074dc51; }  /* 0074dc91 JAE 0x74dc51 */
    s3_instruction(c, 0x0074dc93u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0074dc93 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0074dc96u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 0074dc96 MOV dword ptr [EBP + -0x1c],EDI */
L_0074dc99: ;
    s3_instruction(c, 0x0074dc99u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 0074dc99 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0074dc9cu, 2u, 0xd73bull, 0x0ull);
    {   /* 0074dc9c CMP EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074dc9eu, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074dcbe; }  /* 0074dc9e JE 0x74dcbe */
    s3_instruction(c, 0x0074dca0u, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 0074dca0 MOV ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0074dca3u, 3u, 0xfc723bull, 0x0ull);
    {   /* 0074dca3 CMP ESI,dword ptr [EDX + -0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[2] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074dca6u, 2u, 0x1673ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0074dcbe; }  /* 0074dca6 JAE 0x74dcbe */
    s3_instruction(c, 0x0074dca8u, 3u, 0x1c538bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x1cu));  /* 0074dca8 MOV EDX,dword ptr [EBX + 0x1c] */
    s3_instruction(c, 0x0074dcabu, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 0074dcab MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x0074dcadu, 3u, 0x8a343bull, 0x0ull);
    {   /* 0074dcad CMP ESI,dword ptr [EDX + ECX*0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[2] + c->r[1] * 4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074dcb0u, 6u, 0x98840full, 0x0ull);
    if (c->eflags_zf) { goto L_0074dd4e; }  /* 0074dcb0 JE 0x74dd4e */
    s3_instruction(c, 0x0074dcb6u, 3u, 0xe445ffull, 0x0ull);
    {   /* 0074dcb6 INC dword ptr [EBP + -0x1c] */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x0074dcb9u, 3u, 0x4c083ull, 0x0ull);
    {   /* 0074dcb9 ADD EAX,0x4 */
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
    s3_instruction(c, 0x0074dcbcu, 2u, 0xdbebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0074dc99;  /* 0074dcbc JMP 0x74dc99 */
L_0074dcbe: ;
    s3_instruction(c, 0x0074dcbeu, 3u, 0x1c438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x1cu));  /* 0074dcbe MOV EAX,dword ptr [EBX + 0x1c] */
    s3_instruction(c, 0x0074dcc1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074dcc1 MOV ESI,ECX */
    s3_instruction(c, 0x0074dcc3u, 3u, 0x2e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x2u);  /* 0074dcc3 SHL ESI,0x2 */
    s3_instruction(c, 0x0074dcc6u, 3u, 0x30048bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[6]));  /* 0074dcc6 MOV EAX,dword ptr [EAX + ESI*0x1] */
    s3_instruction(c, 0x0074dcc9u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0074dcc9 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0074dcccu, 1u, 0x57ull, 0x0ull);
    {   /* 0074dccc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074dccdu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0074dccd LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0074dcd0u, 1u, 0x50ull, 0x0ull);
    {   /* 0074dcd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074dcd1u, 3u, 0x44b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x4u);  /* 0074dcd1 LEA ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x0074dcd4u, 5u, 0x4abe8ull, 0x0ull);
    {   /* 0074dcd4 CALL 0x74e184 */
        c->r[4] -= 4; wr32(c->r[4], 0x74dcd9u);
        recomp_call(c, 0x74e184u);
    }
    s3_verify_return(c, 0x0074dcd9u);
    s3_instruction(c, 0x0074dcd9u, 3u, 0xcc083ull, 0x0ull);
    {   /* 0074dcd9 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x0074dcdcu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0074dcdc MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0074dcdeu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 0074dcde MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0074dce1u, 2u, 0xcf3bull, 0x0ull);
    {   /* 0074dce1 CMP ECX,EDI */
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
    s3_instruction(c, 0x0074dce3u, 3u, 0xd44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[1]));  /* 0074dce3 MOV dword ptr [EBP + -0x2c],ECX */
    s3_instruction(c, 0x0074dce6u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074dcf5; }  /* 0074dce6 JE 0x74dcf5 */
    s3_instruction(c, 0x0074dce8u, 3u, 0x4c183ull, 0x0ull);
    {   /* 0074dce8 ADD ECX,0x4 */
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
    s3_instruction(c, 0x0074dcebu, 1u, 0x51ull, 0x0ull);
    {   /* 0074dceb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074dcecu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0074dcec CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x74dcf2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074dcf2u);
    s3_instruction(c, 0x0074dcf2u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 0074dcf2 MOV ECX,dword ptr [EBP + -0x2c] */
L_0074dcf5: ;
    s3_instruction(c, 0x0074dcf5u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0074dcf5 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074dcf8u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0074dcf8 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0074dcfau, 3u, 0x875ffull, 0x0ull);
    {   /* 0074dcfa PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074dcfdu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0074dcfd MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0074dd01u, 3u, 0x450ffull, 0x0ull);
    {   /* 0074dd01 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x74dd04u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074dd04u);
    s3_instruction(c, 0x0074dd04u, 2u, 0xc085ull, 0x0ull);
    {   /* 0074dd04 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074dd06u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074dd39; }  /* 0074dd06 JE 0x74dd39 */
    s3_instruction(c, 0x0074dd08u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0074dd08 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x74dd0eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074dd0eu);
    s3_instruction(c, 0x0074dd0eu, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 0074dd0e MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x0074dd11u, 3u, 0x1c438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x1cu));  /* 0074dd11 MOV EAX,dword ptr [EBX + 0x1c] */
    s3_instruction(c, 0x0074dd14u, 3u, 0x30048bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[6]));  /* 0074dd14 MOV EAX,dword ptr [EAX + ESI*0x1] */
    s3_instruction(c, 0x0074dd17u, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 0074dd17 MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x0074dd1au, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0074dd1a MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0074dd1du, 3u, 0x14408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x14u));  /* 0074dd1d MOV EAX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x0074dd20u, 3u, 0x204b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x20u);  /* 0074dd20 LEA ECX,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x0074dd23u, 3u, 0xc47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[7]));  /* 0074dd23 MOV dword ptr [EBP + -0x3c],EDI */
    s3_instruction(c, 0x0074dd26u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 0074dd26 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x0074dd29u, 5u, 0x5b2e8ull, 0x0ull);
    {   /* 0074dd29 CALL 0x74e2e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x74dd2eu);
        CALL_FN(0074e2e0);
    }
    s3_verify_return(c, 0x0074dd2eu);
    s3_instruction(c, 0x0074dd2eu, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 0074dd2e LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0074dd31u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0074dd31 MOV EDI,EAX */
    s3_instruction(c, 0x0074dd33u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0074dd33 MOVSD */
    s3_instruction(c, 0x0074dd34u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0074dd34 MOVSD */
    s3_instruction(c, 0x0074dd35u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0074dd35 MOVSD */
    s3_instruction(c, 0x0074dd36u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0074dd36 MOVSD */
    s3_instruction(c, 0x0074dd37u, 2u, 0xff33ull, 0x0ull);
    {   /* 0074dd37 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074dd39: ;
    s3_instruction(c, 0x0074dd39u, 3u, 0xd47d39ull, 0x0ull);
    {   /* 0074dd39 CMP dword ptr [EBP + -0x2c],EDI */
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
    s3_instruction(c, 0x0074dd3cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0074dd3c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0074dd40u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074dd4e; }  /* 0074dd40 JE 0x74dd4e */
    s3_instruction(c, 0x0074dd42u, 1u, 0x57ull, 0x0ull);
    {   /* 0074dd42 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074dd43u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0074dd43 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0074dd46u, 5u, 0x37be8ull, 0x0ull);
    {   /* 0074dd46 CALL 0x74e0c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x74dd4bu);
        recomp_call(c, 0x74e0c6u);
    }
    s3_verify_return(c, 0x0074dd4bu);
    s3_instruction(c, 0x0074dd4bu, 3u, 0xd47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[7]));  /* 0074dd4b MOV dword ptr [EBP + -0x2c],EDI */
L_0074dd4e: ;
    s3_instruction(c, 0x0074dd4eu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 0074dd4e MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0074dd51u, 1u, 0x41ull, 0x0ull);
    {   /* 0074dd51 INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074dd52u, 5u, 0xffffff2de9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0074dc84;  /* 0074dd52 JMP 0x74dc84 */
L_0074dd57: ;
    s3_instruction(c, 0x0074dd57u, 3u, 0x204b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x20u);  /* 0074dd57 LEA ECX,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x0074dd5au, 5u, 0x714e8ull, 0x0ull);
    {   /* 0074dd5a CALL 0x74e473 */
        c->r[4] -= 4; wr32(c->r[4], 0x74dd5fu);
        recomp_call(c, 0x74e473u);
    }
    s3_verify_return(c, 0x0074dd5fu);
L_0074dd5f: ;
    s3_instruction(c, 0x0074dd5fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0074dd5f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074dd61: ;
    s3_instruction(c, 0x0074dd61u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074dd61 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0074dd64u, 1u, 0x5full, 0x0ull);
    {   /* 0074dd64 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0074dd65u, 1u, 0x5bull, 0x0ull);
    {   /* 0074dd65 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0074dd66u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0074dd66 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0074dd6du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0074dd6d LEAVE */
    s3_instruction(c, 0x0074dd6eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0074dd6e RET 0x8 */
}
void fn_0074dfd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074dfd3u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0074dfd3 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0074dfd7u, 1u, 0x53ull, 0x0ull);
    {   /* 0074dfd7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074dfd8u, 3u, 0x10588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x10u));  /* 0074dfd8 MOV EBX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0074dfdbu, 2u, 0xdb85ull, 0x0ull);
    {   /* 0074dfdb TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074dfddu, 1u, 0x55ull, 0x0ull);
    {   /* 0074dfdd PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074dfdeu, 2u, 0xe98bull, 0x0ull);
    c->r[5] = c->r[1];  /* 0074dfde MOV EBP,ECX */
    s3_instruction(c, 0x0074dfe0u, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074e014; }  /* 0074dfe0 JE 0x74e014 */
    s3_instruction(c, 0x0074dfe2u, 1u, 0x56ull, 0x0ull);
    {   /* 0074dfe2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074dfe3u, 1u, 0x57ull, 0x0ull);
    {   /* 0074dfe3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0074dfe4: ;
    s3_instruction(c, 0x0074dfe4u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0074dfe4 MOV EAX,EBX */
    s3_instruction(c, 0x0074dfe6u, 2u, 0xf38bull, 0x0ull);
    c->r[6] = c->r[3];  /* 0074dfe6 MOV ESI,EBX */
    s3_instruction(c, 0x0074dfe8u, 3u, 0xf0c383ull, 0x0ull);
    {   /* 0074dfe8 ADD EBX,-0x10 */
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
    s3_instruction(c, 0x0074dfebu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0074dfeb NEG EAX */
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
    s3_instruction(c, 0x0074dfedu, 2u, 0xc01bull, 0x0ull);
    {   /* 0074dfed SBB EAX,EAX */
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
    s3_instruction(c, 0x0074dfefu, 2u, 0xc323ull, 0x0ull);
    {   /* 0074dfef AND EAX,EBX */
        uint32_t r_ = (c->r[0] & c->r[3]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074dff1u, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 0074dff1 MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0074dff4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074dff4 MOV ECX,EAX */
    s3_instruction(c, 0x0074dff6u, 3u, 0x10c083ull, 0x0ull);
    {   /* 0074dff6 ADD EAX,0x10 */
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
    s3_instruction(c, 0x0074dff9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0074dff9 NEG ECX */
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
    s3_instruction(c, 0x0074dffbu, 2u, 0xc91bull, 0x0ull);
    {   /* 0074dffb SBB ECX,ECX */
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
    s3_instruction(c, 0x0074dffdu, 2u, 0xc823ull, 0x0ull);
    {   /* 0074dffd AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074dfffu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0074dfff MOV EBX,ECX */
    s3_instruction(c, 0x0074e001u, 2u, 0xcd8bull, 0x0ull);
    c->r[1] = c->r[5];  /* 0074e001 MOV ECX,EBP */
    s3_instruction(c, 0x0074e003u, 5u, 0x316e8ull, 0x0ull);
    {   /* 0074e003 CALL 0x74e31e */
        c->r[4] -= 4; wr32(c->r[4], 0x74e008u);
        CALL_FN(0074e31e);
    }
    s3_verify_return(c, 0x0074e008u);
    s3_instruction(c, 0x0074e008u, 2u, 0xdb85ull, 0x0ull);
    {   /* 0074e008 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e00au, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0074e00a MOV EDI,EAX */
    s3_instruction(c, 0x0074e00cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0074e00c MOVSD */
    s3_instruction(c, 0x0074e00du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0074e00d MOVSD */
    s3_instruction(c, 0x0074e00eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0074e00e MOVSD */
    s3_instruction(c, 0x0074e00fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0074e00f MOVSD */
    s3_instruction(c, 0x0074e010u, 2u, 0xd275ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0074dfe4; }  /* 0074e010 JNE 0x74dfe4 */
    s3_instruction(c, 0x0074e012u, 1u, 0x5full, 0x0ull);
    {   /* 0074e012 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0074e013u, 1u, 0x5eull, 0x0ull);
    {   /* 0074e013 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_0074e014: ;
    s3_instruction(c, 0x0074e014u, 1u, 0x5dull, 0x0ull);
    {   /* 0074e014 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0074e015u, 1u, 0x5bull, 0x0ull);
    {   /* 0074e015 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0074e016u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074e016 RET 0x4 */
}
void fn_0074e2e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074e2e0u, 1u, 0x56ull, 0x0ull);
    {   /* 0074e2e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074e2e1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074e2e1 MOV ESI,ECX */
    s3_instruction(c, 0x0074e2e3u, 2u, 0x6aull, 0x0ull);
    {   /* 0074e2e3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074e2e5u, 3u, 0x1076ffull, 0x0ull);
    {   /* 0074e2e5 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074e2e8u, 5u, 0x1c67e8ull, 0x0ull);
    {   /* 0074e2e8 CALL 0x74ff54 */
        c->r[4] -= 4; wr32(c->r[4], 0x74e2edu);
        CALL_FN(0074ff54);
    }
    s3_verify_return(c, 0x0074e2edu);
    s3_instruction(c, 0x0074e2edu, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 0074e2ed MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0074e2f0u, 2u, 0xc985ull, 0x0ull);
    {   /* 0074e2f0 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e2f2u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0074e2f9; }  /* 0074e2f2 JNE 0x74e2f9 */
    s3_instruction(c, 0x0074e2f4u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 0074e2f4 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x0074e2f7u, 2u, 0x20ebull, 0x0ull);
    goto L_0074e319;  /* 0074e2f7 JMP 0x74e319 */
L_0074e2f9: ;
    s3_instruction(c, 0x0074e2f9u, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 0074e2f9 LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x0074e2fcu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0074e2fc NEG EAX */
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
    s3_instruction(c, 0x0074e2feu, 2u, 0xc01bull, 0x0ull);
    {   /* 0074e2fe SBB EAX,EAX */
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
    s3_instruction(c, 0x0074e300u, 2u, 0xc223ull, 0x0ull);
    {   /* 0074e300 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e302u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0074e302 MOV EDX,ECX */
    s3_instruction(c, 0x0074e304u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0074e304 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x0074e307u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0074e307 NEG EDX */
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
    s3_instruction(c, 0x0074e309u, 2u, 0xd21bull, 0x0ull);
    {   /* 0074e309 SBB EDX,EDX */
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
    s3_instruction(c, 0x0074e30bu, 2u, 0xd123ull, 0x0ull);
    {   /* 0074e30b AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e30du, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 0074e30d MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x0074e310u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 0074e310 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0074e313u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0074e313 NEG EAX */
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
    s3_instruction(c, 0x0074e315u, 2u, 0xc01bull, 0x0ull);
    {   /* 0074e315 SBB EAX,EAX */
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
    s3_instruction(c, 0x0074e317u, 2u, 0xc123ull, 0x0ull);
    {   /* 0074e317 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074e319: ;
    s3_instruction(c, 0x0074e319u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 0074e319 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x0074e31cu, 1u, 0x5eull, 0x0ull);
    {   /* 0074e31c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074e31du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074e31d RET */
}
void fn_0074e31e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074e31eu, 1u, 0x56ull, 0x0ull);
    {   /* 0074e31e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074e31fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074e31f MOV ESI,ECX */
    s3_instruction(c, 0x0074e321u, 3u, 0xc76ffull, 0x0ull);
    {   /* 0074e321 PUSH dword ptr [ESI + 0xc] */
        uint32_t v_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074e324u, 2u, 0x6aull, 0x0ull);
    {   /* 0074e324 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074e326u, 5u, 0x1c29e8ull, 0x0ull);
    {   /* 0074e326 CALL 0x74ff54 */
        c->r[4] -= 4; wr32(c->r[4], 0x74e32bu);
        CALL_FN(0074ff54);
    }
    s3_verify_return(c, 0x0074e32bu);
    s3_instruction(c, 0x0074e32bu, 4u, 0x107e83ull, 0x0ull);
    {   /* 0074e32b CMP dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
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
    s3_instruction(c, 0x0074e32fu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0074e339; }  /* 0074e32f JNE 0x74e339 */
    s3_instruction(c, 0x0074e331u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 0074e331 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x0074e334u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 0074e334 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x0074e337u, 1u, 0x5eull, 0x0ull);
    {   /* 0074e337 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074e338u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074e338 RET */
L_0074e339: ;
    s3_instruction(c, 0x0074e339u, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 0074e339 MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0074e33cu, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 0074e33c LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x0074e33fu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0074e33f NEG EAX */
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
    s3_instruction(c, 0x0074e341u, 2u, 0xc01bull, 0x0ull);
    {   /* 0074e341 SBB EAX,EAX */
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
    s3_instruction(c, 0x0074e343u, 2u, 0xc223ull, 0x0ull);
    {   /* 0074e343 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e345u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0074e345 MOV EDX,ECX */
    s3_instruction(c, 0x0074e347u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0074e347 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x0074e34au, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0074e34a NEG EDX */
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
    s3_instruction(c, 0x0074e34cu, 2u, 0xd21bull, 0x0ull);
    {   /* 0074e34c SBB EDX,EDX */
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
    s3_instruction(c, 0x0074e34eu, 2u, 0xd123ull, 0x0ull);
    {   /* 0074e34e AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e350u, 3u, 0x84289ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[0]));  /* 0074e350 MOV dword ptr [EDX + 0x8],EAX */
    s3_instruction(c, 0x0074e353u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 0074e353 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0074e356u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0074e356 NEG EAX */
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
    s3_instruction(c, 0x0074e358u, 2u, 0xc01bull, 0x0ull);
    {   /* 0074e358 SBB EAX,EAX */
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
    s3_instruction(c, 0x0074e35au, 2u, 0xc123ull, 0x0ull);
    {   /* 0074e35a AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e35cu, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 0074e35c MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x0074e35fu, 1u, 0x5eull, 0x0ull);
    {   /* 0074e35f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074e360u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074e360 RET */
}
void fn_0074e361(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074e361u, 1u, 0x56ull, 0x0ull);
    {   /* 0074e361 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074e362u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 0074e362 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0074e366u, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 0074e366 LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x0074e369u, 2u, 0xdef7ull, 0x0ull);
    {   /* 0074e369 NEG ESI */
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
    s3_instruction(c, 0x0074e36bu, 2u, 0xf61bull, 0x0ull);
    {   /* 0074e36b SBB ESI,ESI */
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
    s3_instruction(c, 0x0074e36du, 2u, 0xf023ull, 0x0ull);
    {   /* 0074e36d AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e36fu, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 0074e36f MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0074e372u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0074e372 MOV EAX,EDX */
    s3_instruction(c, 0x0074e374u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0074e374 NEG EAX */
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
    s3_instruction(c, 0x0074e376u, 1u, 0x57ull, 0x0ull);
    {   /* 0074e376 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074e377u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 0074e377 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x0074e37au, 2u, 0xc01bull, 0x0ull);
    {   /* 0074e37a SBB EAX,EAX */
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
    s3_instruction(c, 0x0074e37cu, 2u, 0xc785ull, 0x0ull);
    {   /* 0074e37c TEST EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e37eu, 2u, 0x4b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0074e3cb; }  /* 0074e37e JNE 0x74e3cb */
    s3_instruction(c, 0x0074e380u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0074e380 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0074e383u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0074e383 MOV EDX,EAX */
    s3_instruction(c, 0x0074e385u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0074e385 NEG EDX */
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
    s3_instruction(c, 0x0074e387u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 0074e387 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0074e38au, 2u, 0xd21bull, 0x0ull);
    {   /* 0074e38a SBB EDX,EDX */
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
    s3_instruction(c, 0x0074e38cu, 2u, 0xd785ull, 0x0ull);
    {   /* 0074e38c TEST EDI,EDX */
        uint32_t r_ = (c->r[7] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e38eu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0074e39d; }  /* 0074e38e JNE 0x74e39d */
    s3_instruction(c, 0x0074e390u, 4u, 0x106183ull, 0x0ull);
    {   /* 0074e390 AND dword ptr [ECX + 0x10],0x0 */
        uint32_t ad_ = (c->r[1] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e394u, 4u, 0xc6183ull, 0x0ull);
    {   /* 0074e394 AND dword ptr [ECX + 0xc],0x0 */
        uint32_t ad_ = (c->r[1] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e398u, 5u, 0xc7e9ull, 0x0ull);
    goto L_0074e464;  /* 0074e398 JMP 0x74e464 */
L_0074e39d: ;
    s3_instruction(c, 0x0074e39du, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0074e39d MOV EDX,EAX */
    s3_instruction(c, 0x0074e39fu, 3u, 0x10c083ull, 0x0ull);
    {   /* 0074e39f ADD EAX,0x10 */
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
    s3_instruction(c, 0x0074e3a2u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0074e3a2 NEG EDX */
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
    s3_instruction(c, 0x0074e3a4u, 2u, 0xd21bull, 0x0ull);
    {   /* 0074e3a4 SBB EDX,EDX */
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
    s3_instruction(c, 0x0074e3a6u, 2u, 0xd023ull, 0x0ull);
    {   /* 0074e3a6 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e3a8u, 3u, 0xc5189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 0074e3a8 MOV dword ptr [ECX + 0xc],EDX */
    s3_instruction(c, 0x0074e3abu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0074e3ab MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0074e3aeu, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 0074e3ae LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0074e3b1u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0074e3b1 NEG EAX */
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
    s3_instruction(c, 0x0074e3b3u, 2u, 0xc01bull, 0x0ull);
    {   /* 0074e3b3 SBB EAX,EAX */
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
    s3_instruction(c, 0x0074e3b5u, 2u, 0xc223ull, 0x0ull);
    {   /* 0074e3b5 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e3b7u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0074e3b7 MOV EDX,EAX */
    s3_instruction(c, 0x0074e3b9u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0074e3b9 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x0074e3bcu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0074e3bc NEG EDX */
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
    s3_instruction(c, 0x0074e3beu, 2u, 0xd21bull, 0x0ull);
    {   /* 0074e3be SBB EDX,EDX */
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
    s3_instruction(c, 0x0074e3c0u, 2u, 0xd023ull, 0x0ull);
    {   /* 0074e3c0 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e3c2u, 4u, 0x86283ull, 0x0ull);
    {   /* 0074e3c2 AND dword ptr [EDX + 0x8],0x0 */
        uint32_t ad_ = (c->r[2] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e3c6u, 5u, 0x99e9ull, 0x0ull);
    goto L_0074e464;  /* 0074e3c6 JMP 0x74e464 */
L_0074e3cb: ;
    s3_instruction(c, 0x0074e3cbu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0074e3cb MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0074e3ceu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0074e3ce MOV EDI,EAX */
    s3_instruction(c, 0x0074e3d0u, 2u, 0xdff7ull, 0x0ull);
    {   /* 0074e3d0 NEG EDI */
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
    s3_instruction(c, 0x0074e3d2u, 1u, 0x53ull, 0x0ull);
    {   /* 0074e3d2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074e3d3u, 3u, 0x10588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x10u);  /* 0074e3d3 LEA EBX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0074e3d6u, 2u, 0xff1bull, 0x0ull);
    {   /* 0074e3d6 SBB EDI,EDI */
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
    s3_instruction(c, 0x0074e3d8u, 2u, 0xfb85ull, 0x0ull);
    {   /* 0074e3d8 TEST EBX,EDI */
        uint32_t r_ = (c->r[3] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e3dau, 1u, 0x5bull, 0x0ull);
    {   /* 0074e3da POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0074e3dbu, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0074e408; }  /* 0074e3db JNE 0x74e408 */
    s3_instruction(c, 0x0074e3ddu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0074e3dd MOV EAX,EDX */
    s3_instruction(c, 0x0074e3dfu, 3u, 0x10c283ull, 0x0ull);
    {   /* 0074e3df ADD EDX,0x10 */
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
    s3_instruction(c, 0x0074e3e2u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0074e3e2 NEG EAX */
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
    s3_instruction(c, 0x0074e3e4u, 2u, 0xc01bull, 0x0ull);
    {   /* 0074e3e4 SBB EAX,EAX */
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
    s3_instruction(c, 0x0074e3e6u, 2u, 0xc223ull, 0x0ull);
    {   /* 0074e3e6 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e3e8u, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 0074e3e8 MOV dword ptr [ECX + 0x10],EAX */
    s3_instruction(c, 0x0074e3ebu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0074e3eb MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0074e3eeu, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 0074e3ee LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0074e3f1u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0074e3f1 NEG EAX */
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
    s3_instruction(c, 0x0074e3f3u, 2u, 0xc01bull, 0x0ull);
    {   /* 0074e3f3 SBB EAX,EAX */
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
    s3_instruction(c, 0x0074e3f5u, 2u, 0xc223ull, 0x0ull);
    {   /* 0074e3f5 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e3f7u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0074e3f7 MOV EDX,EAX */
    s3_instruction(c, 0x0074e3f9u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0074e3f9 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x0074e3fcu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0074e3fc NEG EDX */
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
    s3_instruction(c, 0x0074e3feu, 2u, 0xd21bull, 0x0ull);
    {   /* 0074e3fe SBB EDX,EDX */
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
    s3_instruction(c, 0x0074e400u, 2u, 0xd023ull, 0x0ull);
    {   /* 0074e400 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e402u, 4u, 0x46283ull, 0x0ull);
    {   /* 0074e402 AND dword ptr [EDX + 0x4],0x0 */
        uint32_t ad_ = (c->r[2] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e406u, 2u, 0x5cebull, 0x0ull);
    goto L_0074e464;  /* 0074e406 JMP 0x74e464 */
L_0074e408: ;
    s3_instruction(c, 0x0074e408u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 0074e408 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0074e40bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0074e40b NEG EAX */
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
    s3_instruction(c, 0x0074e40du, 2u, 0xc01bull, 0x0ull);
    {   /* 0074e40d SBB EAX,EAX */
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
    s3_instruction(c, 0x0074e40fu, 2u, 0xc723ull, 0x0ull);
    {   /* 0074e40f AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e411u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 0074e411 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x0074e414u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0074e414 NEG EDX */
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
    s3_instruction(c, 0x0074e416u, 2u, 0xd21bull, 0x0ull);
    {   /* 0074e416 SBB EDX,EDX */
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
    s3_instruction(c, 0x0074e418u, 2u, 0xd723ull, 0x0ull);
    {   /* 0074e418 AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e41au, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0074e41a MOV EDI,EAX */
    s3_instruction(c, 0x0074e41cu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0074e41c ADD EAX,-0x10 */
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
    s3_instruction(c, 0x0074e41fu, 2u, 0xdff7ull, 0x0ull);
    {   /* 0074e41f NEG EDI */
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
    s3_instruction(c, 0x0074e421u, 2u, 0xff1bull, 0x0ull);
    {   /* 0074e421 SBB EDI,EDI */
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
    s3_instruction(c, 0x0074e423u, 2u, 0xf823ull, 0x0ull);
    {   /* 0074e423 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e425u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0074e425 MOV EAX,EDX */
    s3_instruction(c, 0x0074e427u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 0074e427 ADD EDX,-0x10 */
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
    s3_instruction(c, 0x0074e42au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0074e42a NEG EAX */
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
    s3_instruction(c, 0x0074e42cu, 2u, 0xc01bull, 0x0ull);
    {   /* 0074e42c SBB EAX,EAX */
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
    s3_instruction(c, 0x0074e42eu, 2u, 0xc223ull, 0x0ull);
    {   /* 0074e42e AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e430u, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 0074e430 MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x0074e433u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0074e433 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0074e436u, 3u, 0x4568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 0074e436 MOV EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0074e439u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 0074e439 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0074e43cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0074e43c NEG EAX */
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
    s3_instruction(c, 0x0074e43eu, 2u, 0xc01bull, 0x0ull);
    {   /* 0074e43e SBB EAX,EAX */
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
    s3_instruction(c, 0x0074e440u, 2u, 0xc723ull, 0x0ull);
    {   /* 0074e440 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e442u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 0074e442 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x0074e445u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0074e445 NEG EDX */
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
    s3_instruction(c, 0x0074e447u, 2u, 0xd21bull, 0x0ull);
    {   /* 0074e447 SBB EDX,EDX */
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
    s3_instruction(c, 0x0074e449u, 2u, 0xd723ull, 0x0ull);
    {   /* 0074e449 AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e44bu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0074e44b MOV EDI,EAX */
    s3_instruction(c, 0x0074e44du, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0074e44d ADD EAX,-0x10 */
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
    s3_instruction(c, 0x0074e450u, 2u, 0xdff7ull, 0x0ull);
    {   /* 0074e450 NEG EDI */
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
    s3_instruction(c, 0x0074e452u, 2u, 0xff1bull, 0x0ull);
    {   /* 0074e452 SBB EDI,EDI */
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
    s3_instruction(c, 0x0074e454u, 2u, 0xf823ull, 0x0ull);
    {   /* 0074e454 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e456u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0074e456 MOV EAX,EDX */
    s3_instruction(c, 0x0074e458u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 0074e458 ADD EDX,-0x10 */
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
    s3_instruction(c, 0x0074e45bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0074e45b NEG EAX */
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
    s3_instruction(c, 0x0074e45du, 2u, 0xc01bull, 0x0ull);
    {   /* 0074e45d SBB EAX,EAX */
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
    s3_instruction(c, 0x0074e45fu, 2u, 0xc223ull, 0x0ull);
    {   /* 0074e45f AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e461u, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 0074e461 MOV dword ptr [EAX + 0x8],EDI */
L_0074e464: ;
    s3_instruction(c, 0x0074e464u, 3u, 0x849ffull, 0x0ull);
    {   /* 0074e464 DEC dword ptr [ECX + 0x8] */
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
    s3_instruction(c, 0x0074e467u, 1u, 0x56ull, 0x0ull);
    {   /* 0074e467 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074e468u, 5u, 0xffcb48c1e8ull, 0x0ull);
    {   /* 0074e468 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x74e46du);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x0074e46du);
    s3_instruction(c, 0x0074e46du, 1u, 0x59ull, 0x0ull);
    {   /* 0074e46d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0074e46eu, 1u, 0x5full, 0x0ull);
    {   /* 0074e46e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0074e46fu, 1u, 0x5eull, 0x0ull);
    {   /* 0074e46f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074e470u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074e470 RET 0x4 */
}
void fn_0074ff54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074ff54u, 1u, 0x56ull, 0x0ull);
    {   /* 0074ff54 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ff55u, 2u, 0x6aull, 0x0ull);
    {   /* 0074ff55 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ff57u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074ff57 MOV ESI,ECX */
    s3_instruction(c, 0x0074ff59u, 5u, 0x1775e8ull, 0x0ull);
    {   /* 0074ff59 CALL 0x7516d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x74ff5eu);
        CALL_FN(007516d3);
    }
    s3_verify_return(c, 0x0074ff5eu);
    s3_instruction(c, 0x0074ff5eu, 1u, 0x59ull, 0x0ull);
    {   /* 0074ff5e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0074ff5fu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 0074ff5f MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0074ff63u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0074ff63 MOV EDX,ECX */
    s3_instruction(c, 0x0074ff65u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0074ff65 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x0074ff68u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0074ff68 NEG EDX */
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
    s3_instruction(c, 0x0074ff6au, 2u, 0xd21bull, 0x0ull);
    {   /* 0074ff6a SBB EDX,EDX */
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
    s3_instruction(c, 0x0074ff6cu, 2u, 0xd123ull, 0x0ull);
    {   /* 0074ff6c AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074ff6eu, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 0074ff6e MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0074ff72u, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 0074ff72 MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x0074ff75u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0074ff75 MOV EDX,ECX */
    s3_instruction(c, 0x0074ff77u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0074ff77 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x0074ff7au, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0074ff7a NEG EDX */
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
    s3_instruction(c, 0x0074ff7cu, 2u, 0xd21bull, 0x0ull);
    {   /* 0074ff7c SBB EDX,EDX */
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
    s3_instruction(c, 0x0074ff7eu, 2u, 0xd123ull, 0x0ull);
    {   /* 0074ff7e AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074ff80u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0074ff80 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0074ff83u, 3u, 0x846ffull, 0x0ull);
    {   /* 0074ff83 INC dword ptr [ESI + 0x8] */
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
    s3_instruction(c, 0x0074ff86u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 0074ff86 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0074ff89u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0074ff89 NEG EAX */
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
    s3_instruction(c, 0x0074ff8bu, 2u, 0xc01bull, 0x0ull);
    {   /* 0074ff8b SBB EAX,EAX */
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
    s3_instruction(c, 0x0074ff8du, 2u, 0xc123ull, 0x0ull);
    {   /* 0074ff8d AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074ff8fu, 1u, 0x5eull, 0x0ull);
    {   /* 0074ff8f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074ff90u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0074ff90 RET 0x8 */
}
