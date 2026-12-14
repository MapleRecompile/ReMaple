#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00740074(X86 *RECOMP_CTX c) {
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
